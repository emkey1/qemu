#!/usr/bin/env python3
"""genstitch.py TABLE... -- writes stitch.S.inc and stitch.h.inc here: the
RISC-V front end's stitched gadgets (target/arm/tcg/aok/genstitch.py has the
scheme, after iSH-AOK's tools/gen-stitch.py).

A stitched gadget is the bodies of a run of gadgets one after another, as
shared/frag.h's fuse2_one makes a pair of two: each but the last with `last`
0, so that it falls through with _ip at the next one's operands, the last
with `last` 1; then the stubs. A name after the first may carry "+n<d>" and
"+m<d>" (d 1 to 15; "+n" is "+n1"): that body takes its first or second
forwardable operand (K_, OPS_) from the result of the body d before it. A
body leaves its result in x12 when told to (`res`; HR_ says it has one): the
body just before is read there, and for one further back a `mov` after the
producing body copies x12 into one of SAVE (x1-x5, x8), held until its last
reader; no body writes them, and the slow paths keep them across their calls
into C (gadgets-shared.S). A result none can hold is not forwarded. The
translator checks in the stream that each such operand names the slot the
body d before wrote, with no body between writing it again
(aok_stitch_shape_fits, with each gadget's WR here).

shared/pairs.h gives which gadgets have a body (F_) and their operand counts
(NP_; none for one that ends a TB, which may only come last); a gadget this
front end does not have (shared/host-gadgets.h) is not used.
"""
import re, sys, os

here = os.path.dirname(os.path.abspath(__file__))
src = open(os.path.join(here, 'shared/pairs.h')).read()
fam = set(re.findall(r'^#define F_(\w+) ', src, re.M))
np = {k: int(v) for k, v in re.findall(r'^#define NP_(\w+) (\d+)\s*$', src, re.M)}
hr = {k for k, v in re.findall(r'^#define HR_(\w+) (\d+)\s*$', src, re.M) if v == '1'}
kk = {k: int(v) for k, v in re.findall(r'^#define K_(\w+) (\d+)\s*$', src, re.M)}
ops = {k: re.findall(r'\{(\d+), (PAIR_OP_\w+)\}', v) for k, v in re.findall(r'^#define OPS_(\w+) (.*)$', src, re.M)}
host = {k for k, v in re.findall(r'^#define HOST_(\w+) (\d)', open(os.path.join(here, 'shared/host-gadgets.h')).read(), re.M) if v == '1'}

# What each gadget writes in the CPU state (aok.h's AOK_STITCH_WR_*): one
# with a result (HR_) its destination, the first operand; a store nothing;
# sll_add two registers, and a gadget that ends a TB anything.
WR_NONE, WR_P1, WR_LDP, WR_LDP_WB, WR_P2, WR_ANY = range(6)
STORES = {'sb', 'sh', 'sw', 'sd'}
WRK = {g: WR_P1 if g in hr else WR_NONE if g in STORES else WR_ANY for g in fam}
CLOB = {}
SAVE = ['1', '2', '3', '4', '5', '8']
MAXD = 15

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
            return d < 0 or d > MAXD or (d and (d > j or kk.get(g, 0) <= o or toks[j - d][0] not in hr))
        if any(bad(j, g, 0, dn) or bad(j, g, 1, dm) for j, (g, dn, dm) in enumerate(toks)):
            dropped['forward'] += 1; continue
        held = allocate(toks)
        for j, (g, dn, dm) in enumerate(toks):
            keep = lambda d: d if d == 1 or (d >= 2 and j - d in held) else 0
            stats['unheld'] += (dn >= 2 and not keep(dn)) + (dm >= 2 and not keep(dm))
            toks[j] = (g, keep(dn), keep(dm))
        key = tuple(toks)
        if key in seen:
            dropped['dup'] += 1; continue
        seen.add(key); entries.append(toks)

S = ['/* Stitched gadgets: genstitch.py\'s, not to be edited. Assembled at the */',
     '/* end of gadgets-shared.S, after shared/alu.S has defined every body. */']
for i, toks in enumerate(entries):
    n = len(toks)
    held = allocate(toks)
    S.append(f'.gadget stitch_{i}')
    for j, (g, dn, dm) in enumerate(toks):
        def src(d):
            if d == 1:
                stats['fw1'] += 1
                return '12'
            if d >= 2:
                stats['deep'] += 1
                return held[j - d]
            return '_'
        # x12 gets the result when the next body reads it there or a copy is held
        res = int(j in held or (j + 1 < n and 1 in toks[j + 1][1:]))
        S.append(f'    f_{g}_body st{i}_{j}, {int(j == n - 1)}, {src(dn)}, {src(dm)}, {res}')
        if j in held:
            S.append(f'    mov x{held[j]}, x12')
    for j, (g, dn, dm) in enumerate(toks):
        S.append(f'    f_{g}_stub st{i}_{j}, {int(j == n - 1)}')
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
        O.append(f'{{ {op(g, 0, dn)}, {op(g, 1, dm)} }}'); R.append(str(WRK[g]))
def arr(t, name, xs, per, dims=''):
    return [f'static {t} {name}[]{dims} = {{'] + ['    ' + ', '.join(xs[i:i + per]) + ',' for i in range(0, len(xs), per)] + ['};']
H += ['static const AokStitch rv_st[] = {'] + E + ['};']
H += ['static void (*const rv_st_g[])(void) = {'] + ['    ' + ', '.join(G[i:i + 4]) + ',' for i in range(0, len(G), 4)] + ['};']
H += arr('const uint8_t', 'rv_st_w', W, 32)
H += ['/* each element\'s shape: n\'s distance (low four bits), m\'s (high four) */']
H += arr('const uint8_t', 'rv_st_sh', SH, 32)
H += arr('const AokStitchOp', 'rv_st_ops', O, 4, '[2]')
H += ['/* what each element\'s body writes: AOK_STITCH_WR_* */']
H += arr('const uint8_t', 'rv_st_wr', R, 32)
open(os.path.join(here, 'stitch.S.inc'), 'w').write('\n'.join(S) + '\n')
open(os.path.join(here, 'stitch.h.inc'), 'w').write('\n'.join(H) + '\n')
print(f'genstitch: {len(entries)} entries, {len(G)} bodies; forwards {stats["fw1"]} from the body before, '
      f'{stats["deep"]} from further back, {stats["unheld"]} not held; dropped ' +
      (', '.join(f'{k} {v}' for k, v in dropped.items() if v) or 'none'))
