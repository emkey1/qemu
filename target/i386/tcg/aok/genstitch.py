#!/usr/bin/env python3
# genstitch.py TABLE... (stitch-table.txt) -- writes stitch.S.inc (gadgets) and stitch.h.inc (the lists) here. Each TABLE has a run of
# gadget names per line (bench/stitch in aok-vm); table i is QEMU_AOK_STITCH=i+1. A stitched gadget is the run's
# bodies one after another with one dispatch: every body but the last as a pair's first half (it steps _ip on to the
# next body's operands, and its slow path has its word one nearer), the last as a pair's second half. A name
# "g+k" after the first is g taking its operand word k from the body before (genpairs.py's forwarding), "g+k.d" from
# the body d before (up to 15), and a name may take two words, "g+0+1.3"; the pass checks, in the stream, that each
# such word names the register that body wrote, and that no body between writes it again (x86_st_c, x86_st_wr).
import sys, os
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from genpairs import simple, memory, last, branch, No, fw_lines, out_info, fwd_of, writes_of

# Forwarding from further back (AOK-Workstation's): a result read d > 1 bodies on is copied, after the body that
# made it, into one of SAVE, held until its last reader. No body that can be a middle uses them, and the slow
# paths keep them across their calls into C (x86_call_slow). A result none can hold is read from env.
SAVE = ['1', '2', '3', '4']
MAXD = 15
stats = dict(fw1=0, deep=0, unheld=0)

def allocate(F):                # {producer: register} for the results read further back than the next body
    lastr = {}
    for j, f in enumerate(F):
        for k, d in f:
            if d >= 2: lastr[j - d] = max(lastr.get(j - d, 0), j)
    held, busy = {}, []
    for p in sorted(lastr):
        busy = [(e, r) for e, r in busy if e > p]
        free = [r for r in SAVE if r not in {r2 for _, r2 in busy}]
        if free:
            held[p] = free[0]; busy.append((lastr[p], free[0]))
    return held

def body(G, F, held, k):        # (body, words) of element k, its forwarded words from x15 or a held register
    b, n = simple(G[k])
    pre = []
    for w, d in F[k]:
        if d == 1:
            o = out_info(G[k - 1])
            if o is None: raise No(G[k])
            pre = [f'mov x15, x{o[1]}']; b = fw_lines(b, w, '15')
        else:
            b = fw_lines(b, w, held[k - d])
    return pre + b, n

def stitch(name, G, F, held):
    out = [f'.gadget {name}']; slow = []; words = []
    def hold(k):                # after a held result's body: the copy
        if k in held: out.append(f'mov x{held[k]}, x{out_info(G[k])[1]}')
    for k, a in enumerate(G[:-1]):
        try:
            b, n = body(G, F, held, k); out += b + ([f'add _ip, _ip, #{8 * n}'] if n else [])
        except No:
            if F[k]: raise
            b, n, s = memory(a, f'{name}_{k}', True); out += b; slow.append(s)
        hold(k)
        words.append(n + 1)
    b = G[-1]; id = f'{name}_{len(G) - 1}'
    try:
        l, m = body(G, F, held, len(G) - 1); out += l + [f'gret {m}']
    except No:
        if F[-1]: raise
        try:
            l, m, s = memory(b, id, False); out += l + ['gret_ahead']; slow.append(s)
        except No:
            try:
                out += last(b)
            except No:
                l, s = branch(b, id); out += l; slow += s
    return out + slow, words

def parse(seq):                 # gadgets, forwards and held registers of a table line, unheld forwards dropped
    G, F = [], []
    for j, t in enumerate(seq):
        g, f = fwd_of(t)
        if j == 0 or any(d < 1 or d > min(j, MAXD) for _, d in f): f = [] if j == 0 else None
        if f is None: raise ValueError(f'bad distance: {" ".join(seq)}')
        G.append(g); F.append(f)
    held = allocate(F)
    for j in range(len(F)):
        stats['unheld'] += sum(1 for _, d in F[j] if d >= 2 and j - d not in held)
        F[j] = [(k, d) for k, d in F[j] if d == 1 or j - d in held]
    return G, F, held

def check(G, F):                # the pass's check per element, x86_st_c: two 12-bit fields, (word + 1) | result word << 4 | d << 8
    C = []
    for j, f in enumerate(F):
        c = 0
        for o, (k, d) in enumerate(f):
            c |= ((k + 1) | out_info(G[j - d])[0] << 4 | d << 8) << (12 * o)
        C.append(c)
    return C

S = ['/* Stitched gadgets: genstitch.py\'s, not to be edited. */']
H = ['/* genstitch.py\'s */']
G = []; W = []; E = []; C = []; WR = []; seen = {}
for t, path in enumerate(sys.argv[1:]):
    for line in open(path):
        seq = line.split()
        if len(seq) < 2: continue
        Gs, Fs, held = parse(seq)
        key = tuple((g, tuple(f)) for g, f in zip(Gs, Fs))
        if key in seen:
            E.append((t, seen[key][0], seen[key][1], seen[key][2], len(seq))); continue
        for f in Fs:
            for _, d in f:
                stats['fw1'] += d == 1; stats['deep'] += d >= 2
        name = f's{len(seen)}'
        mp = any(g.endswith('_mp') for g in Gs)
        o, words = stitch(name, Gs, Fs, held)
        S += ([f'.set X86_MP, 1'] if mp else []) + [l if l[0] == '.' or l.endswith(':') else '    ' + l for l in o] + \
             ([f'.set X86_MP, 0'] if mp else [])
        seen[key] = (name, len(G), len(W))
        E.append((t, name, len(G), len(W), len(seq)))
        G += Gs; W += words; C += check(Gs, Fs); WR += [writes_of(g) for g in Gs]
names = sorted(set(e[1] for e in E), key=lambda n: int(n[1:]))
H += [f'DECL({n})' for n in names]
H.append('static const Gadget x86_st_g[] = {')
H += ['    ' + ', '.join(f'G({g})' for g in G[i:i + 8]) + ',' for i in range(0, len(G), 8)]
H.append('};')
H.append('static const uint32_t x86_st_c[] = {')
H += ['    ' + ', '.join(str(c) for c in C[i:i + 16]) + ',' for i in range(0, len(C), 16)]
H.append('};')
H.append('static const uint8_t x86_st_wr[] = {')
H += ['    ' + ', '.join(str(c) for c in WR[i:i + 32]) + ',' for i in range(0, len(WR), 32)]
H.append('};')
H.append('static const uint8_t x86_st_w[] = {')
H += ['    ' + ', '.join(str(w) for w in W[i:i + 32]) + ',' for i in range(0, len(W), 32)]
H.append('};')
H.append('static const X86Stitch x86_stl[] = {')
H += [f'    {{ G({n}), {g}, {w}, {l}, {t} }},' for t, n, g, w, l in E]
H.append('};')
H.append(f'#define X86_ST_TABLES {len(sys.argv) - 1}')
open('stitch.S.inc', 'w').write('\n'.join(S) + '\n'); open('stitch.h.inc', 'w').write('\n'.join(H) + '\n')
print(len(names), 'stitched gadgets,', len(E), 'entries,', len(G), 'bodies; forwards', stats['fw1'],
      'from the body before,', stats['deep'], 'from further back,', stats['unheld'], 'not held')
