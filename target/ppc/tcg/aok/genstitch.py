#!/usr/bin/env python3
"""genstitch.py [--desc] TABLE... -- writes stitch.S.inc and stitch.h.inc here: the
PowerPC front end's stitched gadgets (target/arm/tcg/aok/genstitch.py has the
scheme, after AOK-Workstation's tools/gen-stitch.py).

A stitched gadget is the bodies of a run of gadgets one after another, with one
dispatch at the end. Each body but the last steps _ip on to the next one's
operands and falls through. The last one is any gadget at all: the stitch
branches straight into that gadget's own code with _ip at its operands, so it
dispatches as it always does. Only the gadgets in KINDS below can be in the
middle; they are written out here from the same macros as their own gadgets
(gadgets.S, which includes stitch.S.inc at its end).

A name after the first may carry "+n<d>" and "+m<d>" (d 1 to 15; "+n" is
"+n1"): that body takes its first or second forwardable operand (ops_of) from
the result of the body d before it (one of res_of's). A body leaves its result
in w15 when told to: the body just before is read there, and for one further
back a `mov` after the producing body copies w15 into one of SAVE (w1-w5),
held until its last reader. No body writes those but a slow path's call into
C, and in an entry that holds one the slow paths keep them. A result none can
hold is not forwarded. The translator checks in the stream that each such
operand names the register the body d before wrote, with no body between
writing it again (aok_stitch_shape_fits, with each kind's WR here). A
forwarding body may be the last one too: it is then written out as a body
that dispatches.

--desc FILE also writes, for the picker (aok-vm's bench/stitch-ppc), a header
in the form of the other front ends' shared/pairs.h: F_, NP_, HR_, K_, OPS_,
HOST_, WR_ and FUSE2 lines.
"""
import os, re, sys

here = os.path.dirname(os.path.abspath(__file__))
FW = 'w15'

# ---- the middles: name -> (kind, args) ---------------------------------------
KINDS = {}
for name, op in [('add', 'add'), ('subf', 'subf'), ('mullw', 'mullw'), ('and', 'and'), ('andc', 'andc'),
                 ('or', 'or'), ('orc', 'orc'), ('xor', 'xor'), ('nand', 'nand'), ('nor', 'nor'),
                 ('eqv', 'eqv'), ('slw', 'slw'), ('srw', 'srw')]:
    KINDS[name] = ('rr', op)
for name, op in [('addi', 'add'), ('addic', 'addic'), ('mulli', 'mullw'), ('andi', 'and'), ('ori', 'or'),
                 ('xori', 'xor'), ('srawi', 'srawi'), ('rlwinm', 'rlwinm')]:
    KINDS[name] = ('ri', op)
for name in ['mov', 'neg', 'extsb', 'extsh', 'cntlzw']:
    KINDS[name] = ('r1', name)
KINDS['li'] = ('li', None)
KINDS['cr0'] = ('cr0', None)
for name, kind, lt, gt in [('cmp', 'rr', 'lt', 'gt'), ('cmpi', 'ri', 'lt', 'gt'),
                           ('cmpl', 'rr', 'lo', 'hi'), ('cmpli', 'ri', 'lo', 'hi')]:
    KINDS[name] = ('cmp', (kind, lt, gt))
for form in 'dx':
    for n, size, ld, swap, ext, upd in [('lbz', 8, 'ldrb', '', '', 0), ('lhz', 16, 'ldrh', 'rev16', '', 0),
                                        ('lha', 16, 'ldrh', 'rev16', 'sxth', 0), ('lwz', 32, 'ldr', 'rev', '', 0),
                                        ('lbzu', 8, 'ldrb', '', '', 1), ('lhzu', 16, 'ldrh', 'rev16', '', 1),
                                        ('lhau', 16, 'ldrh', 'rev16', 'sxth', 1), ('lwzu', 32, 'ldr', 'rev', '', 1)]:
        KINDS[f'{n}_{form}'] = ('load', (size, ld, swap, ext, form, upd, ''))
    for n, size, st, swap, upd in [('stb', 8, 'strb', '', 0), ('sth', 16, 'strh', 'rev16', 0),
                                   ('stw', 32, 'str', 'rev', 0), ('stbu', 8, 'strb', '', 1),
                                   ('sthu', 16, 'strh', 'rev16', 1), ('stwu', 32, 'str', 'rev', 1)]:
        KINDS[f'{n}_{form}'] = ('store', (size, st, swap, form, upd, ''))
KINDS['lhbrx'] = ('load', (16, 'ldrh', '', '', 'x', 0, '_le'))
KINDS['lwbrx'] = ('load', (32, 'ldr', '', '', 'x', 0, '_le'))
KINDS['sthbrx'] = ('store', (16, 'strh', '', 'x', 0, '_le'))
KINDS['stwbrx'] = ('store', (32, 'str', '', 'x', 0, '_le'))

NP = {'rr': 3, 'ri': 3, 'r1': 2, 'li': 2, 'cr0': 1, 'cmp': 3, 'load': 4, 'store': 4}


def np_of(g):
    return NP[KINDS[g][0]]


def ops_of(g):
    """the operands a body can take forwarded, by their index among its operand words"""
    k, a = KINDS[g]
    if k == 'rr': return [1, 2]
    if k in ('ri', 'r1'): return [1]
    if k == 'cr0': return [0]
    if k == 'cmp': return [1, 2] if a[0] == 'rr' else [1]
    if k == 'load': return [1, 2] if a[4] == 'x' else [1]
    if k == 'store': return [0, 1]
    return []


def res_of(g):
    """leaves its result (what its first operand names) in w15 when asked"""
    return g in KINDS and KINDS[g][0] in ('rr', 'ri', 'r1', 'li', 'load')


# What each middle writes among the registers (aok.h's AOK_STITCH_WR_*): its
# destination, the first operand (a compare's is a CR field, and CA, CR0 and
# the like are fields no forwarded operand names); an update form rA as well,
# the second; a store nothing, or rA.
WR_NONE, WR_P1, WR_LDP, WR_LDP_WB, WR_P2, WR_ANY, WR_P12 = range(7)


def wr_of(g):
    if g not in KINDS:
        return WR_ANY
    k, a = KINDS[g]
    if k == 'load':
        return WR_P12 if a[5] else WR_P1
    if k == 'store':
        return WR_P2 if a[4] else WR_NONE
    return WR_NONE if k == 'cr0' else WR_P1


CLOB = {}
SAVE = ['w1', 'w2', 'w3', 'w4', 'w5']
MAXD = 15


def body(g, lab, last, src, res, keep):
    """the body of middle gadget g: src {operand word index: register it comes from}; res: leave the
    result in w15; keep: its slow path keeps SAVE across the call into C"""
    k, a = KINDS[g]
    n = np_of(g)
    fwd = lambda i, dst, ld: f'mov {dst}, {src[i]}' if i in src else ld
    # (pre: before slow_args, which writes x1-x4; post: after it, as the gadgets' own do)
    if keep:
        pre, post = ['stp x1, x2, [sp, #-48]!', 'stp x3, x4, [sp, #16]', 'stp x5, x8, [sp, #32]'], []
        pop = ['ldp x5, x8, [sp, #32]', 'ldp x3, x4, [sp, #16]', 'ldp x1, x2, [sp], #48']
    else:
        pre, post, pop = [], ['str x8, [sp, #-16]!'], ['ldr x8, [sp], #16']
    L = []
    end = [f'gret {n}'] if last else [f'add _ip, _ip, #{n * 8}']
    if k in ('rr', 'ri', 'r1', 'cmp'):
        kind = a[0] if k == 'cmp' else k
        L.append('ldp x9, x10, [_ip]')
        if kind != 'r1':
            L.append('ldr x11, [_ip, #16]')
        L.append(fwd(1, 'w10', 'ldr w10, [_cpu, x10]'))
        if kind == 'rr':
            L.append(fwd(2, 'w11', 'ldr w11, [_cpu, x11]'))
        if k == 'cmp':
            _, lt, gt = a
            L += ['cmp w10, w11', 'mov w12, #AOK_PPC_CR_EQ', 'mov w13, #AOK_PPC_CR_GT', f'csel w12, w13, w12, {gt}',
                  'mov w13, #AOK_PPC_CR_LT', f'csel w12, w13, w12, {lt}', 'ldr w13, [_cpu, #AOK_PPC_ENV_SO]',
                  'orr w12, w12, w13', 'str w12, [_cpu, x9]']
        else:
            L += [f'op_{a}', 'str w10, [_cpu, x9]'] + ([f'mov {FW}, w10'] if res else [])
        return L + end
    if k == 'li':
        return ['ldp x9, x10, [_ip]', 'str w10, [_cpu, x9]'] + ([f'mov {FW}, w10'] if res else []) + end
    if k == 'cr0':
        return ([f'mov w10, {src[0]}'] if 0 in src else ['ldr x9, [_ip]', 'ldr w10, [_cpu, x9]']) + ['cr0_of w10'] + end
    if k == 'load':
        size, ld, swap, ext, form, upd, le = a
        L += ['ldp x9, x10, [_ip, #8]', fwd(1, 'w9', 'ldr w9, [_cpu, x9]')]
        if form == 'x':
            L.append(fwd(2, 'w10', 'ldr w10, [_cpu, x10]'))
        L.append('add w7, w9, w10')
        if upd:
            L.append('mov w8, w7')
        L += [f'tlb_probe {size}, AOK_TLBE_READ, {lab}s', f'{ld} w10, [_addr]'] + ([f'{swap} w10, w10'] if swap else [])
        L.append(f'{lab}j:')
        if ext:
            L.append(f'{ext} w10, w10')
        L.append('ldr x9, [_ip]')
        if upd:
            L += ['ldr x11, [_ip, #8]', 'str w10, [_cpu, x9]', 'str w8, [_cpu, x11]']
        else:
            L.append('str w10, [_cpu, x9]')
        if res:
            L.append(f'mov {FW}, w10')
        L += end if last else end + [f'b {lab}n']
        L += [f'{lab}s:', 'aok_fp_end'] + pre + ['slow_args 2, 3'] + post + [
              f'bl SYM(aok_ppc_helper_load{size}{le})'] + pop + ['mov w10, w0', f'b {lab}j']
        if not last:
            L.append(f'{lab}n:')
        return L
    if k == 'store':
        size, st, swap, form, upd, le = a
        L += ['ldp x9, x10, [_ip, #8]', fwd(1, 'w9', 'ldr w9, [_cpu, x9]')]
        if form == 'x':
            L.append('ldr w10, [_cpu, x10]')
        L.append('add w7, w9, w10')
        L += [f'mov w6, {src[0]}'] if 0 in src else ['ldr x9, [_ip]', 'ldr w6, [_cpu, x9]']
        if upd:
            L.append('mov w8, w7')
        L.append(f'tlb_probe {size}, AOK_TLBE_WRITE, {lab}s')
        L += [f'{swap} w10, w6', f'{st} w10, [_addr]'] if swap else [f'{st} w6, [_addr]']
        L.append(f'{lab}j:')
        if upd:
            L += ['ldr x9, [_ip, #8]', 'str w8, [_cpu, x9]']
        L += end if last else end + [f'b {lab}n']
        L += [f'{lab}s:', 'aok_fp_end'] + pre + ['slow_args 3, 4', 'mov w2, w6'] + post + [
              f'bl SYM(aok_ppc_helper_store{size}{le})'] + pop + [f'b {lab}j']
        if not last:
            L.append(f'{lab}n:')
        return L
    raise KeyError(g)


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
    held, busy = {}, []
    for p in sorted(last):
        busy = [(e, r) for e, r in busy if e > p]
        free = [r for r in SAVE if r not in {r2 for _, r2 in busy}]
        if free:
            held[p] = free[0]
            busy.append((last[p], free[0]))
    return held


args = sys.argv[1:]
desc = None
if args[:1] == ['--desc']:
    desc, args = args[1], args[2:]

entries, seen = [], set()
dropped = dict(short=0, middle=0, forward=0, dup=0)
stats = dict(fw1=0, deep=0, unheld=0)
for path in args:
    for line in open(path):
        if not line.strip() or line.startswith('#'):
            continue
        toks = [parse(t) for t in line.split()]
        toks[0] = (toks[0][0], 0, 0)
        if len(toks) < 2:
            dropped['short'] += 1; continue
        if any(g not in KINDS for g, _, _ in toks[:-1]):
            dropped['middle'] += 1; continue
        bad = False
        for j, (g, dn, dm) in enumerate(toks):
            for o, d in enumerate((dn, dm)):
                if d and (d < 0 or d > min(j, MAXD) or g not in KINDS or len(ops_of(g)) <= o
                          or not res_of(toks[j - d][0])):
                    bad = True
        if bad:
            dropped['forward'] += 1; continue
        # a result from further back that no register can hold is read from the CPU state
        held = allocate(toks)
        unheld = sum(1 for j, (g, dn, dm) in enumerate(toks) for d in (dn, dm) if d >= 2 and j - d not in held)
        toks = [(g, 0 if dn >= 2 and j - dn not in held else dn, 0 if dm >= 2 and j - dm not in held else dm)
                for j, (g, dn, dm) in enumerate(toks)]
        key = tuple(toks)
        if key in seen:
            dropped['dup'] += 1; continue
        seen.add(key); entries.append(toks)
        stats['unheld'] += unheld
        for j, (g, dn, dm) in enumerate(toks):
            for d in (dn, dm):
                stats['fw1'] += d == 1
                stats['deep'] += d >= 2

S = ['/* Stitched gadgets: genstitch.py\'s, not to be edited. Included at the end of gadgets.S. */']
for i, toks in enumerate(entries):
    n = len(toks)
    held = allocate(toks)
    S.append(f'.gadget ppc_stitch_{i}')
    for j, (g, dn, dm) in enumerate(toks):
        last = j == n - 1
        if last and not dn and not dm:
            S.append(f'    b SYM(aok_gadget_ppc_{g})')
            continue
        src = {}
        for o, d in enumerate((dn, dm)):
            if d:
                src[ops_of(g)[o]] = FW if d == 1 else held[j - d]
        res = not last and (j in held or any(d == 1 for d in toks[j + 1][1:]))
        for l in body(g, f'Lst{i}_{j}', last, src, res, bool(held)):
            S.append(l if l.endswith(':') else '    ' + l)
        if j in held:
            S.append(f'    mov {held[j]}, {FW}')

H = ['/* genstitch.py\'s, from ' + ' '.join(os.path.basename(p) for p in args) + ': not to be edited. */']
names = sorted({g for t in entries for g, _, _ in t})
H += [f'DECL({g})' for g in names] + [f'DECL(stitch_{i})' for i in range(len(entries))]
G, W, SH, O, WRS, E = [], [], [], [], [], []
for i, toks in enumerate(entries):
    E.append(f'    {{ G(stitch_{i}), {len(G)}, {len(toks)} }},')
    for j, (g, dn, dm) in enumerate(toks):
        G.append(f'G({g})')
        # a middle's words are exact; the last may be any gadget anywhere (1: not one that must end the TB)
        W.append(str(1 + np_of(g)) if j < len(toks) - 1 else '1')
        SH.append(str(dn | dm << 4))
        o = ops_of(g) if g in KINDS else []
        O.append('{ ' + ', '.join(f'{{ {o[k]}, AOK_PAIR_OP_SLOT }}' if (dn, dm)[k] else '{ 0, 0 }' for k in (0, 1)) + ' }')
        WRS.append(str(wr_of(g)))


def arr(t, name, xs, per):
    return [f'static {t} {name}[] = {{'] + ['    ' + ', '.join(xs[i:i + per]) + ',' for i in range(0, len(xs), per)] + ['};']


H += ['static const AokStitch ppc_st[] = {'] + E + ['};']
H += ['static void (*const ppc_st_g[])(void) = {'] + ['    ' + ', '.join(G[i:i + 4]) + ',' for i in range(0, len(G), 4)] + ['};']
H += arr('const uint8_t', 'ppc_st_w', W, 32) + arr('const uint8_t', 'ppc_st_sh', SH, 32)
H += arr('const AokStitchOp', 'ppc_st_ops', O, 4).copy()
H[H.index('static const AokStitchOp ppc_st_ops[] = {')] = 'static const AokStitchOp ppc_st_ops[][2] = {'
H += arr('const uint8_t', 'ppc_st_wr', WRS, 32)
open(os.path.join(here, 'stitch.S.inc'), 'w').write('\n'.join(S) + '\n')
open(os.path.join(here, 'stitch.h.inc'), 'w').write('\n'.join(H) + '\n')

if desc:
    src = open(os.path.join(here, 'translate.c')).read()
    D = ['/* genstitch.py --desc: the PowerPC middles for the picker, in shared/pairs.h\'s form */']
    for g in sorted(KINDS):
        o = ops_of(g)
        D += [f'#define F_{g} 1', f'#define NP_{g} {np_of(g)}', f'#define HOST_{g} 1']
        if res_of(g):
            D.append(f'#define HR_{g} 1')
        D += [f'#define K_{g} {len(o)}', f'#define OPS_{g} ' + ', '.join(f'{{{k}, PAIR_OP_SLOT}}' for k in o)]
        D.append(f'#define WR_{g} {wr_of(g)}')
    pairs = re.findall(r'X\((\w+), (\w+), \d+\)', src.split('#define GEN_PAIRS')[1].split('#define DECL_GEN')[0])
    pairs += [(a, 'cr0') for a in re.findall(r'X\((\w+), \d+\)', src.split('#define RC_PAIRS')[1].split('#define CMP_PAIRS')[0])]
    pairs += re.findall(r'X\((\w+), (\w+)\)', src.split('#define CMP_PAIRS')[1].split('#define DECL_RC')[0])
    pairs += [('lwz_d', 'lwz_d'), ('stw_d', 'stw_d')]
    D += [f'FUSE2({a}, {b})' for a, b in pairs]
    open(desc, 'w').write('\n'.join(D) + '\n')

print(f'genstitch: {len(entries)} entries, {len(G)} bodies; forwards {stats["fw1"]} from the body before, '
      f'{stats["deep"]} from further back, {stats["unheld"]} not held; dropped ' +
      (', '.join(f'{k} {v}' for k, v in dropped.items() if v) or 'none'))
