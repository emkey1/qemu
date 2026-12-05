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

Each TABLE has a run a line, as gadget names (aok-vm bench/stitch chooses
them from QEMU_AOK_TBCOUNT profiles). A name after the first may be "g+n" or
"g+m": that body takes its first or second forwardable operand from the body
just before it, in the host register that one left its result in (R_), as
the second of a forwarding pair does (fuse2's f2n_, f2m_). The translator
checks, in the stream, that the operand names the register the body before
wrote (aok_gen_stitch), and otherwise does not use the entry.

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
        if any(f < 0 or (f and (kk.get(g, 0) < f or res.get(toks[j - 1][0], '_') == '_'))
               for j, (g, f) in enumerate(toks)):
            dropped['forward'] += 1; continue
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
fw = 0
for i, toks in enumerate(entries):
    n = len(toks)
    S.append(f'.gadget stitch_{i}')
    for j, (g, f) in enumerate(toks):
        r = res[toks[j - 1][0]] if f else '_'
        fw += f != 0
        S.append(f'    st_body st{i}_{j}, {int(j == n - 1)}, F_{g}, {r if f == 1 else "_"}, {r if f == 2 else "_"}')
    for j, (g, f) in enumerate(toks):
        S.append(f'    st_stub st{i}_{j}, {int(j == n - 1)}, F_{g}')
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
H += ['static const AokStitch a64_st[] = {'] + E + ['};']
H += ['static void (*const a64_st_g[])(void) = {'] + ['    ' + ', '.join(G[i:i + 4]) + ',' for i in range(0, len(G), 4)] + ['};']
H += arr('const uint8_t', 'a64_st_w', W, 32) + arr('const uint8_t', 'a64_st_f', F, 32)
H += arr('const AokStitchOp', 'a64_st_op', O, 8)
open(os.path.join(here, 'stitch.S.inc'), 'w').write('\n'.join(S) + '\n')
open(os.path.join(here, 'stitch.h.inc'), 'w').write('\n'.join(H) + '\n')
print(f'genstitch: {len(entries)} entries, {len(G)} bodies, {fw} forwarding; dropped ' +
      (', '.join(f'{k} {v}' for k, v in dropped.items() if v) or 'none'))
