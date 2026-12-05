#!/usr/bin/env python3
# genstitch.py TABLE... (stitch-table.txt) -- writes stitch.S.inc (gadgets) and stitch.h.inc (the lists) here. Each TABLE has a run of
# gadget names per line (bench/stitch in aok-vm); table i is QEMU_AOK_STITCH=i+1. A stitched gadget is the run's
# bodies one after another with one dispatch: every body but the last as a pair's first half (it steps _ip on to the
# next body's operands, and its slow path has its word one nearer), the last as a pair's second half. A name
# "g+k" after the first is g taking its operand word k from the body before (genpairs.py's forwarding); the pass
# checks, in the stream, that the word names the register the body before wrote (x86_st_c).
import sys, os
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from genpairs import simple, memory, last, branch, No, fw_simple, fw_choice, split

def body(seq, k):
    return fw_simple(seq[k - 1], seq[k]) if k else simple(seq[k])

def stitch(name, seq):
    out = [f'.gadget {name}']; slow = []; words = []
    for k, a in enumerate(seq[:-1]):
        try:
            b, n = body(seq, k); out += b + ([f'add _ip, _ip, #{8 * n}'] if n else [])
        except No:
            if split(a)[1] is not None: raise
            b, n, s = memory(a, f'{name}_{k}', True); out += b; slow.append(s)
        words.append(n + 1)
    b = seq[-1]; id = f'{name}_{len(seq) - 1}'
    try:
        l, m = body(seq, len(seq) - 1); out += l + [f'gret {m}']
    except No:
        try:
            l, m, s = memory(b, id, False); out += l + ['gret_ahead']; slow.append(s)
        except No:
            try:
                out += last(b)
            except No:
                l, s = branch(b, id); out += l; slow += s
    return out + slow, words

S = ['/* Stitched gadgets: genstitch.py\'s, not to be edited. */']
H = ['/* genstitch.py\'s */']
G = []; W = []; E = []; C = []; seen = {}
for t, path in enumerate(sys.argv[1:]):
    for line in open(path):
        seq = line.split()
        if len(seq) < 2: continue
        key = tuple(seq)
        if key in seen:
            E.append((t, seen[key][0], seen[key][1], seen[key][2], len(seq))); continue
        name = f's{len(seen)}'
        mp = any(g.endswith('_mp') for g in seq)
        o, words = stitch(name, seq)
        S += ([f'.set X86_MP, 1'] if mp else []) + [l if l[0] == '.' or l.endswith(':') else '    ' + l for l in o] + \
             ([f'.set X86_MP, 0'] if mp else [])
        seen[key] = (name, len(G), len(W))
        E.append((t, name, len(G), len(W), len(seq)))
        G += [split(x)[0] for x in seq]; W += words
        C += [0] + [fw_choice(seq[k - 1], seq[k]) for k in range(1, len(seq))]
names = sorted(set(e[1] for e in E), key=lambda n: int(n[1:]))
H += [f'DECL({n})' for n in names]
H.append('static const Gadget x86_st_g[] = {')
H += ['    ' + ', '.join(f'G({g})' for g in G[i:i + 8]) + ',' for i in range(0, len(G), 8)]
H.append('};')
H.append('static const uint8_t x86_st_c[] = {')
H += ['    ' + ', '.join(str(c) for c in C[i:i + 32]) + ',' for i in range(0, len(C), 32)]
H.append('};')
H.append('static const uint8_t x86_st_w[] = {')
H += ['    ' + ', '.join(str(w) for w in W[i:i + 32]) + ',' for i in range(0, len(W), 32)]
H.append('};')
H.append('static const X86Stitch x86_stl[] = {')
H += [f'    {{ G({n}), {g}, {w}, {l}, {t} }},' for t, n, g, w, l in E]
H.append('};')
H.append(f'#define X86_ST_TABLES {len(sys.argv) - 1}')
open('stitch.S.inc', 'w').write('\n'.join(S) + '\n'); open('stitch.h.inc', 'w').write('\n'.join(H) + '\n')
print(len(names), 'stitched gadgets,', len(E), 'entries,', len(G), 'bodies')
