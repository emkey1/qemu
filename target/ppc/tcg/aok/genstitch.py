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

A name after the first may be "g+n" or "g+m": that body takes its first or
second forwardable operand (OPS) from w15, where the body before it leaves its
result (RES). The translator checks in the stream that the operand names the
register the body before wrote (aok_gen_stitch). A forwarding body may be the
last one too: it is then written out as a body that dispatches.

--desc FILE also writes, for the picker (aok-vm's bench/stitch-ppc), a header
in the form of the other front ends' shared/pairs.h: F_, NP_, HR_, K_, OPS_,
HOST_ and FUSE2 lines.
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


def body(g, lab, last, fw, res):
    """the body of middle gadget g: fw 0 none, 1 or 2 the operand from w15; res: leave the result in w15"""
    k, a = KINDS[g]
    n = np_of(g)
    fo = ops_of(g)[fw - 1] if fw else -1
    L = []
    end = [f'gret {n}'] if last else [f'add _ip, _ip, #{n * 8}']
    if k in ('rr', 'ri', 'r1', 'cmp'):
        kind = a[0] if k == 'cmp' else k
        L.append('ldp x9, x10, [_ip]')
        if kind != 'r1':
            L.append('ldr x11, [_ip, #16]')
        L.append(f'mov w10, {FW}' if fo == 1 else 'ldr w10, [_cpu, x10]')
        if kind == 'rr':
            L.append(f'mov w11, {FW}' if fo == 2 else 'ldr w11, [_cpu, x11]')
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
        return ([f'mov w10, {FW}'] if fo == 0 else ['ldr x9, [_ip]', 'ldr w10, [_cpu, x9]']) + ['cr0_of w10'] + end
    if k == 'load':
        size, ld, swap, ext, form, upd, le = a
        L += ['ldp x9, x10, [_ip, #8]', f'mov w9, {FW}' if fo == 1 else 'ldr w9, [_cpu, x9]']
        if form == 'x':
            L.append(f'mov w10, {FW}' if fo == 2 else 'ldr w10, [_cpu, x10]')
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
        L += [f'{lab}s:', 'aok_fp_end', 'slow_args 2, 3', 'str x8, [sp, #-16]!',
              f'bl SYM(aok_ppc_helper_load{size}{le})', 'ldr x8, [sp], #16', 'mov w10, w0', f'b {lab}j']
        if not last:
            L.append(f'{lab}n:')
        return L
    if k == 'store':
        size, st, swap, form, upd, le = a
        L += ['ldp x9, x10, [_ip, #8]', f'mov w9, {FW}' if fo == 1 else 'ldr w9, [_cpu, x9]']
        if form == 'x':
            L.append('ldr w10, [_cpu, x10]')
        L.append('add w7, w9, w10')
        L += [f'mov w6, {FW}' if fo == 0 else 'ldr x9, [_ip]']
        if fo != 0:
            L.append('ldr w6, [_cpu, x9]')
        if upd:
            L.append('mov w8, w7')
        L.append(f'tlb_probe {size}, AOK_TLBE_WRITE, {lab}s')
        L += [f'{swap} w10, w6', f'{st} w10, [_addr]'] if swap else [f'{st} w6, [_addr]']
        L.append(f'{lab}j:')
        if upd:
            L += ['ldr x9, [_ip, #8]', 'str w8, [_cpu, x9]']
        L += end if last else end + [f'b {lab}n']
        L += [f'{lab}s:', 'aok_fp_end', 'slow_args 3, 4', 'mov w2, w6', 'str x8, [sp, #-16]!',
              f'bl SYM(aok_ppc_helper_store{size}{le})', 'ldr x8, [sp], #16', f'b {lab}j']
        if not last:
            L.append(f'{lab}n:')
        return L
    raise KeyError(g)


def parse(tok):
    g, _, f = tok.partition('+')
    return g, {'': 0, 'n': 1, 'm': 2}.get(f, -1)


args = sys.argv[1:]
desc = None
if args[:1] == ['--desc']:
    desc, args = args[1], args[2:]

entries, seen = [], set()
dropped = dict(short=0, middle=0, forward=0, dup=0)
for path in args:
    for line in open(path):
        if not line.strip() or line.startswith('#'):
            continue
        toks = [parse(t) for t in line.split()]
        toks[0] = (toks[0][0], 0)
        if len(toks) < 2:
            dropped['short'] += 1; continue
        if any(g not in KINDS for g, _ in toks[:-1]):
            dropped['middle'] += 1; continue
        if any(f < 0 or (f and (g not in KINDS or len(ops_of(g)) < f or not res_of(toks[j - 1][0])))
               for j, (g, f) in enumerate(toks)):
            dropped['forward'] += 1; continue
        key = tuple(toks)
        if key in seen:
            dropped['dup'] += 1; continue
        seen.add(key); entries.append(toks)

S = ['/* Stitched gadgets: genstitch.py\'s, not to be edited. Included at the end of gadgets.S. */']
fw = 0
for i, toks in enumerate(entries):
    n = len(toks)
    S.append(f'.gadget ppc_stitch_{i}')
    for j, (g, f) in enumerate(toks):
        fw += f != 0
        last = j == n - 1
        if last and not f:
            S.append(f'    b SYM(aok_gadget_ppc_{g})')
            continue
        res = not last and toks[j + 1][1] != 0
        for l in body(g, f'Lst{i}_{j}', last, f, res):
            S.append(l if l.endswith(':') else '    ' + l)

H = ['/* genstitch.py\'s, from ' + ' '.join(os.path.basename(p) for p in args) + ': not to be edited. */']
names = sorted({g for t in entries for g, _ in t})
H += [f'DECL({g})' for g in names] + [f'DECL(stitch_{i})' for i in range(len(entries))]
G, W, F, O, E = [], [], [], [], []
for i, toks in enumerate(entries):
    E.append(f'    {{ G(stitch_{i}), {len(G)}, {len(toks)} }},')
    for j, (g, f) in enumerate(toks):
        G.append(f'G({g})')
        # a middle's words are exact; the last may be any gadget anywhere (1: not one that must end the TB)
        W.append(str(1 + np_of(g)) if j < len(toks) - 1 else '1')
        F.append(str(f))
        O.append(f'{{ {ops_of(g)[f - 1]}, AOK_PAIR_OP_SLOT }}' if f else '{ 0, 0 }')


def arr(t, name, xs, per):
    return [f'static {t} {name}[] = {{'] + ['    ' + ', '.join(xs[i:i + per]) + ',' for i in range(0, len(xs), per)] + ['};']


H += ['static const AokStitch ppc_st[] = {'] + E + ['};']
H += ['static void (*const ppc_st_g[])(void) = {'] + ['    ' + ', '.join(G[i:i + 4]) + ',' for i in range(0, len(G), 4)] + ['};']
H += arr('const uint8_t', 'ppc_st_w', W, 32) + arr('const uint8_t', 'ppc_st_f', F, 32)
H += arr('const AokStitchOp', 'ppc_st_op', O, 8)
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
    pairs = re.findall(r'X\((\w+), (\w+), \d+\)', src.split('#define GEN_PAIRS')[1].split('#define DECL_GEN')[0])
    pairs += [(a, 'cr0') for a in re.findall(r'X\((\w+), \d+\)', src.split('#define RC_PAIRS')[1].split('#define CMP_PAIRS')[0])]
    pairs += re.findall(r'X\((\w+), (\w+)\)', src.split('#define CMP_PAIRS')[1].split('#define DECL_RC')[0])
    pairs += [('lwz_d', 'lwz_d'), ('stw_d', 'stw_d')]
    D += [f'FUSE2({a}, {b})' for a, b in pairs]
    open(desc, 'w').write('\n'.join(D) + '\n')

print(f'genstitch: {len(entries)} entries, {len(G)} bodies, {fw} forwarding; dropped ' +
      (', '.join(f'{k} {v}' for k, v in dropped.items() if v) or 'none'))
