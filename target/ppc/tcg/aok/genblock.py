#!/usr/bin/env python3
"""genblock.py TABLE -- writes block.S.inc and block.h.inc here: the PowerPC
front end's whole-block gadgets.

A whole-block gadget is a run of gadgets from a guest's hot code, compiled
offline into one host routine with their operands as constants. TABLE (aok-vm's
bench/whole-ppc picks it from profiles) has a line per block: each middle as
"gadget:op,op,..." (its operand words, in hex, exactly as the translator
emits them) and then the last gadget's name alone. The translator replaces a
run of steps that is word for word a block's middles followed by its last
gadget (aok_gen_stitch, before stitching), keeping only the last gadget's
operands: the block's routine ends by branching into that gadget's own code
with _ip at them, as a stitch's last element does.

Inside a block, guest state lives in the CPU state as everywhere else: each
result is stored as it is made, so a slow path, a fault or the last gadget
sees the state an unfused stream would leave. What the block adds is that a
value it has loaded or stored stays in a host register (x0-x6) for the
middles after it, which then do not load it again. A slow path's call to C
clobbers those registers; it loads them again before going back.

Only the kinds in KIND below can be middles. Each is written here as its
gadget in gadgets.S is, which is the reference for what it does.
"""
import os, sys

here = os.path.dirname(os.path.abspath(__file__))

ENV = dict(GPR=0, ZERO=256, LR=260, CTR=264, CRF=268, XER=300, SO=304, OV=308, CA=312, OV32=316, CA32=320)
LT, GT, EQ = 8, 4, 2

RR = {'add': 'add w10, w10, w11', 'subf': 'sub w10, w11, w10', 'mullw': 'mul w10, w10, w11',
      'and': 'and w10, w10, w11', 'andc': 'bic w10, w10, w11', 'or': 'orr w10, w10, w11',
      'orc': 'orn w10, w10, w11', 'xor': 'eor w10, w10, w11', 'nand': 'and w10, w10, w11; mvn w10, w10',
      'nor': 'orr w10, w10, w11; mvn w10, w10', 'eqv': 'eon w10, w10, w11',
      'slw': 'lsl w12, w10, w11; tst w11, #0x20; csel w10, wzr, w12, ne',
      'srw': 'lsr w12, w10, w11; tst w11, #0x20; csel w10, wzr, w12, ne',
      'mulhw': 'smull x10, w10, w11; lsr x10, x10, #32', 'mulhwu': 'umull x10, w10, w11; lsr x10, x10, #32',
      'divw': 'sdiv w12, w10, w11; cmp w11, #0; csel w10, w10, w12, eq',
      'divwu': 'udiv w12, w10, w11; cmp w11, #0; csel w10, w10, w12, eq'}
# carry and overflow forms: (body, carry in, carry out, overflow out)
CARRY = {'addc': ('adds w10, w10, w11', 0, 1, 0), 'adde': ('adcs w10, w10, w11', 1, 1, 0),
         'subfc': ('subs w10, w11, w10', 0, 1, 0), 'subfe': ('sbcs w10, w11, w10', 1, 1, 0),
         'addo': ('adds w10, w10, w11', 0, 0, 1), 'addco': ('adds w10, w10, w11', 0, 1, 1),
         'addeo': ('adcs w10, w10, w11', 1, 1, 1), 'subfo': ('subs w10, w11, w10', 0, 0, 1),
         'subfco': ('subs w10, w11, w10', 0, 1, 1), 'subfeo': ('sbcs w10, w11, w10', 1, 1, 1)}
CARRY1 = {'addze': ('adcs w10, w10, wzr', 1, 1, 0), 'addme': ('mov w11, #-1; adcs w10, w10, w11', 1, 1, 0),
          'subfze': ('sbcs w10, wzr, w10', 1, 1, 0), 'subfme': ('mov w11, #-1; sbcs w10, w11, w10', 1, 1, 0),
          'neg': ('neg w10, w10', 0, 0, 0), 'extsb': ('sxtb w10, w10', 0, 0, 0),
          'extsh': ('sxth w10, w10', 0, 0, 0), 'cntlzw': ('clz w10, w10', 0, 0, 0), 'mov': ('', 0, 0, 0)}
CROPS = {'crand': 'and', 'cror': 'orr', 'crxor': 'eor', 'crnand': 'and+', 'crnor': 'orr+', 'creqv': 'eon',
         'crandc': 'bic', 'crorc': 'orn'}

KIND = {}
for g in RR: KIND[g] = ('rr', 3)
for g in CARRY: KIND[g] = ('carry', 3)
for g in CARRY1: KIND[g] = ('carry1', 2)
for g in ['addi', 'addic', 'mulli', 'andi', 'ori', 'xori', 'subfic', 'srawi', 'rlwinm', 'rlwimi']: KIND[g] = ('ri', 3)
KIND['sraw'] = ('sraw', 3)
KIND['rlwnm'] = ('rlwnm', 4)
KIND['li'] = ('li', 2)
KIND['cr0'] = ('cr0', 1)
for g in ['cmp', 'cmpi', 'cmpl', 'cmpli']: KIND[g] = ('cmp', 3)
for g in CROPS: KIND[g] = ('crop', 4)
KIND['mfcr'] = ('mfcr', 1)
KIND['mtcrf'] = ('mtcrf', 2)
KIND['mfxer'] = ('mfxer', 1)
KIND['mtxer'] = ('mtxer', 1)
KIND['set_lr'] = ('set_lr', 1)
LOADS, STORES = {}, {}
for form in 'dx':
    for n, size, ld, swap, ext, upd in [('lbz', 8, 'ldrb', '', '', 0), ('lhz', 16, 'ldrh', 'rev16', '', 0),
                                        ('lha', 16, 'ldrh', 'rev16', 'sxth', 0), ('lwz', 32, 'ldr', 'rev', '', 0),
                                        ('lbzu', 8, 'ldrb', '', '', 1), ('lhzu', 16, 'ldrh', 'rev16', '', 1),
                                        ('lhau', 16, 'ldrh', 'rev16', 'sxth', 1), ('lwzu', 32, 'ldr', 'rev', '', 1)]:
        LOADS[f'{n}_{form}'] = (size, ld, swap, ext, form, upd, '')
    for n, size, st, swap, upd in [('stb', 8, 'strb', '', 0), ('sth', 16, 'strh', 'rev16', 0),
                                   ('stw', 32, 'str', 'rev', 0), ('stbu', 8, 'strb', '', 1),
                                   ('sthu', 16, 'strh', 'rev16', 1), ('stwu', 32, 'str', 'rev', 1)]:
        STORES[f'{n}_{form}'] = (size, st, swap, form, upd, '')
LOADS['lhbrx'] = (16, 'ldrh', '', '', 'x', 0, '_le')
LOADS['lwbrx'] = (32, 'ldr', '', '', 'x', 0, '_le')
STORES['sthbrx'] = (16, 'strh', '', 'x', 0, '_le')
STORES['stwbrx'] = (32, 'str', '', 'x', 0, '_le')
for g in LOADS: KIND[g] = ('load', 4)
for g in STORES: KIND[g] = ('store', 4)


def s32(v):
    v &= 0xffffffff
    return v - (1 << 32) if v & 0x80000000 else v


def logical_imm(v, bits=32):
    """is v an AArch64 logical immediate for a register of this many bits"""
    v &= (1 << bits) - 1
    if v == 0 or v == (1 << bits) - 1:
        return False
    size = bits
    while size > 2:             # the smallest repeating element
        h = size // 2
        if (v & ((1 << h) - 1)) != (v >> h) & ((1 << h) - 1):
            break
        size = h
    e = v & ((1 << size) - 1)
    for r in range(size):       # a rotation of it that is a run of ones from bit 0
        x = ((e >> r) | (e << (size - r))) & ((1 << size) - 1)
        if x & (x + 1) == 0:
            return True
    return False


class Block:
    POOL = ['w0', 'w1', 'w2', 'w3', 'w4', 'w5', 'w6']

    def __init__(self, lab):
        self.lab = lab
        self.L = []             # the fast path
        self.S = []             # the slow paths, after it
        self.cache = {}         # env offset -> pool register holding its value
        self.use = []           # pool registers, least recently used first
        self.pin = set()

    def e(self, *lines):
        for l in lines:
            self.L += [x.strip() for x in l.split(';')]

    def const(self, reg, v, bits=32):
        v &= (1 << bits) - 1
        if v == 0:
            self.e(f'mov {reg}, #0' if bits == 64 else f'mov {reg}, wzr')
            return
        first = True
        for sh in range(0, bits, 16):
            h = (v >> sh) & 0xffff
            if h:
                self.e(f'{"movz" if first else "movk"} {reg}, #{h:#x}' + (f', lsl #{sh}' if sh else ''))
                first = False

    def mem(self, op, reg, off):
        if off % 4 == 0 and 0 <= off < 16384:
            self.e(f'{op} {reg}, [_cpu, #{off}]')
        else:
            self.const('x9', off, 64)
            self.e(f'{op} {reg}, [_cpu, x9]')

    def touch(self, r):
        self.use.remove(r)
        self.use.append(r)

    def alloc(self, off):
        for r in self.POOL:
            if r not in self.cache.values():
                self.cache[off] = r
                self.use.append(r)
                return r
        for r in self.use:
            if r not in self.pin:
                old = [k for k, v in self.cache.items() if v == r][0]
                del self.cache[old]
                self.cache[off] = r
                self.touch(r)
                return r
        raise RuntimeError('every pool register pinned')

    def get(self, off):
        """a register with the env word at off"""
        if off == ENV['ZERO']:
            return 'wzr'
        if off in self.cache:
            r = self.cache[off]
            self.touch(r)
        else:
            r = self.alloc(off)
            self.mem('ldr', r, off)
        self.pin.add(r)
        return r

    def put(self, off, src):
        """the env word at off = src, kept in a pool register too"""
        self.mem('str', src, off)
        if off == ENV['ZERO']:
            return
        self.pin.add(src)
        r = self.cache[off] if off in self.cache else self.alloc(off)
        if r != src:
            self.e(f'mov {r}, {src}')

    def forget(self, *offs):
        for off in offs:
            if off in self.cache:
                self.use.remove(self.cache.pop(off))

    def reload(self):
        """after a call to C: the pool again, from the state"""
        out = []
        for off, r in sorted(self.cache.items()):
            if off % 4 == 0 and 0 <= off < 16384:
                out.append(f'ldr {r}, [_cpu, #{off}]')
            else:
                out += [f'mov x9, #{off & 0xffff}'] + ([f'movk x9, #{off >> 16}, lsl #16'] if off >> 16 else []) + \
                       [f'ldr {r}, [_cpu, x9]']
        return out

    def imm_to(self, reg, v):
        self.const(reg, v)
        return reg

    def and_imm(self, dst, src, m):
        m &= 0xffffffff
        if m == 0xffffffff:
            if dst != src:
                self.e(f'mov {dst}, {src}')
        elif m == 0:
            self.e(f'mov {dst}, wzr')
        elif logical_imm(m):
            self.e(f'and {dst}, {src}, #{m:#x}')
        else:
            self.const('w14', m)
            self.e(f'and {dst}, {src}, w14')

    def add_imm(self, dst, src, v, flags=False):
        v = s32(v)
        if src == 'wzr':        # (register 31 in an immediate add is wsp)
            if flags:
                self.e('mov w11, wzr')
                src = 'w11'
            else:
                self.const(dst, v)
                return
        if not flags and 0 <= v < 4096:
            self.e(f'add {dst}, {src}, #{v}')
        elif not flags and -4096 < v < 0:
            self.e(f'sub {dst}, {src}, #{-v}')
        else:
            self.const('w11', v)
            self.e(f'add{"s" if flags else ""} {dst}, {src}, w11')

    def ca_in(self):
        self.e(f'cmp {self.get(ENV["CA"])}, #1')

    def ca_out(self):
        self.e('cset w12, cs')
        self.put(ENV['CA'], 'w12')

    def ov_out(self):
        self.e('cset w13, vs')
        so = self.get(ENV['SO'])
        self.put(ENV['OV'], 'w13')
        self.e(f'orr w14, {so}, w13')
        self.put(ENV['SO'], 'w14')

    def pcinsn(self, w):
        return (w >> 32) & 0xffffffff, w & 0xffffffff

    def step(self, j, g, o):
        k, n = KIND[g]
        self.pin = set()
        lab = f'{self.lab}_{j}'
        if k == 'rr':
            a, b = self.get(o[1]), self.get(o[2])
            self.e(f'mov w10, {a}', f'mov w11, {b}', RR[g])
            self.put(o[0], 'w10')
        elif k in ('carry', 'carry1'):
            body, cin, cout, ovout = (CARRY if k == 'carry' else CARRY1)[g]
            a = self.get(o[1])
            b = self.get(o[2]) if k == 'carry' else None
            if cin:
                self.ca_in()
            self.e(f'mov w10, {a}')
            if b:
                self.e(f'mov w11, {b}')
            if body:
                self.e(body)
            if cout:
                self.ca_out()
            if ovout:
                self.ov_out()
            self.put(o[0], 'w10')
        elif k == 'ri':
            a, v = self.get(o[1]), o[2]
            if g == 'addi':
                self.add_imm('w10', a, v)
            elif g == 'addic':
                self.add_imm('w10', a, v, True)
                self.ca_out()
            elif g == 'mulli':
                self.const('w11', v)
                self.e(f'mul w10, {a}, w11')
            elif g == 'andi':
                self.and_imm('w10', a, v)
            elif g in ('ori', 'xori'):
                op = 'orr' if g == 'ori' else 'eor'
                if v & 0xffffffff == 0:
                    self.e(f'mov w10, {a}')
                elif logical_imm(v):
                    self.e(f'{op} w10, {a}, #{v & 0xffffffff:#x}')
                else:
                    self.const('w11', v)
                    self.e(f'{op} w10, {a}, w11')
            elif g == 'subfic':
                self.const('w11', v)
                self.e(f'subs w10, w11, {a}')
                self.ca_out()
            elif g == 'srawi':
                sh = v & 31
                if sh == 0:
                    self.e(f'mov w10, {a}')
                    self.put(ENV['CA'], 'wzr')
                else:
                    self.e(f'tst {a}, #{(1 << sh) - 1:#x}', 'cset w12, ne', f'asr w10, {a}, #{sh}',
                           f'cmp {a}, #0', 'csel w12, w12, wzr, lt')
                    self.put(ENV['CA'], 'w12')
            elif g == 'rlwinm':
                rot, m = v & 31, (v >> 32) & 0xffffffff
                self.e(f'ror w10, {a}, #{rot}')
                self.and_imm('w10', 'w10', m)
            elif g == 'rlwimi':
                rot, m = v & 31, (v >> 32) & 0xffffffff
                old = self.get(o[0])
                self.e(f'ror w10, {a}, #{rot}')
                self.and_imm('w10', 'w10', m)
                self.and_imm('w13', old, ~m)
                self.e('orr w10, w10, w13')
            self.put(o[0], 'w10')
        elif k == 'sraw':
            a, b = self.get(o[1]), self.get(o[2])
            self.e(f'mov w10, {a}', f'mov w11, {b}',
                   'mov w13, #31; tst w11, #0x20; and w12, w11, #31; csel w12, w13, w12, ne',
                   'mov w14, #1; lsl w14, w14, w12; sub w14, w14, #1; csinv w14, w14, wzr, eq',
                   'tst w10, w14; asr w11, w10, w12; cset w12, ne; cmp w10, #0; csel w12, w12, wzr, lt',
                   'mov w10, w11')
            self.put(ENV['CA'], 'w12')
            self.put(ENV['CA32'], 'w12')
            self.put(o[0], 'w10')
        elif k == 'rlwnm':
            a, b = self.get(o[1]), self.get(o[2])
            self.e(f'neg w11, {b}', f'ror w10, {a}, w11')
            self.and_imm('w10', 'w10', o[3])
            self.put(o[0], 'w10')
        elif k == 'li':
            if o[1] & 0xffffffff == 0:
                self.put(o[0], 'wzr')
            else:
                self.const('w10', o[1])
                self.put(o[0], 'w10')
        elif k == 'cr0':
            r, so = self.get(o[0]), self.get(ENV['SO'])
            self.e(f'cmp {r}, #0', f'mov w14, #{GT}', f'mov w15, #{LT}', 'csel w14, w15, w14, lt',
                   f'mov w15, #{EQ}', 'csel w14, w15, w14, eq', f'orr w14, w14, {so}')
            self.put(ENV['CRF'], 'w14')
        elif k == 'cmp':
            lt, gt = ('lt', 'gt') if g in ('cmp', 'cmpi') else ('lo', 'hi')
            a = self.get(o[1])
            if g in ('cmp', 'cmpl'):
                self.e(f'cmp {a}, {self.get(o[2])}')
            else:
                v = o[2] & 0xffffffff
                if v < 4096 and a != 'wzr':
                    self.e(f'cmp {a}, #{v}')
                else:
                    self.const('w11', v)
                    self.e(f'cmp {a}, w11')
            so = self.get(ENV['SO'])
            self.e(f'mov w12, #{EQ}', f'mov w13, #{GT}', f'csel w12, w13, w12, {gt}', f'mov w13, #{LT}',
                   f'csel w12, w13, w12, {lt}', f'orr w12, w12, {so}')
            self.put(o[0], 'w12')
        elif k == 'crop':
            sd, sa, sb = o[3] & 0xff, (o[3] >> 8) & 0xff, (o[3] >> 16) & 0xff
            a, b = self.get(o[1]), self.get(o[2])
            self.e(f'lsr w10, {a}, #{sa}', f'lsr w11, {b}, #{sb}')
            op = CROPS[g]
            self.e(f'{op.rstrip("+")} w10, w10, w11')
            if op.endswith('+'):
                self.e('mvn w10, w10')
            d = self.get(o[0])
            self.e(f'mov w13, {d}', f'bfi w13, w10, #{sd}, #1')
            self.put(o[0], 'w13')
        elif k == 'mfcr':
            self.e(f'add x15, _cpu, #{ENV["CRF"]}', 'ldp w10, w11, [x15]', 'ldp w12, w13, [x15, #8]',
                   'lsl w10, w10, #28', 'orr w10, w10, w11, lsl #24', 'orr w10, w10, w12, lsl #20',
                   'orr w10, w10, w13, lsl #16', 'ldp w12, w13, [x15, #16]', 'orr w10, w10, w12, lsl #12',
                   'orr w10, w10, w13, lsl #8', 'ldp w12, w13, [x15, #24]', 'orr w10, w10, w12, lsl #4',
                   'orr w10, w10, w13')
            self.put(o[0], 'w10')
        elif k == 'mtcrf':
            s = self.get(o[0])
            for b in range(8):
                if o[1] >> b & 1:
                    self.e(f'ubfx w12, {s}, #{4 * b}, #4')
                    self.put(ENV['CRF'] + 4 * (7 - b), 'w12')
        elif k == 'mfxer':
            x, so, ov, ca = self.get(ENV['XER']), self.get(ENV['SO']), self.get(ENV['OV']), self.get(ENV['CA'])
            self.e(f'orr w10, {x}, {so}, lsl #31', f'orr w10, w10, {ov}, lsl #30', f'orr w10, w10, {ca}, lsl #29')
            self.put(o[0], 'w10')
        elif k == 'mtxer':
            s = self.get(o[0])
            self.e(f'mov w10, {s}')
            self.pin.add('w10')
            self.e('mov w11, #0x1ff3ffff', 'and w11, w10, w11')
            self.put(ENV['XER'], 'w11')
            for f, bit in [('SO', 31), ('OV', 30), ('CA', 29), ('OV32', 19), ('CA32', 18)]:
                self.e(f'ubfx w{11 + (bit & 1)}, w10, #{bit}, #1')
                self.put(ENV[f], f'w{11 + (bit & 1)}')
        elif k == 'set_lr':
            self.const('w9', o[0])
            self.e('add w9, w19, w9')
            self.put(ENV['LR'], 'w9')
        elif k == 'load':
            size, ld, swap, ext, form, upd, le = LOADS[g]
            base = self.get(o[1])
            if form == 'd':
                self.add_imm('w7', base, o[2])
            else:
                self.e(f'add w7, {base}, {self.get(o[2])}')
            if upd:
                self.e('mov w8, w7')
            pc, insn = self.pcinsn(o[3])
            self.e(f'tlb_probe {size}, AOK_TLBE_READ, {lab}s', f'{ld} w10, [_addr]')
            if swap:
                self.e(f'{swap} w10, w10')
            self.L.append(f'{lab}j:')
            self.S += [f'{lab}s:', 'aok_fp_end', 'mov x0, _cpu', 'mov x1, _addr']
            self.S += self.consts('w2', pc) + ['add w2, w19, w2'] + self.consts('w3', insn)
            self.S += ['str x8, [sp, #-16]!', f'bl SYM(aok_ppc_helper_load{size}{le})', 'ldr x8, [sp], #16',
                       'mov w10, w0'] + self.reload() + [f'b {lab}j']
            if ext:
                self.e(f'{ext} w10, w10')
            self.pin = set()
            self.put(o[0], 'w10')
            if upd:
                self.put(o[1], 'w8')
        elif k == 'store':
            size, st, swap, form, upd, le = STORES[g]
            base = self.get(o[1])
            if form == 'd':
                self.add_imm('w7', base, o[2])
            else:
                self.e(f'add w7, {base}, {self.get(o[2])}')
            v = self.get(o[0])
            if upd:
                self.e('mov w8, w7')
            pc, insn = self.pcinsn(o[3])
            self.e(f'tlb_probe {size}, AOK_TLBE_WRITE, {lab}s')
            if swap:
                self.e(f'{swap} w10, {v}', f'{st} w10, [_addr]')
            else:
                self.e(f'{st} {v}, [_addr]')
            self.L.append(f'{lab}j:')
            self.S += [f'{lab}s:', f'mov w9, {v}', 'aok_fp_end', 'mov x0, _cpu', 'mov x1, _addr', 'mov w2, w9']
            self.S += self.consts('w3', pc) + ['add w3, w19, w3'] + self.consts('w4', insn)
            self.S += ['str x8, [sp, #-16]!', f'bl SYM(aok_ppc_helper_store{size}{le})', 'ldr x8, [sp], #16']
            self.S += self.reload() + [f'b {lab}j']
            if upd:
                self.pin = set()
                self.put(o[1], 'w8')
        else:
            raise KeyError(g)

    def consts(self, reg, v):
        save, self.L = self.L, []
        self.const(reg, v)
        out, self.L = self.L, save
        return out


def parse(line):
    toks = line.split()
    mids = []
    for t in toks[:-1]:
        g, _, ops = t.partition(':')
        mids.append((g, [int(x, 16) for x in ops.split(',')] if ops else []))
    return mids, toks[-1]


def check(mids):
    for g, o in mids:
        if g not in KIND or len(o) != KIND[g][1]:
            return False
    return True


if __name__ == '__main__':
    table = sys.argv[1]
    blocks, dropped = [], 0
    for line in open(table):
        if not line.strip() or line.startswith('#'):
            continue
        mids, last = parse(line)
        if mids and check(mids):
            blocks.append((mids, last))
        else:
            dropped += 1
    S = ["/* Whole-block gadgets: genblock.py's, from " + os.path.basename(table) +
         ', not to be edited. Included at the end of gadgets.S. */']
    for i, (mids, last) in enumerate(blocks):
        b = Block(f'Lwb{i}')
        for j, (g, o) in enumerate(mids):
            b.step(j, g, o)
        S.append(f'.gadget ppc_whole_{i}')
        S += ['    ' + l if not l.endswith(':') else l for l in b.L]
        S.append(f'    b SYM(aok_gadget_ppc_{last})')
        S += ['    ' + l if not l.endswith(':') else l for l in b.S]
    names = sorted({g for mids, last in blocks for g, _ in mids} | {last for _, last in blocks})
    H = ["/* genblock.py's, from " + os.path.basename(table) + ': not to be edited. */']
    H += [f'DECL({g})' for g in names] + [f'DECL(whole_{i})' for i in range(len(blocks))]
    F, FI, EL, NO, OI, OPS = [], [], [], [], [], []
    for i, (mids, last) in enumerate(blocks):
        F.append(f'G(whole_{i})')
        FI.append(str(len(EL)))
        for g, o in mids:
            EL.append(f'G({g})')
            NO.append(str(len(o)))
            OI.append(str(len(OPS)))
            OPS += [f'{x:#x}ull' for x in o]
        EL.append(f'G({last})')
        NO.append('AOK_WHOLE_LAST')
        OI.append(str(len(OPS)))
    FI.append(str(len(EL)))

    def arr(t, name, xs, per):
        return [f'static {t} {name}[] = {{'] + ['    ' + ', '.join(xs[i:i + per]) + ','
                                               for i in range(0, len(xs), per)] + ['};']
    H += ['static void (*const ppc_wh_fused[])(void) = {'] + \
         ['    ' + ', '.join(F[i:i + 4]) + ',' for i in range(0, len(F), 4)] + ['};']
    H += arr('const uint32_t', 'ppc_wh_first', FI, 16)
    H += ['static void (*const ppc_wh_elem[])(void) = {'] + \
         ['    ' + ', '.join(EL[i:i + 4]) + ',' for i in range(0, len(EL), 4)] + ['};']
    H += arr('const uint8_t', 'ppc_wh_nops', NO, 16)
    H += arr('const uint32_t', 'ppc_wh_opi', OI, 16)
    H += arr('const uint64_t', 'ppc_wh_ops', OPS or ['0'], 6)
    open(os.path.join(here, 'block.S.inc'), 'w').write('\n'.join(S) + '\n')
    open(os.path.join(here, 'block.h.inc'), 'w').write('\n'.join(H) + '\n')
    print(f'genblock: {len(blocks)} blocks, {len(EL) - len(blocks)} middles; dropped {dropped}')
