#!/usr/bin/env python3
"""genstitch.py TABLE... -- writes stitch.S.inc and stitch.h.inc here: the
arm64 front end's stitched gadgets, after iSH-AOK's tools/gen-stitch.py
(docs/gadget_stitching_plan.md there).

A stitched gadget is a fused pair (shared/frag.h's fuse2) taken from two
bodies to N: the bodies of a run of gadgets one after another, every one but
the last with `last` 0, so that it falls through with _ip at the next one's
operands, the last with `last` 1, which dispatches; then the bodies' stubs.
Each body reads its own operands and stores its result before the next
begins, so a fault in body k finds bodies 1..k-1 done, as between gadgets.

Each TABLE has a run a line, as gadget names (aok-vm bench/stitch-a64
chooses them from QEMU_AOK_TBCOUNT profiles). A name after the first may carry
"+n<d>" and "+m<d>" (d 1 to 15; "+n" is "+n1"): that body takes its first or
second forwardable operand from the result of the body d before it, instead of
from the operand's slot. From the body just before it is the host register
that body left it in (R_: x12 or x17), as the second of a forwarding pair
takes it (fuse2's f2n_, f2m_). From further back it is a copy: after the
producing body a `mov` puts its result in one of SAVE (x2-x5, x1, x6, in that
order of preference), held until its last reader. Those are the registers the
slow paths keep across their calls into C (gadgets-shared.S); a body of the
families in CLOB writes some of them, so a register is only held across
bodies, readers included, that do not write it. A result no register can hold
is not forwarded: its readers read the slot, and the entry's shape says so.

The translator checks, in the stream, that each such operand names the slot
the body d before wrote and that no body between wrote it again
(aok_stitch_shape_fits, with each body's WR here), and otherwise does not use
the entry.

shared/pairs.h gives each gadget's body (F_), operand count (NP_; none for a
gadget that ends a TB, which may only come last), result register (R_), how
many operands it can take forwarded (K_) and where they are (OPS_); a gadget
this front end does not have (shared/host-gadgets.h) is not used.
"""
import re, sys, os

here = os.path.dirname(os.path.abspath(__file__))
src = open(os.path.join(here, 'shared/pairs.h')).read()
fam = dict(re.findall(r'^#define F_(\w+) (.*)$', src, re.M))
np = {k: int(v) for k, v in re.findall(r'^#define NP_(\w+) (\d+)\s*$', src, re.M)}
res = {k: v.strip() for k, v in re.findall(r'^#define R_(\w+) (.*)$', src, re.M)}
kk = {k: int(v) for k, v in re.findall(r'^#define K_(\w+) (\d+)\s*$', src, re.M)}
ops = {k: re.findall(r'\{(\d+), (PAIR_OP_\w+)\}', v) for k, v in re.findall(r'^#define OPS_(\w+) (.*)$', src, re.M)}
host = {k for k, v in re.findall(r'^#define HOST_(\w+) (\d)', open(os.path.join(here, 'shared/host-gadgets.h')).read(), re.M) if v == '1'}

# What each family writes in the CPU state besides the flags (aok.h's
# AOK_STITCH_WR_*): iSH-AOK's gen-stitch.py WR. Every family must be here.
WR_NONE, WR_P1, WR_LDP, WR_LDP_WB, WR_P2, WR_ANY = range(6)
WR = {
    # the slot its first operand word is
    'f_alu_imm': WR_P1, 'f_alu_reg': WR_P1, 'f_alu_reg_lsl': WR_P1, 'f_alu_reg_sh': WR_P1,
    'f_alu_ext': WR_P1, 'f_mvn': WR_P1, 'f_adc_z': WR_P1, 'f_adc': WR_P1, 'f_madd': WR_P1,
    'f_mull': WR_P1, 'f_bfm': WR_P1, 'f_umov': WR_P1, 'f_mov_const': WR_P1,
    'f_load': WR_P1, 'f_load_rx': WR_P1,
    # no register
    'f_store': WR_NONE, 'f_store_rx': WR_NONE, 'f_stp': WR_NONE,
    # the two slots packed in the first word; and the base's, the second
    'f_ldp': WR_LDP, 'f_ldp_wb': WR_LDP_WB, 'f_stp_wb': WR_P2,
    # a TB's last gadget (bl and blr write X30 too): nothing comes after it
    'f_b': WR_ANY, 'f_bl': WR_ANY, 'f_br_cached': WR_ANY, 'f_blr_cached': WR_ANY,
    'f_cb': WR_ANY, 'f_cb_bk': WR_ANY, 'f_tb': WR_ANY, 'f_tb_bk': WR_ANY,
    'f_bcond': WR_ANY, 'f_bcond_nf': WR_ANY, 'f_fused_cmpi': WR_ANY, 'f_fused_cmpr': WR_ANY,
}
# Which of SAVE each family's body writes (_fofs x6, _fslot1 x5, _fslot2 x4,
# _fnewb x3, _frn x2, _fval2 x1), the slow paths' saves and restores aside:
# measured from the built gadgets (aok-vm bench/stitch-a64, clob.py), the same
# as frag.h says. A family not here writes none of them.
CLOB = {'f_load': {'6'}, 'f_store': {'6'}, 'f_ldp': {'1', '6'}, 'f_ldp_wb': {'1', '2', '3', '6'},
        'f_stp': {'1', '4', '5', '6'}, 'f_stp_wb': {'1', '2', '3', '4', '5', '6'}}
SAVE = ['2', '3', '4', '5', '1', '6']
MAXD = 15
family = lambda g: fam[g].split(',')[0].strip()
for g in fam:
    if family(g) not in WR:
        sys.exit(f'genstitch: {g}: what family {family(g)} writes is not known (WR)')
    if res.get(g, '_') != '_' and WR[family(g)] != WR_P1:
        sys.exit(f'genstitch: {g} leaves a result in a register but does not write its first operand')

def parse(tok):
    """A token: (gadget, dn, dm), each d 0 (none) or how many bodies back; -1 malformed."""
    parts = tok.split('+')
    d = {'n': 0, 'm': 0}
    for q in parts[1:]:
        if q[:1] not in d or (q[1:] and not q[1:].isdigit()):
            return parts[0], -1, -1
        d[q[0]] = int(q[1:] or 1)
    return parts[0], d['n'], d['m']

def allocate(toks):
    """The registers for the results read from further back than the next
    body: {producer: register}; a result none can hold is left out."""
    last = {}
    for j, (g, dn, dm) in enumerate(toks):
        for d in (dn, dm):
            if d >= 2:
                last[j - d] = max(last.get(j - d, 0), j)
    held, busy = {}, []                 # busy: (last reader, register)
    for p in sorted(last):
        # a register read by body j is free again for a result made by body j or later
        busy = [(e, r) for e, r in busy if e > p]
        clob = set().union(*(CLOB.get(family(toks[k][0]), set()) for k in range(p + 1, last[p] + 1)))
        free = [r for r in SAVE if r not in {r2 for _, r2 in busy} and r not in clob]
        if free:
            held[p] = free[0]
            busy.append((last[p], free[0]))
    return held

entries, seen = [], set()
dropped = dict(short=0, nobody=0, ender=0, forward=0, dup=0)
stats = dict(fw1=0, deep=0, unheld=0)
for path in sys.argv[1:]:
    for line in open(path):
        if not line.strip() or line.startswith('#'):
            continue
        toks = [parse(t) for t in line.split()]
        toks[0] = (toks[0][0], 0, 0)
        if len(toks) < 2:
            dropped['short'] += 1; continue
        if any(g not in fam or g not in host for g, _, _ in toks):
            dropped['nobody'] += 1; continue
        if any(g not in np for g, _, _ in toks[:-1]):
            dropped['ender'] += 1; continue
        def bad(j, g, o, d):
            return d < 0 or d > MAXD or (d and (d > j or kk.get(g, 0) <= o or res.get(toks[j - d][0], '_') == '_'))
        if any(bad(j, g, 0, dn) or bad(j, g, 1, dm) for j, (g, dn, dm) in enumerate(toks)):
            dropped['forward'] += 1; continue
        # what no register can hold is read from the slot: the shape without it
        held = allocate(toks)
        for j, (g, dn, dm) in enumerate(toks):
            keep = lambda d: d if d == 1 or (d >= 2 and j - d in held) else 0
            stats['unheld'] += (dn >= 2 and not keep(dn)) + (dm >= 2 and not keep(dm))
            toks[j] = (g, keep(dn), keep(dm))
        key = tuple(toks)
        if key in seen:
            dropped['dup'] += 1; continue
        seen.add(key); entries.append(toks)

S = ['/* Stitched gadgets: genstitch.py\'s, not to be edited. Assembled in */',
     '/* gadgets-shared.S after the pairs, where every body is defined. */',
     '.macro st_body id, last, fam, a1, a2, a3, a4, a5, fn=_, fm=_',
     '    \\fam\\()_body \\id, \\last, \\a1, \\a2, \\a3, \\a4, \\a5, \\fn, \\fm',
     '.endm',
     '.macro st_stub id, last, fam, a1, a2, a3, a4, a5',
     '    \\fam\\()_stub \\id, \\last, \\a1, \\a2, \\a3, \\a4, \\a5',
     '.endm']
for i, toks in enumerate(entries):
    n = len(toks)
    held = allocate(toks)
    S.append(f'.gadget stitch_{i}')
    for j, (g, dn, dm) in enumerate(toks):
        def src(d):
            if d == 1:
                stats['fw1'] += 1
                return res[toks[j - 1][0]]
            if d >= 2:
                stats['deep'] += 1
                return held[j - d]
            return '_'
        S.append(f'    st_body st{i}_{j}, {int(j == n - 1)}, F_{g}, {src(dn)}, {src(dm)}')
        if j in held:
            S.append(f'    mov x{held[j]}, x{res[g]}')
    for j, (g, dn, dm) in enumerate(toks):
        S.append(f'    st_stub st{i}_{j}, {int(j == n - 1)}, F_{g}')
KIND = {'PAIR_OP_SLOT': 'AOK_PAIR_OP_SLOT', 'PAIR_OP_REG': 'AOK_PAIR_OP_REG', 'PAIR_OP_REG8': 'AOK_PAIR_OP_REG8',
        'PAIR_OP_REG_NOT31': 'AOK_PAIR_OP_REG_NOT31'}
H = ['/* genstitch.py\'s, from ' + ' '.join(os.path.basename(p) for p in sys.argv[1:]) + ': not to be edited. */']
names = sorted({g for t in entries for g, _, _ in t})
H += [f'DECL({g})' for g in names] + [f'DECL(stitch_{i})' for i in range(len(entries))]
G, W, SH, O, R, E = [], [], [], [], [], []
def op(g, o, d):
    if not d:
        return '{ 0, 0 }'
    k, kind = ops[g][o]
    return f'{{ {k}, {KIND[kind]} }}'
for i, toks in enumerate(entries):
    E.append(f'    {{ G(stitch_{i}), {len(G)}, {len(toks)} }},')
    for g, dn, dm in toks:
        G.append(f'G({g})'); W.append(str(1 + np[g]) if g in np else '0'); SH.append(str(dn | dm << 4))
        O.append(f'{{ {op(g, 0, dn)}, {op(g, 1, dm)} }}'); R.append(str(WR[family(g)]))
def arr(t, name, xs, per, dims=''):
    return [f'static {t} {name}[]{dims} = {{'] + ['    ' + ', '.join(xs[i:i + per]) + ',' for i in range(0, len(xs), per)] + ['};']
H += ['static const AokStitch a64_st[] = {'] + E + ['};']
H += ['static void (*const a64_st_g[])(void) = {'] + ['    ' + ', '.join(G[i:i + 4]) + ',' for i in range(0, len(G), 4)] + ['};']
H += arr('const uint8_t', 'a64_st_w', W, 32)
H += ['/* each element\'s shape: n\'s distance (low four bits), m\'s (high four) */']
H += arr('const uint8_t', 'a64_st_sh', SH, 32)
H += arr('const AokStitchOp', 'a64_st_ops', O, 4, '[2]')
H += ['/* what each element\'s body writes: AOK_STITCH_WR_* */']
H += arr('const uint8_t', 'a64_st_wr', R, 32)
open(os.path.join(here, 'stitch.S.inc'), 'w').write('\n'.join(S) + '\n')
open(os.path.join(here, 'stitch.h.inc'), 'w').write('\n'.join(H) + '\n')
print(f'genstitch: {len(entries)} entries, {len(G)} bodies; forwards {stats["fw1"]} from the body before, '
      f'{stats["deep"]} from further back, {stats["unheld"]} not held; dropped ' +
      (', '.join(f'{k} {v}' for k, v in dropped.items() if v) or 'none'))
