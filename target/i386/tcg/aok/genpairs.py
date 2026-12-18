#!/usr/bin/env python3
# genpairs.py PAIRS-FILE -- writes pairs.S.inc (gadgets) and pairs.h.inc (the list) here. PAIRS-FILE has "first second"
# lines, from QEMU_AOK_TBCOUNT's counts. Each half is its gadget's own body; the first, instead of dispatching, steps
# _ip on to the second's operands, and has its own slow path, its word one nearer (there is no next gadget's between).
import re, sys
SUF = {'ldrb w17': 0}
def ld(bits, reg, m): return f'ldsz {bits}, {reg}, {m}'
ALU = {'add': ('add', 1), 'or': ('or', 1), 'and': ('and', 1), 'sub': ('sub', 1), 'xor': ('xor', 1),
       'cmp': ('sub', 0), 'test': ('and', 0)}
LOADS = {'load8': (8, 8, 'ldrb w17'), 'load16': (16, 16, 'ldrh w17'), 'load32': (32, 64, 'ldr w17'),
         'load64': (64, 64, 'ldr x17'), 'loadzx8': (8, 64, 'ldrb w17'), 'loadzx16': (16, 64, 'ldrh w17'),
         'loadsx8_32': (8, 64, 'ldrsb w17'), 'loadsx8_64': (8, 64, 'ldrsb x17'), 'loadsx16_32': (16, 64, 'ldrsh w17'),
         'loadsx16_64': (16, 64, 'ldrsh x17'), 'loadsx32_64': (32, 64, 'ldrsw x17')}
MOVX = {'movzx8': 'ldrb w12', 'movzx16': 'ldrh w12', 'movsx8_32': 'ldrsb w12', 'movsx8_64': 'ldrsb x12',
        'movsx16_32': 'ldrsh w12', 'movsx16_64': 'ldrsh x12', 'movsx32_64': 'ldrsw x12'}
SH = {'shl': ('lsl', 'AOK_CC_OP_SHL'), 'shr': ('lsr', 'AOK_CC_OP_SAR')}
FORMOPS = {'bd': 2, 'b3': 2, 'ea': 0}
class No(Exception): pass

def simple(g):                  # (body, operand words) of a gadget that touches no memory
    m = re.fullmatch(r'mov(8|16|32|64)', g)
    if m: return ['ldp x8, x9, [_ip]', ld(m[1], 12, '[_cpu, x9]'), f'streg {m[1]}, 12, [_cpu, x8]'], 2
    m = re.fullmatch(r'movi(8|16|64)', g)
    if m: return ['ldp x8, x12, [_ip]', f'streg {m[1]}, 12, [_cpu, x8]'], 2
    if g in MOVX: return ['ldp x8, x9, [_ip]', 'add x9, _cpu, x9', MOVX[g] + ', [x9]', 'str x12, [_cpu, x8]'], 2
    if g == 'pcrel': return ['ldp x8, x9, [_ip]', 'add x9, _pc, x9', 'str x9, [_cpu, x8]'], 2
    if g in ('lea64', 'lea32'):
        return ['ldp x8, x9, [_ip]', 'ldp x10, x11, [_ip, #16]', 'ldr x12, [_ip, #32]', 'ldr x9, [_cpu, x9]',
                'ldr x10, [_cpu, x10]', 'lsl x10, x10, x11', 'add x9, x9, x12',
                'add x9, x9, x10' if g == 'lea64' else 'add w9, w9, w10', 'str x9, [_cpu, x8]'], 5
    if g == 'ea':
        return ['ldp x9, x10, [_ip]', 'ldp x11, x12, [_ip, #16]', 'ldr x9, [_cpu, x9]', 'ldr x10, [_cpu, x10]',
                'lsl x10, x10, x11', 'add x9, x9, x12', 'add _ea, x9, x10'], 4
    if g == 'ea_seg':
        return ['ldp x9, x10, [_ip]', 'ldp x11, x12, [_ip, #16]', 'ldr x13, [_ip, #32]', 'ldr x9, [_cpu, x9]',
                'ldr x10, [_cpu, x10]', 'ldr x13, [_cpu, x13]', 'lsl x10, x10, x11', 'add x9, x9, x12',
                'add x9, x9, x13', 'add _ea, x9, x10'], 5
    if g == 'ea32':
        return ['ldp x9, x10, [_ip]', 'ldp x11, x12, [_ip, #16]', 'ldr w9, [_cpu, x9]', 'ldr w10, [_cpu, x10]',
                'lsl w10, w10, w11', 'add w9, w9, w12', 'add w6, w9, w10'], 4
    if g == 'ea_pc': return ['ldr x9, [_ip]', 'add _ea, _pc, x9'], 1
    m = re.fullmatch(r'(add|or|and|sub|xor|cmp|test)(8|16|32|64)_(rr|ri)', g)
    if m:
        op, st = ALU[m[1]]; b = m[2]
        return ([f'ldp x8, {"x9" if m[3] == "rr" else "x11"}, [_ip]', ld(b, 10, '[_cpu, x8]')] +
                ([ld(b, 11, '[_cpu, x9]')] if m[3] == 'rr' else []) + [f'alu_core {op}, {b}'] +
                ([f'streg {b}, 12, [_cpu, x8]'] if st else []) + [f'alu_setcc {op}, {b}']), 2
    m = re.fullmatch(r'(add|or|and|sub|xor)nf(32|64)_(rr|ri)', g)
    if m:
        b = m[2]
        return ([f'ldp x8, {"x9" if m[3] == "rr" else "x11"}, [_ip]', ld(b, 10, '[_cpu, x8]')] +
                ([ld(b, 11, '[_cpu, x9]')] if m[3] == 'rr' else []) +
                [f'alu_nf {m[1]}, {b}', f'streg {b}, 12, [_cpu, x8]']), 2
    m = re.fullmatch(r'ror(32|64)', g)
    if m:
        r = 'w' if m[1] == '32' else 'x'
        return ['ldp x8, x9, [_ip]', f'ldr {r}10, [_cpu, x8]', f'ror {r}10, {r}10, {r}9', 'str x10, [_cpu, x8]'], 2
    m = re.fullmatch(r'(shl|shr)(32|64)', g)
    if m:
        i, cc = SH[m[1]]; r = 'w' if m[2] == '32' else 'x'
        return ['ldp x8, x9, [_ip]', f'ldr {r}10, [_cpu, x8]', 'sub x13, x9, #1', f'{i} {r}11, {r}10, {r}13',
                f'{i} {r}12, {r}10, {r}9', f'cmp {r}12, #0', f'streg {m[2]}, 12, [_cpu, x8]', f'setcc {cc}, {m[2]}'], 2
    m = re.fullmatch(r'not(32|64)', g)
    if m:
        r = 'w' if m[1] == '32' else 'x'
        return ['ldr x8, [_ip]', ld(m[1], 10, '[_cpu, x8]'), f'mvn {r}12, {r}10', f'streg {m[1]}, 12, [_cpu, x8]'], 1
    m = re.fullmatch(r'imul(32|64)_(rr|ri)', g)
    if m:
        L = ['ldp x8, x9, [_ip]', 'ldr x11, [_ip, #16]']; rr = m[2] == 'rr'
        if m[1] == '64':
            L += ['ldr x10, [_cpu, x9]'] + (['ldr x11, [_cpu, x11]'] if rr else []) + \
                 ['mul x12, x10, x11', 'smulh x13, x10, x11', 'sub x11, x13, x12, asr #63']
        else:
            L += ['ldrsw x10, [_cpu, x9]'] + (['ldrsw x11, [_cpu, x11]'] if rr else []) + \
                 ['mul x12, x10, x11', 'sxtw x13, w12', 'sub x11, x12, x13', 'mov w12, w12']
        return L + ['str x12, [_cpu, x8]', f'setcc AOK_CC_OP_MUL, {m[1]}'], 3
    m = re.fullmatch(r'hf_logic(32|64)', g)
    if m: return ['ldp x12, x11, [_cpu, #AOK_X86_ENV_CC_DST]', f'cmp {"w" if m[1] == "32" else "x"}12, #0'], 0
    if g == 'vmov128': return ['ldp x8, x9, [_ip]', 'ldr q16, [_cpu, x9]', 'str q16, [_cpu, x8]'], 2
    raise No(g)

def memory(g, id, first):       # (body, operand words, slow path)
    mp = g.endswith('_mp'); n = g[:-3] if mp else g
    w = ', -8' if first else ''
    def beg(form): return f'mem_begin {form}, 1' + (', 1' if first else '')
    for k, (bits, st, ins) in LOADS.items():
        m = re.fullmatch(k + r'_(bd|b3|ea)', n)
        if m:
            return ['ldr x8, [_ip]', beg(m[1]), f'x86_probe {bits}, {id}, AOK_TLBE_READ', ins + ', [_addr]', 'ld_barrier',
                    f'streg {st}, 17, [_cpu, x8]'], 2 + FORMOPS[m[1]], f'x86_slow_ld {bits}, {id}{w}'
    m = re.fullmatch(r'store(8|16|32|64)_(bd|b3|ea)', n)
    if m:
        return ['ldr x8, [_ip]', beg(m[2]), 'ldr x17, [_cpu, x8]', f'x86_probe {m[1]}, {id}, AOK_TLBE_WRITE', 'st_barrier',
                f'stmem {m[1]}, 17, [_addr]'], 2 + FORMOPS[m[2]], f'x86_slow_st {m[1]}, {id}{w}'
    m = re.fullmatch(r'storei(8|16|32|64)_(bd|b3|ea)', n)
    if m:
        return ['ldr x17, [_ip]', beg(m[2]), f'x86_probe {m[1]}, {id}, AOK_TLBE_WRITE', 'st_barrier',
                f'stmem {m[1]}, 17, [_addr]'], 2 + FORMOPS[m[2]], f'x86_slow_st {m[1]}, {id}{w}'
    m = re.fullmatch(r'(add|or|and|sub|xor|cmp|test)(8|16|32|64)_rm_(bd|b3|ea)', n)
    if m:
        op, st = ALU[m[1]]; b = m[2]
        return (['ldr x8, [_ip]', beg(m[3]), f'x86_probe {b}, {id}, AOK_TLBE_READ', ld(b, 11, '[_addr]'), 'ld_barrier',
                 ld(b, 10, '[_cpu, x8]'), f'alu_core {op}, {b}'] + ([f'streg {b}, 12, [_cpu, x8]'] if st else []) +
                [f'alu_setcc {op}, {b}']), 2 + FORMOPS[m[3]], f'x86_slow_ld {b}, {id}{w}'
    m = re.fullmatch(r'(add|or|and|sub|xor)nf(32|64)_rm_(bd|b3|ea)', n)
    if m:
        b = m[2]
        return (['ldr x8, [_ip]', beg(m[3]), f'x86_probe {b}, {id}, AOK_TLBE_READ', ld(b, 11, '[_addr]'), 'ld_barrier',
                 ld(b, 10, '[_cpu, x8]'), f'alu_nf {m[1]}, {b}', f'streg {b}, 12, [_cpu, x8]']), \
               2 + FORMOPS[m[3]], f'x86_slow_ld {b}, {id}{w}'
    m = re.fullmatch(r'(cmp|test)(8|16|32|64)_(mr|mi)_(bd|b3|ea)', n)
    if m:
        op, st = ALU[m[1]]; b = m[2]
        return (['ldr x8, [_ip]', beg(m[4]), f'x86_probe {b}, {id}, AOK_TLBE_READ', ld(b, 10, '[_addr]'), 'ld_barrier',
                 ld(b, 11, '[_cpu, x8]') if m[3] == 'mr' else 'mov x11, x8', f'alu_core {op}, {b}',
                 f'alu_setcc {op}, {b}']), 2 + FORMOPS[m[4]], f'x86_slow_ld {b}, {id}{w}'
    m = re.fullmatch(r'(push|pushi|pop)(32|)', n)
    if m:
        r, by, b = ('w', 4, 32) if m[2] else ('x', 8, 64)
        L = ['ldr x8, [_ip]', f'add _ip, _ip, #{16 if first else 24}']
        if m[1] == 'pop':
            L += [f'ldr {r}5, [_cpu, #AOK_X86_ENV_RSP]', 'mov _addr, x5', f'x86_probe {b}, {id}, AOK_TLBE_READ',
                  f'ldr {r}17, [_addr]', 'ld_barrier', f'add {r}5, {r}5, #{by}', 'str x5, [_cpu, #AOK_X86_ENV_RSP]',
                  'str x17, [_cpu, x8]']
            return L, 2, f'x86_slow_ld {b}, {id}{w}'
        L += ['mov x17, x8' if m[1] == 'pushi' else f'ldr {r}17, [_cpu, x8]', f'ldr {r}5, [_cpu, #AOK_X86_ENV_RSP]',
              f'sub {r}5, {r}5, #{by}', 'mov _addr, x5', f'x86_probe {b}, {id}, AOK_TLBE_WRITE', 'st_barrier',
              f'str {r}17, [_addr]', 'str x5, [_cpu, #AOK_X86_ENV_RSP]']
        return L, 2, f'x86_slow_st {b}, {id}{w}'
    raise No(g)

def last(g):                    # a second half only: it leaves the TB
    m = re.fullmatch(r'jcc(32|)_(\w+)', g)
    if m:
        r = ', w' if m[1] else ''
        return [f'b.{m[2]} 1f', 'x86_leave 16' + r, '1:', 'x86_leave 0' + r]
    if g == 'jmp': return ['x86_leave 0']
    if g == 'jmp32': return ['x86_leave 0, w']
    raise No(g)

def branch(g, id):              # a second half only, with a slow path: call and ret
    n = g[:-3] if g.endswith('_mp') else g
    m = re.fullmatch(r'(call|ret)(32|)', n)
    if not m: raise No(g)
    r, by, b = ('w', 4, 32) if m[2] else ('x', 8, 64)
    if m[1] == 'call':
        return ['ldr x8, [_ip]', 'add _ip, _ip, #24', f'add {r}17, {r}19, {r}8', f'ldr {r}5, [_cpu, #AOK_X86_ENV_RSP]',
                f'sub {r}5, {r}5, #{by}', 'mov _addr, x5', f'x86_probe {b}, {id}, AOK_TLBE_WRITE', 'st_barrier',
                f'str {r}17, [_addr]', 'str x5, [_cpu, #AOK_X86_ENV_RSP]', 'sub _ip, _ip, #8', f'x86_leave 0, {r}'], \
               [f'x86_slow_st {b}, {id}']
    chk = ['sbfx x9, x10, #0, #48', 'cmp x9, x10', f'b.ne nc_{id}', f'ncb_{id}:'] if b == 64 else []
    nc = [f'nc_{id}:', 'mov x17, x10', 'x86_branch_target x17', 'mov x10, x17', f'b ncb_{id}'] if b == 64 else []
    return ['ldr x8, [_ip]', 'add _ip, _ip, #24', f'ldr {r}5, [_cpu, #AOK_X86_ENV_RSP]', 'mov _addr, x5',
            f'x86_probe {b}, {id}, AOK_TLBE_READ', f'ldr {r}10, [_addr]', 'ld_barrier'] + chk + \
           [f'add {r}5, {r}5, #{by}', f'add {r}5, {r}5, {r}8', 'str x5, [_cpu, #AOK_X86_ENV_RSP]', 'str x10, [_pcp]',
            'sub _ip, _ip, #8', 'b SYM(aok_x86_lookup_pc)'], [f'x86_slow_ld {b}, {id}'] + nc

# ---- Forwarding: a body takes one operand from the body before it, in the register that body left its result
# in, instead of loading it from env. A token "g+k" is g with its operand word k so taken. The value goes through
# x15 (no body here uses it), moved there first, so nothing the body does before its load can overwrite it.
# "g+k.d" takes word k from the body d before it instead (genstitch.py holds that result in one of x1-x4), and a
# token may take two words, "g+0+1.3".
FETCH = {'': 0, '#8': 1, '#16': 2, '#24': 3, '#32': 4}
def words_of(body):             # register -> the operand word it was fetched from
    out = {}
    for l in body:
        m = re.fullmatch(r'ldp x(\d+), x(\d+), \[_ip(?:, (#\d+))?\]', l)
        if m: k = FETCH[m[3] or '']; out[m[1]] = k; out[m[2]] = k + 1; continue
        m = re.fullmatch(r'ldr x(\d+), \[_ip(?:, (#\d+))?\]', l)
        if m: out[m[1]] = FETCH[m[2] or '']; continue
        m = re.match(r'\w+ [wx](\d+)', l)    # anything else that writes a register ends its fetch meaning
        if m and not l.startswith(('str', 'stp', 'cmp')): out.pop(m[1], None)
    return out
def fwd_of(t):                  # (gadget, [(word, distance)...]) of a token
    parts = t.split('+'); out = []
    for q in parts[1:]:
        k, _, d = q.partition('.'); out.append((int(k), int(d) if d else 1))
    return parts[0], out
def split(t):                   # (gadget, its first forwarded word or None)
    g, f = fwd_of(t); return g, (f[0][0] if f else None)
def body_of(g):
    try: return simple(g)[0]
    except No: return memory(g, 'x', True)[0]
def out_info(g):                # (operand word, register) of the result a body leaves, or None
    try: b = body_of(g)
    except No: return None
    W = words_of(b)
    for i in range(len(b) - 1, -1, -1):
        l = b[i]
        m = re.fullmatch(r'streg (32|64), (\d+), \[_cpu, x(\d+)\]', l) or re.fullmatch(r'str x(\d+), \[_cpu, x(\d+)\]', l)
        if not m: continue
        r, a = (m[2], m[3]) if l.startswith('streg') else (m[1], m[2])
        if a not in W or any(re.match(rf'\w+ [wx]{r}\b', x) and not x.startswith(('str', 'stp', 'cmp'))
                                 for x in b[i + 1:]): return None
        return W[a], r
    return None
def fw_lines(body, k, src='15'):    # the body with operand word k taken from x(src), or No
    W = {}; out = []
    for i, l in enumerate(body):
        m = re.fullmatch(r'(ldsz (32|64), (\d+)|ldr ([wx])(\d+)|ldrsw x(\d+)), \[_cpu, x(\d+)\]', l)
        if m and words_of(body[:i]).get(m[7]) == k:
            if m[2]: r, w = m[3], 'w' if m[2] == '32' else 'x'
            elif m[4]: r, w = m[5], m[4]
            else: r, w = m[6], 's'
            rep = f'sxtw x{r}, w{src}' if w == 's' else f'mov {w}{r}, {w}{src}'
            return body[:i] + [rep] + body[i + 1:]
    raise No(f'{k}')
def fw_in(g):                   # the operand words g can take forwarded
    try: b = simple(g)[0]
    except No: return []
    ks = []
    for k in range(5):
        try: fw_lines(b, k); ks.append(k)
        except No: pass
    return ks
def fw_simple(prev, t):         # (body, words) of token t after token prev: the move to x15, then the body
    g, k = split(t); b, n = simple(g)
    if k is None: return b, n
    o = out_info(split(prev)[0])
    if o is None: raise No(t)
    return [f'mov x15, x{o[1]}'] + fw_lines(b, k), n
def fw_choice(prev, t):         # the pass's check byte: (k + 1) | (the previous one's result word << 4)
    g, k = split(t)
    return 0 if k is None else (k + 1) | (out_info(split(prev)[0])[0] << 4)

# What a body writes in env, for the stitch pass's check that the body a result comes from is the last to write
# that register (x86_st_wr): bit k operand word k's register, WR_RSP rsp, WR_ANY anything (a body not known here).
# The lazy flags are not registers a forwarded operand names.
WR_RSP, WR_ANY = 0x40, 0x80
def writes_of(g):
    try: b = body_of(g)
    except No: return WR_ANY
    m = 0
    for i, l in enumerate(b):
        if not re.match(r'(str|stp|streg)', l) or '_cpu' not in l: continue
        a = re.search(r'\[_cpu, (x\d+|#\w+)\]', l)
        if not a: m |= WR_ANY; continue
        if a[1] == '#AOK_X86_ENV_RSP': m |= WR_RSP; continue
        if a[1].startswith('#AOK_X86_ENV_CC_'): continue
        k = words_of(b[:i]).get(a[1][1:]) if a[1][0] == 'x' else None
        m |= WR_ANY if k is None else 1 << k
    return m

def ok(g, first):
    for f in ([simple, lambda g: memory(g, 'x', first)] + ([] if first else [last, lambda g: branch(g, 'x')])):
        try:
            f(g); return True
        except No: pass
    return False

def pair(a, b):                 # (the asm, words of a)
    name = f'f2_{a}__{b}'; out = [f'.gadget {name}']; slow = []
    try:
        body, n = simple(a); body = body + [f'add _ip, _ip, #{8 * n}'] if n else body
    except No:
        body, n, s = memory(a, name + '_1', True); slow.append(s)
    out += body
    try:
        l, m = simple(b); out += l + [f'gret {m}']
    except No:
        try:
            l, m, s = memory(b, name + '_2', False); out += l + ['gret_ahead']; slow.append(s)
        except No:
            try:
                out += last(b)
            except No:
                l, s = branch(b, name + '_2'); out += l; slow += s
    return out + slow, n + 1

if __name__ == '__main__':
    P = [tuple(l.split()) for l in open(sys.argv[1]) if l.strip() and l[0] != '#']
    S = ['/* Fused pairs: genpairs.py\'s, not to be edited. */']; H = ['/* genpairs.py\'s: X(first, second, the first\'s words) */', '#define X86_PAIRS(X) \\']
    mpnow = False
    for a, b in P:
        mp = a.endswith('_mp') or b.endswith('_mp')
        if mp != mpnow: S.append(f'.set X86_MP, {int(mp)}'); mpnow = mp
        o, n = pair(a, b); S += [l if l[0] == '.' or l.endswith(':') else '    ' + l for l in o]
        H.append(f'    X({a}, {b}, {n}) \\')
    if mpnow: S.append('.set X86_MP, 0')
    H[-1] = H[-1][:-2]
    open('pairs.S.inc', 'w').write('\n'.join(S) + '\n'); open('pairs.h.inc', 'w').write('\n'.join(H) + '\n')
    print(len(P), 'pairs')
