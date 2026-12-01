#!/usr/bin/env python3
# genpairs.py -- (the counts: docs/devel/aok-gadgets-ppc.rst, "Fused pairs"; run in a scratch directory: it writes genpairs.S and genpairs.h there, which gadgets.S and
# translate.c hold) the .S block and the C pair list for PowerPC's general fused pairs: each half is its gadget's
# own body; the first, instead of dispatching, steps _ip on to the second's operands.
PAIRS = """lwz_d addi; mov mov; lwz_d mov; addi bdnz; addi lwz_d; addi stw_d; rlwinm lwz_x; li lwz_d; mov lwz_d;
mov bl; stb_x addi; lbz_x stb_x; lwz_d rlwinm; mov stw_d; addi addi; rlwinm addi; addi mov; stw_d lwz_d;
rlwinm add; stw_d mov; addi rlwinm; lwz_x add; rlwinm lhz_x; mov b; rlwinm rlwinm; add lbz_x; stw_d li;
stw_d addi; lwz_d li; lwz_d lbz_x; add lwz_d; li li; lwz_d stw_d; li addi; addi lwz_x; lwz_d add; mov li;
li stw_d; add add; lbz_d rlwinm; lbz_d addi; mov addi; stwu_d mov; xor add; rlwinm xor; li mov; add addi;
add rlwinm; lbz_d cmp"""
ALU = {'add': ('rr', 'add'), 'addi': ('ri', 'add'), 'rlwinm': ('ri', 'rlwinm'), 'xor': ('rr', 'xor'),
       'mov': ('r1', 'mov')}
MEM = {  # name: (load?, macro args before upd)
    'lwz_d': (1, '32, ldr, rev, , d'), 'lwz_x': (1, '32, ldr, rev, , x'), 'lbz_x': (1, '8, ldrb, , , x'),
    'lbz_d': (1, '8, ldrb, , , d'), 'lhz_x': (1, '16, ldrh, rev16, , x'),
    'stw_d': (0, '32, str, rev, d'), 'stb_x': (0, '8, strb, , x'), 'stwu_d': (0, '32, str, rev, d', 1)}
BR = {'b': ['leave 0'],
      'bl': ['ldr x9, [_ip]', 'add w9, w19, w9', 'str w9, [_cpu, #AOK_PPC_ENV_LR]', 'leave 8'],
      'bdnz': ['ldr w9, [_cpu, #AOK_PPC_ENV_CTR]', 'sub w9, w9, #1', 'str w9, [_cpu, #AOK_PPC_ENV_CTR]',
               'cbz w9, 1f', 'leave 0', '1:  leave 16']}
CMP = {'cmp': ['cmp_g rr']}

def words(g):          # the gadget's word and its operands
    if g in ALU: return 3 + (ALU[g][0] != 'r1')
    if g == 'li': return 3
    if g in MEM: return 5
    raise KeyError(g)

def mem(g, first):
    m = MEM[g]; upd = m[2] if len(m) > 2 else 0
    return [f"{'load' if m[0] else 'store'}_body {m[1]}, {upd}, , {1 if first else 0}"] + (['7:'] if first else [])

def part(g, first):
    if g in ALU:
        k, op = ALU[g]
        body = [k, f'op_{op}', 'str w10, [_cpu, x9]']
        return body + ([f'add _ip, _ip, #{(words(g) - 1) * 8}'] if first else [f'gret {words(g) - 1}'])
    if g == 'li':
        return ['ldp x9, x10, [_ip]', 'str w10, [_cpu, x9]'] + (['add _ip, _ip, #16'] if first else ['gret 2'])
    if g in MEM:
        return mem(g, first)
    if g in BR and not first:
        return BR[g]
    raise KeyError(g)

pairs = [tuple(p.split()) for p in PAIRS.replace('\n', ' ').split(';')]
out = ['/*', ' * General pairs (genpairs.py, from QEMU_AOK_TBCOUNT counts of the workload suite): each half is its',
       " * gadget's body; the first, instead of dispatching, steps _ip on to the second's operands. A load or",
       ' * store half keeps its own slow path, naming its own insn.', ' */']
for a, b in pairs:
    if b == 'cmp':
        continue
    out.append(f'.gadget ppc_f2_{a}__{b}')
    out += ['    ' + l if not l.endswith(':') and not l[:2] in ('1:', '7:') else l for l in part(a, True) + part(b, False)]
open('genpairs.S', 'w').write('\n'.join(out) + '\n')
c = ['/* General pairs (genpairs.py): [first][its operands][second\'s operands] */', '#define GEN_PAIRS(X) \\']
ps = [(a, b) for a, b in pairs if b != 'cmp']
for i in range(0, len(ps), 4):
    c.append('    ' + ' '.join(f'X({a}, {b}, {words(a)})' for a, b in ps[i:i + 4]) + (' \\' if i + 4 < len(ps) else ''))
open('genpairs.h', 'w').write('\n'.join(c) + '\n')
print(len(ps), 'pairs')
