#!/usr/bin/env python3
"""genstitch.py TABLE... -- writes stitch.S.inc and stitch.h.inc here: the
RISC-V front end's stitched gadgets (target/arm/tcg/aok/genstitch.py has the
scheme, after iSH-AOK's tools/gen-stitch.py).

A stitched gadget is the bodies of a run of gadgets one after another, as
shared/frag.h's fuse2_one makes a pair of two: each but the last with `last`
0, so that it falls through with _ip at the next one's operands, the last
with `last` 1; then the stubs. A name after the first may be "g+n" or "g+m":
that body takes its first or second forwardable operand (K_, OPS_) from x12,
where the body before it leaves its result when told to (`res`; HR_ says it
has one). The translator checks in the stream that the operand names the
register the body before wrote (aok_gen_stitch).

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

def parse(tok):
    g, _, f = tok.partition('+')
    return g, {'': 0, 'n': 1, 'm': 2}.get(f, -1)

entries, seen = [], set()
dropped = dict(short=0, nobody=0, ender=0, forward=0, dup=0)
for path in sys.argv[1:]:
    for line in open(path):
        if not line.strip() or line.startswith('#'):
            continue
        toks = [parse(t) for t in line.split()]
        toks[0] = (toks[0][0], 0)
        if len(toks) < 2:
            dropped['short'] += 1; continue
        if any(g not in fam or g not in host for g, _ in toks):
            dropped['nobody'] += 1; continue
        if any(g not in np for g, _ in toks[:-1]):
            dropped['ender'] += 1; continue
        if any(f < 0 or (f and (kk.get(g, 0) < f or toks[j - 1][0] not in hr)) for j, (g, f) in enumerate(toks)):
            dropped['forward'] += 1; continue
        key = tuple(toks)
        if key in seen:
            dropped['dup'] += 1; continue
        seen.add(key); entries.append(toks)

S = ['/* Stitched gadgets: genstitch.py\'s, not to be edited. Assembled at the */',
     '/* end of gadgets-shared.S, after shared/alu.S has defined every body. */']
fw = 0
for i, toks in enumerate(entries):
    n = len(toks)
    S.append(f'.gadget stitch_{i}')
    for j, (g, f) in enumerate(toks):
        res = int(j + 1 < n and toks[j + 1][1] != 0)
        fw += f != 0
        S.append(f'    f_{g}_body st{i}_{j}, {int(j == n - 1)}, {12 if f == 1 else "_"}, {12 if f == 2 else "_"}, {res}')
    for j, (g, f) in enumerate(toks):
        S.append(f'    f_{g}_stub st{i}_{j}, {int(j == n - 1)}')
KIND = {'PAIR_OP_SLOT': 'AOK_PAIR_OP_SLOT', 'PAIR_OP_REG': 'AOK_PAIR_OP_REG', 'PAIR_OP_REG8': 'AOK_PAIR_OP_REG8',
        'PAIR_OP_REG_NOT31': 'AOK_PAIR_OP_REG_NOT31'}
H = ['/* genstitch.py\'s, from ' + ' '.join(os.path.basename(p) for p in sys.argv[1:]) + ': not to be edited. */']
names = sorted({g for t in entries for g, _ in t})
H += [f'DECL({g})' for g in names] + [f'DECL(stitch_{i})' for i in range(len(entries))]
G, W, F, O, E = [], [], [], [], []
for i, toks in enumerate(entries):
    E.append(f'    {{ G(stitch_{i}), {len(G)}, {len(toks)} }},')
    for g, f in toks:
        G.append(f'G({g})'); W.append(str(1 + np[g]) if g in np else '0'); F.append(str(f))
        if f:
            k, kind = ops[g][f - 1]; O.append(f'{{ {k}, {KIND[kind]} }}')
        else:
            O.append('{ 0, 0 }')
def arr(t, name, xs, per):
    return [f'static {t} {name}[] = {{'] + ['    ' + ', '.join(xs[i:i + per]) + ',' for i in range(0, len(xs), per)] + ['};']
H += ['static const AokStitch rv_st[] = {'] + E + ['};']
H += ['static void (*const rv_st_g[])(void) = {'] + ['    ' + ', '.join(G[i:i + 4]) + ',' for i in range(0, len(G), 4)] + ['};']
H += arr('const uint8_t', 'rv_st_w', W, 32) + arr('const uint8_t', 'rv_st_f', F, 32)
H += arr('const AokStitchOp', 'rv_st_op', O, 8)
open(os.path.join(here, 'stitch.S.inc'), 'w').write('\n'.join(S) + '\n')
open(os.path.join(here, 'stitch.h.inc'), 'w').write('\n'.join(H) + '\n')
print(f'genstitch: {len(entries)} entries, {len(G)} bodies, {fw} forwarding; dropped ' +
      (', '.join(f'{k} {v}' for k, v in dropped.items() if v) or 'none'))
