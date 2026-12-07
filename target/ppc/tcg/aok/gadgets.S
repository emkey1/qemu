/*
 * AOK gadgets for 32-bit PowerPC guests (qemu-system-ppc): a big-endian
 * guest whose registers are 32 bits wide, on an AArch64 host.
 *
 * Operands are byte offsets into CPUPPCState, so one gadget serves every
 * register. The fields a gadget reaches by itself (the CR fields, XER's SO
 * and CA, LR, CTR) are at aok-ppc-asm.h's offsets. A guest value lives in
 * the w view of a host register, where a 32-bit result wraps as the guest's
 * does.
 *
 * Nothing here but the memory macros and the ways a TB is left is
 * particular to QEMU, so that a PowerPC guest in iSH-AOK can take the rest.
 *
 * SPDX-License-Identifier: GPL-2.0-or-later
 */

#include "accel/tcg/aok-asm.h"
#include "aok-ppc-asm.h"

    .text

/* ---- Integer arithmetic and logic ------------------------------------------
 *
 * Streams: [gadget][rD][rA][rB] (rr), [gadget][rD][rA][imm] (ri), and
 * [gadget][rD][rA] for the one-operand forms; each an offset into
 * CPUPPCState but the immediate. The logical ops write rA from rS and rB, and
 * take the same layout: [rA][rS][rB]. What a record form (Rc) adds is
 * ppc_cr0 after the gadget.
 *
 * XER[CA] is the host's carry flag between a load and a store of env->ca:
 * AArch64's adds/adcs set C as PowerPC sets CA, and subs/sbcs compute
 * b + ~a + C, which is subf's definition.
 */
.macro rr
    ldp x9, x10, [_ip]
    ldr x11, [_ip, #16]
    ldr w10, [_cpu, x10]
    ldr w11, [_cpu, x11]
.endm
.macro ri
    ldp x9, x10, [_ip]
    ldr x11, [_ip, #16]
    ldr w10, [_cpu, x10]
.endm
.macro r1
    ldp x9, x10, [_ip]
    ldr w10, [_cpu, x10]
.endm
.macro put
    str w10, [_cpu, x9]
    gret 3
.endm
.macro put1
    str w10, [_cpu, x9]
    gret 2
.endm
/* the carry-in: C = CA */
.macro ca_in
    ldr w12, [_cpu, #AOK_PPC_ENV_CA]
    cmp w12, #1
.endm
/* the carry-out: CA = C */
.macro ca_out
    cset w12, cs
    str w12, [_cpu, #AOK_PPC_ENV_CA]
.endm

/*
 * What each op does to w10 (rA's or rS's value) and w11 (rB's, or the
 * immediate), the result in w10: one body for the op's own gadget and for
 * the fused ones it is part of. An op may use w12-w14.
 */
.macro op_add
    add w10, w10, w11
.endm
.macro op_subf
    sub w10, w11, w10
.endm
.macro op_and
    and w10, w10, w11
.endm
.macro op_andc
    bic w10, w10, w11
.endm
.macro op_or
    orr w10, w10, w11
.endm
.macro op_orc
    orn w10, w10, w11
.endm
.macro op_xor
    eor w10, w10, w11
.endm
.macro op_nand
    and w10, w10, w11
    mvn w10, w10
.endm
.macro op_nor
    orr w10, w10, w11
    mvn w10, w10
.endm
.macro op_eqv
    eon w10, w10, w11
.endm
.macro op_mullw
    mul w10, w10, w11
.endm
/* slw, srw: a shift of 32 or more (rB bit 5) gives 0 */
.macro op_slw
    lsl w12, w10, w11
    tst w11, #0x20
    csel w10, wzr, w12, ne
.endm
.macro op_srw
    lsr w12, w10, w11
    tst w11, #0x20
    csel w10, wzr, w12, ne
.endm
.macro op_addic
    adds w10, w10, w11
    ca_out
.endm
/* rlwinm: w11 = the right rotation | the mask << 32 */
.macro op_rlwinm
    ror w10, w10, w11
    lsr x12, x11, #32
    and w10, w10, w12
.endm
/* srawi: w11 = sh; CA = rS negative and a 1 shifted out (CA32 untouched) */
.macro op_srawi
    mov w14, #1
    lsl w14, w14, w11
    sub w14, w14, #1
    tst w10, w14
    cset w12, ne
    asr w13, w10, w11
    cmp w10, #0
    csel w12, w12, wzr, lt
    str w12, [_cpu, #AOK_PPC_ENV_CA]
    mov w10, w13
.endm
.macro op_neg
    neg w10, w10
.endm
.macro op_extsb
    sxtb w10, w10
.endm
.macro op_extsh
    sxth w10, w10
.endm
.macro op_cntlzw
    clz w10, w10
.endm
.macro op_mov
.endm

/* An op's gadget: [rD][rA][rB] (rr), [rD][rA][imm] (ri), [rD][rA] (r1) */
.macro g_rr name, op=
.gadget ppc_\name
    rr
    .ifb \op
    op_\name
    .else
    op_\op
    .endif
    put
.endm
.macro g_ri name, op=
.gadget ppc_\name
    ri
    .ifb \op
    op_\name
    .else
    op_\op
    .endif
    put
.endm
.macro g_r1 name
.gadget ppc_\name
    r1
    op_\name
    put1
.endm

/* [rD][imm]: li, lis */
.gadget ppc_li
    ldp x9, x10, [_ip]
    str w10, [_cpu, x9]
    gret 2

/* [dst][src]: mr, and the moves of LR, CTR, a CR field (mcrf) or an SPR */
    g_r1 mov

    g_rr add
    g_ri addi, add
    g_rr subf               /* rD = rB - rA */
    g_r1 neg

.gadget ppc_addc
    rr
    adds w10, w10, w11
    ca_out
    put
    g_ri addic
.gadget ppc_adde
    rr
    ca_in
    adcs w10, w10, w11
    ca_out
    put
.gadget ppc_addme
    r1
    ca_in
    mov w11, #-1
    adcs w10, w10, w11
    ca_out
    put1
.gadget ppc_addze
    r1
    ca_in
    adcs w10, w10, wzr
    ca_out
    put1
/* subfc: rD = rB - rA, CA = rB >= rA (unsigned); subfic: imm - rA */
.gadget ppc_subfc
    rr
    subs w10, w11, w10
    ca_out
    put
.gadget ppc_subfic
    ri
    subs w10, w11, w10
    ca_out
    put
.gadget ppc_subfe
    rr
    ca_in
    sbcs w10, w11, w10
    ca_out
    put
.gadget ppc_subfme
    r1
    ca_in
    mov w11, #-1
    sbcs w10, w11, w10
    ca_out
    put1
.gadget ppc_subfze
    r1
    ca_in
    sbcs w10, wzr, w10
    ca_out
    put1

/*
 * The OE forms: XER[OV] is whether the result overflowed, and SO gathers
 * it. The host's V after adds, adcs, subs and sbcs is that overflow
 * (QEMU's gen_op_arith_compute_ov, from the operands' and the result's
 * signs); a record form's CR0 comes after, and reads the new SO.
 */
.macro ov_store reg
    ldr w14, [_cpu, #AOK_PPC_ENV_SO]
    str \reg, [_cpu, #AOK_PPC_ENV_OV]
    orr w14, w14, \reg
    str w14, [_cpu, #AOK_PPC_ENV_SO]
.endm
.macro ov_out
    cset w13, vs
    ov_store w13
.endm
.gadget ppc_addo
    rr
    adds w10, w10, w11
    ov_out
    put
.gadget ppc_addco
    rr
    adds w10, w10, w11
    ca_out
    ov_out
    put
.gadget ppc_addeo
    rr
    ca_in
    adcs w10, w10, w11
    ca_out
    ov_out
    put
.gadget ppc_addmeo
    r1
    ca_in
    mov w11, #-1
    adcs w10, w10, w11
    ca_out
    ov_out
    put1
.gadget ppc_addzeo
    r1
    ca_in
    adcs w10, w10, wzr
    ca_out
    ov_out
    put1
.gadget ppc_subfo
    rr
    subs w10, w11, w10
    ov_out
    put
.gadget ppc_subfco
    rr
    subs w10, w11, w10
    ca_out
    ov_out
    put
.gadget ppc_subfeo
    rr
    ca_in
    sbcs w10, w11, w10
    ca_out
    ov_out
    put
.gadget ppc_subfmeo
    r1
    ca_in
    mov w11, #-1
    sbcs w10, w11, w10
    ca_out
    ov_out
    put1
.gadget ppc_subfzeo
    r1
    ca_in
    sbcs w10, wzr, w10
    ca_out
    ov_out
    put1
.gadget ppc_nego
    r1
    negs w10, w10
    ov_out
    put1
/* mullwo: overflow if the product is not the 32 bits kept, sign-extended */
.gadget ppc_mullwo
    rr
    smull x12, w10, w11
    cmp x12, w12, sxtw
    mov w10, w12
    cset w13, ne
    ov_store w13
    put
/* divwo, divwuo: overflow where divw and divwu leave rA in rD */
.gadget ppc_divwo
    rr
    sdiv w12, w10, w11
    mov w14, #0x80000000
    cmp w10, w14
    ccmn w11, #1, #0, eq
    cset w13, eq
    cmp w11, #0
    csinc w13, w13, wzr, ne
    csel w10, w10, w12, eq
    ov_store w13
    put
.gadget ppc_divwuo
    rr
    udiv w12, w10, w11
    cmp w11, #0
    cset w13, eq
    csel w10, w10, w12, eq
    ov_store w13
    put

    g_rr mullw
    g_ri mulli, mullw
.gadget ppc_mulhw
    rr
    smull x10, w10, w11
    lsr x10, x10, #32
    put
.gadget ppc_mulhwu
    rr
    umull x10, w10, w11
    lsr x10, x10, #32
    put
/*
 * QEMU's results where the architecture leaves them undefined: rD = rA for a
 * divisor of 0, and for 0x80000000 / -1, which AArch64's sdiv already gives.
 */
.gadget ppc_divw
    rr
    sdiv w12, w10, w11
    cmp w11, #0
    csel w10, w10, w12, eq
    put
.gadget ppc_divwu
    rr
    udiv w12, w10, w11
    cmp w11, #0
    csel w10, w10, w12, eq
    put

    g_rr and
    g_ri andi, and
    g_rr andc
    g_rr or
    g_ri ori, or
    g_rr orc
    g_rr xor
    g_ri xori, xor
    g_rr nand
    g_rr nor
    g_rr eqv
    g_r1 extsb
    g_r1 extsh
    g_r1 cntlzw
    g_rr slw
    g_rr srw
/*
 * sraw: rA = rS >> n (arithmetic), n = rB & 31 or, with rB bit 5, all of rS's
 * bits; CA = rS negative and a 1 shifted out. QEMU's helper writes CA32 the
 * same; srawi does not touch it.
 */
.gadget ppc_sraw
    rr
    mov w13, #31
    tst w11, #0x20
    and w12, w11, #31
    csel w12, w13, w12, ne      /* n */
    mov w14, #1
    lsl w14, w14, w12
    sub w14, w14, #1            /* the bits shifted out... */
    csinv w14, w14, wzr, eq     /* ...all of them with bit 5 */
    tst w10, w14
    asr w11, w10, w12
    cset w12, ne
    cmp w10, #0
    csel w12, w12, wzr, lt
    str w12, [_cpu, #AOK_PPC_ENV_CA]
    str w12, [_cpu, #AOK_PPC_ENV_CA32]
    mov w10, w11
    put
/* srawi: [rA][rS][sh] */
    g_ri srawi

/*
 * The rotates. [rA][rS][rotation | mask << 32] for rlwinm and rlwimi, the
 * rotation a right one (32 - SH, mod 32); [rA][rS][rB][mask] for rlwnm.
 */
    g_ri rlwinm
.gadget ppc_rlwimi
    ri
    ldr w13, [_cpu, x9]
    ror w10, w10, w11
    lsr x12, x11, #32
    and w10, w10, w12
    bic w13, w13, w12
    orr w10, w10, w13
    put
.gadget ppc_rlwnm
    rr
    ldr x12, [_ip, #24]
    neg w11, w11
    ror w10, w10, w11
    and w10, w10, w12
    str w10, [_cpu, x9]
    gret 4

/* ---- The condition register ------------------------------------------------
 *
 * A CR field is a word of its own (crf[]), LT GT EQ SO in its bits 3..0.
 */

/* CR0 from the signed value of \reg and XER[SO]: a record form's */
.macro cr0_of reg
    ldr w13, [_cpu, #AOK_PPC_ENV_SO]
    cmp \reg, #0
    mov w14, #AOK_PPC_CR_GT
    mov w15, #AOK_PPC_CR_LT
    csel w14, w15, w14, lt
    mov w15, #AOK_PPC_CR_EQ
    csel w14, w15, w14, eq
    orr w14, w14, w13
    str w14, [_cpu, #AOK_PPC_ENV_CRF]
.endm

/* [reg]: the record form's CR0, from the register the insn wrote */
.gadget ppc_cr0
    ldr x9, [_ip]
    ldr w10, [_cpu, x9]
    cr0_of w10
    gret 1

/*
 * compares: [crf offset][rA][rB] or [crf offset][rA][imm]. The field's value
 * stays in w12 for a branch fused after.
 */
.macro cmp_body kind, lt, gt
    \kind
    cmp w10, w11
    mov w12, #AOK_PPC_CR_EQ
    mov w13, #AOK_PPC_CR_GT
    csel w12, w13, w12, \gt
    mov w13, #AOK_PPC_CR_LT
    csel w12, w13, w12, \lt
    ldr w13, [_cpu, #AOK_PPC_ENV_SO]
    orr w12, w12, w13
    str w12, [_cpu, x9]
.endm
.macro g_cmp name, kind, lt, gt
.gadget ppc_\name
    cmp_body \kind, \lt, \gt
    gret 3
.endm
    g_cmp cmp, rr, lt, gt
    g_cmp cmpi, ri, lt, gt
    g_cmp cmpl, rr, lo, hi
    g_cmp cmpli, ri, lo, hi

/*
 * The CR logical ops: [crbD's field][crbA's field][crbB's field]
 * [sD | sA << 8 | sB << 16], each s the bit's position in its field
 * (3 for LT ... 0 for SO). A and B are read before D is written.
 */
.macro crop name
.gadget ppc_\name
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr w10, [_cpu, x10]
    ldr w11, [_cpu, x11]
    lsr w13, w12, #8
    lsr w10, w10, w13
    lsr w13, w12, #16
    lsr w11, w11, w13
.endm
.macro crput
    ldr w13, [_cpu, x9]
    and w12, w12, #0xff
    mov w14, #1
    lsl w14, w14, w12
    lsl w10, w10, w12
    and w10, w10, w14
    bic w13, w13, w14
    orr w13, w13, w10
    str w13, [_cpu, x9]
    gret 4
.endm
    crop crand
    and w10, w10, w11
    crput
    crop cror
    orr w10, w10, w11
    crput
    crop crxor
    eor w10, w10, w11
    crput
    crop crnand
    and w10, w10, w11
    mvn w10, w10
    crput
    crop crnor
    orr w10, w10, w11
    mvn w10, w10
    crput
    crop creqv
    eon w10, w10, w11
    crput
    crop crandc
    bic w10, w10, w11
    crput
    crop crorc
    orn w10, w10, w11
    crput

/* mfcr: [rD] -- the eight fields, CR0 in the top nibble */
.gadget ppc_mfcr
    ldr x9, [_ip]
    add x15, _cpu, #AOK_PPC_ENV_CRF
    ldp w10, w11, [x15]
    ldp w12, w13, [x15, #8]
    lsl w10, w10, #28
    orr w10, w10, w11, lsl #24
    orr w10, w10, w12, lsl #20
    orr w10, w10, w13, lsl #16
    ldp w12, w13, [x15, #16]
    orr w10, w10, w12, lsl #12
    orr w10, w10, w13, lsl #8
    ldp w12, w13, [x15, #24]
    orr w10, w10, w12, lsl #4
    orr w10, w10, w13
    str w10, [_cpu, x9]
    gret 1

/* mfocrf: [rD][crf offset][shift] -- the one field in its place, the rest of rD zero */
.gadget ppc_mfocrf
    ldp x9, x10, [_ip]
    ldr x11, [_ip, #16]
    ldr w10, [_cpu, x10]
    lsl w10, w10, w11
    str w10, [_cpu, x9]
    gret 3

/* mtcrf: [rS][CRM] -- field 7 - n from rS bits 4n+3..4n where CRM bit n is set */
.gadget ppc_mtcrf
    ldp x9, x11, [_ip]
    ldr w10, [_cpu, x9]
    add x15, _cpu, #AOK_PPC_ENV_CRF
    .irp n, 0, 1, 2, 3, 4, 5, 6, 7
    tbz w11, #\n, 1f
    ubfx w12, w10, #(4 * \n), #4
    str w12, [x15, #(4 * (7 - \n))]
1:
    .endr
    gret 2

/* ---- XER ------------------------------------------------------------------ */

/* mfxer: [rD] -- xer with SO, OV and CA put back at bits 31, 30 and 29 */
.gadget ppc_mfxer
    ldr x9, [_ip]
    ldr w10, [_cpu, #AOK_PPC_ENV_XER]
    ldr w11, [_cpu, #AOK_PPC_ENV_SO]
    ldr w12, [_cpu, #AOK_PPC_ENV_OV]
    ldr w13, [_cpu, #AOK_PPC_ENV_CA]
    orr w10, w10, w11, lsl #31
    orr w10, w10, w12, lsl #30
    orr w10, w10, w13, lsl #29
    str w10, [_cpu, x9]
    gret 1

/* mtxer: [rS] -- the split flags out of bits 31, 30, 29, 19 and 18 */
.gadget ppc_mtxer
    ldr x9, [_ip]
    ldr w10, [_cpu, x9]
    mov w11, #0x1ff3ffff
    and w11, w10, w11
    str w11, [_cpu, #AOK_PPC_ENV_XER]
    ubfx w11, w10, #31, #1
    str w11, [_cpu, #AOK_PPC_ENV_SO]
    ubfx w11, w10, #30, #1
    str w11, [_cpu, #AOK_PPC_ENV_OV]
    ubfx w11, w10, #29, #1
    str w11, [_cpu, #AOK_PPC_ENV_CA]
    ubfx w11, w10, #19, #1
    str w11, [_cpu, #AOK_PPC_ENV_OV32]
    ubfx w11, w10, #18, #1
    str w11, [_cpu, #AOK_PPC_ENV_CA32]
    gret 1

/* mcrxr: [crf offset] -- SO OV CA into the field's top three bits, then cleared */
.gadget ppc_mcrxr
    ldr x9, [_ip]
    ldr w10, [_cpu, #AOK_PPC_ENV_SO]
    ldr w11, [_cpu, #AOK_PPC_ENV_OV]
    ldr w12, [_cpu, #AOK_PPC_ENV_CA]
    lsl w10, w10, #3
    orr w10, w10, w11, lsl #2
    orr w10, w10, w12, lsl #1
    str w10, [_cpu, x9]
    str wzr, [_cpu, #AOK_PPC_ENV_SO]
    str wzr, [_cpu, #AOK_PPC_ENV_OV]
    str wzr, [_cpu, #AOK_PPC_ENV_CA]
    gret 1

/* sync (in user mode) and eieio: a full barrier, as TCG's TCG_MO_ALL | TCG_BAR_SC */
.gadget ppc_sync
    dmb ish
    gret

/* ---- Guest memory ----------------------------------------------------------
 *
 * Stream of a load or store: [gadget][rD/rS offset][rA offset][d][word] for
 * the D form, whose address is (rA|0) + d, and [gadget][rD/rS offset]
 * [rA offset][rB offset][word] for the X form, (rA|0) + rB. Where rA is 0
 * its offset is aok_zero's. The last word is the insn, and above it its
 * distance from the TB's first insn: what the slow path needs to name the
 * insn should it fault.
 *
 * The softmmu fast path, as TCG's own backends inline it: index this TB's
 * fast table by the page number (layout in aok-tlb.h), compare the
 * entry's tag with the address, and on a match the entry's addend turns the
 * guest address into a host one. The tag is compared with the address's page
 * AND its low alignment bits, so only an aligned access to a page with no
 * flags set hits; a misaligned one, MMIO, a watched or not-yet-dirty page
 * and a real miss all take the slow path, which is cputlb's.
 *
 * The guest is big-endian: a load reverses what it read, a store what it
 * writes. The slow path does the whole access in C, a big-endian one, and
 * may raise a guest exception and not return; when it does return, a load
 * rejoins the body with the value as the guest sees it, past the reversal.
 *
 * An update form (lwzu ...) writes the address to rA once the access is
 * done, so that a fault leaves rA as it was; the address waits in w8, which
 * the slow path keeps across its call to C.
 */
_addr   .req x7

/* _addr = (rA|0) + d, or (rA|0) + rB: 32 bits, wrapping */
.macro ea_d
    ldp x9, x10, [_ip, #8]
    ldr w9, [_cpu, x9]
    add w7, w9, w10
.endm
.macro ea_x
    ldp x9, x10, [_ip, #8]
    ldr w9, [_cpu, x9]
    ldr w10, [_cpu, x10]
    add w7, w9, w10
.endm

/*
 * _addr from the guest address to the host one, or to \miss. An access need
 * not be aligned (the slow paths' MemOps have no MO_ALIGN, as TCG's have
 * not), only inside its page: the page of its last byte is compared, as
 * TCG's backends do, and one that crosses into the next (or past 4 GB) does
 * not match the entry of its first. Mac OS 9 does many unaligned accesses (its
 * 68k emulator's code and data are at halfword addresses): with alignment
 * asked for, 5.1M a second went to C while it booted and 4.0M in a Finder copy
 * (QEMU_AOK_TLBPROF), and boot and copy were 6-10% slower.
 */
.macro tlb_probe size, tag, miss
    ldp x9, x10, [_tlb]         /* mask, table */
    and x9, x9, _addr, lsr #AOK_TLB_SHIFT
    add x10, x10, x9
    ldr x11, [x10, #\tag]
    ldr x10, [x10, #AOK_TLBE_ADDEND]
    .if \size == 8
    and x9, _addr, #0xfffffffffffff000
    .else
    add x9, _addr, #(\size / 8 - 1)
    and x9, x9, #0xfffffffffffff000
    .endif
    cmp x11, x9
    b.ne \miss
    add _addr, _addr, x10
.endm

/* x0 = env, x1 = the guest address, x(\pcreg) = the insn's pc, x(\pcreg+1) = the insn */
.macro slow_args pcreg, insnreg
    ldr x\pcreg, [_ip, #24]
    mov x0, _cpu
    mov x1, _addr
    and x\insnreg, x\pcreg, #0xffffffff
    lsr x\pcreg, x\pcreg, #32
    add w\pcreg, w19, w\pcreg
.endm

/*
 * A load: \ld reads \size bits, \swap puts them in the guest's order, \ext
 * extends the value (to the register's 32 bits).
 */
.macro load name, size, ld, swap, ext, form, upd=0, le=
.gadget ppc_\name
    load_body \size, \ld, \swap, \ext, \form, \upd, \le
.endm
/* (\fused: the first of a fused pair, which goes on to the second's operands at 7f) */
.macro load_body size, ld, swap, ext, form, upd=0, le=, fused=0
    ea_\form
    .if \upd
    mov w8, w7
    .endif
    tlb_probe \size, AOK_TLBE_READ, 8f
    \ld w10, [_addr]
    .ifnb \swap
    \swap w10, w10
    .endif
1:
    .ifnb \ext
    \ext w10, w10
    .endif
    ldr x9, [_ip]
    .if \upd
    ldr x11, [_ip, #8]
    str w10, [_cpu, x9]
    str w8, [_cpu, x11]
    .else
    str w10, [_cpu, x9]
    .endif
    .if \fused
    add _ip, _ip, #32
    b 7f
    .else
    gret 4
    .endif
8:  aok_fp_end
    slow_args 2, 3
    str x8, [sp, #-16]!
    bl SYM(aok_ppc_helper_load\size\le)
    ldr x8, [sp], #16
    mov w10, w0
    b 1b
.endm

/* A store: \st writes \size bits of what \swap has put in memory's order. */
.macro store name, size, st, swap, form, upd=0, le=
.gadget ppc_\name
    store_body \size, \st, \swap, \form, \upd, \le
.endm
.macro store_body size, st, swap, form, upd=0, le=, fused=0
    ea_\form
    ldr x9, [_ip]
    ldr w6, [_cpu, x9]
    .if \upd
    mov w8, w7
    .endif
    tlb_probe \size, AOK_TLBE_WRITE, 8f
    .ifnb \swap
    \swap w10, w6
    \st w10, [_addr]
    .else
    \st w6, [_addr]
    .endif
1:
    .if \upd
    ldr x9, [_ip, #8]
    str w8, [_cpu, x9]
    .endif
    .if \fused
    add _ip, _ip, #32
    b 7f
    .else
    gret 4
    .endif
8:  aok_fp_end
    slow_args 3, 4
    mov w2, w6
    str x8, [sp, #-16]!
    bl SYM(aok_ppc_helper_store\size\le)
    ldr x8, [sp], #16
    b 1b
.endm

/* (sxth/sxtb take x and w registers alike; an empty \ext is none) */
.irp form, d, x
    load lbz_\form, 8, ldrb, , , \form
    load lhz_\form, 16, ldrh, rev16, , \form
    load lha_\form, 16, ldrh, rev16, sxth, \form
    load lwz_\form, 32, ldr, rev, , \form
    load lbzu_\form, 8, ldrb, , , \form, 1
    load lhzu_\form, 16, ldrh, rev16, , \form, 1
    load lhau_\form, 16, ldrh, rev16, sxth, \form, 1
    load lwzu_\form, 32, ldr, rev, , \form, 1
    store stb_\form, 8, strb, , \form
    store sth_\form, 16, strh, rev16, \form
    store stw_\form, 32, str, rev, \form
    store stbu_\form, 8, strb, , \form, 1
    store sthu_\form, 16, strh, rev16, \form, 1
    store stwu_\form, 32, str, rev, \form, 1
.endr
/*
 * The byte-reversed ones, X form only: memory's order is the host's, and
 * their slow paths make little-endian accesses (the _le helpers).
 */
    load lhbrx, 16, ldrh, , , x, 0, _le
    load lwbrx, 32, ldr, , , x, 0, _le
    store sthbrx, 16, strh, , x, 0, _le
    store stwbrx, 32, str, , x, 0, _le

/*
 * lvx, lvxl, stvx, stvxl: [vD/vS offset][rA offset][rB offset][word] --
 * sixteen bytes at the address less its low four bits, so within a page. A
 * vector register is one 128-bit number of the host's (QEMU's ppc_avr_t): the
 * guest's sixteen bytes in the opposite order.
 */
.gadget ppc_lvx
    ea_x
    and w7, w7, #0xfffffff0
    tlb_probe 8, AOK_TLBE_READ, 8f
    ldr q0, [_addr]
    ldr x9, [_ip]
    rev64 v0.16b, v0.16b
    ext v0.16b, v0.16b, v0.16b, #8
    add x9, _cpu, x9
    str q0, [x9]
    gret 4
8:  aok_fp_end
    slow_args 2, 3
    bl SYM(aok_ppc_helper_lvx)
    gret 4

.gadget ppc_stvx
    ea_x
    ldr x6, [_ip]
    and w7, w7, #0xfffffff0
    add x6, _cpu, x6
    tlb_probe 8, AOK_TLBE_WRITE, 8f
    ldr q0, [x6]
    rev64 v0.16b, v0.16b
    ext v0.16b, v0.16b, v0.16b, #8
    str q0, [_addr]
    gret 4
8:  aok_fp_end
    slow_args 2, 3
    bl SYM(aok_ppc_helper_stvx)
    gret 4

/*
 * dcbz on a 32-byte line: [unused][rA offset][rB offset][word]. The line is
 * within a page; a reservation (lwarx) on it is given up, as helper_dcbz
 * does, by that helper: a line with one takes the slow path.
 */
.gadget ppc_dcbz
    ea_x
    and w7, w7, #0xffffffe0
    ldr w9, [_cpu, #AOK_PPC_ENV_RESERVE]
    and w9, w9, #0xffffffe0
    cmp w9, w7
    b.eq 8f
    tlb_probe 8, AOK_TLBE_WRITE, 8f
    stp xzr, xzr, [_addr]
    stp xzr, xzr, [_addr, #16]
    gret 4
8:  aok_fp_end
    slow_args 2, 3
    bl SYM(aok_ppc_helper_dcbz)
    gret 4

/* ---- Floating point --------------------------------------------------------
 *
 * The FPRs are doublewords of vsr[] (fpr_offset()); an operand is the
 * offset of one. FPSCR is at AOK_PPC_ENV_FPSCR.
 */
#define FPSCR_HI (AOK_PPC_ENV_FPSCR & ~0xfff)
#define FPSCR_LO (AOK_PPC_ENV_FPSCR & 0xfff)
.macro fpscr_at reg
    add \reg, _cpu, #(FPSCR_HI >> 12), lsl #12
.endm

/* w10, a single's bits, to x10, the double's: DOUBLE(), helper_todouble */
.macro todouble
    ubfx w12, w10, #23, #8
    and w13, w10, #0x7fffff
    lsr w11, w10, #31
    lsl x11, x11, #63
    cbz w12, 2f
    cmp w12, #0xff
    mov w14, #0x7ff
    add w15, w12, #896
    csel w12, w14, w15, eq
    orr x10, x11, x12, lsl #52
    orr x10, x10, x13, lsl #29
    b 3f
2:  mov x10, x11                /* zero, or a denormal to normalize */
    cbz w13, 3f
    clz w14, w13
    sub w14, w14, #8            /* shift */
    mov w15, #896
    sub w15, w15, w14
    orr x10, x10, x15, lsl #52
    add w14, w14, #29
    lsl x13, x13, x14
    add x10, x10, x13
3:
.endm

/* x10, a double's bits, to w10, the single's: SINGLE(), helper_tosingle */
.macro tosingle
    ubfx x12, x10, #52, #11
    cmp x12, #896
    b.ls 2f
    lsr x13, x10, #62
    ubfx x14, x10, #29, #30
    orr w10, w14, w13, lsl #30
    b 3f
2:  lsr x13, x10, #63
    lsl w13, w13, #31
    cmp x12, #874
    b.lo 4f
    ubfx x14, x10, #0, #52
    orr x14, x14, #(1 << 52)
    mov x15, #926
    sub x15, x15, x12
    lsr x14, x14, x15
    orr w13, w13, w14
4:  mov w10, w13
3:
.endm

/*
 * The FP loads and stores: the integer ones' streams, on an FPR. lfs reads a
 * single and makes it a double, stfs the reverse, both without rounding;
 * stfiwx stores the FPR's low word. Their slow paths are the fload/fstore
 * helpers, which store access_type as FP accesses do.
 */
.macro fload name, size, form, upd=0
.gadget ppc_\name
    ea_\form
    .if \upd
    mov w8, w7
    .endif
    tlb_probe \size, AOK_TLBE_READ, 8f
    .if \size == 64
    ldr x10, [_addr]
    rev x10, x10
    .else
    ldr w10, [_addr]
    rev w10, w10
    .endif
1:
    .if \size == 32
    todouble
    .endif
    ldr x9, [_ip]
    str x10, [_cpu, x9]
    .if \upd
    ldr x11, [_ip, #8]
    str w8, [_cpu, x11]
    .endif
    gret 4
8:  aok_fp_end
    slow_args 2, 3
    str x8, [sp, #-16]!
    bl SYM(aok_ppc_helper_fload\size)
    ldr x8, [sp], #16
    mov x10, x0
    b 1b
.endm

.macro fstore name, size, form, upd=0, iw=0
.gadget ppc_\name
    ldr x9, [_ip]
    ldr x6, [_cpu, x9]
    .if \size == 32 && \iw == 0
    mov x10, x6
    tosingle
    mov w6, w10
    .endif
    ea_\form
    .if \upd
    mov w8, w7
    .endif
    tlb_probe \size, AOK_TLBE_WRITE, 8f
    .if \size == 64
    rev x10, x6
    str x10, [_addr]
    .else
    rev w10, w6
    str w10, [_addr]
    .endif
1:
    .if \upd
    ldr x9, [_ip, #8]
    str w8, [_cpu, x9]
    .endif
    gret 4
8:  aok_fp_end
    slow_args 3, 4
    mov x2, x6
    str x8, [sp, #-16]!
    bl SYM(aok_ppc_helper_fstore\size)
    ldr x8, [sp], #16
    b 1b
.endm

.irp form, d, x
    fload lfs_\form, 32, \form
    fload lfsu_\form, 32, \form, 1
    fload lfd_\form, 64, \form
    fload lfdu_\form, 64, \form, 1
    fstore stfs_\form, 32, \form
    fstore stfsu_\form, 32, \form, 1
    fstore stfd_\form, 64, \form
    fstore stfdu_\form, 64, \form, 1
.endr
    fstore stfiwx, 32, x, 0, 1

/* fmr, fneg, fabs, fnabs: [frD][frB], FPSCR untouched */
.macro fmove name, op
.gadget ppc_\name
    ldp x9, x10, [_ip]
    ldr x10, [_cpu, x10]
    .ifnb \op
    \op x10, x10, #0x8000000000000000
    .endif
    str x10, [_cpu, x9]
    gret 2
.endm
    fmove fmr
    fmove fneg, eor
    fmove fnabs, orr
.gadget ppc_fabs
    ldp x9, x10, [_ip]
    ldr x10, [_cpu, x10]
    and x10, x10, #0x7fffffffffffffff
    str x10, [_cpu, x9]
    gret 2

/* A record form's CR1: FPSCR's top four bits (FX FEX VX OX) */
.gadget ppc_cr1
    fpscr_at x15
    ldr w10, [x15, #FPSCR_LO]
    lsr w10, w10, #28
    str w10, [_cpu, #(AOK_PPC_ENV_CRF + 4)]
    gret

/* mffs: [frD] -- FPSCR, zero-extended (QEMU's resets softfloat's flags too: see fp_check) */
.gadget ppc_mffs
    ldr x9, [_ip]
    fpscr_at x15
    ldr w10, [x15, #FPSCR_LO]
    str x10, [_cpu, x9]
    gret 1

/* fsel: [frD][frA][frC][frB] -- frC if frA >= 0 (-0 too) and not a NaN, else frB */
.gadget ppc_fsel
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr d0, [_cpu, x10]
    fcmp d0, #0.0
    csel x13, x11, x12, ge
    ldr x13, [_cpu, x13]
    str x13, [_cpu, x9]
    gret 4

/*
 * Arithmetic on the host's FP unit, where it gives what QEMU's helpers do.
 *
 * TCG's code for an FP op resets softfloat's flags, calls the op's helper,
 * writes the FPR, sets FPRF from the result and checks the flags
 * (do_float_check_status): an invalid op, a zero divide, an overflow or an
 * underflow sets bits of FPSCR and may trap; an inexact result sets XX and
 * FX, and FI is set to whether it was. A clean result does no more than
 * that, and with RN to nearest, NI off and the XE, UE and OE enables clear it
 * cannot trap.
 *
 * The host's FPSR could say which results are clean, but writing it stalls
 * the FP unit (some ten times an fmadd on an M5) and reading it waits for it.
 * So the gadgets do without: each finds whether its result was exact by an
 * error-free transformation (TwoSum for an add, an FMA for the error of a
 * product, the remainder of a quotient or a square root, and for the fused
 * ops the exact product against the exact difference of the result and the
 * addend, each a pair of doubles), in the exponent range where that is
 * exact; and the rest is in the values: a NaN (invalid, or one propagated,
 * which PowerPC does its own way), an infinity (an overflow or a zero
 * divide), a zero that was inexact or a result so small that tininess
 * before rounding (QEMU's for PowerPC) and after it (the host's) could
 * disagree, or operands outside that range, and the insn is done again in C
 * by QEMU's helpers in TCG's order (aok_ppc_helper_fp). FPCR stays what
 * QEMU's own code runs under (zero: RN, no flush to zero, no default NaN).
 * d8-d15 are the C caller's and are not touched.
 */
.macro fp_check slow
    fpscr_at x15
    ldr w12, [x15, #FPSCR_LO]
    mov w13, #AOK_PPC_FPSCR_SLOW
    tst w12, w13
    b.ne \slow
.endm

/* to \slow unless \reg's exponent field is in [\lo, \hi] (so: finite, and not tiny) */
.macro exp_in reg, lo, hi, slow
    fmov x13, \reg
    ubfx x13, x13, #52, #11
    sub x13, x13, #\lo
    cmp x13, #(\hi - \lo)
    b.hi \slow
.endm

/*
 * x10 = d0's bits and w16 its class for FPRF, or \slow: an infinity, a NaN,
 * a denormal, or an inexact zero (an underflow). w11 is whether it is inexact.
 */
.macro fp_class slow
    fmov x10, d0
    ubfx x14, x10, #52, #11
    mov w16, #0x04              /* + normal */
    cbz x14, 3f
    cmp x14, #0x7ff
    b.eq \slow
    b 4f
3:  lsl x17, x10, #1
    cbnz x17, \slow
    cbnz w11, \slow
    mov w16, #0x02              /* + zero */
4:  tbz x10, #63, 5f
    add w17, w16, #4            /* - normal 8 ... */
    cmp w16, #0x02
    mov w16, #0x12              /* ... - zero 0x12 */
    csel w16, w16, w17, eq
5:
.endm

/* The FPR at the first operand, FPRF from w16, FI and (if inexact) XX and FX from w11 */
.macro fp_store
    ldr x9, [_ip]
    str x10, [_cpu, x9]
    bic w12, w12, #(AOK_PPC_FPSCR_FPRF | AOK_PPC_FPSCR_FI)
    orr w12, w12, w16, lsl #12
    cbz w11, 6f
    movz w17, #((AOK_PPC_FPSCR_FX | AOK_PPC_FPSCR_XX | AOK_PPC_FPSCR_FI) >> 16), lsl #16
    orr w12, w12, w17
6:  str w12, [x15, #FPSCR_LO]
.endm

/* The slow path: [... word] at \off, the insn and its distance from the TB's first */
.macro fp_slow off
    ldr x9, [_ip, #\off]
    mov x0, _cpu
    lsr x1, x9, #32
    add w1, w19, w1
    and x2, x9, #0xffffffff
    bl SYM(aok_ppc_helper_fp)
.endm

/*
 * What the arithmetic below leaves to this: a result QEMU gives with no flag
 * raised that the host's own arithmetic does not settle. x1, x2 and x3 are
 * the operands' bits in the order PowerPC takes a NaN from (frA, frB, frC; an
 * op of two gives its second twice), frA and frC being what a fused op
 * multiplies; d0 is the host's result, negated if the op negates; w7 is
 * whether the op is a single one.
 *
 * A quiet NaN operand is passed on, the first in that order (a single op
 * drops the 29 bits a single has no room for, as QEMU's float64r32 does),
 * unless another is signalling or the product is infinity times zero: those
 * are invalid. With no NaN operand, an infinite result of an infinite operand
 * is exact; any other is an overflow or a zero divide.
 *
 * Out: eq, and x10, w16 and w11 as fp_class leaves them; or ne, for the slow
 * path. x12 and x15 (fp_check's) are kept.
 */
    .balign 16
ppc_fp_special:
    lsl x4, x1, #1
    lsl x5, x2, #1
    lsl x6, x3, #1
    mov x13, #0xffe0000000000000        /* an infinity, so shifted */
    cmp x4, x13
    ccmp x5, x13, #2, ls
    ccmp x6, x13, #2, ls
    b.ls 5f                             /* no NaN */
    cmp x4, x13
    b.ls 1f
    tbz x4, #52, 9f                     /* signalling */
1:  cmp x5, x13
    b.ls 2f
    tbz x5, #52, 9f
2:  cmp x6, x13
    b.ls 3f
    tbz x6, #52, 9f
3:  cmp x4, x13                         /* infinity * 0 */
    ccmp x6, #0, #0, eq
    b.eq 9f
    cmp x6, x13
    ccmp x4, #0, #0, eq
    b.eq 9f
    mov x10, x1
    cmp x4, x13
    b.hi 4f
    mov x10, x2
    cmp x5, x13
    b.hi 4f
    mov x10, x3
4:  cbz w7, 7f
    and x10, x10, #0xffffffffe0000000
7:  mov w16, #0x11                      /* a quiet NaN */
    b 8f
5:  fmov x10, d0
    lsl x14, x10, #1
    cmp x14, x13
    b.ne 9f
    cmp x4, x13
    ccmp x5, x13, #4, ne
    ccmp x6, x13, #4, ne
    b.ne 9f
    mov w16, #0x05                      /* + infinity, - infinity */
    mov w17, #0x09
    cmp x10, #0
    csel w16, w17, w16, lt
8:  mov w11, #0
    cmp w11, #0
    ret
9:  cmp x13, #0
    ret

/* ppc_fp_special for an op of two operands at [1] and [2], or of three: [frA][frC][frB] */
.macro fp_special2 single, done
    ldp x9, x10, [_ip, #8]
    ldr x1, [_cpu, x9]
    ldr x2, [_cpu, x10]
    mov x3, x2
    mov w7, #\single
    bl ppc_fp_special
    b.eq \done
.endm
.macro fp_special3 single, done
    ldp x9, x10, [_ip, #8]
    ldr x11, [_ip, #24]
    ldr x1, [_cpu, x9]
    ldr x3, [_cpu, x10]
    ldr x2, [_cpu, x11]
    mov w7, #\single
    bl ppc_fp_special
    b.eq \done
.endm

/*
 * To \slow unless \r is a zero that \a or \c being one makes: that zero is
 * exact, as a product's underflow to one is not. w11 = 0.
 */
.macro fp_zero_of r, a, c, slow
    fcmp \r, #0.0
    b.ne \slow
    fcmp \a, #0.0
    b.eq 0f
    fcmp \c, #0.0
    b.ne \slow
0:  mov w11, #0
.endm

/*
 * A quotient that is a zero: exact if the dividend is one, or the divisor
 * (d2) an infinity; else an underflow. To \done with w11 = 0, or \slow.
 */
.macro fp_zero_quotient a, done, special, slow
    fcmp d0, #0.0
    b.ne \special
    mov w11, #0
    fcmp \a, #0.0
    b.eq \done
    fmov x13, d2
    lsl x13, x13, #1
    mov x14, #0xffe0000000000000
    cmp x13, x14
    b.eq \done
    b \slow
.endm

/*
 * fadd, fsub: [frD][frA][frB][word]. A sum is exact when it is tiny, so only
 * a denormal one is the slow path's; TwoSum is exact wherever the sum is
 * finite.
 */
.macro fp_addsub name, sub
.gadget ppc_\name
    fp_check 9f
    ldp x9, x10, [_ip, #8]
    ldr d1, [_cpu, x9]
    ldr d2, [_cpu, x10]
    .if \sub
    fneg d2, d2
    .endif
    fadd d0, d1, d2
    fsub d4, d0, d1             /* TwoSum's error */
    fsub d5, d0, d4
    fsub d6, d1, d5
    fsub d7, d2, d4
    fadd d6, d6, d7
    fcmp d6, #0.0
    cset w11, ne
    fp_class 8f
1:  fp_store
    gret 4
8:  fp_special2 0, 1b
9:  fp_slow 24
    gret 4
.endm
    fp_addsub fadd, 0
    fp_addsub fsub, 1

/* fmul: [frD][frA][frC][word]; the error of a product is a*c - r, exact for r >= 2^-969 */
.gadget ppc_fmul
    fp_check 9f
    ldp x9, x10, [_ip, #8]
    ldr d1, [_cpu, x9]
    ldr d2, [_cpu, x10]
    fmul d0, d1, d2
    exp_in d0, 54, 2046, 7f
    fnmsub d4, d1, d2, d0
    fcmp d4, #0.0
    cset w11, ne
2:  fp_class 8f
1:  fp_store
    gret 4
7:  fp_zero_of d0, d1, d2, 8f
    b 2b
8:  fp_special2 0, 1b
9:  fp_slow 24
    gret 4

/* fdiv: [frD][frA][frB][word]; a quotient is exact if its remainder a - q*b is 0 */
.gadget ppc_fdiv
    fp_check 9f
    ldp x9, x10, [_ip, #8]
    ldr d1, [_cpu, x9]
    ldr d2, [_cpu, x10]
    fdiv d0, d1, d2
    exp_in d0, 54, 2046, 7f
    exp_in d1, 110, 2046, 9f
    exp_in d2, 54, 2046, 9f
    fmsub d4, d0, d2, d1
    fcmp d4, #0.0
    cset w11, ne
2:  fp_class 8f
1:  fp_store
    gret 4
7:  fp_zero_quotient d1, 2b, 8f, 9f
8:  fp_special2 0, 1b
9:  fp_slow 24
    gret 4

/* fsqrt: [frD][frB][word]; a square root is exact if x - s*s is 0 */
.gadget ppc_fsqrt
    fp_check 8f
    ldr x9, [_ip, #8]
    ldr d1, [_cpu, x9]
    fsqrt d0, d1
    exp_in d1, 110, 2046, 8f
    exp_in d0, 54, 2046, 8f
    fmsub d4, d0, d0, d1
    fcmp d4, #0.0
    cset w11, ne
    fp_class 8f
    fp_store
    gret 3
8:  fp_slow 16
    gret 3

/*
 * [frD][frA][frC][frB][word]: A*C + B, and the rest, fused as PowerPC's are:
 * r = fma(A, C, B'), B' being B or -B. It is exact if A*C = r - B' exactly,
 * and both are pairs of doubles normalized the same way (rounding to nearest
 * is a function of the exact value): A*C = ph + pl (ph = A*C rounded,
 * pl = fma(A, C, -ph)), r - B' = d + ed (TwoSum). fnmadd and fnmsub negate
 * the rounded result, as QEMU's float_muladd_negate_result does: so the sign
 * of a zero is theirs.
 *
 * Outside the range where that holds three results are still known. Where A
 * or C is a zero the product is one, and r is B' or a zero, exactly. Where
 * the product is not zero but under 2^-969, and B' is 2^-913 or more, it is
 * less than half the distance from B' to a neighbour: r is B', and inexact.
 * And where r is a zero and the product is in range, the two cancelled: the
 * product is then a multiple of the smallest denormal, as B' is, so their
 * sum is, and a sum that small is a double.
 */
.macro fp_fma name, sub, neg
.gadget ppc_\name
    fp_check 9f
    ldp x9, x10, [_ip, #8]
    ldr x11, [_ip, #24]
    ldr d1, [_cpu, x9]
    ldr d2, [_cpu, x10]
    ldr d3, [_cpu, x11]
    .if \sub
    fneg d3, d3
    .endif
    fmadd d0, d1, d2, d3
    fmul d4, d1, d2             /* ph */
    exp_in d0, 54, 2046, 7f
    exp_in d4, 54, 2045, 7f
    fnmsub d5, d1, d2, d4       /* pl */
    fsub d6, d0, d3             /* d = r - B' */
    fsub d7, d6, d0
    fsub d16, d6, d7
    fsub d17, d0, d16
    fadd d18, d3, d7
    fsub d17, d17, d18          /* ed */
    fcmp d4, d6
    fccmp d5, d17, #0, eq
    cset w11, ne
2:
    .if \neg
    fneg d0, d0
    .endif
    fp_class 8f
1:  fp_store
    gret 5
7:  fmov x13, d4
    ubfx x13, x13, #52, #11
    cmp x13, #54
    b.hs 0f
    mov w11, #0                 /* a zero of a zero operand */
    fcmp d1, #0.0
    b.eq 2b
    fcmp d2, #0.0
    b.eq 2b
    exp_in d3, 110, 2046, 7f    /* tiny, under a B' it cannot move */
    mov w11, #1
    b 2b
0:  fcmp d0, #0.0               /* cancelled */
    b.ne 7f
    cmp x13, #2045
    b.hi 9f
    mov w11, #0
    b 2b
7:
    .if \neg
    fneg d0, d0
    .endif
8:  fp_special3 0, 1b
9:  fp_slow 32
    gret 5
.endm
    fp_fma fmadd, 0, 0
    fp_fma fmsub, 1, 0
    fp_fma fnmadd, 0, 1
    fp_fma fnmsub, 1, 1

/*
 * The single-precision ops (fadds and the rest). QEMU's float64r32 helpers
 * round the exact result once, to a single. Where the operands are singles
 * (as doubles: a round trip through a single gives each back, which a NaN
 * fails as well) the host's single arithmetic does the same, and the
 * error-free transformations above hold in it as they do in double, in the
 * same ranges scaled to a single's 24 bits. The result goes back to a
 * double, which is exact, and FPRF is that double's class, as QEMU's is. A
 * bound below is a double's biased exponent: a single's and 896, so 921 is a
 * single's 25, 948 its 52, and 1150 its largest, 254. The single result is
 * kept in s20: d0, where the macros want the double, is s0's register. d0 is
 * a zero until there is a result, for ppc_fp_special not to take an infinity
 * some other insn left there.
 */
.macro fp_single dreg, sreg, slow
    fcvt \sreg, \dreg
    fcvt d24, \sreg
    fcmp d24, \dreg
    b.ne \slow
.endm

/* fadds, fsubs: [frD][frA][frB][word] */
.macro fp_addsub_s name, sub
.gadget ppc_\name
    fp_check 9f
    ldp x9, x10, [_ip, #8]
    ldr d1, [_cpu, x9]
    ldr d2, [_cpu, x10]
    movi d0, #0
    fp_single d1, s21, 8f
    fp_single d2, s22, 8f
    .if \sub
    fneg s22, s22
    .endif
    fadd s20, s21, s22
    fsub s4, s20, s21           /* TwoSum's error */
    fsub s5, s20, s4
    fsub s6, s21, s5
    fsub s7, s22, s4
    fadd s6, s6, s7
    fcmp s6, #0.0
    cset w11, ne
    fcvt d0, s20
    fp_class 8f
1:  fp_store
    gret 4
8:  fp_special2 1, 1b
9:  fp_slow 24
    gret 4
.endm
    fp_addsub_s fadds, 0
    fp_addsub_s fsubs, 1

/* fmuls: [frD][frA][frC][word] */
.gadget ppc_fmuls
    fp_check 9f
    ldp x9, x10, [_ip, #8]
    ldr d1, [_cpu, x9]
    ldr d2, [_cpu, x10]
    movi d0, #0
    fp_single d1, s21, 8f
    fp_single d2, s22, 8f
    fmul s20, s21, s22
    fcvt d0, s20
    exp_in d0, 921, 1150, 7f
    fnmsub s4, s21, s22, s20
    fcmp s4, #0.0
    cset w11, ne
2:  fp_class 8f
1:  fp_store
    gret 4
7:  fp_zero_of d0, d1, d2, 8f
    b 2b
8:  fp_special2 1, 1b
9:  fp_slow 24
    gret 4

/* fdivs: [frD][frA][frB][word] */
.gadget ppc_fdivs
    fp_check 9f
    ldp x9, x10, [_ip, #8]
    ldr d1, [_cpu, x9]
    ldr d2, [_cpu, x10]
    movi d0, #0
    fp_single d1, s21, 8f
    fp_single d2, s22, 8f
    fdiv s20, s21, s22
    fcvt d0, s20
    exp_in d0, 921, 1150, 7f
    exp_in d1, 948, 1150, 9f
    exp_in d2, 921, 1150, 9f
    fmsub s4, s20, s22, s21
    fcmp s4, #0.0
    cset w11, ne
2:  fp_class 8f
1:  fp_store
    gret 4
7:  fp_zero_quotient d1, 2b, 8f, 9f
8:  fp_special2 1, 1b
9:  fp_slow 24
    gret 4

/* fmadds and the rest: [frD][frA][frC][frB][word], as fp_fma */
.macro fp_fma_s name, sub, neg
.gadget ppc_\name
    fp_check 9f
    ldp x9, x10, [_ip, #8]
    ldr x11, [_ip, #24]
    ldr d1, [_cpu, x9]
    ldr d2, [_cpu, x10]
    ldr d3, [_cpu, x11]
    movi d0, #0
    fp_single d1, s21, 8f
    fp_single d2, s22, 8f
    fp_single d3, s23, 8f
    .if \sub
    fneg s23, s23
    .endif
    fmadd s20, s21, s22, s23
    fmul s4, s21, s22           /* ph */
    fcvt d0, s20
    fcvt d25, s4
    exp_in d0, 921, 1150, 7f
    exp_in d25, 921, 1149, 7f
    fnmsub s5, s21, s22, s4     /* pl */
    fsub s6, s20, s23           /* d = r - B' */
    fsub s7, s6, s20
    fsub s16, s6, s7
    fsub s17, s20, s16
    fadd s18, s23, s7
    fsub s17, s17, s18          /* ed */
    fcmp s4, s6
    fccmp s5, s17, #0, eq
    cset w11, ne
2:
    .if \neg
    fneg d0, d0
    .endif
    fp_class 8f
1:  fp_store
    gret 5
7:  fmov x13, d25
    ubfx x13, x13, #52, #11
    cmp x13, #921
    b.hs 0f
    mov w11, #0
    fcmp d1, #0.0
    b.eq 2b
    fcmp d2, #0.0
    b.eq 2b
    exp_in d3, 948, 1150, 7f
    mov w11, #1
    b 2b
0:  fcmp d0, #0.0
    b.ne 7f
    cmp x13, #1149
    b.hi 9f
    mov w11, #0
    b 2b
7:
    .if \neg
    fneg d0, d0
    .endif
8:  fp_special3 1, 1b
9:  fp_slow 32
    gret 5
.endm
    fp_fma_s fmadds, 0, 0
    fp_fma_s fmsubs, 1, 0
    fp_fma_s fnmadds, 0, 1
    fp_fma_s fnmsubs, 1, 1

/*
 * frsp: [frD][frB][word] -- to a single and back, which is exact; inexact if
 * that is not the operand. A single result in the denormal range, or an
 * inexact zero, is the slow path's.
 */
.gadget ppc_frsp
    fp_check 8f
    ldr x9, [_ip, #8]
    ldr d1, [_cpu, x9]
    fcmp d1, d1
    b.vs 8f
    fcvt s0, d1
    fmov w11, s0
    and w11, w11, #0x7fffffff
    sub w11, w11, #1
    mov w16, #0x00ffffff
    cmp w11, w16
    b.lo 8f
    fcvt d0, s0
    fcmp d0, d1
    cset w11, ne
    fp_class 8f
    fp_store
    gret 3
8:  fp_slow 16
    gret 3

/*
 * fctiw, fctiwz: [frD][frB][word] -- to a word, which QEMU's helper returns
 * sign-extended to the FPR's 64 bits; inexact if the word converted back is
 * not the operand. FPRF is not touched. A NaN, and a result at either end of
 * the range (where the host saturates what PowerPC calls invalid), are the
 * slow path's.
 */
.macro fcti name, op
.gadget ppc_\name
    fp_check 8f
    ldr x9, [_ip, #8]
    ldr d1, [_cpu, x9]
    fcmp d1, d1
    b.vs 8f
    \op w10, d1
    mov w13, #0x7fffffff
    cmp w10, w13
    b.eq 8f
    mov w13, #0x80000000
    cmp w10, w13
    b.eq 8f
    scvtf d4, w10
    fcmp d4, d1
    cset w11, ne
    sxtw x10, w10
    ldr x9, [_ip]
    str x10, [_cpu, x9]
    bic w12, w12, #AOK_PPC_FPSCR_FI
    cbz w11, 6f
    movz w17, #((AOK_PPC_FPSCR_FX | AOK_PPC_FPSCR_XX | AOK_PPC_FPSCR_FI) >> 16), lsl #16
    orr w12, w12, w17
6:  str w12, [x15, #FPSCR_LO]
    gret 3
8:  fp_slow 16
    gret 3
.endm
    fcti fctiw, fcvtns
    fcti fctiwz, fcvtzs

/*
 * fcmpu, fcmpo: [crf offset][frA][frB][word]. Two numbers compare as QEMU's
 * helpers have it: the CR field and FPSCR's FPCC get LT, GT or EQ, and FI is
 * cleared (no flag is raised). A NaN is the slow path's: unordered, VXSNAN
 * and VXVC.
 */
.gadget ppc_fcmp
    ldp x9, x10, [_ip]
    ldr x11, [_ip, #16]
    ldr d0, [_cpu, x10]
    ldr d1, [_cpu, x11]
    fcmp d0, d1
    b.vs 8f
    mov w12, #2
    mov w13, #4
    csel w12, w13, w12, gt
    mov w13, #8
    csel w12, w13, w12, mi
    str w12, [_cpu, x9]
    fpscr_at x15
    ldr w13, [x15, #FPSCR_LO]
    bic w13, w13, #AOK_PPC_FPSCR_FPCC
    bic w13, w13, #AOK_PPC_FPSCR_FI
    orr w13, w13, w12, lsl #12
    str w13, [x15, #FPSCR_LO]
    gret 4
8:  fp_slow 24
    gret 4

/* ---- Leaving a TB ----------------------------------------------------------
 *
 * A way out is aok_gadget_goto32's two operands, [pc delta][slot], and a
 * guest code address in the stream is its distance from the TB's entry pc.
 * Each way out is its own copy of aok_goto32_tail rather than a jump to it,
 * so that each ends in an indirect branch of its own, which the host's
 * predictor can learn apart from the rest.
 */
#define WAY_WORDS 2
.macro leave off
    ldp x9, x10, [_ip, #\off]
    ldr w11, [_exitreq]
    add w19, w19, w9
    ldr _ip, [x10]
    str w19, [_pcp]
    tbnz w11, #31, 7f
    gret AOK_ENTER_WORDS
7:  b SYM(aok_exit_requested)
.endm

/* b: [delta][slot] */
.gadget ppc_b
    leave 0

/* bl: [link delta][delta][slot] -- LR = the next insn's address */
.gadget ppc_bl
    ldr x9, [_ip]
    add w9, w19, w9
    str w9, [_cpu, #AOK_PPC_ENV_LR]
    leave 8

/*
 * The link of a conditional branch with LK (bcl), which a CPU writes whether
 * the branch is taken or not: [link delta], before the branch's own gadget.
 */
.gadget ppc_set_lr
    ldr x9, [_ip]
    add w9, w19, w9
    str w9, [_cpu, #AOK_PPC_ENV_LR]
    gret 1

/*
 * bc on a CR bit: [crf offset][bit][taken way][fall-through way], the bit
 * set (bc_t) or clear (bc_f). (A way is WAY_WORDS words.)
 */
.gadget ppc_bc_t
    ldp x9, x10, [_ip]
    ldr w9, [_cpu, x9]
    tst w9, w10
    b.eq 1f
    leave 16
1:  leave 32

.gadget ppc_bc_f
    ldp x9, x10, [_ip]
    ldr w9, [_cpu, x9]
    tst w9, w10
    b.ne 1f
    leave 16
1:  leave 32

/* bdnz, bdz: [taken way][fall-through way]; CTR is decremented first */
.gadget ppc_bdnz
    ldr w9, [_cpu, #AOK_PPC_ENV_CTR]
    sub w9, w9, #1
    str w9, [_cpu, #AOK_PPC_ENV_CTR]
    cbz w9, 1f
    leave 0
1:  leave 16

.gadget ppc_bdz
    ldr w9, [_cpu, #AOK_PPC_ENV_CTR]
    sub w9, w9, #1
    str w9, [_cpu, #AOK_PPC_ENV_CTR]
    cbnz w9, 1f
    leave 0
1:  leave 16

/*
 * bc on CTR and a CR bit at once (bdnzt, bdnzf, bdzt, bdzf): [crf offset][bit]
 * [taken way][fall-through way]. CTR is decremented whatever the bit.
 */
.macro bdc name, ctrz, set
.gadget ppc_\name
    ldr w11, [_cpu, #AOK_PPC_ENV_CTR]
    sub w11, w11, #1
    str w11, [_cpu, #AOK_PPC_ENV_CTR]
    ldp x9, x10, [_ip]
    ldr w9, [_cpu, x9]
    .if \ctrz
    cbnz w11, 1f
    .else
    cbz w11, 1f
    .endif
    tst w9, w10
    .if \set
    b.eq 1f
    .else
    b.ne 1f
    .endif
    leave 16
1:  leave 32
.endm
    bdc bdnzt, 0, 1
    bdc bdnzf, 0, 0
    bdc bdzt, 1, 1
    bdc bdzf, 1, 0

/* ---- Indirect branches ---------------------------------------------------
 *
 * blr, bctr and their linking forms: [link delta] for those, then
 * [flags | cflags << 32][cs_base]. The target is read before the link is
 * written (blrl branches to the old LR), its low two bits cleared; then
 * aok_ppc_lookup_pc finds the TB there. A TB that may not look its
 * successor up has the _exit forms, after which the stream exits.
 */
.macro indirect name, src, link
.gadget ppc_\name
    ldr w10, [_cpu, #\src]
    and w10, w10, #0xfffffffc
    .if \link
    ldr x9, [_ip], #8
    add w9, w19, w9
    str w9, [_cpu, #AOK_PPC_ENV_LR]
    .endif
    str w10, [_pcp]
    b SYM(aok_ppc_lookup_pc)

.gadget ppc_\name\()_exit
    ldr w10, [_cpu, #\src]
    and w10, w10, #0xfffffffc
    .if \link
    ldr x9, [_ip], #8
    add w9, w19, w9
    str w9, [_cpu, #AOK_PPC_ENV_LR]
    .endif
    str w10, [_pcp]
    gret
.endm
    indirect blr, AOK_PPC_ENV_LR, 0
    indirect blrl, AOK_PPC_ENV_LR, 1
    indirect bctr, AOK_PPC_ENV_CTR, 0
    indirect bctrl, AOK_PPC_ENV_CTR, 1

/*
 * bclr on a CR bit, without LK (beqlr, bnelr ...): [crf offset][bit]
 * [fall-through way][flags | cflags << 32][cs_base].
 */
.macro bclrc name, set, src=AOK_PPC_ENV_LR
.gadget ppc_\name
    ldp x9, x10, [_ip]
    ldr w9, [_cpu, x9]
    tst w9, w10
    .if \set
    b.eq 1f
    .else
    b.ne 1f
    .endif
    ldr w10, [_cpu, #\src]
    and w10, w10, #0xfffffffc
    str w10, [_pcp]
    add _ip, _ip, #32
    b SYM(aok_ppc_lookup_pc)
1:  leave 16
.endm
    bclrc bclr_t, 1
    bclrc bclr_f, 0
    bclrc bcctr_t, 1, AOK_PPC_ENV_CTR
    bclrc bcctr_f, 0, AOK_PPC_ENV_CTR

/*
 * [flags | cflags << 32][cs_base] -- aok_gadget_lookup with tb_lookup()'s
 * first step done here (aok_lookup_jc): the TB for env->nip is usually in
 * cpu->tb_jmp_cache. Anything else, and any breakpoint at all, is
 * aok_lookup_tb_ptr's.
 */
/* [counter] -- QEMU_AOK_TBCOUNT: a TB's first gadget counts its entries */
.gadget ppc_tbcount
    ldr x9, [_ip]
    ldr x10, [x9]
    add x10, x10, #1
    str x10, [x9]
    gret 1

.gadget ppc_lookup
    ldr w10, [_pcp]
    /* (entered here with nip in x10, zero-extended, and _ip at the two operands) */
    .globl SYM(aok_ppc_lookup_pc)
SYM(aok_ppc_lookup_pc):
    aok_lookup_jc

/* ---- Calls to C ----------------------------------------------------------
 *
 * [function][pc delta][insn] -- an insn done in C: function(env, pc, insn).
 * It finds its operands in the insn and env, and may raise an exception.
 */
.gadget ppc_call
    aok_fp_end
    ldp x9, x1, [_ip]
    ldr x2, [_ip, #16]
    mov x0, _cpu
    add w1, w19, w1
    blr x9
    gret 3

/*
 * The same, for an insn after which the stream may not go on as it is: the
 * CPU may have another TLB and another jump cache (check_tlb_flush(); _jc is
 * the one the stream was entered with), or other flags. The main loop looks
 * again, from the next insn.
 *
 * call_sync: only if the function returns nonzero (isync, sync).
 * call_leave: always (mtmsr).
 * call_exit: always, and from wherever the function left nip (rfi).
 */
.macro call_c
    aok_fp_end
    ldp x9, x1, [_ip]
    ldr x2, [_ip, #16]
    mov x0, _cpu
    add w1, w19, w1
    blr x9
.endm
.macro next_pc
    ldr x9, [_ip, #8]
    add w9, w19, w9
    add w9, w9, #4
    str w9, [_pcp]
.endm

.gadget ppc_call_sync
    call_c
    cbnz x0, 1f
    gret 3
1:  next_pc
    mov x0, #0
    b SYM(aok_exit)

.gadget ppc_call_leave
    call_c
    next_pc
    mov x0, #0
    b SYM(aok_exit)

.gadget ppc_call_exit
    call_c
    mov x0, #0
    b SYM(aok_exit)

/*
 * rfi and mtmsr without the main loop: [function][pc delta][insn][hflags
 * offset][cflags << 32]. The function leaves nip (call_lookup; call_leave_lookup
 * stores the next insn's) and the MSR, so new flags and perhaps another mmu
 * index: the jump cache is probed for nip under the flags env->hflags now
 * has, as aok_lookup_jc probes it, and a stream found there is entered at its
 * enter gadget, which tests for an exit request (an interrupt the new MSR
 * lets in raises one), takes nip and sets the fast table for its mode.
 * Anything else, and any breakpoint, leaves for the main loop as before.
 */
.macro lookup_after_call
    ldr w10, [_pcp]
    ldr x9, [_ip, #24]
    ldr w11, [_cpu, x9]
    ldr x12, [_ip, #32]
    orr x11, x11, x12
    ldr x12, [_bps]
    cbnz x12, 3f
    eor x12, x10, x10, lsr #5
    lsr x13, x12, #5
    and x12, x12, #0x7f
    and x13, x13, #0x3f80
    orr x12, x12, x13
    add x13, _jc, x12, lsl #4
    ldp x14, x15, [x13, #16]
    cmp x15, x10
    b.ne 2f
    cbz x14, 2f
    ldp x15, x16, [x14, #8]
    cmp x16, x11
    ccmp x15, xzr, #0, eq
    b.eq 5f
2:  eor x12, x12, #1
    add x13, _jc, x12, lsl #4
    ldp x14, x15, [x13, #16]
    cmp x15, x10
    b.ne 3f
    cbz x14, 3f
    ldp x15, x16, [x14, #8]
    cmp x16, x11
    ccmp x15, xzr, #0, eq
    b.ne 3f
5:  ldrb w17, [x14, #28]
    cbz w17, 3f
    ldr _ip, [x14, #32]
    gret
3:  mov x0, #0
    b SYM(aok_exit)
.endm

.gadget ppc_call_lookup
    call_c
    lookup_after_call

.gadget ppc_call_leave_lookup
    call_c
    next_pc
    lookup_after_call

/*
 * lwarx and stwcx.: [function][pc delta][insn][rD/rS offset][rA offset]
 * [rB offset] -- the access in the stream, as a load's and a store's are, and
 * the C function of the call (aok_ppc_lwarx, aok_ppc_stwcx) for anything
 * else: a TLB miss, a page with flags, a misaligned lwarx (its alignment
 * interrupt). Mac OS 9 takes and releases locks millions of times a second
 * (its AppleScript loop: 3% of the vCPU thread in the two calls).
 *
 * stwcx. stores only to the reservation's address, and only if the word there
 * is still the one lwarx read: a compare-and-swap, as the C one and TCG's code
 * for a parallel TB are, here a load-exclusive loop (ARMv8.0 hosts have no
 * CAS). Either way the reservation is given up, and CR0 is SO, with EQ if it
 * stored.
 */
.gadget ppc_lwarx
    ldp x9, x10, [_ip, #32]
    ldr w9, [_cpu, x9]
    ldr w10, [_cpu, x10]
    add w7, w9, w10
    tst w7, #3
    b.ne 8f
    mov w8, w7
    tlb_probe 32, AOK_TLBE_READ, 8f
    ldr w10, [_addr]
    rev w10, w10
    ldr x9, [_ip, #24]
    mov w11, #4
    str w10, [_cpu, x9]
    str w8, [_cpu, #AOK_PPC_ENV_RESERVE]
    str w11, [_cpu, #AOK_PPC_ENV_RESERVE_LEN]
    str w10, [_cpu, #AOK_PPC_ENV_RESERVE_VAL]
    gret 6
8:  call_c
    gret 6

.gadget ppc_stwcx
    ldp x9, x10, [_ip, #32]
    ldr w9, [_cpu, x9]
    ldr w10, [_cpu, x10]
    add w7, w9, w10
    ldr w11, [_cpu, #AOK_PPC_ENV_RESERVE]
    ldr w12, [_cpu, #AOK_PPC_ENV_RESERVE_LEN]
    ldr w13, [_cpu, #AOK_PPC_ENV_SO]
    cmp w7, w11
    ccmp w12, #4, #0, eq
    b.ne 5f                     /* not the reservation's: no store */
    tlb_probe 32, AOK_TLBE_WRITE, 8f
    ldr x9, [_ip, #24]
    ldr w14, [_cpu, x9]
    ldr w15, [_cpu, #AOK_PPC_ENV_RESERVE_VAL]
    rev w14, w14
    rev w15, w15
1:  ldaxr w16, [_addr]
    cmp w16, w15
    b.ne 2f
    stlxr w17, w14, [_addr]
    cbnz w17, 1b
    orr w13, w13, #AOK_PPC_CR_EQ
    b 5f
2:  clrex
5:  mov w11, #-1
    str w13, [_cpu, #AOK_PPC_ENV_CRF]
    str w11, [_cpu, #AOK_PPC_ENV_RESERVE]
    gret 6
8:  call_c
    gret 6

/* ---- Fused pairs -----------------------------------------------------------
 *
 * Two gadgets that follow one another as one: [f2_A__B][A's operands]
 * [B's operands], one dispatch (aok_gen_pair). In an f2n_ pair B's register
 * operand is the one A has just written, and B takes the value from A's host
 * register. The pairs are translate.c's ppc_pair_list.
 */

/* An op and its record form's CR0 */
.macro f2_rc kind, words, next, name, op=
.gadget ppc_f2_\name\()__cr0
    \kind
    .ifb \op
    op_\name
    .else
    op_\op
    .endif
    str w10, [_cpu, x9]
    ldr x9, [_ip, #(\words * 8)]
    ldr w10, [_cpu, x9]
    cr0_of w10
    gret \next
.gadget ppc_f2n_\name\()__cr0
    \kind
    .ifb \op
    op_\name
    .else
    op_\op
    .endif
    str w10, [_cpu, x9]
    cr0_of w10
    gret \next
.endm
.irp name, add, subf, and, andc, or, orc, xor, nand, nor, eqv, mullw, slw, srw
    f2_rc rr, 3, 4, \name
.endr
    f2_rc ri, 3, 4, andi, and
    f2_rc ri, 3, 4, addic
    f2_rc ri, 3, 4, rlwinm
    f2_rc ri, 3, 4, srawi
.irp name, neg, extsb, extsh, cntlzw, mov
    f2_rc r1, 2, 3, \name
.endr

/*
 * Two loads or two stores, D form: [f2_A__B][A's four operands][B's four].
 * Each half is its gadget whole, its slow path included, which names its own
 * insn (the pc in its last operand): a fault in the second leaves the first
 * done and the second to restart, as two gadgets would.
 */
.gadget ppc_f2_lwz_d__lwz_d
    load_body 32, ldr, rev, , d, 0, , 1
7:  load_body 32, ldr, rev, , d
.gadget ppc_f2_stw_d__stw_d
    store_body 32, str, rev, d, 0, , 1
7:  store_body 32, str, rev, d

/*
 * General pairs (genpairs.py, from QEMU_AOK_TBCOUNT counts of the workload suite): each half is its
 * gadget's body; the first, instead of dispatching, steps _ip on to the second's operands. A load or
 * store half keeps its own slow path, naming its own insn.
 */
.gadget ppc_f2_lwz_d__addi
    load_body 32, ldr, rev, , d, 0, , 1
7:
    ri
    op_add
    str w10, [_cpu, x9]
    gret 3
.gadget ppc_f2_mov__mov
    r1
    op_mov
    str w10, [_cpu, x9]
    add _ip, _ip, #16
    r1
    op_mov
    str w10, [_cpu, x9]
    gret 2
.gadget ppc_f2_lwz_d__mov
    load_body 32, ldr, rev, , d, 0, , 1
7:
    r1
    op_mov
    str w10, [_cpu, x9]
    gret 2
.gadget ppc_f2_addi__bdnz
    ri
    op_add
    str w10, [_cpu, x9]
    add _ip, _ip, #24
    ldr w9, [_cpu, #AOK_PPC_ENV_CTR]
    sub w9, w9, #1
    str w9, [_cpu, #AOK_PPC_ENV_CTR]
    cbz w9, 1f
    leave 0
1:  leave 16
.gadget ppc_f2_addi__lwz_d
    ri
    op_add
    str w10, [_cpu, x9]
    add _ip, _ip, #24
    load_body 32, ldr, rev, , d, 0, , 0
.gadget ppc_f2_addi__stw_d
    ri
    op_add
    str w10, [_cpu, x9]
    add _ip, _ip, #24
    store_body 32, str, rev, d, 0, , 0
.gadget ppc_f2_rlwinm__lwz_x
    ri
    op_rlwinm
    str w10, [_cpu, x9]
    add _ip, _ip, #24
    load_body 32, ldr, rev, , x, 0, , 0
.gadget ppc_f2_li__lwz_d
    ldp x9, x10, [_ip]
    str w10, [_cpu, x9]
    add _ip, _ip, #16
    load_body 32, ldr, rev, , d, 0, , 0
.gadget ppc_f2_mov__lwz_d
    r1
    op_mov
    str w10, [_cpu, x9]
    add _ip, _ip, #16
    load_body 32, ldr, rev, , d, 0, , 0
.gadget ppc_f2_mov__bl
    r1
    op_mov
    str w10, [_cpu, x9]
    add _ip, _ip, #16
    ldr x9, [_ip]
    add w9, w19, w9
    str w9, [_cpu, #AOK_PPC_ENV_LR]
    leave 8
.gadget ppc_f2_stb_x__addi
    store_body 8, strb, , x, 0, , 1
7:
    ri
    op_add
    str w10, [_cpu, x9]
    gret 3
.gadget ppc_f2_lbz_x__stb_x
    load_body 8, ldrb, , , x, 0, , 1
7:
    store_body 8, strb, , x, 0, , 0
.gadget ppc_f2_lwz_d__rlwinm
    load_body 32, ldr, rev, , d, 0, , 1
7:
    ri
    op_rlwinm
    str w10, [_cpu, x9]
    gret 3
.gadget ppc_f2_mov__stw_d
    r1
    op_mov
    str w10, [_cpu, x9]
    add _ip, _ip, #16
    store_body 32, str, rev, d, 0, , 0
.gadget ppc_f2_addi__addi
    ri
    op_add
    str w10, [_cpu, x9]
    add _ip, _ip, #24
    ri
    op_add
    str w10, [_cpu, x9]
    gret 3
.gadget ppc_f2_rlwinm__addi
    ri
    op_rlwinm
    str w10, [_cpu, x9]
    add _ip, _ip, #24
    ri
    op_add
    str w10, [_cpu, x9]
    gret 3
.gadget ppc_f2_addi__mov
    ri
    op_add
    str w10, [_cpu, x9]
    add _ip, _ip, #24
    r1
    op_mov
    str w10, [_cpu, x9]
    gret 2
.gadget ppc_f2_stw_d__lwz_d
    store_body 32, str, rev, d, 0, , 1
7:
    load_body 32, ldr, rev, , d, 0, , 0
.gadget ppc_f2_rlwinm__add
    ri
    op_rlwinm
    str w10, [_cpu, x9]
    add _ip, _ip, #24
    rr
    op_add
    str w10, [_cpu, x9]
    gret 3
.gadget ppc_f2_stw_d__mov
    store_body 32, str, rev, d, 0, , 1
7:
    r1
    op_mov
    str w10, [_cpu, x9]
    gret 2
.gadget ppc_f2_addi__rlwinm
    ri
    op_add
    str w10, [_cpu, x9]
    add _ip, _ip, #24
    ri
    op_rlwinm
    str w10, [_cpu, x9]
    gret 3
.gadget ppc_f2_lwz_x__add
    load_body 32, ldr, rev, , x, 0, , 1
7:
    rr
    op_add
    str w10, [_cpu, x9]
    gret 3
.gadget ppc_f2_rlwinm__lhz_x
    ri
    op_rlwinm
    str w10, [_cpu, x9]
    add _ip, _ip, #24
    load_body 16, ldrh, rev16, , x, 0, , 0
.gadget ppc_f2_mov__b
    r1
    op_mov
    str w10, [_cpu, x9]
    add _ip, _ip, #16
    leave 0
.gadget ppc_f2_rlwinm__rlwinm
    ri
    op_rlwinm
    str w10, [_cpu, x9]
    add _ip, _ip, #24
    ri
    op_rlwinm
    str w10, [_cpu, x9]
    gret 3
.gadget ppc_f2_add__lbz_x
    rr
    op_add
    str w10, [_cpu, x9]
    add _ip, _ip, #24
    load_body 8, ldrb, , , x, 0, , 0
.gadget ppc_f2_stw_d__li
    store_body 32, str, rev, d, 0, , 1
7:
    ldp x9, x10, [_ip]
    str w10, [_cpu, x9]
    gret 2
.gadget ppc_f2_stw_d__addi
    store_body 32, str, rev, d, 0, , 1
7:
    ri
    op_add
    str w10, [_cpu, x9]
    gret 3
.gadget ppc_f2_lwz_d__li
    load_body 32, ldr, rev, , d, 0, , 1
7:
    ldp x9, x10, [_ip]
    str w10, [_cpu, x9]
    gret 2
.gadget ppc_f2_lwz_d__lbz_x
    load_body 32, ldr, rev, , d, 0, , 1
7:
    load_body 8, ldrb, , , x, 0, , 0
.gadget ppc_f2_add__lwz_d
    rr
    op_add
    str w10, [_cpu, x9]
    add _ip, _ip, #24
    load_body 32, ldr, rev, , d, 0, , 0
.gadget ppc_f2_li__li
    ldp x9, x10, [_ip]
    str w10, [_cpu, x9]
    add _ip, _ip, #16
    ldp x9, x10, [_ip]
    str w10, [_cpu, x9]
    gret 2
.gadget ppc_f2_lwz_d__stw_d
    load_body 32, ldr, rev, , d, 0, , 1
7:
    store_body 32, str, rev, d, 0, , 0
.gadget ppc_f2_li__addi
    ldp x9, x10, [_ip]
    str w10, [_cpu, x9]
    add _ip, _ip, #16
    ri
    op_add
    str w10, [_cpu, x9]
    gret 3
.gadget ppc_f2_addi__lwz_x
    ri
    op_add
    str w10, [_cpu, x9]
    add _ip, _ip, #24
    load_body 32, ldr, rev, , x, 0, , 0
.gadget ppc_f2_lwz_d__add
    load_body 32, ldr, rev, , d, 0, , 1
7:
    rr
    op_add
    str w10, [_cpu, x9]
    gret 3
.gadget ppc_f2_mov__li
    r1
    op_mov
    str w10, [_cpu, x9]
    add _ip, _ip, #16
    ldp x9, x10, [_ip]
    str w10, [_cpu, x9]
    gret 2
.gadget ppc_f2_li__stw_d
    ldp x9, x10, [_ip]
    str w10, [_cpu, x9]
    add _ip, _ip, #16
    store_body 32, str, rev, d, 0, , 0
.gadget ppc_f2_add__add
    rr
    op_add
    str w10, [_cpu, x9]
    add _ip, _ip, #24
    rr
    op_add
    str w10, [_cpu, x9]
    gret 3
.gadget ppc_f2_lbz_d__rlwinm
    load_body 8, ldrb, , , d, 0, , 1
7:
    ri
    op_rlwinm
    str w10, [_cpu, x9]
    gret 3
.gadget ppc_f2_lbz_d__addi
    load_body 8, ldrb, , , d, 0, , 1
7:
    ri
    op_add
    str w10, [_cpu, x9]
    gret 3
.gadget ppc_f2_mov__addi
    r1
    op_mov
    str w10, [_cpu, x9]
    add _ip, _ip, #16
    ri
    op_add
    str w10, [_cpu, x9]
    gret 3
.gadget ppc_f2_stwu_d__mov
    store_body 32, str, rev, d, 1, , 1
7:
    r1
    op_mov
    str w10, [_cpu, x9]
    gret 2
.gadget ppc_f2_xor__add
    rr
    op_xor
    str w10, [_cpu, x9]
    add _ip, _ip, #24
    rr
    op_add
    str w10, [_cpu, x9]
    gret 3
.gadget ppc_f2_rlwinm__xor
    ri
    op_rlwinm
    str w10, [_cpu, x9]
    add _ip, _ip, #24
    rr
    op_xor
    str w10, [_cpu, x9]
    gret 3
.gadget ppc_f2_li__mov
    ldp x9, x10, [_ip]
    str w10, [_cpu, x9]
    add _ip, _ip, #16
    r1
    op_mov
    str w10, [_cpu, x9]
    gret 2
.gadget ppc_f2_add__addi
    rr
    op_add
    str w10, [_cpu, x9]
    add _ip, _ip, #24
    ri
    op_add
    str w10, [_cpu, x9]
    gret 3
.gadget ppc_f2_add__rlwinm
    rr
    op_add
    str w10, [_cpu, x9]
    add _ip, _ip, #24
    ri
    op_rlwinm
    str w10, [_cpu, x9]
    gret 3

/* A compare and a branch on a CR bit: [crf][rA][rB or imm][crf][bit][taken way][fall-through way] */
.macro f2_cmpbc cmpname, kind, lt, gt, bcname, set
.gadget ppc_f2_\cmpname\()__\bcname
    cmp_body \kind, \lt, \gt
    ldp x9, x10, [_ip, #24]
    ldr w9, [_cpu, x9]
    tst w9, w10
    .if \set
    b.eq 1f
    .else
    b.ne 1f
    .endif
    leave 40
1:  leave 56
.gadget ppc_f2n_\cmpname\()__\bcname
    cmp_body \kind, \lt, \gt
    ldr x10, [_ip, #32]
    tst w12, w10
    .if \set
    b.eq 1f
    .else
    b.ne 1f
    .endif
    leave 40
1:  leave 56
.endm
.irp bc, bc_t, bc_f
    .ifc \bc, bc_t
    f2_cmpbc cmp, rr, lt, gt, \bc, 1
    f2_cmpbc cmpi, ri, lt, gt, \bc, 1
    f2_cmpbc cmpl, rr, lo, hi, \bc, 1
    f2_cmpbc cmpli, ri, lo, hi, \bc, 1
    .else
    f2_cmpbc cmp, rr, lt, gt, \bc, 0
    f2_cmpbc cmpi, ri, lt, gt, \bc, 0
    f2_cmpbc cmpl, rr, lo, hi, \bc, 0
    f2_cmpbc cmpli, ri, lo, hi, \bc, 0
    .endif
.endr

/* ---- AltiVec ---------------------------------------------------------------
 *
 * A vector register is sixteen bytes of CPUPPCState, one 128-bit number of
 * the host's (QEMU's ppc_avr_t): the guest's element i of n is the host's
 * lane n-1-i, each lane's bytes in the host's order. What treats the
 * elements alike needs nothing done to it. What names an element by its
 * place (the merges, packs and unpacks, the splats, vperm, vsldoi, the
 * shifts by octets, lvsl and lvsr, the even and odd multiplies, the sums
 * across) is turned round here.
 *
 * Streams: [vD][vA][vB], [vD][vA][vB][vC] and [vD][vB], the registers'
 * offsets. A saturating op has one more word, the offset of vscr_sat, which
 * is VSCR[SAT] while any bit of it is set: the op ORs into it the lanes in
 * which its result is not the wrapped one, or not the unnarrowed one (as
 * TCG's code does). A floating-point op's last word is the insn, for C.
 */
.macro vrr
    ldp x9, x10, [_ip]
    ldr x11, [_ip, #16]
    ldr q0, [_cpu, x10]
    ldr q1, [_cpu, x11]
.endm
.macro vrrr
    vrr
    ldr x12, [_ip, #24]
    ldr q2, [_cpu, x12]
.endm
.macro vr1
    ldp x9, x10, [_ip]
    ldr q0, [_cpu, x10]
.endm
.macro vput words, reg=0
    str q\reg, [_cpu, x9]
    gret \words
.endm
/* VSCR[SAT]: the set bits of v\reg into vscr_sat, whose offset is word \word */
.macro vsat reg, word
    ldr x12, [_ip, #(8 * \word)]
    ldr q7, [_cpu, x12]
    orr v7.16b, v7.16b, v\reg\().16b
    str q7, [_cpu, x12]
.endm
/* CR6 of a compare's result in v\reg: all lanes true, no lane true */
.macro cr6 reg
    uminv b16, v\reg\().16b
    umaxv b17, v\reg\().16b
    fmov w10, s16
    fmov w11, s17
    cmp w10, #0xff
    cset w10, eq
    cmp w11, #0
    cset w11, eq
    lsl w11, w11, #1
    orr w10, w11, w10, lsl #3
    str w10, [_cpu, #(AOK_PPC_ENV_CRF + 24)]
.endm

/* The host's lane numbers, and the guest's byte numbers of them */
    .balign 16
ppc_viota:
    .byte 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15
ppc_vrev:
    .byte 15, 14, 13, 12, 11, 10, 9, 8, 7, 6, 5, 4, 3, 2, 1, 0

/* One host insn on lanes of \arr */
.macro v_rr name, insn, arr
.gadget ppc_\name
    vrr
    \insn v0.\arr, v0.\arr, v1.\arr
    vput 3
.endm
    v_rr vaddubm, add, 16b
    v_rr vadduhm, add, 8h
    v_rr vadduwm, add, 4s
    v_rr vsububm, sub, 16b
    v_rr vsubuhm, sub, 8h
    v_rr vsubuwm, sub, 4s
    v_rr vmaxub, umax, 16b
    v_rr vmaxuh, umax, 8h
    v_rr vmaxuw, umax, 4s
    v_rr vmaxsb, smax, 16b
    v_rr vmaxsh, smax, 8h
    v_rr vmaxsw, smax, 4s
    v_rr vminub, umin, 16b
    v_rr vminuh, umin, 8h
    v_rr vminuw, umin, 4s
    v_rr vminsb, smin, 16b
    v_rr vminsh, smin, 8h
    v_rr vminsw, smin, 4s
    /* the averages round up: (a + b + 1) >> 1 */
    v_rr vavgub, urhadd, 16b
    v_rr vavguh, urhadd, 8h
    v_rr vavguw, urhadd, 4s
    v_rr vavgsb, srhadd, 16b
    v_rr vavgsh, srhadd, 8h
    v_rr vavgsw, srhadd, 4s
    v_rr vand, and, 16b
    v_rr vandc, bic, 16b
    v_rr vor, orr, 16b
    v_rr vxor, eor, 16b
.gadget ppc_vnor
    vrr
    orr v0.16b, v0.16b, v1.16b
    mvn v0.16b, v0.16b
    vput 3
/* vaddcuw: the carry out of each word's sum; vsubcuw: 1 where there is no borrow */
.gadget ppc_vaddcuw
    vrr
    add v2.4s, v0.4s, v1.4s
    cmhi v0.4s, v0.4s, v2.4s
    ushr v0.4s, v0.4s, #31
    vput 3
.gadget ppc_vsubcuw
    vrr
    cmhs v0.4s, v0.4s, v1.4s
    ushr v0.4s, v0.4s, #31
    vput 3

/* The saturating sums and differences: [vD][vA][vB][vscr_sat] */
.macro v_sat name, insn, wrap, arr
.gadget ppc_\name
    vrr
    \wrap v2.\arr, v0.\arr, v1.\arr
    \insn v0.\arr, v0.\arr, v1.\arr
    eor v2.16b, v2.16b, v0.16b
    vsat 2, 3
    vput 4
.endm
    v_sat vaddubs, uqadd, add, 16b
    v_sat vadduhs, uqadd, add, 8h
    v_sat vadduws, uqadd, add, 4s
    v_sat vaddsbs, sqadd, add, 16b
    v_sat vaddshs, sqadd, add, 8h
    v_sat vaddsws, sqadd, add, 4s
    v_sat vsububs, uqsub, sub, 16b
    v_sat vsubuhs, uqsub, sub, 8h
    v_sat vsubuws, uqsub, sub, 4s
    v_sat vsubsbs, sqsub, sub, 16b
    v_sat vsubshs, sqsub, sub, 8h
    v_sat vsubsws, sqsub, sub, 4s

/* The compares, and their record forms, which set CR6 */
.macro v_cmp name, insn, arr
.gadget ppc_\name
    vrr
    \insn v0.\arr, v0.\arr, v1.\arr
    vput 3
.gadget ppc_\name\()_rc
    vrr
    \insn v0.\arr, v0.\arr, v1.\arr
    cr6 0
    vput 3
.endm
    v_cmp vcmpequb, cmeq, 16b
    v_cmp vcmpequh, cmeq, 8h
    v_cmp vcmpequw, cmeq, 4s
    v_cmp vcmpgtub, cmhi, 16b
    v_cmp vcmpgtuh, cmhi, 8h
    v_cmp vcmpgtuw, cmhi, 4s
    v_cmp vcmpgtsb, cmgt, 16b
    v_cmp vcmpgtsh, cmgt, 8h
    v_cmp vcmpgtsw, cmgt, 4s

/*
 * The shifts and rotates of each element by the low bits of vB's: the
 * host's ushl and sshl shift left by a count that is signed, so a right
 * shift is a negative one, and a rotate the OR of n left and n - \bits.
 */
.macro v_shift name, kind, arr, bits
.gadget ppc_\name
    vrr
    movi v2.\arr, #(\bits - 1)
    and v1.16b, v1.16b, v2.16b
    .ifc \kind, l
    ushl v0.\arr, v0.\arr, v1.\arr
    .endif
    .ifc \kind, r
    neg v1.\arr, v1.\arr
    ushl v0.\arr, v0.\arr, v1.\arr
    .endif
    .ifc \kind, a
    neg v1.\arr, v1.\arr
    sshl v0.\arr, v0.\arr, v1.\arr
    .endif
    .ifc \kind, rot
    movi v2.\arr, #\bits
    sub v2.\arr, v1.\arr, v2.\arr
    ushl v3.\arr, v0.\arr, v1.\arr
    ushl v0.\arr, v0.\arr, v2.\arr
    orr v0.16b, v0.16b, v3.16b
    .endif
    vput 3
.endm
    v_shift vslb, l, 16b, 8
    v_shift vslh, l, 8h, 16
    v_shift vslw, l, 4s, 32
    v_shift vsrb, r, 16b, 8
    v_shift vsrh, r, 8h, 16
    v_shift vsrw, r, 4s, 32
    v_shift vsrab, a, 16b, 8
    v_shift vsrah, a, 8h, 16
    v_shift vsraw, a, 4s, 32
    v_shift vrlb, rot, 16b, 8
    v_shift vrlh, rot, 8h, 16
    v_shift vrlw, rot, 4s, 32

/* vsl, vsr: all 128 bits by the low three bits of vB (QEMU reads its last byte's) */
.gadget ppc_vsl
    ldp x9, x10, [_ip]
    ldr x11, [_ip, #16]
    add x10, _cpu, x10
    ldr x11, [_cpu, x11]
    ldp x12, x13, [x10]
    and x11, x11, #7
    mov w14, #63
    sub w14, w14, w11
    lsr x15, x12, #1
    lsr x15, x15, x14
    lsl x13, x13, x11
    lsl x12, x12, x11
    orr x13, x13, x15
    add x9, _cpu, x9
    stp x12, x13, [x9]
    gret 3
.gadget ppc_vsr
    ldp x9, x10, [_ip]
    ldr x11, [_ip, #16]
    add x10, _cpu, x10
    ldr x11, [_cpu, x11]
    ldp x12, x13, [x10]
    and x11, x11, #7
    mov w14, #63
    sub w14, w14, w11
    lsl x15, x13, #1
    lsl x15, x15, x14
    lsr x12, x12, x11
    lsr x13, x13, x11
    orr x12, x12, x15
    add x9, _cpu, x9
    stp x12, x13, [x9]
    gret 3

/*
 * vslo, vsro: by octets, the count in bits 121-124 of vB. A table lookup
 * with each lane's number less or plus the count: a lane out of the table
 * reads as zero.
 */
.macro v_octets name, op
.gadget ppc_\name
    vrr
    adr x12, ppc_viota
    umov w13, v1.b[0]
    ldr q2, [x12]
    ubfx w13, w13, #3, #4
    dup v3.16b, w13
    \op v2.16b, v2.16b, v3.16b
    tbl v0.16b, {v0.16b}, v2.16b
    vput 3
.endm
    v_octets vslo, sub
    v_octets vsro, add

/* The merges: the guest's high half is the host's upper lanes, and vA's element comes first */
    .macro v_mrg name, insn, arr
.gadget ppc_\name
    vrr
    \insn v0.\arr, v1.\arr, v0.\arr
    vput 3
    .endm
    v_mrg vmrghb, zip2, 16b
    v_mrg vmrghh, zip2, 8h
    v_mrg vmrghw, zip2, 4s
    v_mrg vmrglb, zip1, 16b
    v_mrg vmrglh, zip1, 8h
    v_mrg vmrglw, zip1, 4s

/* vspltb, vsplth, vspltw: [vD][the element's offset in the state] */
.macro v_splt name, arr
.gadget ppc_\name
    ldp x9, x10, [_ip]
    add x10, _cpu, x10
    ld1r {v0.\arr}, [x10]
    vput 2
.endm
    v_splt vspltb, 16b
    v_splt vsplth, 8h
    v_splt vspltw, 4s

/* [vD][low doubleword][high doubleword]: a constant (vspltisb, vspltish, vspltisw) */
.gadget ppc_vli
    ldp x9, x10, [_ip]
    ldr x11, [_ip, #16]
    add x9, _cpu, x9
    stp x10, x11, [x9]
    gret 3

/* [vD][vS]: a move (vsldoi by 0) */
.gadget ppc_vmr
    vr1
    vput 2

/*
 * vsldoi: [vD][vA][vB][16 - SH] -- sixteen bytes from vA:vB, which as the
 * host's number is vB below vA.
 */
.gadget ppc_vsldoi
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    adr x13, ppc_viota
    ldr q17, [_cpu, x10]
    ldr q16, [_cpu, x11]
    ldr q2, [x13]
    dup v1.16b, w12
    add v2.16b, v2.16b, v1.16b
    tbl v0.16b, {v16.16b, v17.16b}, v2.16b
    vput 4

/*
 * vperm: the guest's byte n of vA:vB is the host's byte 31 - n of the same
 * table, and 31 - n is n's low five bits inverted.
 */
.gadget ppc_vperm
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr q17, [_cpu, x10]
    ldr q16, [_cpu, x11]
    ldr q2, [_cpu, x12]
    movi v3.16b, #31
    bic v2.16b, v3.16b, v2.16b
    tbl v0.16b, {v16.16b, v17.16b}, v2.16b
    vput 4

/* vsel: vB's bits where vC has a 1, vA's elsewhere */
.gadget ppc_vsel
    vrrr
    bsl v2.16b, v1.16b, v0.16b
    vput 4, 2

/*
 * The packs: vA's elements narrowed are the guest's first half, the host's
 * upper lanes. A saturating one widens its result again, as it narrowed it,
 * and a lane that is not what it was has saturated.
 */
.macro v_pk name, lo, hi, from, half, full, wide=, wide2=
.gadget ppc_\name
    vrr
    \lo v2.\half, v1.\from
    \hi v2.\full, v0.\from
    .ifnb \wide
    \wide v3.\from, v2.\half, #0
    \wide2 v4.\from, v2.\full, #0
    cmeq v3.\from, v3.\from, v1.\from
    cmeq v4.\from, v4.\from, v0.\from
    and v3.16b, v3.16b, v4.16b
    mvn v3.16b, v3.16b
    vsat 3, 3
    vput 4, 2
    .else
    vput 3, 2
    .endif
.endm
    v_pk vpkuhum, xtn, xtn2, 8h, 8b, 16b
    v_pk vpkuwum, xtn, xtn2, 4s, 4h, 8h
    v_pk vpkuhus, uqxtn, uqxtn2, 8h, 8b, 16b, ushll, ushll2
    v_pk vpkuwus, uqxtn, uqxtn2, 4s, 4h, 8h, ushll, ushll2
    v_pk vpkshus, sqxtun, sqxtun2, 8h, 8b, 16b, ushll, ushll2
    v_pk vpkswus, sqxtun, sqxtun2, 4s, 4h, 8h, ushll, ushll2
    v_pk vpkshss, sqxtn, sqxtn2, 8h, 8b, 16b, sshll, sshll2
    v_pk vpkswss, sqxtn, sqxtn2, 4s, 4h, 8h, sshll, sshll2

/* The unpacks: [vD][vB], the guest's high half being the host's upper lanes */
.gadget ppc_vupkhsb
    vr1
    sshll2 v0.8h, v0.16b, #0
    vput 2
.gadget ppc_vupklsb
    vr1
    sshll v0.8h, v0.8b, #0
    vput 2
.gadget ppc_vupkhsh
    vr1
    sshll2 v0.4s, v0.8h, #0
    vput 2
.gadget ppc_vupklsh
    vr1
    sshll v0.4s, v0.4h, #0
    vput 2

/*
 * The even and odd multiplies: the guest's even element of a pair is the
 * high half of the host's wider lane, its odd one the low half.
 */
.macro v_mule name, shr, arr, bits
.gadget ppc_\name
    vrr
    \shr v0.\arr, v0.\arr, #\bits
    \shr v1.\arr, v1.\arr, #\bits
    mul v0.\arr, v0.\arr, v1.\arr
    vput 3
.endm
.macro v_mulo name, shr, arr, bits
.gadget ppc_\name
    vrr
    shl v0.\arr, v0.\arr, #\bits
    shl v1.\arr, v1.\arr, #\bits
    \shr v0.\arr, v0.\arr, #\bits
    \shr v1.\arr, v1.\arr, #\bits
    mul v0.\arr, v0.\arr, v1.\arr
    vput 3
.endm
    v_mule vmuleub, ushr, 8h, 8
    v_mule vmulesb, sshr, 8h, 8
    v_mule vmuleuh, ushr, 4s, 16
    v_mule vmulesh, sshr, 4s, 16
    v_mulo vmuloub, ushr, 8h, 8
    v_mulo vmulosb, sshr, 8h, 8
    v_mulo vmulouh, ushr, 4s, 16
    v_mulo vmulosh, sshr, 4s, 16

/* vmladduhm: [vD][vA][vB][vC], the low halves of vA * vB + vC */
.gadget ppc_vmladduhm
    vrrr
    mul v0.8h, v0.8h, v1.8h
    add v0.8h, v0.8h, v2.8h
    vput 4

/*
 * vmhaddshs, vmhraddshs: [vD][vA][vB][vC][vscr_sat] -- the product (rounded,
 * for the second) shifted right fifteen, plus vC, saturated to a halfword.
 */
.macro v_mhadd name, round
.gadget ppc_\name
    vrrr
    smull v3.4s, v0.4h, v1.4h
    smull2 v4.4s, v0.8h, v1.8h
    .if \round
    movi v5.4s, #0x40, lsl #8
    add v3.4s, v3.4s, v5.4s
    add v4.4s, v4.4s, v5.4s
    .endif
    sshr v3.4s, v3.4s, #15
    sshr v4.4s, v4.4s, #15
    saddw v3.4s, v3.4s, v2.4h
    saddw2 v4.4s, v4.4s, v2.8h
    sqxtn v0.4h, v3.4s
    sqxtn2 v0.8h, v4.4s
    sshll v5.4s, v0.4h, #0
    sshll2 v6.4s, v0.8h, #0
    cmeq v5.4s, v5.4s, v3.4s
    cmeq v6.4s, v6.4s, v4.4s
    and v5.16b, v5.16b, v6.16b
    mvn v5.16b, v5.16b
    vsat 5, 4
    vput 5
.endm
    v_mhadd vmhaddshs, 0
    v_mhadd vmhraddshs, 1

/* The multiply-sums: [vD][vA][vB][vC], each word vC's plus its elements' products */
.gadget ppc_vmsumubm
    vrrr
    umull v3.8h, v0.8b, v1.8b
    umull2 v4.8h, v0.16b, v1.16b
    uaddlp v3.4s, v3.8h
    uaddlp v4.4s, v4.8h
    addp v0.4s, v3.4s, v4.4s
    add v0.4s, v0.4s, v2.4s
    vput 4
/* vmsummbm: vA's bytes signed, vB's unsigned */
.gadget ppc_vmsummbm
    vrrr
    sshll v3.8h, v0.8b, #0
    ushll v5.8h, v1.8b, #0
    sshll2 v4.8h, v0.16b, #0
    ushll2 v6.8h, v1.16b, #0
    mul v3.8h, v3.8h, v5.8h
    mul v4.8h, v4.8h, v6.8h
    saddlp v3.4s, v3.8h
    saddlp v4.4s, v4.8h
    addp v0.4s, v3.4s, v4.4s
    add v0.4s, v0.4s, v2.4s
    vput 4
.gadget ppc_vmsumuhm
    vrrr
    umull v3.4s, v0.4h, v1.4h
    umull2 v4.4s, v0.8h, v1.8h
    addp v0.4s, v3.4s, v4.4s
    add v0.4s, v0.4s, v2.4s
    vput 4
.gadget ppc_vmsumshm
    vrrr
    smull v3.4s, v0.4h, v1.4h
    smull2 v4.4s, v0.8h, v1.8h
    addp v0.4s, v3.4s, v4.4s
    add v0.4s, v0.4s, v2.4s
    vput 4
/* the saturating ones sum in doublewords: [..][vscr_sat] */
.macro v_msums name, mull, mull2, addlp, addw, addw2, xtn, xtn2, wide, wide2
.gadget ppc_\name
    vrrr
    \mull v3.4s, v0.4h, v1.4h
    \mull2 v4.4s, v0.8h, v1.8h
    \addlp v3.2d, v3.4s
    \addlp v4.2d, v4.4s
    \addw v3.2d, v3.2d, v2.2s
    \addw2 v4.2d, v4.2d, v2.4s
    \xtn v0.2s, v3.2d
    \xtn2 v0.4s, v4.2d
    \wide v5.2d, v0.2s, #0
    \wide2 v6.2d, v0.4s, #0
    cmeq v5.2d, v5.2d, v3.2d
    cmeq v6.2d, v6.2d, v4.2d
    and v5.16b, v5.16b, v6.16b
    mvn v5.16b, v5.16b
    vsat 5, 4
    vput 5
.endm
    v_msums vmsumuhs, umull, umull2, uaddlp, uaddw, uaddw2, uqxtn, uqxtn2, ushll, ushll2
    v_msums vmsumshs, smull, smull2, saddlp, saddw, saddw2, sqxtn, sqxtn2, sshll, sshll2

/* The sums across: [vD][vA][vB][vscr_sat] */
.gadget ppc_vsum4ubs
    vrr
    uaddlp v2.8h, v0.16b
    uaddlp v2.4s, v2.8h
    add v3.4s, v2.4s, v1.4s
    uqadd v0.4s, v2.4s, v1.4s
    eor v3.16b, v3.16b, v0.16b
    vsat 3, 3
    vput 4
.gadget ppc_vsum4sbs
    vrr
    saddlp v2.8h, v0.16b
    saddlp v2.4s, v2.8h
    add v3.4s, v2.4s, v1.4s
    sqadd v0.4s, v2.4s, v1.4s
    eor v3.16b, v3.16b, v0.16b
    vsat 3, 3
    vput 4
.gadget ppc_vsum4shs
    vrr
    saddlp v2.4s, v0.8h
    add v3.4s, v2.4s, v1.4s
    sqadd v0.4s, v2.4s, v1.4s
    eor v3.16b, v3.16b, v0.16b
    vsat 3, 3
    vput 4
/* vsum2sws: each doubleword's two words of vA and the low word of vB's, into its low word */
.gadget ppc_vsum2sws
    vrr
    saddlp v2.2d, v0.4s
    shl v3.2d, v1.2d, #32
    sshr v3.2d, v3.2d, #32
    add v2.2d, v2.2d, v3.2d
    sqxtn v3.2s, v2.2d
    sshll v4.2d, v3.2s, #0
    ushll v0.2d, v3.2s, #0
    cmeq v4.2d, v4.2d, v2.2d
    mvn v4.16b, v4.16b
    vsat 4, 3
    vput 4
/* vsumsws: vA's four words and vB's last, into the last */
.gadget ppc_vsumsws
    vrr
    saddlv d2, v0.4s
    smov x12, v1.s[0]
    fmov x10, d2
    add x10, x10, x12
    mov x13, #0x7fffffff
    cmp x10, x13
    csel x11, x13, x10, gt
    mov x13, #0xffffffff80000000
    cmp x11, x13
    csel x11, x13, x11, lt
    cmp x11, x10
    cset w14, ne
    mov w11, w11
    add x9, _cpu, x9
    stp x11, xzr, [x9]
    ldr x13, [_ip, #24]
    ldr w15, [_cpu, x13]
    orr w15, w15, w14
    str w15, [_cpu, x13]
    gret 4

/*
 * Floating point. QEMU computes each lane with softfloat under
 * env->vec_status: to nearest, PowerPC's choice among NaNs, and with
 * VSCR[NJ] set (as Mac OS X runs) denormal operands taken for zeros and a
 * result under the least normal number made a zero. The host's arithmetic
 * with FPCR zero gives the same wherever no operand is a NaN or a denormal
 * and the result is a zero, an infinity or a normal number above the least;
 * a vector with any other lane is done again in C by QEMU's helper
 * (aok_ppc_helper_vfp), which the last word, the insn, names.
 */
/* v\m = the lanes of v\v that are a zero, an infinity or above the least normal (v30) */
.macro fp_ok m, v, t
    facgt v\m\().4s, v\v\().4s, v30.4s
    fcmeq v\t\().4s, v\v\().4s, #0.0
    orr v\m\().16b, v\m\().16b, v\t\().16b
.endm
/* to 8f unless every lane of v\m is set */
.macro fp_all m
    uminv s\m, v\m\().4s
    fmov w12, s\m
    cbz w12, 8f
.endm
.macro fp_least
    movi v30.4s, #0x80, lsl #16
.endm
.macro vfp_slow words
8:  aok_fp_end
    ldr x1, [_ip, #(8 * (\words - 1))]
    mov x0, _cpu
    bl SYM(aok_ppc_helper_vfp)
    gret \words
.endm

/* [vD][vA][vB][insn] */
.macro v_fp2 name, insn
.gadget ppc_\name
    vrr
    fp_least
    \insn v2.4s, v0.4s, v1.4s
    fp_ok 3, 0, 6
    fp_ok 4, 1, 6
    fp_ok 5, 2, 6
    and v3.16b, v3.16b, v4.16b
    and v3.16b, v3.16b, v5.16b
    fp_all 3
    vput 4, 2
    vfp_slow 4
.endm
    v_fp2 vaddfp, fadd
    v_fp2 vsubfp, fsub
    v_fp2 vmaxfp, fmax
    v_fp2 vminfp, fmin

/*
 * vmaddfp, vnmsubfp: [vD][vA][vB][vC][insn] -- vA * vC + vB fused, and
 * -(vA * vC - vB), which negates the rounded result so that a zero's sign
 * is QEMU's (float_muladd_negate_result).
 */
.macro v_fma name, neg
.gadget ppc_\name
    vrrr
    fp_least
    .if \neg
    fneg v7.4s, v1.4s
    .else
    mov v7.16b, v1.16b
    .endif
    fmla v7.4s, v0.4s, v2.4s
    .if \neg
    fneg v7.4s, v7.4s
    .endif
    fp_ok 3, 0, 6
    fp_ok 4, 1, 6
    fp_ok 5, 2, 6
    and v3.16b, v3.16b, v4.16b
    fp_ok 4, 7, 6
    and v3.16b, v3.16b, v5.16b
    and v3.16b, v3.16b, v4.16b
    fp_all 3
    vput 5, 7
    vfp_slow 5
.endm
    v_fma vmaddfp, 0
    v_fma vnmsubfp, 1

/* The compares: [vD][vA][vB][insn]; a NaN compares false, which the host's do too, but goes to C */
.macro v_fcmp name, insn
.gadget ppc_\name
    vrr
    fp_least
    \insn v2.4s, v0.4s, v1.4s
    fp_ok 3, 0, 6
    fp_ok 4, 1, 6
    and v3.16b, v3.16b, v4.16b
    fp_all 3
    vput 4, 2
    vfp_slow 4
.gadget ppc_\name\()_rc
    vrr
    fp_least
    \insn v2.4s, v0.4s, v1.4s
    fp_ok 3, 0, 6
    fp_ok 4, 1, 6
    and v3.16b, v3.16b, v4.16b
    fp_all 3
    cr6 2
    vput 4, 2
    vfp_slow 4
.endm
    v_fcmp vcmpeqfp, fcmeq
    v_fcmp vcmpgefp, fcmge
    v_fcmp vcmpgtfp, fcmgt

/* [vD][vB][insn]: the roundings to an integer, and the two estimates, which QEMU computes exactly */
.macro v_fp1 name, result
.gadget ppc_\name
    vr1
    fp_least
    op_\name
    fp_ok 3, 0, 6
    .if \result
    fp_ok 4, 2, 6
    and v3.16b, v3.16b, v4.16b
    .endif
    fp_all 3
    vput 3, 2
    vfp_slow 3
.endm
.macro op_vrfin
    frintn v2.4s, v0.4s
.endm
.macro op_vrfiz
    frintz v2.4s, v0.4s
.endm
.macro op_vrfip
    frintp v2.4s, v0.4s
.endm
.macro op_vrfim
    frintm v2.4s, v0.4s
.endm
.macro op_vrefp
    fmov v2.4s, #1.0
    fdiv v2.4s, v2.4s, v0.4s
.endm
.macro op_vrsqrtefp
    fsqrt v2.4s, v0.4s
    fmov v4.4s, #1.0
    fdiv v2.4s, v4.4s, v2.4s
.endm
    v_fp1 vrfin, 0
    v_fp1 vrfiz, 0
    v_fp1 vrfip, 0
    v_fp1 vrfim, 0
    v_fp1 vrefp, 1
    v_fp1 vrsqrtefp, 1

/*
 * vcfsx, vcfux: [vD][vB][2^-UIMM, a single's bits] -- the conversion rounds
 * and the scaling is exact, as in QEMU's two steps.
 */
.gadget ppc_vcfsx
    ldp x9, x10, [_ip]
    ldr x11, [_ip, #16]
    ldr q0, [_cpu, x10]
    dup v1.4s, w11
    scvtf v0.4s, v0.4s
    fmul v0.4s, v0.4s, v1.4s
    vput 3
.gadget ppc_vcfux
    ldp x9, x10, [_ip]
    ldr x11, [_ip, #16]
    ldr q0, [_cpu, x10]
    dup v1.4s, w11
    ucvtf v0.4s, v0.4s
    fmul v0.4s, v0.4s, v1.4s
    vput 3

/*
 * vctsxs, vctuxs: [vD][vB][2^UIMM, a single's bits][vscr_sat] -- the
 * scaling is exact or an infinity, the host's conversion truncates and
 * saturates and gives 0 for a NaN, and a lane has saturated where the
 * scaled value is outside the integer's range (below -1 for the unsigned:
 * QEMU truncates before it looks).
 */
.gadget ppc_vctsxs
    ldp x9, x10, [_ip]
    ldr x11, [_ip, #16]
    ldr q0, [_cpu, x10]
    dup v1.4s, w11
    movi v3.4s, #0x4f, lsl #24
    fmul v1.4s, v0.4s, v1.4s
    fcvtzs v0.4s, v1.4s
    fcmge v4.4s, v1.4s, v3.4s
    fneg v3.4s, v3.4s
    fcmgt v5.4s, v3.4s, v1.4s
    orr v4.16b, v4.16b, v5.16b
    vsat 4, 3
    vput 4
.gadget ppc_vctuxs
    ldp x9, x10, [_ip]
    ldr x11, [_ip, #16]
    ldr q0, [_cpu, x10]
    dup v1.4s, w11
    mov w13, #0x4f800000
    fmul v1.4s, v0.4s, v1.4s
    dup v3.4s, w13
    fmov v5.4s, #-1.0
    fcvtzu v0.4s, v1.4s
    fcmge v4.4s, v1.4s, v3.4s
    fcmge v5.4s, v5.4s, v1.4s
    orr v4.16b, v4.16b, v5.16b
    vsat 4, 3
    vput 4

/* mfvscr: [vD][vscr][vscr_sat] -- VSCR with SAT in its last bit, in the last word */
.gadget ppc_mfvscr
    ldp x9, x10, [_ip]
    ldr x11, [_ip, #16]
    ldr w10, [_cpu, x10]
    add x11, _cpu, x11
    ldp x12, x13, [x11]
    orr x12, x12, x13
    cmp x12, #0
    cset w12, ne
    orr w10, w10, w12
    add x9, _cpu, x9
    stp x10, xzr, [x9]
    gret 3

/*
 * lvsl, lvsr: [vD][rA][rB] -- the guest's bytes sh, sh+1 ... sh+15 of
 * 0..31, sh the address's low four bits, and 16-sh ... 31-sh.
 */
.gadget ppc_lvsl
    ldp x9, x10, [_ip]
    ldr x11, [_ip, #16]
    ldr w10, [_cpu, x10]
    ldr w11, [_cpu, x11]
    adr x12, ppc_vrev
    add w10, w10, w11
    ldr q1, [x12]
    and w10, w10, #15
    dup v0.16b, w10
    add v0.16b, v1.16b, v0.16b
    vput 3
.gadget ppc_lvsr
    ldp x9, x10, [_ip]
    ldr x11, [_ip, #16]
    ldr w10, [_cpu, x10]
    ldr w11, [_cpu, x11]
    adr x12, ppc_vrev
    add w10, w10, w11
    ldr q1, [x12]
    and w10, w10, #15
    mov w11, #16
    sub w10, w11, w10
    dup v0.16b, w10
    add v0.16b, v1.16b, v0.16b
    vput 3

/* Stitched gadgets (genstitch.py): every macro and gadget above is defined by here. */
#include "stitch.S.inc"

/* Whole-block gadgets (genblock.py). */
#include "block.S.inc"
