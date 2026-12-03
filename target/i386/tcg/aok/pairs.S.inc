/* Fused pairs: genpairs.py's, not to be edited. */
.gadget f2_mov32__mov32
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    add _ip, _ip, #16
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    gret 2
.gadget f2_pop__pop
    ldr x8, [_ip]
    add _ip, _ip, #16
    ldr x5, [_cpu, #AOK_X86_ENV_RSP]
    mov _addr, x5
    x86_probe 64, f2_pop__pop_1, AOK_TLBE_READ
    ldr x17, [_addr]
    ld_barrier
    add x5, x5, #8
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    str x17, [_cpu, x8]
    ldr x8, [_ip]
    add _ip, _ip, #24
    ldr x5, [_cpu, #AOK_X86_ENV_RSP]
    mov _addr, x5
    x86_probe 64, f2_pop__pop_2, AOK_TLBE_READ
    ldr x17, [_addr]
    ld_barrier
    add x5, x5, #8
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    str x17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 64, f2_pop__pop_1, -8
    x86_slow_ld 64, f2_pop__pop_2
.gadget f2_xor32_rr__xor32_rr
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core xor, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc xor, 32
    add _ip, _ip, #16
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core xor, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc xor, 32
    gret 2
.gadget f2_lea32__mov32
    ldp x8, x9, [_ip]
    ldp x10, x11, [_ip, #16]
    ldr x12, [_ip, #32]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add w9, w9, w10
    str x9, [_cpu, x8]
    add _ip, _ip, #40
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    gret 2
.gadget f2_add32_rr__mov32
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    add _ip, _ip, #16
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    gret 2
.gadget f2_xor32_rr__mov32
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core xor, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc xor, 32
    add _ip, _ip, #16
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    gret 2
.gadget f2_xor32_rr__add32_rr
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core xor, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc xor, 32
    add _ip, _ip, #16
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    gret 2
.gadget f2_ror32__xor32_rr
    ldp x8, x9, [_ip]
    ldr w10, [_cpu, x8]
    ror w10, w10, w9
    str x10, [_cpu, x8]
    add _ip, _ip, #16
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core xor, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc xor, 32
    gret 2
.gadget f2_and32_rr__xor32_rr
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core and, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc and, 32
    add _ip, _ip, #16
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core xor, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc xor, 32
    gret 2
.gadget f2_push__push
    ldr x8, [_ip]
    add _ip, _ip, #16
    ldr x17, [_cpu, x8]
    ldr x5, [_cpu, #AOK_X86_ENV_RSP]
    sub x5, x5, #8
    mov _addr, x5
    x86_probe 64, f2_push__push_1, AOK_TLBE_WRITE
    st_barrier
    str x17, [_addr]
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    ldr x8, [_ip]
    add _ip, _ip, #24
    ldr x17, [_cpu, x8]
    ldr x5, [_cpu, #AOK_X86_ENV_RSP]
    sub x5, x5, #8
    mov _addr, x5
    x86_probe 64, f2_push__push_2, AOK_TLBE_WRITE
    st_barrier
    str x17, [_addr]
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    gret_ahead
    x86_slow_st 64, f2_push__push_1, -8
    x86_slow_st 64, f2_push__push_2
.gadget f2_test64_rr__jcc_eq
    ldp x8, x9, [_ip]
    ldsz 64, 10, [_cpu, x8]
    ldsz 64, 11, [_cpu, x9]
    alu_core and, 64
    alu_setcc and, 64
    add _ip, _ip, #16
    b.eq 1f
    x86_leave 16
1:
    x86_leave 0
.gadget f2_vmov128__vmov128
    ldp x8, x9, [_ip]
    ldr q16, [_cpu, x9]
    str q16, [_cpu, x8]
    add _ip, _ip, #16
    ldp x8, x9, [_ip]
    ldr q16, [_cpu, x9]
    str q16, [_cpu, x8]
    gret 2
.gadget f2_push__mov64
    ldr x8, [_ip]
    add _ip, _ip, #16
    ldr x17, [_cpu, x8]
    ldr x5, [_cpu, #AOK_X86_ENV_RSP]
    sub x5, x5, #8
    mov _addr, x5
    x86_probe 64, f2_push__mov64_1, AOK_TLBE_WRITE
    st_barrier
    str x17, [_addr]
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    ldp x8, x9, [_ip]
    ldsz 64, 12, [_cpu, x9]
    streg 64, 12, [_cpu, x8]
    gret 2
    x86_slow_st 64, f2_push__mov64_1, -8
.gadget f2_load64_bd__load64_bd
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 64, f2_load64_bd__load64_bd_1, AOK_TLBE_READ
    ldr x17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldr x8, [_ip]
    mem_begin bd, 1
    x86_probe 64, f2_load64_bd__load64_bd_2, AOK_TLBE_READ
    ldr x17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 64, f2_load64_bd__load64_bd_1, -8
    x86_slow_ld 64, f2_load64_bd__load64_bd_2
.gadget f2_load32_bd__load32_bd
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 32, f2_load32_bd__load32_bd_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldr x8, [_ip]
    mem_begin bd, 1
    x86_probe 32, f2_load32_bd__load32_bd_2, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 32, f2_load32_bd__load32_bd_1, -8
    x86_slow_ld 32, f2_load32_bd__load32_bd_2
.gadget f2_mov64__mov64
    ldp x8, x9, [_ip]
    ldsz 64, 12, [_cpu, x9]
    streg 64, 12, [_cpu, x8]
    add _ip, _ip, #16
    ldp x8, x9, [_ip]
    ldsz 64, 12, [_cpu, x9]
    streg 64, 12, [_cpu, x8]
    gret 2
.gadget f2_ea_pc__load64_ea
    ldr x9, [_ip]
    add _ea, _pc, x9
    add _ip, _ip, #8
    ldr x8, [_ip]
    mem_begin ea, 1
    x86_probe 64, f2_ea_pc__load64_ea_2, AOK_TLBE_READ
    ldr x17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 64, f2_ea_pc__load64_ea_2
.gadget f2_load64_bd__test64_rr
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 64, f2_load64_bd__test64_rr_1, AOK_TLBE_READ
    ldr x17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x8, x9, [_ip]
    ldsz 64, 10, [_cpu, x8]
    ldsz 64, 11, [_cpu, x9]
    alu_core and, 64
    alu_setcc and, 64
    gret 2
    x86_slow_ld 64, f2_load64_bd__test64_rr_1, -8
.gadget f2_mov32__ror32
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    add _ip, _ip, #16
    ldp x8, x9, [_ip]
    ldr w10, [_cpu, x8]
    ror w10, w10, w9
    str x10, [_cpu, x8]
    gret 2
.gadget f2_ror32__ror32
    ldp x8, x9, [_ip]
    ldr w10, [_cpu, x8]
    ror w10, w10, w9
    str x10, [_cpu, x8]
    add _ip, _ip, #16
    ldp x8, x9, [_ip]
    ldr w10, [_cpu, x8]
    ror w10, w10, w9
    str x10, [_cpu, x8]
    gret 2
.gadget f2_ea__loadzx8_ea
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add _ea, x9, x10
    add _ip, _ip, #32
    ldr x8, [_ip]
    mem_begin ea, 1
    x86_probe 8, f2_ea__loadzx8_ea_2, AOK_TLBE_READ
    ldrb w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 8, f2_ea__loadzx8_ea_2
.gadget f2_ea__loadsx16_32_ea
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add _ea, x9, x10
    add _ip, _ip, #32
    ldr x8, [_ip]
    mem_begin ea, 1
    x86_probe 16, f2_ea__loadsx16_32_ea_2, AOK_TLBE_READ
    ldrsh w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 16, f2_ea__loadsx16_32_ea_2
.gadget f2_test64_rr__jcc_ne
    ldp x8, x9, [_ip]
    ldsz 64, 10, [_cpu, x8]
    ldsz 64, 11, [_cpu, x9]
    alu_core and, 64
    alu_setcc and, 64
    add _ip, _ip, #16
    b.ne 1f
    x86_leave 16
1:
    x86_leave 0
.gadget f2_cmp64_rr__jcc_ne
    ldp x8, x9, [_ip]
    ldsz 64, 10, [_cpu, x8]
    ldsz 64, 11, [_cpu, x9]
    alu_core sub, 64
    alu_setcc sub, 64
    add _ip, _ip, #16
    b.ne 1f
    x86_leave 16
1:
    x86_leave 0
.gadget f2_cmp8_ri__jcc_eq
    ldp x8, x11, [_ip]
    ldsz 8, 10, [_cpu, x8]
    alu_core sub, 8
    alu_setcc sub, 8
    add _ip, _ip, #16
    b.eq 1f
    x86_leave 16
1:
    x86_leave 0
.gadget f2_add64_ri__add64_ri
    ldp x8, x11, [_ip]
    ldsz 64, 10, [_cpu, x8]
    alu_core add, 64
    streg 64, 12, [_cpu, x8]
    alu_setcc add, 64
    add _ip, _ip, #16
    ldp x8, x11, [_ip]
    ldsz 64, 10, [_cpu, x8]
    alu_core add, 64
    streg 64, 12, [_cpu, x8]
    alu_setcc add, 64
    gret 2
.gadget f2_test8_ri__jcc_eq
    ldp x8, x11, [_ip]
    ldsz 8, 10, [_cpu, x8]
    alu_core and, 8
    alu_setcc and, 8
    add _ip, _ip, #16
    b.eq 1f
    x86_leave 16
1:
    x86_leave 0
.gadget f2_mov32__xor32_rr
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    add _ip, _ip, #16
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core xor, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc xor, 32
    gret 2
.gadget f2_ea__store16_ea
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add _ea, x9, x10
    add _ip, _ip, #32
    ldr x8, [_ip]
    mem_begin ea, 1
    ldr x17, [_cpu, x8]
    x86_probe 16, f2_ea__store16_ea_2, AOK_TLBE_WRITE
    st_barrier
    stmem 16, 17, [_addr]
    gret_ahead
    x86_slow_st 16, f2_ea__store16_ea_2
.gadget f2_cmp32_ri__jcc_ne
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core sub, 32
    alu_setcc sub, 32
    add _ip, _ip, #16
    b.ne 1f
    x86_leave 16
1:
    x86_leave 0
.gadget f2_store64_bd__mov64
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    ldr x17, [_cpu, x8]
    x86_probe 64, f2_store64_bd__mov64_1, AOK_TLBE_WRITE
    st_barrier
    stmem 64, 17, [_addr]
    ldp x8, x9, [_ip]
    ldsz 64, 12, [_cpu, x9]
    streg 64, 12, [_cpu, x8]
    gret 2
    x86_slow_st 64, f2_store64_bd__mov64_1, -8
.gadget f2_pcrel__ea
    ldp x8, x9, [_ip]
    add x9, _pc, x9
    str x9, [_cpu, x8]
    add _ip, _ip, #16
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add _ea, x9, x10
    gret 4
.gadget f2_cmp64_rr__jcc_eq
    ldp x8, x9, [_ip]
    ldsz 64, 10, [_cpu, x8]
    ldsz 64, 11, [_cpu, x9]
    alu_core sub, 64
    alu_setcc sub, 64
    add _ip, _ip, #16
    b.eq 1f
    x86_leave 16
1:
    x86_leave 0
.gadget f2_add32_rr__lea32
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    add _ip, _ip, #16
    ldp x8, x9, [_ip]
    ldp x10, x11, [_ip, #16]
    ldr x12, [_ip, #32]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add w9, w9, w10
    str x9, [_cpu, x8]
    gret 5
.gadget f2_test32_rr__jcc_eq
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core and, 32
    alu_setcc and, 32
    add _ip, _ip, #16
    b.eq 1f
    x86_leave 16
1:
    x86_leave 0
.gadget f2_store64_bd__store64_bd
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    ldr x17, [_cpu, x8]
    x86_probe 64, f2_store64_bd__store64_bd_1, AOK_TLBE_WRITE
    st_barrier
    stmem 64, 17, [_addr]
    ldr x8, [_ip]
    mem_begin bd, 1
    ldr x17, [_cpu, x8]
    x86_probe 64, f2_store64_bd__store64_bd_2, AOK_TLBE_WRITE
    st_barrier
    stmem 64, 17, [_addr]
    gret_ahead
    x86_slow_st 64, f2_store64_bd__store64_bd_1, -8
    x86_slow_st 64, f2_store64_bd__store64_bd_2
.gadget f2_cmp32_rr__jcc_ne
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core sub, 32
    alu_setcc sub, 32
    add _ip, _ip, #16
    b.ne 1f
    x86_leave 16
1:
    x86_leave 0
.gadget f2_add32_rr__xor32_rr
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    add _ip, _ip, #16
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core xor, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc xor, 32
    gret 2
.gadget f2_cmp8_mi_bd__jcc_ne
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 8, f2_cmp8_mi_bd__jcc_ne_1, AOK_TLBE_READ
    ldsz 8, 10, [_addr]
    ld_barrier
    mov x11, x8
    alu_core sub, 8
    alu_setcc sub, 8
    b.ne 1f
    x86_leave 16
1:
    x86_leave 0
    x86_slow_ld 8, f2_cmp8_mi_bd__jcc_ne_1, -8
.gadget f2_mov64__load64_bd
    ldp x8, x9, [_ip]
    ldsz 64, 12, [_cpu, x9]
    streg 64, 12, [_cpu, x8]
    add _ip, _ip, #16
    ldr x8, [_ip]
    mem_begin bd, 1
    x86_probe 64, f2_mov64__load64_bd_2, AOK_TLBE_READ
    ldr x17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 64, f2_mov64__load64_bd_2
.gadget f2_load32_bd__ror32
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 32, f2_load32_bd__ror32_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x8, x9, [_ip]
    ldr w10, [_cpu, x8]
    ror w10, w10, w9
    str x10, [_cpu, x8]
    gret 2
    x86_slow_ld 32, f2_load32_bd__ror32_1, -8
.gadget f2_mov32__and32_ri
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    add _ip, _ip, #16
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core and, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc and, 32
    gret 2
.gadget f2_test8_rr__jcc_eq
    ldp x8, x9, [_ip]
    ldsz 8, 10, [_cpu, x8]
    ldsz 8, 11, [_cpu, x9]
    alu_core and, 8
    alu_setcc and, 8
    add _ip, _ip, #16
    b.eq 1f
    x86_leave 16
1:
    x86_leave 0
.gadget f2_movzx8__ea
    ldp x8, x9, [_ip]
    add x9, _cpu, x9
    ldrb w12, [x9]
    str x12, [_cpu, x8]
    add _ip, _ip, #16
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add _ea, x9, x10
    gret 4
.gadget f2_load64_bd__ea
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 64, f2_load64_bd__ea_1, AOK_TLBE_READ
    ldr x17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add _ea, x9, x10
    gret 4
    x86_slow_ld 64, f2_load64_bd__ea_1, -8
.gadget f2_mov32__and32_rr
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    add _ip, _ip, #16
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core and, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc and, 32
    gret 2
.gadget f2_test32_rr__jcc_ne
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core and, 32
    alu_setcc and, 32
    add _ip, _ip, #16
    b.ne 1f
    x86_leave 16
1:
    x86_leave 0
.gadget f2_add32_rr__cmp64_ri
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    add _ip, _ip, #16
    ldp x8, x11, [_ip]
    ldsz 64, 10, [_cpu, x8]
    alu_core sub, 64
    alu_setcc sub, 64
    gret 2
.gadget f2_cmp32_ri__jcc_hi
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core sub, 32
    alu_setcc sub, 32
    add _ip, _ip, #16
    b.hi 1f
    x86_leave 16
1:
    x86_leave 0
.gadget f2_mov32__shr32
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    add _ip, _ip, #16
    ldp x8, x9, [_ip]
    ldr w10, [_cpu, x8]
    sub x13, x9, #1
    lsr w11, w10, w13
    lsr w12, w10, w9
    cmp w12, #0
    streg 32, 12, [_cpu, x8]
    setcc AOK_CC_OP_SAR, 32
    gret 2
.gadget f2_mov32__add32_rr
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    add _ip, _ip, #16
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    gret 2
.gadget f2_ea__add32_rm_ea
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add _ea, x9, x10
    add _ip, _ip, #32
    ldr x8, [_ip]
    mem_begin ea, 1
    x86_probe 32, f2_ea__add32_rm_ea_2, AOK_TLBE_READ
    ldsz 32, 11, [_addr]
    ld_barrier
    ldsz 32, 10, [_cpu, x8]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    gret_ahead
    x86_slow_ld 32, f2_ea__add32_rm_ea_2
.gadget f2_ea_seg__load64_ea
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr x13, [_ip, #32]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    ldr x13, [_cpu, x13]
    lsl x10, x10, x11
    add x9, x9, x12
    add x9, x9, x13
    add _ea, x9, x10
    add _ip, _ip, #40
    ldr x8, [_ip]
    mem_begin ea, 1
    x86_probe 64, f2_ea_seg__load64_ea_2, AOK_TLBE_READ
    ldr x17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 64, f2_ea_seg__load64_ea_2
.gadget f2_lea64__not32
    ldp x8, x9, [_ip]
    ldp x10, x11, [_ip, #16]
    ldr x12, [_ip, #32]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add x9, x9, x10
    str x9, [_cpu, x8]
    add _ip, _ip, #40
    ldr x8, [_ip]
    ldsz 32, 10, [_cpu, x8]
    mvn w12, w10
    streg 32, 12, [_cpu, x8]
    gret 1
.gadget f2_ror32__and32_rr
    ldp x8, x9, [_ip]
    ldr w10, [_cpu, x8]
    ror w10, w10, w9
    str x10, [_cpu, x8]
    add _ip, _ip, #16
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core and, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc and, 32
    gret 2
.gadget f2_add32_rm_ea__mov32
    ldr x8, [_ip]
    mem_begin ea, 1, 1
    x86_probe 32, f2_add32_rm_ea__mov32_1, AOK_TLBE_READ
    ldsz 32, 11, [_addr]
    ld_barrier
    ldsz 32, 10, [_cpu, x8]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    gret 2
    x86_slow_ld 32, f2_add32_rm_ea__mov32_1, -8
.gadget f2_add64_ri__pop
    ldp x8, x11, [_ip]
    ldsz 64, 10, [_cpu, x8]
    alu_core add, 64
    streg 64, 12, [_cpu, x8]
    alu_setcc add, 64
    add _ip, _ip, #16
    ldr x8, [_ip]
    add _ip, _ip, #24
    ldr x5, [_cpu, #AOK_X86_ENV_RSP]
    mov _addr, x5
    x86_probe 64, f2_add64_ri__pop_2, AOK_TLBE_READ
    ldr x17, [_addr]
    ld_barrier
    add x5, x5, #8
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    str x17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 64, f2_add64_ri__pop_2
.gadget f2_test8_rr__jcc_ne
    ldp x8, x9, [_ip]
    ldsz 8, 10, [_cpu, x8]
    ldsz 8, 11, [_cpu, x9]
    alu_core and, 8
    alu_setcc and, 8
    add _ip, _ip, #16
    b.ne 1f
    x86_leave 16
1:
    x86_leave 0
.gadget f2_cmp64_rr__jcc_cs
    ldp x8, x9, [_ip]
    ldsz 64, 10, [_cpu, x8]
    ldsz 64, 11, [_cpu, x9]
    alu_core sub, 64
    alu_setcc sub, 64
    add _ip, _ip, #16
    b.cs 1f
    x86_leave 16
1:
    x86_leave 0
.gadget f2_and32_ri__ea
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core and, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc and, 32
    add _ip, _ip, #16
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add _ea, x9, x10
    gret 4
.gadget f2_xor32_rr__load32_bd
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core xor, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc xor, 32
    add _ip, _ip, #16
    ldr x8, [_ip]
    mem_begin bd, 1
    x86_probe 32, f2_xor32_rr__load32_bd_2, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 32, f2_xor32_rr__load32_bd_2
.gadget f2_cmp32_ri__jcc_ls
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core sub, 32
    alu_setcc sub, 32
    add _ip, _ip, #16
    b.ls 1f
    x86_leave 16
1:
    x86_leave 0
.gadget f2_store32_bd__hf_logic32
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_store32_bd__hf_logic32_1, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    ldp x12, x11, [_cpu, #AOK_X86_ENV_CC_DST]
    cmp w12, #0
    gret 0
    x86_slow_st 32, f2_store32_bd__hf_logic32_1, -8
.gadget f2_add32_rr__store32_bd
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    add _ip, _ip, #16
    ldr x8, [_ip]
    mem_begin bd, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_add32_rr__store32_bd_2, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    gret_ahead
    x86_slow_st 32, f2_add32_rr__store32_bd_2
.gadget f2_ea__load32_ea
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add _ea, x9, x10
    add _ip, _ip, #32
    ldr x8, [_ip]
    mem_begin ea, 1
    x86_probe 32, f2_ea__load32_ea_2, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 32, f2_ea__load32_ea_2
.gadget f2_add64_ri__mov32
    ldp x8, x11, [_ip]
    ldsz 64, 10, [_cpu, x8]
    alu_core add, 64
    streg 64, 12, [_cpu, x8]
    alu_setcc add, 64
    add _ip, _ip, #16
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    gret 2
.gadget f2_lea64__lea64
    ldp x8, x9, [_ip]
    ldp x10, x11, [_ip, #16]
    ldr x12, [_ip, #32]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add x9, x9, x10
    str x9, [_cpu, x8]
    add _ip, _ip, #40
    ldp x8, x9, [_ip]
    ldp x10, x11, [_ip, #16]
    ldr x12, [_ip, #32]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add x9, x9, x10
    str x9, [_cpu, x8]
    gret 5
.gadget f2_imul32_rr__add32_rr
    ldp x8, x9, [_ip]
    ldr x11, [_ip, #16]
    ldrsw x10, [_cpu, x9]
    ldrsw x11, [_cpu, x11]
    mul x12, x10, x11
    sxtw x13, w12
    sub x11, x12, x13
    mov w12, w12
    str x12, [_cpu, x8]
    setcc AOK_CC_OP_MUL, 32
    add _ip, _ip, #24
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    gret 2
.gadget f2_cmp8_mr_ea__jcc_ne
    ldr x8, [_ip]
    mem_begin ea, 1, 1
    x86_probe 8, f2_cmp8_mr_ea__jcc_ne_1, AOK_TLBE_READ
    ldsz 8, 10, [_addr]
    ld_barrier
    ldsz 8, 11, [_cpu, x8]
    alu_core sub, 8
    alu_setcc sub, 8
    b.ne 1f
    x86_leave 16
1:
    x86_leave 0
    x86_slow_ld 8, f2_cmp8_mr_ea__jcc_ne_1, -8
.gadget f2_load64_bd__lea64
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 64, f2_load64_bd__lea64_1, AOK_TLBE_READ
    ldr x17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x8, x9, [_ip]
    ldp x10, x11, [_ip, #16]
    ldr x12, [_ip, #32]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add x9, x9, x10
    str x9, [_cpu, x8]
    gret 5
    x86_slow_ld 64, f2_load64_bd__lea64_1, -8
.gadget f2_mov64__push
    ldp x8, x9, [_ip]
    ldsz 64, 12, [_cpu, x9]
    streg 64, 12, [_cpu, x8]
    add _ip, _ip, #16
    ldr x8, [_ip]
    add _ip, _ip, #24
    ldr x17, [_cpu, x8]
    ldr x5, [_cpu, #AOK_X86_ENV_RSP]
    sub x5, x5, #8
    mov _addr, x5
    x86_probe 64, f2_mov64__push_2, AOK_TLBE_WRITE
    st_barrier
    str x17, [_addr]
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    gret_ahead
    x86_slow_st 64, f2_mov64__push_2
.gadget f2_ea__load64_ea
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add _ea, x9, x10
    add _ip, _ip, #32
    ldr x8, [_ip]
    mem_begin ea, 1
    x86_probe 64, f2_ea__load64_ea_2, AOK_TLBE_READ
    ldr x17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 64, f2_ea__load64_ea_2
.gadget f2_add32_ri__add32_rr
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    add _ip, _ip, #16
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    gret 2
.gadget f2_cmp32_ri__jcc_eq
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core sub, 32
    alu_setcc sub, 32
    add _ip, _ip, #16
    b.eq 1f
    x86_leave 16
1:
    x86_leave 0
.gadget f2_load32_bd__test32_rr
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 32, f2_load32_bd__test32_rr_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core and, 32
    alu_setcc and, 32
    gret 2
    x86_slow_ld 32, f2_load32_bd__test32_rr_1, -8
.gadget f2_load8_bd__lea64
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 8, f2_load8_bd__lea64_1, AOK_TLBE_READ
    ldrb w17, [_addr]
    ld_barrier
    streg 8, 17, [_cpu, x8]
    ldp x8, x9, [_ip]
    ldp x10, x11, [_ip, #16]
    ldr x12, [_ip, #32]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add x9, x9, x10
    str x9, [_cpu, x8]
    gret 5
    x86_slow_ld 8, f2_load8_bd__lea64_1, -8
.gadget f2_cmp64_ri__jcc_ne
    ldp x8, x11, [_ip]
    ldsz 64, 10, [_cpu, x8]
    alu_core sub, 64
    alu_setcc sub, 64
    add _ip, _ip, #16
    b.ne 1f
    x86_leave 16
1:
    x86_leave 0
.gadget f2_add64_rr__ea
    ldp x8, x9, [_ip]
    ldsz 64, 10, [_cpu, x8]
    ldsz 64, 11, [_cpu, x9]
    alu_core add, 64
    streg 64, 12, [_cpu, x8]
    alu_setcc add, 64
    add _ip, _ip, #16
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add _ea, x9, x10
    gret 4
.gadget f2_xor32_rr__shr32
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core xor, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc xor, 32
    add _ip, _ip, #16
    ldp x8, x9, [_ip]
    ldr w10, [_cpu, x8]
    sub x13, x9, #1
    lsr w11, w10, w13
    lsr w12, w10, w9
    cmp w12, #0
    streg 32, 12, [_cpu, x8]
    setcc AOK_CC_OP_SAR, 32
    gret 2
.gadget f2_xor32_rm_ea__jmp
    ldr x8, [_ip]
    mem_begin ea, 1, 1
    x86_probe 32, f2_xor32_rm_ea__jmp_1, AOK_TLBE_READ
    ldsz 32, 11, [_addr]
    ld_barrier
    ldsz 32, 10, [_cpu, x8]
    alu_core xor, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc xor, 32
    x86_leave 0
    x86_slow_ld 32, f2_xor32_rm_ea__jmp_1, -8
.gadget f2_load64_bd__mov64
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 64, f2_load64_bd__mov64_1, AOK_TLBE_READ
    ldr x17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x8, x9, [_ip]
    ldsz 64, 12, [_cpu, x9]
    streg 64, 12, [_cpu, x8]
    gret 2
    x86_slow_ld 64, f2_load64_bd__mov64_1, -8
.gadget f2_add32_rr__or32_rr
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    add _ip, _ip, #16
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core or, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc or, 32
    gret 2
.gadget f2_push__mov32
    ldr x8, [_ip]
    add _ip, _ip, #16
    ldr x17, [_cpu, x8]
    ldr x5, [_cpu, #AOK_X86_ENV_RSP]
    sub x5, x5, #8
    mov _addr, x5
    x86_probe 64, f2_push__mov32_1, AOK_TLBE_WRITE
    st_barrier
    str x17, [_addr]
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    gret 2
    x86_slow_st 64, f2_push__mov32_1, -8
.gadget f2_add32_rm_bd__ror32
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 32, f2_add32_rm_bd__ror32_1, AOK_TLBE_READ
    ldsz 32, 11, [_addr]
    ld_barrier
    ldsz 32, 10, [_cpu, x8]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    ldp x8, x9, [_ip]
    ldr w10, [_cpu, x8]
    ror w10, w10, w9
    str x10, [_cpu, x8]
    gret 2
    x86_slow_ld 32, f2_add32_rm_bd__ror32_1, -8
.gadget f2_shr32__ror32
    ldp x8, x9, [_ip]
    ldr w10, [_cpu, x8]
    sub x13, x9, #1
    lsr w11, w10, w13
    lsr w12, w10, w9
    cmp w12, #0
    streg 32, 12, [_cpu, x8]
    setcc AOK_CC_OP_SAR, 32
    add _ip, _ip, #16
    ldp x8, x9, [_ip]
    ldr w10, [_cpu, x8]
    ror w10, w10, w9
    str x10, [_cpu, x8]
    gret 2
.gadget f2_cmp8_mi_bd__jcc_eq
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 8, f2_cmp8_mi_bd__jcc_eq_1, AOK_TLBE_READ
    ldsz 8, 10, [_addr]
    ld_barrier
    mov x11, x8
    alu_core sub, 8
    alu_setcc sub, 8
    b.eq 1f
    x86_leave 16
1:
    x86_leave 0
    x86_slow_ld 8, f2_cmp8_mi_bd__jcc_eq_1, -8
.gadget f2_ea__load16_ea
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add _ea, x9, x10
    add _ip, _ip, #32
    ldr x8, [_ip]
    mem_begin ea, 1
    x86_probe 16, f2_ea__load16_ea_2, AOK_TLBE_READ
    ldrh w17, [_addr]
    ld_barrier
    streg 16, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 16, f2_ea__load16_ea_2
.gadget f2_load64_bd__store64_bd
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 64, f2_load64_bd__store64_bd_1, AOK_TLBE_READ
    ldr x17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldr x8, [_ip]
    mem_begin bd, 1
    ldr x17, [_cpu, x8]
    x86_probe 64, f2_load64_bd__store64_bd_2, AOK_TLBE_WRITE
    st_barrier
    stmem 64, 17, [_addr]
    gret_ahead
    x86_slow_ld 64, f2_load64_bd__store64_bd_1, -8
    x86_slow_st 64, f2_load64_bd__store64_bd_2
.gadget f2_and32_ri__and32_ri
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core and, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc and, 32
    add _ip, _ip, #16
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core and, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc and, 32
    gret 2
.gadget f2_cmp32_mi_bd__jcc_ne
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 32, f2_cmp32_mi_bd__jcc_ne_1, AOK_TLBE_READ
    ldsz 32, 10, [_addr]
    ld_barrier
    mov x11, x8
    alu_core sub, 32
    alu_setcc sub, 32
    b.ne 1f
    x86_leave 16
1:
    x86_leave 0
    x86_slow_ld 32, f2_cmp32_mi_bd__jcc_ne_1, -8
.gadget f2_loadzx8_bd__add64_ri
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 8, f2_loadzx8_bd__add64_ri_1, AOK_TLBE_READ
    ldrb w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x8, x11, [_ip]
    ldsz 64, 10, [_cpu, x8]
    alu_core add, 64
    streg 64, 12, [_cpu, x8]
    alu_setcc add, 64
    gret 2
    x86_slow_ld 8, f2_loadzx8_bd__add64_ri_1, -8
.gadget f2_ror32__add32_rr
    ldp x8, x9, [_ip]
    ldr w10, [_cpu, x8]
    ror w10, w10, w9
    str x10, [_cpu, x8]
    add _ip, _ip, #16
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    gret 2
.gadget f2_add64_ri__cmp64_rr
    ldp x8, x11, [_ip]
    ldsz 64, 10, [_cpu, x8]
    alu_core add, 64
    streg 64, 12, [_cpu, x8]
    alu_setcc add, 64
    add _ip, _ip, #16
    ldp x8, x9, [_ip]
    ldsz 64, 10, [_cpu, x8]
    ldsz 64, 11, [_cpu, x9]
    alu_core sub, 64
    alu_setcc sub, 64
    gret 2
.gadget f2_and32_ri__jcc_eq
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core and, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc and, 32
    add _ip, _ip, #16
    b.eq 1f
    x86_leave 16
1:
    x86_leave 0
.gadget f2_cmp64_rr__jcc_cc
    ldp x8, x9, [_ip]
    ldsz 64, 10, [_cpu, x8]
    ldsz 64, 11, [_cpu, x9]
    alu_core sub, 64
    alu_setcc sub, 64
    add _ip, _ip, #16
    b.cc 1f
    x86_leave 16
1:
    x86_leave 0
.gadget f2_mov32__movsx32_64
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    add _ip, _ip, #16
    ldp x8, x9, [_ip]
    add x9, _cpu, x9
    ldrsw x12, [x9]
    str x12, [_cpu, x8]
    gret 2
.gadget f2_load64_bd__loadzx8_bd
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 64, f2_load64_bd__loadzx8_bd_1, AOK_TLBE_READ
    ldr x17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldr x8, [_ip]
    mem_begin bd, 1
    x86_probe 8, f2_load64_bd__loadzx8_bd_2, AOK_TLBE_READ
    ldrb w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 64, f2_load64_bd__loadzx8_bd_1, -8
    x86_slow_ld 8, f2_load64_bd__loadzx8_bd_2
.gadget f2_add32_rr__load32_bd
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    add _ip, _ip, #16
    ldr x8, [_ip]
    mem_begin bd, 1
    x86_probe 32, f2_add32_rr__load32_bd_2, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 32, f2_add32_rr__load32_bd_2
.gadget f2_add32_rr__and32_rr
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    add _ip, _ip, #16
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core and, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc and, 32
    gret 2
.gadget f2_loadzx16_ea__cmp32_mr_bd
    ldr x8, [_ip]
    mem_begin ea, 1, 1
    x86_probe 16, f2_loadzx16_ea__cmp32_mr_bd_1, AOK_TLBE_READ
    ldrh w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldr x8, [_ip]
    mem_begin bd, 1
    x86_probe 32, f2_loadzx16_ea__cmp32_mr_bd_2, AOK_TLBE_READ
    ldsz 32, 10, [_addr]
    ld_barrier
    ldsz 32, 11, [_cpu, x8]
    alu_core sub, 32
    alu_setcc sub, 32
    gret_ahead
    x86_slow_ld 16, f2_loadzx16_ea__cmp32_mr_bd_1, -8
    x86_slow_ld 32, f2_loadzx16_ea__cmp32_mr_bd_2
.gadget f2_lea64__cmp64_ri
    ldp x8, x9, [_ip]
    ldp x10, x11, [_ip, #16]
    ldr x12, [_ip, #32]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add x9, x9, x10
    str x9, [_cpu, x8]
    add _ip, _ip, #40
    ldp x8, x11, [_ip]
    ldsz 64, 10, [_cpu, x8]
    alu_core sub, 64
    alu_setcc sub, 64
    gret 2
.gadget f2_test8_ri__jcc_ne
    ldp x8, x11, [_ip]
    ldsz 8, 10, [_cpu, x8]
    alu_core and, 8
    alu_setcc and, 8
    add _ip, _ip, #16
    b.ne 1f
    x86_leave 16
1:
    x86_leave 0
.gadget f2_ea__loadzx16_ea
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add _ea, x9, x10
    add _ip, _ip, #32
    ldr x8, [_ip]
    mem_begin ea, 1
    x86_probe 16, f2_ea__loadzx16_ea_2, AOK_TLBE_READ
    ldrh w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 16, f2_ea__loadzx16_ea_2
.gadget f2_mov64__test64_rr
    ldp x8, x9, [_ip]
    ldsz 64, 12, [_cpu, x9]
    streg 64, 12, [_cpu, x8]
    add _ip, _ip, #16
    ldp x8, x9, [_ip]
    ldsz 64, 10, [_cpu, x8]
    ldsz 64, 11, [_cpu, x9]
    alu_core and, 64
    alu_setcc and, 64
    gret 2
.gadget f2_xor32_rr__and32_rr
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core xor, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc xor, 32
    add _ip, _ip, #16
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core and, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc and, 32
    gret 2
.gadget f2_lea64__mov64
    ldp x8, x9, [_ip]
    ldp x10, x11, [_ip, #16]
    ldr x12, [_ip, #32]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add x9, x9, x10
    str x9, [_cpu, x8]
    add _ip, _ip, #40
    ldp x8, x9, [_ip]
    ldsz 64, 12, [_cpu, x9]
    streg 64, 12, [_cpu, x8]
    gret 2
.gadget f2_mov64__jmp
    ldp x8, x9, [_ip]
    ldsz 64, 12, [_cpu, x9]
    streg 64, 12, [_cpu, x8]
    add _ip, _ip, #16
    x86_leave 0
.gadget f2_add64_ri__test8_rr
    ldp x8, x11, [_ip]
    ldsz 64, 10, [_cpu, x8]
    alu_core add, 64
    streg 64, 12, [_cpu, x8]
    alu_setcc add, 64
    add _ip, _ip, #16
    ldp x8, x9, [_ip]
    ldsz 8, 10, [_cpu, x8]
    ldsz 8, 11, [_cpu, x9]
    alu_core and, 8
    alu_setcc and, 8
    gret 2
.gadget f2_mov32__load32_bd
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    add _ip, _ip, #16
    ldr x8, [_ip]
    mem_begin bd, 1
    x86_probe 32, f2_mov32__load32_bd_2, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 32, f2_mov32__load32_bd_2
.gadget f2_store32_bd__store32_bd
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_store32_bd__store32_bd_1, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    ldr x8, [_ip]
    mem_begin bd, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_store32_bd__store32_bd_2, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    gret_ahead
    x86_slow_st 32, f2_store32_bd__store32_bd_1, -8
    x86_slow_st 32, f2_store32_bd__store32_bd_2
.gadget f2_lea32__load32_bd
    ldp x8, x9, [_ip]
    ldp x10, x11, [_ip, #16]
    ldr x12, [_ip, #32]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add w9, w9, w10
    str x9, [_cpu, x8]
    add _ip, _ip, #40
    ldr x8, [_ip]
    mem_begin bd, 1
    x86_probe 32, f2_lea32__load32_bd_2, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 32, f2_lea32__load32_bd_2
.gadget f2_test8_mi_bd__jcc_ne
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 8, f2_test8_mi_bd__jcc_ne_1, AOK_TLBE_READ
    ldsz 8, 10, [_addr]
    ld_barrier
    mov x11, x8
    alu_core and, 8
    alu_setcc and, 8
    b.ne 1f
    x86_leave 16
1:
    x86_leave 0
    x86_slow_ld 8, f2_test8_mi_bd__jcc_ne_1, -8
.gadget f2_mov32__and16_ri
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    add _ip, _ip, #16
    ldp x8, x11, [_ip]
    ldsz 16, 10, [_cpu, x8]
    alu_core and, 16
    streg 16, 12, [_cpu, x8]
    alu_setcc and, 16
    gret 2
.gadget f2_sub64_ri__load64_bd
    ldp x8, x11, [_ip]
    ldsz 64, 10, [_cpu, x8]
    alu_core sub, 64
    streg 64, 12, [_cpu, x8]
    alu_setcc sub, 64
    add _ip, _ip, #16
    ldr x8, [_ip]
    mem_begin bd, 1
    x86_probe 64, f2_sub64_ri__load64_bd_2, AOK_TLBE_READ
    ldr x17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 64, f2_sub64_ri__load64_bd_2
.gadget f2_pcrel__ea_pc
    ldp x8, x9, [_ip]
    add x9, _pc, x9
    str x9, [_cpu, x8]
    add _ip, _ip, #16
    ldr x9, [_ip]
    add _ea, _pc, x9
    gret 1
.gadget f2_cmp64_mr_bd__jcc_eq
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 64, f2_cmp64_mr_bd__jcc_eq_1, AOK_TLBE_READ
    ldsz 64, 10, [_addr]
    ld_barrier
    ldsz 64, 11, [_cpu, x8]
    alu_core sub, 64
    alu_setcc sub, 64
    b.eq 1f
    x86_leave 16
1:
    x86_leave 0
    x86_slow_ld 64, f2_cmp64_mr_bd__jcc_eq_1, -8
.gadget f2_mov32__ea
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    add _ip, _ip, #16
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add _ea, x9, x10
    gret 4
.gadget f2_or32_rr__xor32_rr
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core or, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc or, 32
    add _ip, _ip, #16
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core xor, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc xor, 32
    gret 2
.gadget f2_ror32__not32
    ldp x8, x9, [_ip]
    ldr w10, [_cpu, x8]
    ror w10, w10, w9
    str x10, [_cpu, x8]
    add _ip, _ip, #16
    ldr x8, [_ip]
    ldsz 32, 10, [_cpu, x8]
    mvn w12, w10
    streg 32, 12, [_cpu, x8]
    gret 1
.gadget f2_load64_bd__mov32
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 64, f2_load64_bd__mov32_1, AOK_TLBE_READ
    ldr x17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    gret 2
    x86_slow_ld 64, f2_load64_bd__mov32_1, -8
.gadget f2_cmp8_rr__jcc_ne
    ldp x8, x9, [_ip]
    ldsz 8, 10, [_cpu, x8]
    ldsz 8, 11, [_cpu, x9]
    alu_core sub, 8
    alu_setcc sub, 8
    add _ip, _ip, #16
    b.ne 1f
    x86_leave 16
1:
    x86_leave 0
.gadget f2_add64_ri__mov64
    ldp x8, x11, [_ip]
    ldsz 64, 10, [_cpu, x8]
    alu_core add, 64
    streg 64, 12, [_cpu, x8]
    alu_setcc add, 64
    add _ip, _ip, #16
    ldp x8, x9, [_ip]
    ldsz 64, 12, [_cpu, x9]
    streg 64, 12, [_cpu, x8]
    gret 2
.gadget f2_ea__store32_ea
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add _ea, x9, x10
    add _ip, _ip, #32
    ldr x8, [_ip]
    mem_begin ea, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_ea__store32_ea_2, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    gret_ahead
    x86_slow_st 32, f2_ea__store32_ea_2
.gadget f2_ea__store64_ea
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add _ea, x9, x10
    add _ip, _ip, #32
    ldr x8, [_ip]
    mem_begin ea, 1
    ldr x17, [_cpu, x8]
    x86_probe 64, f2_ea__store64_ea_2, AOK_TLBE_WRITE
    st_barrier
    stmem 64, 17, [_addr]
    gret_ahead
    x86_slow_st 64, f2_ea__store64_ea_2
.gadget f2_xor32_rr__jmp
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core xor, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc xor, 32
    add _ip, _ip, #16
    x86_leave 0
.gadget f2_load64_bd__ea_seg
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 64, f2_load64_bd__ea_seg_1, AOK_TLBE_READ
    ldr x17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr x13, [_ip, #32]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    ldr x13, [_cpu, x13]
    lsl x10, x10, x11
    add x9, x9, x12
    add x9, x9, x13
    add _ea, x9, x10
    gret 5
    x86_slow_ld 64, f2_load64_bd__ea_seg_1, -8
.gadget f2_shl32__or32_rr
    ldp x8, x9, [_ip]
    ldr w10, [_cpu, x8]
    sub x13, x9, #1
    lsl w11, w10, w13
    lsl w12, w10, w9
    cmp w12, #0
    streg 32, 12, [_cpu, x8]
    setcc AOK_CC_OP_SHL, 32
    add _ip, _ip, #16
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core or, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc or, 32
    gret 2
.gadget f2_cmp32_ri__jcc_gt
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core sub, 32
    alu_setcc sub, 32
    add _ip, _ip, #16
    b.gt 1f
    x86_leave 16
1:
    x86_leave 0
.gadget f2_load64_bd__loadzx16_bd
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 64, f2_load64_bd__loadzx16_bd_1, AOK_TLBE_READ
    ldr x17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldr x8, [_ip]
    mem_begin bd, 1
    x86_probe 16, f2_load64_bd__loadzx16_bd_2, AOK_TLBE_READ
    ldrh w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 64, f2_load64_bd__loadzx16_bd_1, -8
    x86_slow_ld 16, f2_load64_bd__loadzx16_bd_2
.gadget f2_imul32_rr__mov32
    ldp x8, x9, [_ip]
    ldr x11, [_ip, #16]
    ldrsw x10, [_cpu, x9]
    ldrsw x11, [_cpu, x11]
    mul x12, x10, x11
    sxtw x13, w12
    sub x11, x12, x13
    mov w12, w12
    str x12, [_cpu, x8]
    setcc AOK_CC_OP_MUL, 32
    add _ip, _ip, #24
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    gret 2
.gadget f2_load32_bd__mov32
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 32, f2_load32_bd__mov32_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    gret 2
    x86_slow_ld 32, f2_load32_bd__mov32_1, -8
.gadget f2_lea64__cmp64_rr
    ldp x8, x9, [_ip]
    ldp x10, x11, [_ip, #16]
    ldr x12, [_ip, #32]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add x9, x9, x10
    str x9, [_cpu, x8]
    add _ip, _ip, #40
    ldp x8, x9, [_ip]
    ldsz 64, 10, [_cpu, x8]
    ldsz 64, 11, [_cpu, x9]
    alu_core sub, 64
    alu_setcc sub, 64
    gret 2
.gadget f2_load8_bd__cmp8_mr_bd
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 8, f2_load8_bd__cmp8_mr_bd_1, AOK_TLBE_READ
    ldrb w17, [_addr]
    ld_barrier
    streg 8, 17, [_cpu, x8]
    ldr x8, [_ip]
    mem_begin bd, 1
    x86_probe 8, f2_load8_bd__cmp8_mr_bd_2, AOK_TLBE_READ
    ldsz 8, 10, [_addr]
    ld_barrier
    ldsz 8, 11, [_cpu, x8]
    alu_core sub, 8
    alu_setcc sub, 8
    gret_ahead
    x86_slow_ld 8, f2_load8_bd__cmp8_mr_bd_1, -8
    x86_slow_ld 8, f2_load8_bd__cmp8_mr_bd_2
.gadget f2_cmp16_rr__jcc_eq
    ldp x8, x9, [_ip]
    ldsz 16, 10, [_cpu, x8]
    ldsz 16, 11, [_cpu, x9]
    alu_core sub, 16
    alu_setcc sub, 16
    add _ip, _ip, #16
    b.eq 1f
    x86_leave 16
1:
    x86_leave 0
.gadget f2_cmp8_ri__jcc_ne
    ldp x8, x11, [_ip]
    ldsz 8, 10, [_cpu, x8]
    alu_core sub, 8
    alu_setcc sub, 8
    add _ip, _ip, #16
    b.ne 1f
    x86_leave 16
1:
    x86_leave 0
.gadget f2_sub32_ri__cmp8_ri
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core sub, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc sub, 32
    add _ip, _ip, #16
    ldp x8, x11, [_ip]
    ldsz 8, 10, [_cpu, x8]
    alu_core sub, 8
    alu_setcc sub, 8
    gret 2
.gadget f2_not32__add32_rr
    ldr x8, [_ip]
    ldsz 32, 10, [_cpu, x8]
    mvn w12, w10
    streg 32, 12, [_cpu, x8]
    add _ip, _ip, #8
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    gret 2
.gadget f2_mov32__sub32_rr
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    add _ip, _ip, #16
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core sub, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc sub, 32
    gret 2
.gadget f2_load32_bd__lea32
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 32, f2_load32_bd__lea32_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x8, x9, [_ip]
    ldp x10, x11, [_ip, #16]
    ldr x12, [_ip, #32]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add w9, w9, w10
    str x9, [_cpu, x8]
    gret 5
    x86_slow_ld 32, f2_load32_bd__lea32_1, -8
.gadget f2_cmp64_mi_bd__jcc_eq
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 64, f2_cmp64_mi_bd__jcc_eq_1, AOK_TLBE_READ
    ldsz 64, 10, [_addr]
    ld_barrier
    mov x11, x8
    alu_core sub, 64
    alu_setcc sub, 64
    b.eq 1f
    x86_leave 16
1:
    x86_leave 0
    x86_slow_ld 64, f2_cmp64_mi_bd__jcc_eq_1, -8
.gadget f2_mov32__mov64
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    add _ip, _ip, #16
    ldp x8, x9, [_ip]
    ldsz 64, 12, [_cpu, x9]
    streg 64, 12, [_cpu, x8]
    gret 2
.gadget f2_cmp16_rr__jcc_ne
    ldp x8, x9, [_ip]
    ldsz 16, 10, [_cpu, x8]
    ldsz 16, 11, [_cpu, x9]
    alu_core sub, 16
    alu_setcc sub, 16
    add _ip, _ip, #16
    b.ne 1f
    x86_leave 16
1:
    x86_leave 0
.gadget f2_add64_ri__load64_bd
    ldp x8, x11, [_ip]
    ldsz 64, 10, [_cpu, x8]
    alu_core add, 64
    streg 64, 12, [_cpu, x8]
    alu_setcc add, 64
    add _ip, _ip, #16
    ldr x8, [_ip]
    mem_begin bd, 1
    x86_probe 64, f2_add64_ri__load64_bd_2, AOK_TLBE_READ
    ldr x17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 64, f2_add64_ri__load64_bd_2
.gadget f2_loadzx8_bd__test8_rr
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 8, f2_loadzx8_bd__test8_rr_1, AOK_TLBE_READ
    ldrb w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x8, x9, [_ip]
    ldsz 8, 10, [_cpu, x8]
    ldsz 8, 11, [_cpu, x9]
    alu_core and, 8
    alu_setcc and, 8
    gret 2
    x86_slow_ld 8, f2_loadzx8_bd__test8_rr_1, -8
.gadget f2_load32_bd__load64_bd
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 32, f2_load32_bd__load64_bd_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldr x8, [_ip]
    mem_begin bd, 1
    x86_probe 64, f2_load32_bd__load64_bd_2, AOK_TLBE_READ
    ldr x17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 32, f2_load32_bd__load64_bd_1, -8
    x86_slow_ld 64, f2_load32_bd__load64_bd_2
.gadget f2_ea_pc__load32_ea
    ldr x9, [_ip]
    add _ea, _pc, x9
    add _ip, _ip, #8
    ldr x8, [_ip]
    mem_begin ea, 1
    x86_probe 32, f2_ea_pc__load32_ea_2, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 32, f2_ea_pc__load32_ea_2
.gadget f2_push__sub64_ri
    ldr x8, [_ip]
    add _ip, _ip, #16
    ldr x17, [_cpu, x8]
    ldr x5, [_cpu, #AOK_X86_ENV_RSP]
    sub x5, x5, #8
    mov _addr, x5
    x86_probe 64, f2_push__sub64_ri_1, AOK_TLBE_WRITE
    st_barrier
    str x17, [_addr]
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    ldp x8, x11, [_ip]
    ldsz 64, 10, [_cpu, x8]
    alu_core sub, 64
    streg 64, 12, [_cpu, x8]
    alu_setcc sub, 64
    gret 2
    x86_slow_st 64, f2_push__sub64_ri_1, -8
.gadget f2_lea64__store64_bd
    ldp x8, x9, [_ip]
    ldp x10, x11, [_ip, #16]
    ldr x12, [_ip, #32]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add x9, x9, x10
    str x9, [_cpu, x8]
    add _ip, _ip, #40
    ldr x8, [_ip]
    mem_begin bd, 1
    ldr x17, [_cpu, x8]
    x86_probe 64, f2_lea64__store64_bd_2, AOK_TLBE_WRITE
    st_barrier
    stmem 64, 17, [_addr]
    gret_ahead
    x86_slow_st 64, f2_lea64__store64_bd_2
.gadget f2_cmp32_rr__jcc_cc
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core sub, 32
    alu_setcc sub, 32
    add _ip, _ip, #16
    b.cc 1f
    x86_leave 16
1:
    x86_leave 0
.gadget f2_shl64__ea
    ldp x8, x9, [_ip]
    ldr x10, [_cpu, x8]
    sub x13, x9, #1
    lsl x11, x10, x13
    lsl x12, x10, x9
    cmp x12, #0
    streg 64, 12, [_cpu, x8]
    setcc AOK_CC_OP_SHL, 64
    add _ip, _ip, #16
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add _ea, x9, x10
    gret 4
.gadget f2_cmp32_rr__jcc_eq
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core sub, 32
    alu_setcc sub, 32
    add _ip, _ip, #16
    b.eq 1f
    x86_leave 16
1:
    x86_leave 0
.gadget f2_load32_bd__store32_bd
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 32, f2_load32_bd__store32_bd_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldr x8, [_ip]
    mem_begin bd, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_load32_bd__store32_bd_2, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    gret_ahead
    x86_slow_ld 32, f2_load32_bd__store32_bd_1, -8
    x86_slow_st 32, f2_load32_bd__store32_bd_2
.gadget f2_lea64__loadzx8_bd
    ldp x8, x9, [_ip]
    ldp x10, x11, [_ip, #16]
    ldr x12, [_ip, #32]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add x9, x9, x10
    str x9, [_cpu, x8]
    add _ip, _ip, #40
    ldr x8, [_ip]
    mem_begin bd, 1
    x86_probe 8, f2_lea64__loadzx8_bd_2, AOK_TLBE_READ
    ldrb w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 8, f2_lea64__loadzx8_bd_2
.gadget f2_load32_bd__mov64
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 32, f2_load32_bd__mov64_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x8, x9, [_ip]
    ldsz 64, 12, [_cpu, x9]
    streg 64, 12, [_cpu, x8]
    gret 2
    x86_slow_ld 32, f2_load32_bd__mov64_1, -8
.gadget f2_cmp32_rr__jcc_cs
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core sub, 32
    alu_setcc sub, 32
    add _ip, _ip, #16
    b.cs 1f
    x86_leave 16
1:
    x86_leave 0
.gadget f2_mov64__mov32
    ldp x8, x9, [_ip]
    ldsz 64, 12, [_cpu, x9]
    streg 64, 12, [_cpu, x8]
    add _ip, _ip, #16
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    gret 2
.gadget f2_add64_rr__mov64
    ldp x8, x9, [_ip]
    ldsz 64, 10, [_cpu, x8]
    ldsz 64, 11, [_cpu, x9]
    alu_core add, 64
    streg 64, 12, [_cpu, x8]
    alu_setcc add, 64
    add _ip, _ip, #16
    ldp x8, x9, [_ip]
    ldsz 64, 12, [_cpu, x9]
    streg 64, 12, [_cpu, x8]
    gret 2
.gadget f2_mov64__xor32_rr
    ldp x8, x9, [_ip]
    ldsz 64, 12, [_cpu, x9]
    streg 64, 12, [_cpu, x8]
    add _ip, _ip, #16
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core xor, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc xor, 32
    gret 2
.gadget f2_load64_bd__jmp
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 64, f2_load64_bd__jmp_1, AOK_TLBE_READ
    ldr x17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    x86_leave 0
    x86_slow_ld 64, f2_load64_bd__jmp_1, -8
.gadget f2_sub64_rm_ea__jcc_ne
    ldr x8, [_ip]
    mem_begin ea, 1, 1
    x86_probe 64, f2_sub64_rm_ea__jcc_ne_1, AOK_TLBE_READ
    ldsz 64, 11, [_addr]
    ld_barrier
    ldsz 64, 10, [_cpu, x8]
    alu_core sub, 64
    streg 64, 12, [_cpu, x8]
    alu_setcc sub, 64
    b.ne 1f
    x86_leave 16
1:
    x86_leave 0
    x86_slow_ld 64, f2_sub64_rm_ea__jcc_ne_1, -8
.set X86_MP, 1
.gadget f2_pop_mp__pop_mp
    ldr x8, [_ip]
    add _ip, _ip, #16
    ldr x5, [_cpu, #AOK_X86_ENV_RSP]
    mov _addr, x5
    x86_probe 64, f2_pop_mp__pop_mp_1, AOK_TLBE_READ
    ldr x17, [_addr]
    ld_barrier
    add x5, x5, #8
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    str x17, [_cpu, x8]
    ldr x8, [_ip]
    add _ip, _ip, #24
    ldr x5, [_cpu, #AOK_X86_ENV_RSP]
    mov _addr, x5
    x86_probe 64, f2_pop_mp__pop_mp_2, AOK_TLBE_READ
    ldr x17, [_addr]
    ld_barrier
    add x5, x5, #8
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    str x17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 64, f2_pop_mp__pop_mp_1, -8
    x86_slow_ld 64, f2_pop_mp__pop_mp_2
.gadget f2_push_mp__push_mp
    ldr x8, [_ip]
    add _ip, _ip, #16
    ldr x17, [_cpu, x8]
    ldr x5, [_cpu, #AOK_X86_ENV_RSP]
    sub x5, x5, #8
    mov _addr, x5
    x86_probe 64, f2_push_mp__push_mp_1, AOK_TLBE_WRITE
    st_barrier
    str x17, [_addr]
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    ldr x8, [_ip]
    add _ip, _ip, #24
    ldr x17, [_cpu, x8]
    ldr x5, [_cpu, #AOK_X86_ENV_RSP]
    sub x5, x5, #8
    mov _addr, x5
    x86_probe 64, f2_push_mp__push_mp_2, AOK_TLBE_WRITE
    st_barrier
    str x17, [_addr]
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    gret_ahead
    x86_slow_st 64, f2_push_mp__push_mp_1, -8
    x86_slow_st 64, f2_push_mp__push_mp_2
.gadget f2_push_mp__mov64
    ldr x8, [_ip]
    add _ip, _ip, #16
    ldr x17, [_cpu, x8]
    ldr x5, [_cpu, #AOK_X86_ENV_RSP]
    sub x5, x5, #8
    mov _addr, x5
    x86_probe 64, f2_push_mp__mov64_1, AOK_TLBE_WRITE
    st_barrier
    str x17, [_addr]
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    ldp x8, x9, [_ip]
    ldsz 64, 12, [_cpu, x9]
    streg 64, 12, [_cpu, x8]
    gret 2
    x86_slow_st 64, f2_push_mp__mov64_1, -8
.gadget f2_load64_bd_mp__load64_bd_mp
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 64, f2_load64_bd_mp__load64_bd_mp_1, AOK_TLBE_READ
    ldr x17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldr x8, [_ip]
    mem_begin bd, 1
    x86_probe 64, f2_load64_bd_mp__load64_bd_mp_2, AOK_TLBE_READ
    ldr x17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 64, f2_load64_bd_mp__load64_bd_mp_1, -8
    x86_slow_ld 64, f2_load64_bd_mp__load64_bd_mp_2
.gadget f2_load32_bd_mp__load32_bd_mp
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 32, f2_load32_bd_mp__load32_bd_mp_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldr x8, [_ip]
    mem_begin bd, 1
    x86_probe 32, f2_load32_bd_mp__load32_bd_mp_2, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 32, f2_load32_bd_mp__load32_bd_mp_1, -8
    x86_slow_ld 32, f2_load32_bd_mp__load32_bd_mp_2
.gadget f2_ea_pc__load64_ea_mp
    ldr x9, [_ip]
    add _ea, _pc, x9
    add _ip, _ip, #8
    ldr x8, [_ip]
    mem_begin ea, 1
    x86_probe 64, f2_ea_pc__load64_ea_mp_2, AOK_TLBE_READ
    ldr x17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 64, f2_ea_pc__load64_ea_mp_2
.gadget f2_load64_bd_mp__test64_rr
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 64, f2_load64_bd_mp__test64_rr_1, AOK_TLBE_READ
    ldr x17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x8, x9, [_ip]
    ldsz 64, 10, [_cpu, x8]
    ldsz 64, 11, [_cpu, x9]
    alu_core and, 64
    alu_setcc and, 64
    gret 2
    x86_slow_ld 64, f2_load64_bd_mp__test64_rr_1, -8
.gadget f2_ea__loadzx8_ea_mp
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add _ea, x9, x10
    add _ip, _ip, #32
    ldr x8, [_ip]
    mem_begin ea, 1
    x86_probe 8, f2_ea__loadzx8_ea_mp_2, AOK_TLBE_READ
    ldrb w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 8, f2_ea__loadzx8_ea_mp_2
.gadget f2_ea__loadsx16_32_ea_mp
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add _ea, x9, x10
    add _ip, _ip, #32
    ldr x8, [_ip]
    mem_begin ea, 1
    x86_probe 16, f2_ea__loadsx16_32_ea_mp_2, AOK_TLBE_READ
    ldrsh w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 16, f2_ea__loadsx16_32_ea_mp_2
.gadget f2_ea__store16_ea_mp
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add _ea, x9, x10
    add _ip, _ip, #32
    ldr x8, [_ip]
    mem_begin ea, 1
    ldr x17, [_cpu, x8]
    x86_probe 16, f2_ea__store16_ea_mp_2, AOK_TLBE_WRITE
    st_barrier
    stmem 16, 17, [_addr]
    gret_ahead
    x86_slow_st 16, f2_ea__store16_ea_mp_2
.gadget f2_store64_bd_mp__mov64
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    ldr x17, [_cpu, x8]
    x86_probe 64, f2_store64_bd_mp__mov64_1, AOK_TLBE_WRITE
    st_barrier
    stmem 64, 17, [_addr]
    ldp x8, x9, [_ip]
    ldsz 64, 12, [_cpu, x9]
    streg 64, 12, [_cpu, x8]
    gret 2
    x86_slow_st 64, f2_store64_bd_mp__mov64_1, -8
.gadget f2_store64_bd_mp__store64_bd_mp
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    ldr x17, [_cpu, x8]
    x86_probe 64, f2_store64_bd_mp__store64_bd_mp_1, AOK_TLBE_WRITE
    st_barrier
    stmem 64, 17, [_addr]
    ldr x8, [_ip]
    mem_begin bd, 1
    ldr x17, [_cpu, x8]
    x86_probe 64, f2_store64_bd_mp__store64_bd_mp_2, AOK_TLBE_WRITE
    st_barrier
    stmem 64, 17, [_addr]
    gret_ahead
    x86_slow_st 64, f2_store64_bd_mp__store64_bd_mp_1, -8
    x86_slow_st 64, f2_store64_bd_mp__store64_bd_mp_2
.gadget f2_cmp8_mi_bd_mp__jcc_ne
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 8, f2_cmp8_mi_bd_mp__jcc_ne_1, AOK_TLBE_READ
    ldsz 8, 10, [_addr]
    ld_barrier
    mov x11, x8
    alu_core sub, 8
    alu_setcc sub, 8
    b.ne 1f
    x86_leave 16
1:
    x86_leave 0
    x86_slow_ld 8, f2_cmp8_mi_bd_mp__jcc_ne_1, -8
.gadget f2_mov64__load64_bd_mp
    ldp x8, x9, [_ip]
    ldsz 64, 12, [_cpu, x9]
    streg 64, 12, [_cpu, x8]
    add _ip, _ip, #16
    ldr x8, [_ip]
    mem_begin bd, 1
    x86_probe 64, f2_mov64__load64_bd_mp_2, AOK_TLBE_READ
    ldr x17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 64, f2_mov64__load64_bd_mp_2
.gadget f2_load32_bd_mp__ror32
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 32, f2_load32_bd_mp__ror32_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x8, x9, [_ip]
    ldr w10, [_cpu, x8]
    ror w10, w10, w9
    str x10, [_cpu, x8]
    gret 2
    x86_slow_ld 32, f2_load32_bd_mp__ror32_1, -8
.gadget f2_load64_bd_mp__ea
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 64, f2_load64_bd_mp__ea_1, AOK_TLBE_READ
    ldr x17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add _ea, x9, x10
    gret 4
    x86_slow_ld 64, f2_load64_bd_mp__ea_1, -8
.gadget f2_ea__add32_rm_ea_mp
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add _ea, x9, x10
    add _ip, _ip, #32
    ldr x8, [_ip]
    mem_begin ea, 1
    x86_probe 32, f2_ea__add32_rm_ea_mp_2, AOK_TLBE_READ
    ldsz 32, 11, [_addr]
    ld_barrier
    ldsz 32, 10, [_cpu, x8]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    gret_ahead
    x86_slow_ld 32, f2_ea__add32_rm_ea_mp_2
.gadget f2_ea_seg__load64_ea_mp
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr x13, [_ip, #32]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    ldr x13, [_cpu, x13]
    lsl x10, x10, x11
    add x9, x9, x12
    add x9, x9, x13
    add _ea, x9, x10
    add _ip, _ip, #40
    ldr x8, [_ip]
    mem_begin ea, 1
    x86_probe 64, f2_ea_seg__load64_ea_mp_2, AOK_TLBE_READ
    ldr x17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 64, f2_ea_seg__load64_ea_mp_2
.gadget f2_add32_rm_ea_mp__mov32
    ldr x8, [_ip]
    mem_begin ea, 1, 1
    x86_probe 32, f2_add32_rm_ea_mp__mov32_1, AOK_TLBE_READ
    ldsz 32, 11, [_addr]
    ld_barrier
    ldsz 32, 10, [_cpu, x8]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    gret 2
    x86_slow_ld 32, f2_add32_rm_ea_mp__mov32_1, -8
.gadget f2_add64_ri__pop_mp
    ldp x8, x11, [_ip]
    ldsz 64, 10, [_cpu, x8]
    alu_core add, 64
    streg 64, 12, [_cpu, x8]
    alu_setcc add, 64
    add _ip, _ip, #16
    ldr x8, [_ip]
    add _ip, _ip, #24
    ldr x5, [_cpu, #AOK_X86_ENV_RSP]
    mov _addr, x5
    x86_probe 64, f2_add64_ri__pop_mp_2, AOK_TLBE_READ
    ldr x17, [_addr]
    ld_barrier
    add x5, x5, #8
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    str x17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 64, f2_add64_ri__pop_mp_2
.gadget f2_xor32_rr__load32_bd_mp
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core xor, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc xor, 32
    add _ip, _ip, #16
    ldr x8, [_ip]
    mem_begin bd, 1
    x86_probe 32, f2_xor32_rr__load32_bd_mp_2, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 32, f2_xor32_rr__load32_bd_mp_2
.gadget f2_store32_bd_mp__hf_logic32
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_store32_bd_mp__hf_logic32_1, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    ldp x12, x11, [_cpu, #AOK_X86_ENV_CC_DST]
    cmp w12, #0
    gret 0
    x86_slow_st 32, f2_store32_bd_mp__hf_logic32_1, -8
.gadget f2_add32_rr__store32_bd_mp
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    add _ip, _ip, #16
    ldr x8, [_ip]
    mem_begin bd, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_add32_rr__store32_bd_mp_2, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    gret_ahead
    x86_slow_st 32, f2_add32_rr__store32_bd_mp_2
.gadget f2_ea__load32_ea_mp
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add _ea, x9, x10
    add _ip, _ip, #32
    ldr x8, [_ip]
    mem_begin ea, 1
    x86_probe 32, f2_ea__load32_ea_mp_2, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 32, f2_ea__load32_ea_mp_2
.gadget f2_cmp8_mr_ea_mp__jcc_ne
    ldr x8, [_ip]
    mem_begin ea, 1, 1
    x86_probe 8, f2_cmp8_mr_ea_mp__jcc_ne_1, AOK_TLBE_READ
    ldsz 8, 10, [_addr]
    ld_barrier
    ldsz 8, 11, [_cpu, x8]
    alu_core sub, 8
    alu_setcc sub, 8
    b.ne 1f
    x86_leave 16
1:
    x86_leave 0
    x86_slow_ld 8, f2_cmp8_mr_ea_mp__jcc_ne_1, -8
.gadget f2_load64_bd_mp__lea64
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 64, f2_load64_bd_mp__lea64_1, AOK_TLBE_READ
    ldr x17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x8, x9, [_ip]
    ldp x10, x11, [_ip, #16]
    ldr x12, [_ip, #32]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add x9, x9, x10
    str x9, [_cpu, x8]
    gret 5
    x86_slow_ld 64, f2_load64_bd_mp__lea64_1, -8
.gadget f2_mov64__push_mp
    ldp x8, x9, [_ip]
    ldsz 64, 12, [_cpu, x9]
    streg 64, 12, [_cpu, x8]
    add _ip, _ip, #16
    ldr x8, [_ip]
    add _ip, _ip, #24
    ldr x17, [_cpu, x8]
    ldr x5, [_cpu, #AOK_X86_ENV_RSP]
    sub x5, x5, #8
    mov _addr, x5
    x86_probe 64, f2_mov64__push_mp_2, AOK_TLBE_WRITE
    st_barrier
    str x17, [_addr]
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    gret_ahead
    x86_slow_st 64, f2_mov64__push_mp_2
.gadget f2_ea__load64_ea_mp
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add _ea, x9, x10
    add _ip, _ip, #32
    ldr x8, [_ip]
    mem_begin ea, 1
    x86_probe 64, f2_ea__load64_ea_mp_2, AOK_TLBE_READ
    ldr x17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 64, f2_ea__load64_ea_mp_2
.gadget f2_load32_bd_mp__test32_rr
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 32, f2_load32_bd_mp__test32_rr_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core and, 32
    alu_setcc and, 32
    gret 2
    x86_slow_ld 32, f2_load32_bd_mp__test32_rr_1, -8
.gadget f2_load8_bd_mp__lea64
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 8, f2_load8_bd_mp__lea64_1, AOK_TLBE_READ
    ldrb w17, [_addr]
    ld_barrier
    streg 8, 17, [_cpu, x8]
    ldp x8, x9, [_ip]
    ldp x10, x11, [_ip, #16]
    ldr x12, [_ip, #32]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add x9, x9, x10
    str x9, [_cpu, x8]
    gret 5
    x86_slow_ld 8, f2_load8_bd_mp__lea64_1, -8
.gadget f2_xor32_rm_ea_mp__jmp
    ldr x8, [_ip]
    mem_begin ea, 1, 1
    x86_probe 32, f2_xor32_rm_ea_mp__jmp_1, AOK_TLBE_READ
    ldsz 32, 11, [_addr]
    ld_barrier
    ldsz 32, 10, [_cpu, x8]
    alu_core xor, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc xor, 32
    x86_leave 0
    x86_slow_ld 32, f2_xor32_rm_ea_mp__jmp_1, -8
.gadget f2_load64_bd_mp__mov64
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 64, f2_load64_bd_mp__mov64_1, AOK_TLBE_READ
    ldr x17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x8, x9, [_ip]
    ldsz 64, 12, [_cpu, x9]
    streg 64, 12, [_cpu, x8]
    gret 2
    x86_slow_ld 64, f2_load64_bd_mp__mov64_1, -8
.gadget f2_push_mp__mov32
    ldr x8, [_ip]
    add _ip, _ip, #16
    ldr x17, [_cpu, x8]
    ldr x5, [_cpu, #AOK_X86_ENV_RSP]
    sub x5, x5, #8
    mov _addr, x5
    x86_probe 64, f2_push_mp__mov32_1, AOK_TLBE_WRITE
    st_barrier
    str x17, [_addr]
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    gret 2
    x86_slow_st 64, f2_push_mp__mov32_1, -8
.gadget f2_add32_rm_bd_mp__ror32
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 32, f2_add32_rm_bd_mp__ror32_1, AOK_TLBE_READ
    ldsz 32, 11, [_addr]
    ld_barrier
    ldsz 32, 10, [_cpu, x8]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    ldp x8, x9, [_ip]
    ldr w10, [_cpu, x8]
    ror w10, w10, w9
    str x10, [_cpu, x8]
    gret 2
    x86_slow_ld 32, f2_add32_rm_bd_mp__ror32_1, -8
.gadget f2_cmp8_mi_bd_mp__jcc_eq
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 8, f2_cmp8_mi_bd_mp__jcc_eq_1, AOK_TLBE_READ
    ldsz 8, 10, [_addr]
    ld_barrier
    mov x11, x8
    alu_core sub, 8
    alu_setcc sub, 8
    b.eq 1f
    x86_leave 16
1:
    x86_leave 0
    x86_slow_ld 8, f2_cmp8_mi_bd_mp__jcc_eq_1, -8
.gadget f2_ea__load16_ea_mp
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add _ea, x9, x10
    add _ip, _ip, #32
    ldr x8, [_ip]
    mem_begin ea, 1
    x86_probe 16, f2_ea__load16_ea_mp_2, AOK_TLBE_READ
    ldrh w17, [_addr]
    ld_barrier
    streg 16, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 16, f2_ea__load16_ea_mp_2
.gadget f2_load64_bd_mp__store64_bd_mp
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 64, f2_load64_bd_mp__store64_bd_mp_1, AOK_TLBE_READ
    ldr x17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldr x8, [_ip]
    mem_begin bd, 1
    ldr x17, [_cpu, x8]
    x86_probe 64, f2_load64_bd_mp__store64_bd_mp_2, AOK_TLBE_WRITE
    st_barrier
    stmem 64, 17, [_addr]
    gret_ahead
    x86_slow_ld 64, f2_load64_bd_mp__store64_bd_mp_1, -8
    x86_slow_st 64, f2_load64_bd_mp__store64_bd_mp_2
.gadget f2_cmp32_mi_bd_mp__jcc_ne
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 32, f2_cmp32_mi_bd_mp__jcc_ne_1, AOK_TLBE_READ
    ldsz 32, 10, [_addr]
    ld_barrier
    mov x11, x8
    alu_core sub, 32
    alu_setcc sub, 32
    b.ne 1f
    x86_leave 16
1:
    x86_leave 0
    x86_slow_ld 32, f2_cmp32_mi_bd_mp__jcc_ne_1, -8
.gadget f2_loadzx8_bd_mp__add64_ri
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 8, f2_loadzx8_bd_mp__add64_ri_1, AOK_TLBE_READ
    ldrb w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x8, x11, [_ip]
    ldsz 64, 10, [_cpu, x8]
    alu_core add, 64
    streg 64, 12, [_cpu, x8]
    alu_setcc add, 64
    gret 2
    x86_slow_ld 8, f2_loadzx8_bd_mp__add64_ri_1, -8
.gadget f2_load64_bd_mp__loadzx8_bd_mp
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 64, f2_load64_bd_mp__loadzx8_bd_mp_1, AOK_TLBE_READ
    ldr x17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldr x8, [_ip]
    mem_begin bd, 1
    x86_probe 8, f2_load64_bd_mp__loadzx8_bd_mp_2, AOK_TLBE_READ
    ldrb w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 64, f2_load64_bd_mp__loadzx8_bd_mp_1, -8
    x86_slow_ld 8, f2_load64_bd_mp__loadzx8_bd_mp_2
.gadget f2_add32_rr__load32_bd_mp
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    add _ip, _ip, #16
    ldr x8, [_ip]
    mem_begin bd, 1
    x86_probe 32, f2_add32_rr__load32_bd_mp_2, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 32, f2_add32_rr__load32_bd_mp_2
.gadget f2_loadzx16_ea_mp__cmp32_mr_bd_mp
    ldr x8, [_ip]
    mem_begin ea, 1, 1
    x86_probe 16, f2_loadzx16_ea_mp__cmp32_mr_bd_mp_1, AOK_TLBE_READ
    ldrh w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldr x8, [_ip]
    mem_begin bd, 1
    x86_probe 32, f2_loadzx16_ea_mp__cmp32_mr_bd_mp_2, AOK_TLBE_READ
    ldsz 32, 10, [_addr]
    ld_barrier
    ldsz 32, 11, [_cpu, x8]
    alu_core sub, 32
    alu_setcc sub, 32
    gret_ahead
    x86_slow_ld 16, f2_loadzx16_ea_mp__cmp32_mr_bd_mp_1, -8
    x86_slow_ld 32, f2_loadzx16_ea_mp__cmp32_mr_bd_mp_2
.gadget f2_ea__loadzx16_ea_mp
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add _ea, x9, x10
    add _ip, _ip, #32
    ldr x8, [_ip]
    mem_begin ea, 1
    x86_probe 16, f2_ea__loadzx16_ea_mp_2, AOK_TLBE_READ
    ldrh w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 16, f2_ea__loadzx16_ea_mp_2
.gadget f2_mov32__load32_bd_mp
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    add _ip, _ip, #16
    ldr x8, [_ip]
    mem_begin bd, 1
    x86_probe 32, f2_mov32__load32_bd_mp_2, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 32, f2_mov32__load32_bd_mp_2
.gadget f2_store32_bd_mp__store32_bd_mp
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_store32_bd_mp__store32_bd_mp_1, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    ldr x8, [_ip]
    mem_begin bd, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_store32_bd_mp__store32_bd_mp_2, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    gret_ahead
    x86_slow_st 32, f2_store32_bd_mp__store32_bd_mp_1, -8
    x86_slow_st 32, f2_store32_bd_mp__store32_bd_mp_2
.gadget f2_lea32__load32_bd_mp
    ldp x8, x9, [_ip]
    ldp x10, x11, [_ip, #16]
    ldr x12, [_ip, #32]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add w9, w9, w10
    str x9, [_cpu, x8]
    add _ip, _ip, #40
    ldr x8, [_ip]
    mem_begin bd, 1
    x86_probe 32, f2_lea32__load32_bd_mp_2, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 32, f2_lea32__load32_bd_mp_2
.gadget f2_test8_mi_bd_mp__jcc_ne
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 8, f2_test8_mi_bd_mp__jcc_ne_1, AOK_TLBE_READ
    ldsz 8, 10, [_addr]
    ld_barrier
    mov x11, x8
    alu_core and, 8
    alu_setcc and, 8
    b.ne 1f
    x86_leave 16
1:
    x86_leave 0
    x86_slow_ld 8, f2_test8_mi_bd_mp__jcc_ne_1, -8
.gadget f2_sub64_ri__load64_bd_mp
    ldp x8, x11, [_ip]
    ldsz 64, 10, [_cpu, x8]
    alu_core sub, 64
    streg 64, 12, [_cpu, x8]
    alu_setcc sub, 64
    add _ip, _ip, #16
    ldr x8, [_ip]
    mem_begin bd, 1
    x86_probe 64, f2_sub64_ri__load64_bd_mp_2, AOK_TLBE_READ
    ldr x17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 64, f2_sub64_ri__load64_bd_mp_2
.gadget f2_cmp64_mr_bd_mp__jcc_eq
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 64, f2_cmp64_mr_bd_mp__jcc_eq_1, AOK_TLBE_READ
    ldsz 64, 10, [_addr]
    ld_barrier
    ldsz 64, 11, [_cpu, x8]
    alu_core sub, 64
    alu_setcc sub, 64
    b.eq 1f
    x86_leave 16
1:
    x86_leave 0
    x86_slow_ld 64, f2_cmp64_mr_bd_mp__jcc_eq_1, -8
.gadget f2_load64_bd_mp__mov32
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 64, f2_load64_bd_mp__mov32_1, AOK_TLBE_READ
    ldr x17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    gret 2
    x86_slow_ld 64, f2_load64_bd_mp__mov32_1, -8
.gadget f2_ea__store32_ea_mp
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add _ea, x9, x10
    add _ip, _ip, #32
    ldr x8, [_ip]
    mem_begin ea, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_ea__store32_ea_mp_2, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    gret_ahead
    x86_slow_st 32, f2_ea__store32_ea_mp_2
.gadget f2_ea__store64_ea_mp
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add _ea, x9, x10
    add _ip, _ip, #32
    ldr x8, [_ip]
    mem_begin ea, 1
    ldr x17, [_cpu, x8]
    x86_probe 64, f2_ea__store64_ea_mp_2, AOK_TLBE_WRITE
    st_barrier
    stmem 64, 17, [_addr]
    gret_ahead
    x86_slow_st 64, f2_ea__store64_ea_mp_2
.gadget f2_load64_bd_mp__ea_seg
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 64, f2_load64_bd_mp__ea_seg_1, AOK_TLBE_READ
    ldr x17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr x13, [_ip, #32]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    ldr x13, [_cpu, x13]
    lsl x10, x10, x11
    add x9, x9, x12
    add x9, x9, x13
    add _ea, x9, x10
    gret 5
    x86_slow_ld 64, f2_load64_bd_mp__ea_seg_1, -8
.gadget f2_load64_bd_mp__loadzx16_bd_mp
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 64, f2_load64_bd_mp__loadzx16_bd_mp_1, AOK_TLBE_READ
    ldr x17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldr x8, [_ip]
    mem_begin bd, 1
    x86_probe 16, f2_load64_bd_mp__loadzx16_bd_mp_2, AOK_TLBE_READ
    ldrh w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 64, f2_load64_bd_mp__loadzx16_bd_mp_1, -8
    x86_slow_ld 16, f2_load64_bd_mp__loadzx16_bd_mp_2
.gadget f2_load32_bd_mp__mov32
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 32, f2_load32_bd_mp__mov32_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    gret 2
    x86_slow_ld 32, f2_load32_bd_mp__mov32_1, -8
.gadget f2_load8_bd_mp__cmp8_mr_bd_mp
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 8, f2_load8_bd_mp__cmp8_mr_bd_mp_1, AOK_TLBE_READ
    ldrb w17, [_addr]
    ld_barrier
    streg 8, 17, [_cpu, x8]
    ldr x8, [_ip]
    mem_begin bd, 1
    x86_probe 8, f2_load8_bd_mp__cmp8_mr_bd_mp_2, AOK_TLBE_READ
    ldsz 8, 10, [_addr]
    ld_barrier
    ldsz 8, 11, [_cpu, x8]
    alu_core sub, 8
    alu_setcc sub, 8
    gret_ahead
    x86_slow_ld 8, f2_load8_bd_mp__cmp8_mr_bd_mp_1, -8
    x86_slow_ld 8, f2_load8_bd_mp__cmp8_mr_bd_mp_2
.gadget f2_load32_bd_mp__lea32
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 32, f2_load32_bd_mp__lea32_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x8, x9, [_ip]
    ldp x10, x11, [_ip, #16]
    ldr x12, [_ip, #32]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add w9, w9, w10
    str x9, [_cpu, x8]
    gret 5
    x86_slow_ld 32, f2_load32_bd_mp__lea32_1, -8
.gadget f2_cmp64_mi_bd_mp__jcc_eq
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 64, f2_cmp64_mi_bd_mp__jcc_eq_1, AOK_TLBE_READ
    ldsz 64, 10, [_addr]
    ld_barrier
    mov x11, x8
    alu_core sub, 64
    alu_setcc sub, 64
    b.eq 1f
    x86_leave 16
1:
    x86_leave 0
    x86_slow_ld 64, f2_cmp64_mi_bd_mp__jcc_eq_1, -8
.gadget f2_add64_ri__load64_bd_mp
    ldp x8, x11, [_ip]
    ldsz 64, 10, [_cpu, x8]
    alu_core add, 64
    streg 64, 12, [_cpu, x8]
    alu_setcc add, 64
    add _ip, _ip, #16
    ldr x8, [_ip]
    mem_begin bd, 1
    x86_probe 64, f2_add64_ri__load64_bd_mp_2, AOK_TLBE_READ
    ldr x17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 64, f2_add64_ri__load64_bd_mp_2
.gadget f2_loadzx8_bd_mp__test8_rr
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 8, f2_loadzx8_bd_mp__test8_rr_1, AOK_TLBE_READ
    ldrb w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x8, x9, [_ip]
    ldsz 8, 10, [_cpu, x8]
    ldsz 8, 11, [_cpu, x9]
    alu_core and, 8
    alu_setcc and, 8
    gret 2
    x86_slow_ld 8, f2_loadzx8_bd_mp__test8_rr_1, -8
.gadget f2_load32_bd_mp__load64_bd_mp
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 32, f2_load32_bd_mp__load64_bd_mp_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldr x8, [_ip]
    mem_begin bd, 1
    x86_probe 64, f2_load32_bd_mp__load64_bd_mp_2, AOK_TLBE_READ
    ldr x17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 32, f2_load32_bd_mp__load64_bd_mp_1, -8
    x86_slow_ld 64, f2_load32_bd_mp__load64_bd_mp_2
.gadget f2_ea_pc__load32_ea_mp
    ldr x9, [_ip]
    add _ea, _pc, x9
    add _ip, _ip, #8
    ldr x8, [_ip]
    mem_begin ea, 1
    x86_probe 32, f2_ea_pc__load32_ea_mp_2, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 32, f2_ea_pc__load32_ea_mp_2
.gadget f2_push_mp__sub64_ri
    ldr x8, [_ip]
    add _ip, _ip, #16
    ldr x17, [_cpu, x8]
    ldr x5, [_cpu, #AOK_X86_ENV_RSP]
    sub x5, x5, #8
    mov _addr, x5
    x86_probe 64, f2_push_mp__sub64_ri_1, AOK_TLBE_WRITE
    st_barrier
    str x17, [_addr]
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    ldp x8, x11, [_ip]
    ldsz 64, 10, [_cpu, x8]
    alu_core sub, 64
    streg 64, 12, [_cpu, x8]
    alu_setcc sub, 64
    gret 2
    x86_slow_st 64, f2_push_mp__sub64_ri_1, -8
.gadget f2_lea64__store64_bd_mp
    ldp x8, x9, [_ip]
    ldp x10, x11, [_ip, #16]
    ldr x12, [_ip, #32]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add x9, x9, x10
    str x9, [_cpu, x8]
    add _ip, _ip, #40
    ldr x8, [_ip]
    mem_begin bd, 1
    ldr x17, [_cpu, x8]
    x86_probe 64, f2_lea64__store64_bd_mp_2, AOK_TLBE_WRITE
    st_barrier
    stmem 64, 17, [_addr]
    gret_ahead
    x86_slow_st 64, f2_lea64__store64_bd_mp_2
.gadget f2_load32_bd_mp__store32_bd_mp
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 32, f2_load32_bd_mp__store32_bd_mp_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldr x8, [_ip]
    mem_begin bd, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_load32_bd_mp__store32_bd_mp_2, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    gret_ahead
    x86_slow_ld 32, f2_load32_bd_mp__store32_bd_mp_1, -8
    x86_slow_st 32, f2_load32_bd_mp__store32_bd_mp_2
.gadget f2_lea64__loadzx8_bd_mp
    ldp x8, x9, [_ip]
    ldp x10, x11, [_ip, #16]
    ldr x12, [_ip, #32]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add x9, x9, x10
    str x9, [_cpu, x8]
    add _ip, _ip, #40
    ldr x8, [_ip]
    mem_begin bd, 1
    x86_probe 8, f2_lea64__loadzx8_bd_mp_2, AOK_TLBE_READ
    ldrb w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 8, f2_lea64__loadzx8_bd_mp_2
.gadget f2_load32_bd_mp__mov64
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 32, f2_load32_bd_mp__mov64_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x8, x9, [_ip]
    ldsz 64, 12, [_cpu, x9]
    streg 64, 12, [_cpu, x8]
    gret 2
    x86_slow_ld 32, f2_load32_bd_mp__mov64_1, -8
.gadget f2_load64_bd_mp__jmp
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 64, f2_load64_bd_mp__jmp_1, AOK_TLBE_READ
    ldr x17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    x86_leave 0
    x86_slow_ld 64, f2_load64_bd_mp__jmp_1, -8
.gadget f2_sub64_rm_ea_mp__jcc_ne
    ldr x8, [_ip]
    mem_begin ea, 1, 1
    x86_probe 64, f2_sub64_rm_ea_mp__jcc_ne_1, AOK_TLBE_READ
    ldsz 64, 11, [_addr]
    ld_barrier
    ldsz 64, 10, [_cpu, x8]
    alu_core sub, 64
    streg 64, 12, [_cpu, x8]
    alu_setcc sub, 64
    b.ne 1f
    x86_leave 16
1:
    x86_leave 0
    x86_slow_ld 64, f2_sub64_rm_ea_mp__jcc_ne_1, -8
.set X86_MP, 0
.gadget f2_pop__ret
    ldr x8, [_ip]
    add _ip, _ip, #16
    ldr x5, [_cpu, #AOK_X86_ENV_RSP]
    mov _addr, x5
    x86_probe 64, f2_pop__ret_1, AOK_TLBE_READ
    ldr x17, [_addr]
    ld_barrier
    add x5, x5, #8
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    str x17, [_cpu, x8]
    ldr x8, [_ip]
    add _ip, _ip, #24
    ldr x5, [_cpu, #AOK_X86_ENV_RSP]
    mov _addr, x5
    x86_probe 64, f2_pop__ret_2, AOK_TLBE_READ
    ldr x10, [_addr]
    ld_barrier
    sbfx x9, x10, #0, #48
    cmp x9, x10
    b.ne nc_f2_pop__ret_2
ncb_f2_pop__ret_2:
    add x5, x5, #8
    add x5, x5, x8
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    str x10, [_pcp]
    sub _ip, _ip, #8
    b SYM(aok_x86_lookup_pc)
    x86_slow_ld 64, f2_pop__ret_1, -8
    x86_slow_ld 64, f2_pop__ret_2
nc_f2_pop__ret_2:
    mov x17, x10
    x86_branch_target x17
    mov x10, x17
    b ncb_f2_pop__ret_2
.set X86_MP, 1
.gadget f2_pop_mp__ret_mp
    ldr x8, [_ip]
    add _ip, _ip, #16
    ldr x5, [_cpu, #AOK_X86_ENV_RSP]
    mov _addr, x5
    x86_probe 64, f2_pop_mp__ret_mp_1, AOK_TLBE_READ
    ldr x17, [_addr]
    ld_barrier
    add x5, x5, #8
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    str x17, [_cpu, x8]
    ldr x8, [_ip]
    add _ip, _ip, #24
    ldr x5, [_cpu, #AOK_X86_ENV_RSP]
    mov _addr, x5
    x86_probe 64, f2_pop_mp__ret_mp_2, AOK_TLBE_READ
    ldr x10, [_addr]
    ld_barrier
    sbfx x9, x10, #0, #48
    cmp x9, x10
    b.ne nc_f2_pop_mp__ret_mp_2
ncb_f2_pop_mp__ret_mp_2:
    add x5, x5, #8
    add x5, x5, x8
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    str x10, [_pcp]
    sub _ip, _ip, #8
    b SYM(aok_x86_lookup_pc)
    x86_slow_ld 64, f2_pop_mp__ret_mp_1, -8
    x86_slow_ld 64, f2_pop_mp__ret_mp_2
nc_f2_pop_mp__ret_mp_2:
    mov x17, x10
    x86_branch_target x17
    mov x10, x17
    b ncb_f2_pop_mp__ret_mp_2
.set X86_MP, 0
.gadget f2_mov64__call
    ldp x8, x9, [_ip]
    ldsz 64, 12, [_cpu, x9]
    streg 64, 12, [_cpu, x8]
    add _ip, _ip, #16
    ldr x8, [_ip]
    add _ip, _ip, #24
    add x17, x19, x8
    ldr x5, [_cpu, #AOK_X86_ENV_RSP]
    sub x5, x5, #8
    mov _addr, x5
    x86_probe 64, f2_mov64__call_2, AOK_TLBE_WRITE
    st_barrier
    str x17, [_addr]
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    sub _ip, _ip, #8
    x86_leave 0, x
    x86_slow_st 64, f2_mov64__call_2
.set X86_MP, 1
.gadget f2_mov64__call_mp
    ldp x8, x9, [_ip]
    ldsz 64, 12, [_cpu, x9]
    streg 64, 12, [_cpu, x8]
    add _ip, _ip, #16
    ldr x8, [_ip]
    add _ip, _ip, #24
    add x17, x19, x8
    ldr x5, [_cpu, #AOK_X86_ENV_RSP]
    sub x5, x5, #8
    mov _addr, x5
    x86_probe 64, f2_mov64__call_mp_2, AOK_TLBE_WRITE
    st_barrier
    str x17, [_addr]
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    sub _ip, _ip, #8
    x86_leave 0, x
    x86_slow_st 64, f2_mov64__call_mp_2
.set X86_MP, 0
.gadget f2_xor32_rr__ret
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core xor, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc xor, 32
    add _ip, _ip, #16
    ldr x8, [_ip]
    add _ip, _ip, #24
    ldr x5, [_cpu, #AOK_X86_ENV_RSP]
    mov _addr, x5
    x86_probe 64, f2_xor32_rr__ret_2, AOK_TLBE_READ
    ldr x10, [_addr]
    ld_barrier
    sbfx x9, x10, #0, #48
    cmp x9, x10
    b.ne nc_f2_xor32_rr__ret_2
ncb_f2_xor32_rr__ret_2:
    add x5, x5, #8
    add x5, x5, x8
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    str x10, [_pcp]
    sub _ip, _ip, #8
    b SYM(aok_x86_lookup_pc)
    x86_slow_ld 64, f2_xor32_rr__ret_2
nc_f2_xor32_rr__ret_2:
    mov x17, x10
    x86_branch_target x17
    mov x10, x17
    b ncb_f2_xor32_rr__ret_2
.set X86_MP, 1
.gadget f2_xor32_rr__ret_mp
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core xor, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc xor, 32
    add _ip, _ip, #16
    ldr x8, [_ip]
    add _ip, _ip, #24
    ldr x5, [_cpu, #AOK_X86_ENV_RSP]
    mov _addr, x5
    x86_probe 64, f2_xor32_rr__ret_mp_2, AOK_TLBE_READ
    ldr x10, [_addr]
    ld_barrier
    sbfx x9, x10, #0, #48
    cmp x9, x10
    b.ne nc_f2_xor32_rr__ret_mp_2
ncb_f2_xor32_rr__ret_mp_2:
    add x5, x5, #8
    add x5, x5, x8
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    str x10, [_pcp]
    sub _ip, _ip, #8
    b SYM(aok_x86_lookup_pc)
    x86_slow_ld 64, f2_xor32_rr__ret_mp_2
nc_f2_xor32_rr__ret_mp_2:
    mov x17, x10
    x86_branch_target x17
    mov x10, x17
    b ncb_f2_xor32_rr__ret_mp_2
.set X86_MP, 0
.gadget f2_add64_rm_ea__ret
    ldr x8, [_ip]
    mem_begin ea, 1, 1
    x86_probe 64, f2_add64_rm_ea__ret_1, AOK_TLBE_READ
    ldsz 64, 11, [_addr]
    ld_barrier
    ldsz 64, 10, [_cpu, x8]
    alu_core add, 64
    streg 64, 12, [_cpu, x8]
    alu_setcc add, 64
    ldr x8, [_ip]
    add _ip, _ip, #24
    ldr x5, [_cpu, #AOK_X86_ENV_RSP]
    mov _addr, x5
    x86_probe 64, f2_add64_rm_ea__ret_2, AOK_TLBE_READ
    ldr x10, [_addr]
    ld_barrier
    sbfx x9, x10, #0, #48
    cmp x9, x10
    b.ne nc_f2_add64_rm_ea__ret_2
ncb_f2_add64_rm_ea__ret_2:
    add x5, x5, #8
    add x5, x5, x8
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    str x10, [_pcp]
    sub _ip, _ip, #8
    b SYM(aok_x86_lookup_pc)
    x86_slow_ld 64, f2_add64_rm_ea__ret_1, -8
    x86_slow_ld 64, f2_add64_rm_ea__ret_2
nc_f2_add64_rm_ea__ret_2:
    mov x17, x10
    x86_branch_target x17
    mov x10, x17
    b ncb_f2_add64_rm_ea__ret_2
.set X86_MP, 1
.gadget f2_add64_rm_ea_mp__ret_mp
    ldr x8, [_ip]
    mem_begin ea, 1, 1
    x86_probe 64, f2_add64_rm_ea_mp__ret_mp_1, AOK_TLBE_READ
    ldsz 64, 11, [_addr]
    ld_barrier
    ldsz 64, 10, [_cpu, x8]
    alu_core add, 64
    streg 64, 12, [_cpu, x8]
    alu_setcc add, 64
    ldr x8, [_ip]
    add _ip, _ip, #24
    ldr x5, [_cpu, #AOK_X86_ENV_RSP]
    mov _addr, x5
    x86_probe 64, f2_add64_rm_ea_mp__ret_mp_2, AOK_TLBE_READ
    ldr x10, [_addr]
    ld_barrier
    sbfx x9, x10, #0, #48
    cmp x9, x10
    b.ne nc_f2_add64_rm_ea_mp__ret_mp_2
ncb_f2_add64_rm_ea_mp__ret_mp_2:
    add x5, x5, #8
    add x5, x5, x8
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    str x10, [_pcp]
    sub _ip, _ip, #8
    b SYM(aok_x86_lookup_pc)
    x86_slow_ld 64, f2_add64_rm_ea_mp__ret_mp_1, -8
    x86_slow_ld 64, f2_add64_rm_ea_mp__ret_mp_2
nc_f2_add64_rm_ea_mp__ret_mp_2:
    mov x17, x10
    x86_branch_target x17
    mov x10, x17
    b ncb_f2_add64_rm_ea_mp__ret_mp_2
.set X86_MP, 0
.gadget f2_cmp64_mr_bd__jcc_ne
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 64, f2_cmp64_mr_bd__jcc_ne_1, AOK_TLBE_READ
    ldsz 64, 10, [_addr]
    ld_barrier
    ldsz 64, 11, [_cpu, x8]
    alu_core sub, 64
    alu_setcc sub, 64
    b.ne 1f
    x86_leave 16
1:
    x86_leave 0
    x86_slow_ld 64, f2_cmp64_mr_bd__jcc_ne_1, -8
.set X86_MP, 1
.gadget f2_cmp64_mr_bd_mp__jcc_ne
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 64, f2_cmp64_mr_bd_mp__jcc_ne_1, AOK_TLBE_READ
    ldsz 64, 10, [_addr]
    ld_barrier
    ldsz 64, 11, [_cpu, x8]
    alu_core sub, 64
    alu_setcc sub, 64
    b.ne 1f
    x86_leave 16
1:
    x86_leave 0
    x86_slow_ld 64, f2_cmp64_mr_bd_mp__jcc_ne_1, -8
.set X86_MP, 0
.gadget f2_store64_bd__load64_bd
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    ldr x17, [_cpu, x8]
    x86_probe 64, f2_store64_bd__load64_bd_1, AOK_TLBE_WRITE
    st_barrier
    stmem 64, 17, [_addr]
    ldr x8, [_ip]
    mem_begin bd, 1
    x86_probe 64, f2_store64_bd__load64_bd_2, AOK_TLBE_READ
    ldr x17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_st 64, f2_store64_bd__load64_bd_1, -8
    x86_slow_ld 64, f2_store64_bd__load64_bd_2
.set X86_MP, 1
.gadget f2_store64_bd_mp__load64_bd_mp
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    ldr x17, [_cpu, x8]
    x86_probe 64, f2_store64_bd_mp__load64_bd_mp_1, AOK_TLBE_WRITE
    st_barrier
    stmem 64, 17, [_addr]
    ldr x8, [_ip]
    mem_begin bd, 1
    x86_probe 64, f2_store64_bd_mp__load64_bd_mp_2, AOK_TLBE_READ
    ldr x17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_st 64, f2_store64_bd_mp__load64_bd_mp_1, -8
    x86_slow_ld 64, f2_store64_bd_mp__load64_bd_mp_2
.set X86_MP, 0
.gadget f2_mov64__shr64
    ldp x8, x9, [_ip]
    ldsz 64, 12, [_cpu, x9]
    streg 64, 12, [_cpu, x8]
    add _ip, _ip, #16
    ldp x8, x9, [_ip]
    ldr x10, [_cpu, x8]
    sub x13, x9, #1
    lsr x11, x10, x13
    lsr x12, x10, x9
    cmp x12, #0
    streg 64, 12, [_cpu, x8]
    setcc AOK_CC_OP_SAR, 64
    gret 2
.gadget f2_load64_bd__ea_pc
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 64, f2_load64_bd__ea_pc_1, AOK_TLBE_READ
    ldr x17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldr x9, [_ip]
    add _ea, _pc, x9
    gret 1
    x86_slow_ld 64, f2_load64_bd__ea_pc_1, -8
.set X86_MP, 1
.gadget f2_load64_bd_mp__ea_pc
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 64, f2_load64_bd_mp__ea_pc_1, AOK_TLBE_READ
    ldr x17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldr x9, [_ip]
    add _ea, _pc, x9
    gret 1
    x86_slow_ld 64, f2_load64_bd_mp__ea_pc_1, -8
.set X86_MP, 0
.gadget f2_mov32__jmp
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    add _ip, _ip, #16
    x86_leave 0
.gadget f2_ea__store8_ea
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add _ea, x9, x10
    add _ip, _ip, #32
    ldr x8, [_ip]
    mem_begin ea, 1
    ldr x17, [_cpu, x8]
    x86_probe 8, f2_ea__store8_ea_2, AOK_TLBE_WRITE
    st_barrier
    stmem 8, 17, [_addr]
    gret_ahead
    x86_slow_st 8, f2_ea__store8_ea_2
.set X86_MP, 1
.gadget f2_ea__store8_ea_mp
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add _ea, x9, x10
    add _ip, _ip, #32
    ldr x8, [_ip]
    mem_begin ea, 1
    ldr x17, [_cpu, x8]
    x86_probe 8, f2_ea__store8_ea_mp_2, AOK_TLBE_WRITE
    st_barrier
    stmem 8, 17, [_addr]
    gret_ahead
    x86_slow_st 8, f2_ea__store8_ea_mp_2
.set X86_MP, 0
.gadget f2_lea32__xor32_rr
    ldp x8, x9, [_ip]
    ldp x10, x11, [_ip, #16]
    ldr x12, [_ip, #32]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add w9, w9, w10
    str x9, [_cpu, x8]
    add _ip, _ip, #40
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core xor, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc xor, 32
    gret 2
.gadget f2_store32_bd__load32_bd
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_store32_bd__load32_bd_1, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    ldr x8, [_ip]
    mem_begin bd, 1
    x86_probe 32, f2_store32_bd__load32_bd_2, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_st 32, f2_store32_bd__load32_bd_1, -8
    x86_slow_ld 32, f2_store32_bd__load32_bd_2
.set X86_MP, 1
.gadget f2_store32_bd_mp__load32_bd_mp
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_store32_bd_mp__load32_bd_mp_1, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    ldr x8, [_ip]
    mem_begin bd, 1
    x86_probe 32, f2_store32_bd_mp__load32_bd_mp_2, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_st 32, f2_store32_bd_mp__load32_bd_mp_1, -8
    x86_slow_ld 32, f2_store32_bd_mp__load32_bd_mp_2
.set X86_MP, 0
.gadget f2_mov64__sub64_ri
    ldp x8, x9, [_ip]
    ldsz 64, 12, [_cpu, x9]
    streg 64, 12, [_cpu, x8]
    add _ip, _ip, #16
    ldp x8, x11, [_ip]
    ldsz 64, 10, [_cpu, x8]
    alu_core sub, 64
    streg 64, 12, [_cpu, x8]
    alu_setcc sub, 64
    gret 2
.gadget f2_loadsx32_64_ea__add64_rr
    ldr x8, [_ip]
    mem_begin ea, 1, 1
    x86_probe 32, f2_loadsx32_64_ea__add64_rr_1, AOK_TLBE_READ
    ldrsw x17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x8, x9, [_ip]
    ldsz 64, 10, [_cpu, x8]
    ldsz 64, 11, [_cpu, x9]
    alu_core add, 64
    streg 64, 12, [_cpu, x8]
    alu_setcc add, 64
    gret 2
    x86_slow_ld 32, f2_loadsx32_64_ea__add64_rr_1, -8
.set X86_MP, 1
.gadget f2_loadsx32_64_ea_mp__add64_rr
    ldr x8, [_ip]
    mem_begin ea, 1, 1
    x86_probe 32, f2_loadsx32_64_ea_mp__add64_rr_1, AOK_TLBE_READ
    ldrsw x17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x8, x9, [_ip]
    ldsz 64, 10, [_cpu, x8]
    ldsz 64, 11, [_cpu, x9]
    alu_core add, 64
    streg 64, 12, [_cpu, x8]
    alu_setcc add, 64
    gret 2
    x86_slow_ld 32, f2_loadsx32_64_ea_mp__add64_rr_1, -8
.set X86_MP, 0
.gadget f2_lea32__store32_bd
    ldp x8, x9, [_ip]
    ldp x10, x11, [_ip, #16]
    ldr x12, [_ip, #32]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add w9, w9, w10
    str x9, [_cpu, x8]
    add _ip, _ip, #40
    ldr x8, [_ip]
    mem_begin bd, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_lea32__store32_bd_2, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    gret_ahead
    x86_slow_st 32, f2_lea32__store32_bd_2
.set X86_MP, 1
.gadget f2_lea32__store32_bd_mp
    ldp x8, x9, [_ip]
    ldp x10, x11, [_ip, #16]
    ldr x12, [_ip, #32]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add w9, w9, w10
    str x9, [_cpu, x8]
    add _ip, _ip, #40
    ldr x8, [_ip]
    mem_begin bd, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_lea32__store32_bd_mp_2, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    gret_ahead
    x86_slow_st 32, f2_lea32__store32_bd_mp_2
.set X86_MP, 0
.gadget f2_add64_ri__cmp64_ri
    ldp x8, x11, [_ip]
    ldsz 64, 10, [_cpu, x8]
    alu_core add, 64
    streg 64, 12, [_cpu, x8]
    alu_setcc add, 64
    add _ip, _ip, #16
    ldp x8, x11, [_ip]
    ldsz 64, 10, [_cpu, x8]
    alu_core sub, 64
    alu_setcc sub, 64
    gret 2
.gadget f2_load64_bd__add64_ri
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 64, f2_load64_bd__add64_ri_1, AOK_TLBE_READ
    ldr x17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x8, x11, [_ip]
    ldsz 64, 10, [_cpu, x8]
    alu_core add, 64
    streg 64, 12, [_cpu, x8]
    alu_setcc add, 64
    gret 2
    x86_slow_ld 64, f2_load64_bd__add64_ri_1, -8
.set X86_MP, 1
.gadget f2_load64_bd_mp__add64_ri
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 64, f2_load64_bd_mp__add64_ri_1, AOK_TLBE_READ
    ldr x17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x8, x11, [_ip]
    ldsz 64, 10, [_cpu, x8]
    alu_core add, 64
    streg 64, 12, [_cpu, x8]
    alu_setcc add, 64
    gret 2
    x86_slow_ld 64, f2_load64_bd_mp__add64_ri_1, -8
.set X86_MP, 0
.gadget f2_sub32_rr__movzx8
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core sub, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc sub, 32
    add _ip, _ip, #16
    ldp x8, x9, [_ip]
    add x9, _cpu, x9
    ldrb w12, [x9]
    str x12, [_cpu, x8]
    gret 2
.gadget f2_mov64__ret
    ldp x8, x9, [_ip]
    ldsz 64, 12, [_cpu, x9]
    streg 64, 12, [_cpu, x8]
    add _ip, _ip, #16
    ldr x8, [_ip]
    add _ip, _ip, #24
    ldr x5, [_cpu, #AOK_X86_ENV_RSP]
    mov _addr, x5
    x86_probe 64, f2_mov64__ret_2, AOK_TLBE_READ
    ldr x10, [_addr]
    ld_barrier
    sbfx x9, x10, #0, #48
    cmp x9, x10
    b.ne nc_f2_mov64__ret_2
ncb_f2_mov64__ret_2:
    add x5, x5, #8
    add x5, x5, x8
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    str x10, [_pcp]
    sub _ip, _ip, #8
    b SYM(aok_x86_lookup_pc)
    x86_slow_ld 64, f2_mov64__ret_2
nc_f2_mov64__ret_2:
    mov x17, x10
    x86_branch_target x17
    mov x10, x17
    b ncb_f2_mov64__ret_2
.set X86_MP, 1
.gadget f2_mov64__ret_mp
    ldp x8, x9, [_ip]
    ldsz 64, 12, [_cpu, x9]
    streg 64, 12, [_cpu, x8]
    add _ip, _ip, #16
    ldr x8, [_ip]
    add _ip, _ip, #24
    ldr x5, [_cpu, #AOK_X86_ENV_RSP]
    mov _addr, x5
    x86_probe 64, f2_mov64__ret_mp_2, AOK_TLBE_READ
    ldr x10, [_addr]
    ld_barrier
    sbfx x9, x10, #0, #48
    cmp x9, x10
    b.ne nc_f2_mov64__ret_mp_2
ncb_f2_mov64__ret_mp_2:
    add x5, x5, #8
    add x5, x5, x8
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    str x10, [_pcp]
    sub _ip, _ip, #8
    b SYM(aok_x86_lookup_pc)
    x86_slow_ld 64, f2_mov64__ret_mp_2
nc_f2_mov64__ret_mp_2:
    mov x17, x10
    x86_branch_target x17
    mov x10, x17
    b ncb_f2_mov64__ret_mp_2
.set X86_MP, 0
.gadget f2_loadzx8_bd__loadzx16_bd
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 8, f2_loadzx8_bd__loadzx16_bd_1, AOK_TLBE_READ
    ldrb w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldr x8, [_ip]
    mem_begin bd, 1
    x86_probe 16, f2_loadzx8_bd__loadzx16_bd_2, AOK_TLBE_READ
    ldrh w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 8, f2_loadzx8_bd__loadzx16_bd_1, -8
    x86_slow_ld 16, f2_loadzx8_bd__loadzx16_bd_2
.set X86_MP, 1
.gadget f2_loadzx8_bd_mp__loadzx16_bd_mp
    ldr x8, [_ip]
    mem_begin bd, 1, 1
    x86_probe 8, f2_loadzx8_bd_mp__loadzx16_bd_mp_1, AOK_TLBE_READ
    ldrb w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldr x8, [_ip]
    mem_begin bd, 1
    x86_probe 16, f2_loadzx8_bd_mp__loadzx16_bd_mp_2, AOK_TLBE_READ
    ldrh w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 8, f2_loadzx8_bd_mp__loadzx16_bd_mp_1, -8
    x86_slow_ld 16, f2_loadzx8_bd_mp__loadzx16_bd_mp_2
.set X86_MP, 0
.gadget f2_load32_b3__store32_b3
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_load32_b3__store32_b3_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldr x8, [_ip]
    mem_begin b3, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_load32_b3__store32_b3_2, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    gret_ahead
    x86_slow_ld 32, f2_load32_b3__store32_b3_1, -8
    x86_slow_st 32, f2_load32_b3__store32_b3_2
.set X86_MP, 1
.gadget f2_load32_b3_mp__store32_b3_mp
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_load32_b3_mp__store32_b3_mp_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldr x8, [_ip]
    mem_begin b3, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_load32_b3_mp__store32_b3_mp_2, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    gret_ahead
    x86_slow_ld 32, f2_load32_b3_mp__store32_b3_mp_1, -8
    x86_slow_st 32, f2_load32_b3_mp__store32_b3_mp_2
.set X86_MP, 0
.gadget f2_load32_b3__load32_b3
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_load32_b3__load32_b3_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldr x8, [_ip]
    mem_begin b3, 1
    x86_probe 32, f2_load32_b3__load32_b3_2, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 32, f2_load32_b3__load32_b3_1, -8
    x86_slow_ld 32, f2_load32_b3__load32_b3_2
.set X86_MP, 1
.gadget f2_load32_b3_mp__load32_b3_mp
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_load32_b3_mp__load32_b3_mp_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldr x8, [_ip]
    mem_begin b3, 1
    x86_probe 32, f2_load32_b3_mp__load32_b3_mp_2, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 32, f2_load32_b3_mp__load32_b3_mp_1, -8
    x86_slow_ld 32, f2_load32_b3_mp__load32_b3_mp_2
.set X86_MP, 0
.gadget f2_pop32__pop32
    ldr x8, [_ip]
    add _ip, _ip, #16
    ldr w5, [_cpu, #AOK_X86_ENV_RSP]
    mov _addr, x5
    x86_probe 32, f2_pop32__pop32_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    add w5, w5, #4
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    str x17, [_cpu, x8]
    ldr x8, [_ip]
    add _ip, _ip, #24
    ldr w5, [_cpu, #AOK_X86_ENV_RSP]
    mov _addr, x5
    x86_probe 32, f2_pop32__pop32_2, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    add w5, w5, #4
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    str x17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 32, f2_pop32__pop32_1, -8
    x86_slow_ld 32, f2_pop32__pop32_2
.set X86_MP, 1
.gadget f2_pop32_mp__pop32_mp
    ldr x8, [_ip]
    add _ip, _ip, #16
    ldr w5, [_cpu, #AOK_X86_ENV_RSP]
    mov _addr, x5
    x86_probe 32, f2_pop32_mp__pop32_mp_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    add w5, w5, #4
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    str x17, [_cpu, x8]
    ldr x8, [_ip]
    add _ip, _ip, #24
    ldr w5, [_cpu, #AOK_X86_ENV_RSP]
    mov _addr, x5
    x86_probe 32, f2_pop32_mp__pop32_mp_2, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    add w5, w5, #4
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    str x17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 32, f2_pop32_mp__pop32_mp_1, -8
    x86_slow_ld 32, f2_pop32_mp__pop32_mp_2
.set X86_MP, 0
.gadget f2_push32__push32
    ldr x8, [_ip]
    add _ip, _ip, #16
    ldr w17, [_cpu, x8]
    ldr w5, [_cpu, #AOK_X86_ENV_RSP]
    sub w5, w5, #4
    mov _addr, x5
    x86_probe 32, f2_push32__push32_1, AOK_TLBE_WRITE
    st_barrier
    str w17, [_addr]
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    ldr x8, [_ip]
    add _ip, _ip, #24
    ldr w17, [_cpu, x8]
    ldr w5, [_cpu, #AOK_X86_ENV_RSP]
    sub w5, w5, #4
    mov _addr, x5
    x86_probe 32, f2_push32__push32_2, AOK_TLBE_WRITE
    st_barrier
    str w17, [_addr]
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    gret_ahead
    x86_slow_st 32, f2_push32__push32_1, -8
    x86_slow_st 32, f2_push32__push32_2
.set X86_MP, 1
.gadget f2_push32_mp__push32_mp
    ldr x8, [_ip]
    add _ip, _ip, #16
    ldr w17, [_cpu, x8]
    ldr w5, [_cpu, #AOK_X86_ENV_RSP]
    sub w5, w5, #4
    mov _addr, x5
    x86_probe 32, f2_push32_mp__push32_mp_1, AOK_TLBE_WRITE
    st_barrier
    str w17, [_addr]
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    ldr x8, [_ip]
    add _ip, _ip, #24
    ldr w17, [_cpu, x8]
    ldr w5, [_cpu, #AOK_X86_ENV_RSP]
    sub w5, w5, #4
    mov _addr, x5
    x86_probe 32, f2_push32_mp__push32_mp_2, AOK_TLBE_WRITE
    st_barrier
    str w17, [_addr]
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    gret_ahead
    x86_slow_st 32, f2_push32_mp__push32_mp_1, -8
    x86_slow_st 32, f2_push32_mp__push32_mp_2
.set X86_MP, 0
.gadget f2_load32_b3__lea32
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_load32_b3__lea32_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x8, x9, [_ip]
    ldp x10, x11, [_ip, #16]
    ldr x12, [_ip, #32]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add w9, w9, w10
    str x9, [_cpu, x8]
    gret 5
    x86_slow_ld 32, f2_load32_b3__lea32_1, -8
.set X86_MP, 1
.gadget f2_load32_b3_mp__lea32
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_load32_b3_mp__lea32_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x8, x9, [_ip]
    ldp x10, x11, [_ip, #16]
    ldr x12, [_ip, #32]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add w9, w9, w10
    str x9, [_cpu, x8]
    gret 5
    x86_slow_ld 32, f2_load32_b3_mp__lea32_1, -8
.set X86_MP, 0
.gadget f2_load32_b3__ea32
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_load32_b3__ea32_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr w9, [_cpu, x9]
    ldr w10, [_cpu, x10]
    lsl w10, w10, w11
    add w9, w9, w12
    add w6, w9, w10
    gret 4
    x86_slow_ld 32, f2_load32_b3__ea32_1, -8
.set X86_MP, 1
.gadget f2_load32_b3_mp__ea32
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_load32_b3_mp__ea32_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr w9, [_cpu, x9]
    ldr w10, [_cpu, x10]
    lsl w10, w10, w11
    add w9, w9, w12
    add w6, w9, w10
    gret 4
    x86_slow_ld 32, f2_load32_b3_mp__ea32_1, -8
.set X86_MP, 0
.gadget f2_store32_b3__mov32
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_store32_b3__mov32_1, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    gret 2
    x86_slow_st 32, f2_store32_b3__mov32_1, -8
.set X86_MP, 1
.gadget f2_store32_b3_mp__mov32
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_store32_b3_mp__mov32_1, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    gret 2
    x86_slow_st 32, f2_store32_b3_mp__mov32_1, -8
.set X86_MP, 0
.gadget f2_store32_b3__load32_b3
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_store32_b3__load32_b3_1, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    ldr x8, [_ip]
    mem_begin b3, 1
    x86_probe 32, f2_store32_b3__load32_b3_2, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_st 32, f2_store32_b3__load32_b3_1, -8
    x86_slow_ld 32, f2_store32_b3__load32_b3_2
.set X86_MP, 1
.gadget f2_store32_b3_mp__load32_b3_mp
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_store32_b3_mp__load32_b3_mp_1, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    ldr x8, [_ip]
    mem_begin b3, 1
    x86_probe 32, f2_store32_b3_mp__load32_b3_mp_2, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_st 32, f2_store32_b3_mp__load32_b3_mp_1, -8
    x86_slow_ld 32, f2_store32_b3_mp__load32_b3_mp_2
.set X86_MP, 0
.gadget f2_load32_b3__test32_rr
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_load32_b3__test32_rr_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core and, 32
    alu_setcc and, 32
    gret 2
    x86_slow_ld 32, f2_load32_b3__test32_rr_1, -8
.set X86_MP, 1
.gadget f2_load32_b3_mp__test32_rr
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_load32_b3_mp__test32_rr_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core and, 32
    alu_setcc and, 32
    gret 2
    x86_slow_ld 32, f2_load32_b3_mp__test32_rr_1, -8
.set X86_MP, 0
.gadget f2_cmp32_rr__jcc32_ne
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core sub, 32
    alu_setcc sub, 32
    add _ip, _ip, #16
    b.ne 1f
    x86_leave 16, w
1:
    x86_leave 0, w
.gadget f2_test32_rr__jcc32_eq
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core and, 32
    alu_setcc and, 32
    add _ip, _ip, #16
    b.eq 1f
    x86_leave 16, w
1:
    x86_leave 0, w
.gadget f2_load32_b3__ret32
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_load32_b3__ret32_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldr x8, [_ip]
    add _ip, _ip, #24
    ldr w5, [_cpu, #AOK_X86_ENV_RSP]
    mov _addr, x5
    x86_probe 32, f2_load32_b3__ret32_2, AOK_TLBE_READ
    ldr w10, [_addr]
    ld_barrier
    add w5, w5, #4
    add w5, w5, w8
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    str x10, [_pcp]
    sub _ip, _ip, #8
    b SYM(aok_x86_lookup_pc)
    x86_slow_ld 32, f2_load32_b3__ret32_1, -8
    x86_slow_ld 32, f2_load32_b3__ret32_2
.set X86_MP, 1
.gadget f2_load32_b3_mp__ret32_mp
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_load32_b3_mp__ret32_mp_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldr x8, [_ip]
    add _ip, _ip, #24
    ldr w5, [_cpu, #AOK_X86_ENV_RSP]
    mov _addr, x5
    x86_probe 32, f2_load32_b3_mp__ret32_mp_2, AOK_TLBE_READ
    ldr w10, [_addr]
    ld_barrier
    add w5, w5, #4
    add w5, w5, w8
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    str x10, [_pcp]
    sub _ip, _ip, #8
    b SYM(aok_x86_lookup_pc)
    x86_slow_ld 32, f2_load32_b3_mp__ret32_mp_1, -8
    x86_slow_ld 32, f2_load32_b3_mp__ret32_mp_2
.set X86_MP, 0
.gadget f2_push32__mov32
    ldr x8, [_ip]
    add _ip, _ip, #16
    ldr w17, [_cpu, x8]
    ldr w5, [_cpu, #AOK_X86_ENV_RSP]
    sub w5, w5, #4
    mov _addr, x5
    x86_probe 32, f2_push32__mov32_1, AOK_TLBE_WRITE
    st_barrier
    str w17, [_addr]
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    gret 2
    x86_slow_st 32, f2_push32__mov32_1, -8
.set X86_MP, 1
.gadget f2_push32_mp__mov32
    ldr x8, [_ip]
    add _ip, _ip, #16
    ldr w17, [_cpu, x8]
    ldr w5, [_cpu, #AOK_X86_ENV_RSP]
    sub w5, w5, #4
    mov _addr, x5
    x86_probe 32, f2_push32_mp__mov32_1, AOK_TLBE_WRITE
    st_barrier
    str w17, [_addr]
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    gret 2
    x86_slow_st 32, f2_push32_mp__mov32_1, -8
.set X86_MP, 0
.gadget f2_test32_rr__jcc32_ne
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core and, 32
    alu_setcc and, 32
    add _ip, _ip, #16
    b.ne 1f
    x86_leave 16, w
1:
    x86_leave 0, w
.gadget f2_ea32__load32_ea
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr w9, [_cpu, x9]
    ldr w10, [_cpu, x10]
    lsl w10, w10, w11
    add w9, w9, w12
    add w6, w9, w10
    add _ip, _ip, #32
    ldr x8, [_ip]
    mem_begin ea, 1
    x86_probe 32, f2_ea32__load32_ea_2, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 32, f2_ea32__load32_ea_2
.set X86_MP, 1
.gadget f2_ea32__load32_ea_mp
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr w9, [_cpu, x9]
    ldr w10, [_cpu, x10]
    lsl w10, w10, w11
    add w9, w9, w12
    add w6, w9, w10
    add _ip, _ip, #32
    ldr x8, [_ip]
    mem_begin ea, 1
    x86_probe 32, f2_ea32__load32_ea_mp_2, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 32, f2_ea32__load32_ea_mp_2
.set X86_MP, 0
.gadget f2_add32_rr__load32_b3
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    add _ip, _ip, #16
    ldr x8, [_ip]
    mem_begin b3, 1
    x86_probe 32, f2_add32_rr__load32_b3_2, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 32, f2_add32_rr__load32_b3_2
.set X86_MP, 1
.gadget f2_add32_rr__load32_b3_mp
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    add _ip, _ip, #16
    ldr x8, [_ip]
    mem_begin b3, 1
    x86_probe 32, f2_add32_rr__load32_b3_mp_2, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 32, f2_add32_rr__load32_b3_mp_2
.set X86_MP, 0
.gadget f2_ea32__loadzx8_ea
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr w9, [_cpu, x9]
    ldr w10, [_cpu, x10]
    lsl w10, w10, w11
    add w9, w9, w12
    add w6, w9, w10
    add _ip, _ip, #32
    ldr x8, [_ip]
    mem_begin ea, 1
    x86_probe 8, f2_ea32__loadzx8_ea_2, AOK_TLBE_READ
    ldrb w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 8, f2_ea32__loadzx8_ea_2
.set X86_MP, 1
.gadget f2_ea32__loadzx8_ea_mp
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr w9, [_cpu, x9]
    ldr w10, [_cpu, x10]
    lsl w10, w10, w11
    add w9, w9, w12
    add w6, w9, w10
    add _ip, _ip, #32
    ldr x8, [_ip]
    mem_begin ea, 1
    x86_probe 8, f2_ea32__loadzx8_ea_mp_2, AOK_TLBE_READ
    ldrb w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 8, f2_ea32__loadzx8_ea_mp_2
.set X86_MP, 0
.gadget f2_add32_ri__pop32
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    add _ip, _ip, #16
    ldr x8, [_ip]
    add _ip, _ip, #24
    ldr w5, [_cpu, #AOK_X86_ENV_RSP]
    mov _addr, x5
    x86_probe 32, f2_add32_ri__pop32_2, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    add w5, w5, #4
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    str x17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 32, f2_add32_ri__pop32_2
.set X86_MP, 1
.gadget f2_add32_ri__pop32_mp
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    add _ip, _ip, #16
    ldr x8, [_ip]
    add _ip, _ip, #24
    ldr w5, [_cpu, #AOK_X86_ENV_RSP]
    mov _addr, x5
    x86_probe 32, f2_add32_ri__pop32_mp_2, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    add w5, w5, #4
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    str x17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 32, f2_add32_ri__pop32_mp_2
.set X86_MP, 0
.gadget f2_add32_rr__ror32
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    add _ip, _ip, #16
    ldp x8, x9, [_ip]
    ldr w10, [_cpu, x8]
    ror w10, w10, w9
    str x10, [_cpu, x8]
    gret 2
.gadget f2_mov32__load32_b3
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    add _ip, _ip, #16
    ldr x8, [_ip]
    mem_begin b3, 1
    x86_probe 32, f2_mov32__load32_b3_2, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 32, f2_mov32__load32_b3_2
.set X86_MP, 1
.gadget f2_mov32__load32_b3_mp
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    add _ip, _ip, #16
    ldr x8, [_ip]
    mem_begin b3, 1
    x86_probe 32, f2_mov32__load32_b3_mp_2, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 32, f2_mov32__load32_b3_mp_2
.set X86_MP, 0
.gadget f2_pop32__ret32
    ldr x8, [_ip]
    add _ip, _ip, #16
    ldr w5, [_cpu, #AOK_X86_ENV_RSP]
    mov _addr, x5
    x86_probe 32, f2_pop32__ret32_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    add w5, w5, #4
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    str x17, [_cpu, x8]
    ldr x8, [_ip]
    add _ip, _ip, #24
    ldr w5, [_cpu, #AOK_X86_ENV_RSP]
    mov _addr, x5
    x86_probe 32, f2_pop32__ret32_2, AOK_TLBE_READ
    ldr w10, [_addr]
    ld_barrier
    add w5, w5, #4
    add w5, w5, w8
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    str x10, [_pcp]
    sub _ip, _ip, #8
    b SYM(aok_x86_lookup_pc)
    x86_slow_ld 32, f2_pop32__ret32_1, -8
    x86_slow_ld 32, f2_pop32__ret32_2
.set X86_MP, 1
.gadget f2_pop32_mp__ret32_mp
    ldr x8, [_ip]
    add _ip, _ip, #16
    ldr w5, [_cpu, #AOK_X86_ENV_RSP]
    mov _addr, x5
    x86_probe 32, f2_pop32_mp__ret32_mp_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    add w5, w5, #4
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    str x17, [_cpu, x8]
    ldr x8, [_ip]
    add _ip, _ip, #24
    ldr w5, [_cpu, #AOK_X86_ENV_RSP]
    mov _addr, x5
    x86_probe 32, f2_pop32_mp__ret32_mp_2, AOK_TLBE_READ
    ldr w10, [_addr]
    ld_barrier
    add w5, w5, #4
    add w5, w5, w8
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    str x10, [_pcp]
    sub _ip, _ip, #8
    b SYM(aok_x86_lookup_pc)
    x86_slow_ld 32, f2_pop32_mp__ret32_mp_1, -8
    x86_slow_ld 32, f2_pop32_mp__ret32_mp_2
.set X86_MP, 0
.gadget f2_cmp32_ri__jcc32_eq
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core sub, 32
    alu_setcc sub, 32
    add _ip, _ip, #16
    b.eq 1f
    x86_leave 16, w
1:
    x86_leave 0, w
.gadget f2_load32_b3__xor32_rr
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_load32_b3__xor32_rr_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core xor, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc xor, 32
    gret 2
    x86_slow_ld 32, f2_load32_b3__xor32_rr_1, -8
.set X86_MP, 1
.gadget f2_load32_b3_mp__xor32_rr
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_load32_b3_mp__xor32_rr_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core xor, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc xor, 32
    gret 2
    x86_slow_ld 32, f2_load32_b3_mp__xor32_rr_1, -8
.set X86_MP, 0
.gadget f2_store32_b3__store32_b3
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_store32_b3__store32_b3_1, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    ldr x8, [_ip]
    mem_begin b3, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_store32_b3__store32_b3_2, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    gret_ahead
    x86_slow_st 32, f2_store32_b3__store32_b3_1, -8
    x86_slow_st 32, f2_store32_b3__store32_b3_2
.set X86_MP, 1
.gadget f2_store32_b3_mp__store32_b3_mp
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_store32_b3_mp__store32_b3_mp_1, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    ldr x8, [_ip]
    mem_begin b3, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_store32_b3_mp__store32_b3_mp_2, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    gret_ahead
    x86_slow_st 32, f2_store32_b3_mp__store32_b3_mp_1, -8
    x86_slow_st 32, f2_store32_b3_mp__store32_b3_mp_2
.set X86_MP, 0
.gadget f2_push32__call32
    ldr x8, [_ip]
    add _ip, _ip, #16
    ldr w17, [_cpu, x8]
    ldr w5, [_cpu, #AOK_X86_ENV_RSP]
    sub w5, w5, #4
    mov _addr, x5
    x86_probe 32, f2_push32__call32_1, AOK_TLBE_WRITE
    st_barrier
    str w17, [_addr]
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    ldr x8, [_ip]
    add _ip, _ip, #24
    add w17, w19, w8
    ldr w5, [_cpu, #AOK_X86_ENV_RSP]
    sub w5, w5, #4
    mov _addr, x5
    x86_probe 32, f2_push32__call32_2, AOK_TLBE_WRITE
    st_barrier
    str w17, [_addr]
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    sub _ip, _ip, #8
    x86_leave 0, w
    x86_slow_st 32, f2_push32__call32_1, -8
    x86_slow_st 32, f2_push32__call32_2
.set X86_MP, 1
.gadget f2_push32_mp__call32_mp
    ldr x8, [_ip]
    add _ip, _ip, #16
    ldr w17, [_cpu, x8]
    ldr w5, [_cpu, #AOK_X86_ENV_RSP]
    sub w5, w5, #4
    mov _addr, x5
    x86_probe 32, f2_push32_mp__call32_mp_1, AOK_TLBE_WRITE
    st_barrier
    str w17, [_addr]
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    ldr x8, [_ip]
    add _ip, _ip, #24
    add w17, w19, w8
    ldr w5, [_cpu, #AOK_X86_ENV_RSP]
    sub w5, w5, #4
    mov _addr, x5
    x86_probe 32, f2_push32_mp__call32_mp_2, AOK_TLBE_WRITE
    st_barrier
    str w17, [_addr]
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    sub _ip, _ip, #8
    x86_leave 0, w
    x86_slow_st 32, f2_push32_mp__call32_mp_1, -8
    x86_slow_st 32, f2_push32_mp__call32_mp_2
.set X86_MP, 0
.gadget f2_push32__load32_b3
    ldr x8, [_ip]
    add _ip, _ip, #16
    ldr w17, [_cpu, x8]
    ldr w5, [_cpu, #AOK_X86_ENV_RSP]
    sub w5, w5, #4
    mov _addr, x5
    x86_probe 32, f2_push32__load32_b3_1, AOK_TLBE_WRITE
    st_barrier
    str w17, [_addr]
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    ldr x8, [_ip]
    mem_begin b3, 1
    x86_probe 32, f2_push32__load32_b3_2, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_st 32, f2_push32__load32_b3_1, -8
    x86_slow_ld 32, f2_push32__load32_b3_2
.set X86_MP, 1
.gadget f2_push32_mp__load32_b3_mp
    ldr x8, [_ip]
    add _ip, _ip, #16
    ldr w17, [_cpu, x8]
    ldr w5, [_cpu, #AOK_X86_ENV_RSP]
    sub w5, w5, #4
    mov _addr, x5
    x86_probe 32, f2_push32_mp__load32_b3_mp_1, AOK_TLBE_WRITE
    st_barrier
    str w17, [_addr]
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    ldr x8, [_ip]
    mem_begin b3, 1
    x86_probe 32, f2_push32_mp__load32_b3_mp_2, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_st 32, f2_push32_mp__load32_b3_mp_1, -8
    x86_slow_ld 32, f2_push32_mp__load32_b3_mp_2
.set X86_MP, 0
.gadget f2_sub32_ri__load32_b3
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core sub, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc sub, 32
    add _ip, _ip, #16
    ldr x8, [_ip]
    mem_begin b3, 1
    x86_probe 32, f2_sub32_ri__load32_b3_2, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 32, f2_sub32_ri__load32_b3_2
.set X86_MP, 1
.gadget f2_sub32_ri__load32_b3_mp
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core sub, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc sub, 32
    add _ip, _ip, #16
    ldr x8, [_ip]
    mem_begin b3, 1
    x86_probe 32, f2_sub32_ri__load32_b3_mp_2, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 32, f2_sub32_ri__load32_b3_mp_2
.set X86_MP, 0
.gadget f2_lea32__store32_b3
    ldp x8, x9, [_ip]
    ldp x10, x11, [_ip, #16]
    ldr x12, [_ip, #32]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add w9, w9, w10
    str x9, [_cpu, x8]
    add _ip, _ip, #40
    ldr x8, [_ip]
    mem_begin b3, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_lea32__store32_b3_2, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    gret_ahead
    x86_slow_st 32, f2_lea32__store32_b3_2
.set X86_MP, 1
.gadget f2_lea32__store32_b3_mp
    ldp x8, x9, [_ip]
    ldp x10, x11, [_ip, #16]
    ldr x12, [_ip, #32]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add w9, w9, w10
    str x9, [_cpu, x8]
    add _ip, _ip, #40
    ldr x8, [_ip]
    mem_begin b3, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_lea32__store32_b3_mp_2, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    gret_ahead
    x86_slow_st 32, f2_lea32__store32_b3_mp_2
.set X86_MP, 0
.gadget f2_xor32_rr__store32_b3
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core xor, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc xor, 32
    add _ip, _ip, #16
    ldr x8, [_ip]
    mem_begin b3, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_xor32_rr__store32_b3_2, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    gret_ahead
    x86_slow_st 32, f2_xor32_rr__store32_b3_2
.set X86_MP, 1
.gadget f2_xor32_rr__store32_b3_mp
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core xor, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc xor, 32
    add _ip, _ip, #16
    ldr x8, [_ip]
    mem_begin b3, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_xor32_rr__store32_b3_mp_2, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    gret_ahead
    x86_slow_st 32, f2_xor32_rr__store32_b3_mp_2
.set X86_MP, 0
.gadget f2_store32_b3__lea32
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_store32_b3__lea32_1, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    ldp x8, x9, [_ip]
    ldp x10, x11, [_ip, #16]
    ldr x12, [_ip, #32]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add w9, w9, w10
    str x9, [_cpu, x8]
    gret 5
    x86_slow_st 32, f2_store32_b3__lea32_1, -8
.set X86_MP, 1
.gadget f2_store32_b3_mp__lea32
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_store32_b3_mp__lea32_1, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    ldp x8, x9, [_ip]
    ldp x10, x11, [_ip, #16]
    ldr x12, [_ip, #32]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add w9, w9, w10
    str x9, [_cpu, x8]
    gret 5
    x86_slow_st 32, f2_store32_b3_mp__lea32_1, -8
.set X86_MP, 0
.gadget f2_load32_b3__mov32
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_load32_b3__mov32_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    gret 2
    x86_slow_ld 32, f2_load32_b3__mov32_1, -8
.set X86_MP, 1
.gadget f2_load32_b3_mp__mov32
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_load32_b3_mp__mov32_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    gret 2
    x86_slow_ld 32, f2_load32_b3_mp__mov32_1, -8
.set X86_MP, 0
.gadget f2_cmp8_ri__jcc32_eq
    ldp x8, x11, [_ip]
    ldsz 8, 10, [_cpu, x8]
    alu_core sub, 8
    alu_setcc sub, 8
    add _ip, _ip, #16
    b.eq 1f
    x86_leave 16, w
1:
    x86_leave 0, w
.gadget f2_lea32__load32_b3
    ldp x8, x9, [_ip]
    ldp x10, x11, [_ip, #16]
    ldr x12, [_ip, #32]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add w9, w9, w10
    str x9, [_cpu, x8]
    add _ip, _ip, #40
    ldr x8, [_ip]
    mem_begin b3, 1
    x86_probe 32, f2_lea32__load32_b3_2, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 32, f2_lea32__load32_b3_2
.set X86_MP, 1
.gadget f2_lea32__load32_b3_mp
    ldp x8, x9, [_ip]
    ldp x10, x11, [_ip, #16]
    ldr x12, [_ip, #32]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add w9, w9, w10
    str x9, [_cpu, x8]
    add _ip, _ip, #40
    ldr x8, [_ip]
    mem_begin b3, 1
    x86_probe 32, f2_lea32__load32_b3_mp_2, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 32, f2_lea32__load32_b3_mp_2
.set X86_MP, 0
.gadget f2_add32_rr__add32_rr
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    add _ip, _ip, #16
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    gret 2
.gadget f2_lea32__cmp32_ri
    ldp x8, x9, [_ip]
    ldp x10, x11, [_ip, #16]
    ldr x12, [_ip, #32]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add w9, w9, w10
    str x9, [_cpu, x8]
    add _ip, _ip, #40
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core sub, 32
    alu_setcc sub, 32
    gret 2
.gadget f2_load32_b3__push32
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_load32_b3__push32_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldr x8, [_ip]
    add _ip, _ip, #24
    ldr w17, [_cpu, x8]
    ldr w5, [_cpu, #AOK_X86_ENV_RSP]
    sub w5, w5, #4
    mov _addr, x5
    x86_probe 32, f2_load32_b3__push32_2, AOK_TLBE_WRITE
    st_barrier
    str w17, [_addr]
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    gret_ahead
    x86_slow_ld 32, f2_load32_b3__push32_1, -8
    x86_slow_st 32, f2_load32_b3__push32_2
.set X86_MP, 1
.gadget f2_load32_b3_mp__push32_mp
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_load32_b3_mp__push32_mp_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldr x8, [_ip]
    add _ip, _ip, #24
    ldr w17, [_cpu, x8]
    ldr w5, [_cpu, #AOK_X86_ENV_RSP]
    sub w5, w5, #4
    mov _addr, x5
    x86_probe 32, f2_load32_b3_mp__push32_mp_2, AOK_TLBE_WRITE
    st_barrier
    str w17, [_addr]
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    gret_ahead
    x86_slow_ld 32, f2_load32_b3_mp__push32_mp_1, -8
    x86_slow_st 32, f2_load32_b3_mp__push32_mp_2
.set X86_MP, 0
.gadget f2_load32_b3__add32_ri
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_load32_b3__add32_ri_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    gret 2
    x86_slow_ld 32, f2_load32_b3__add32_ri_1, -8
.set X86_MP, 1
.gadget f2_load32_b3_mp__add32_ri
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_load32_b3_mp__add32_ri_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    gret 2
    x86_slow_ld 32, f2_load32_b3_mp__add32_ri_1, -8
.set X86_MP, 0
.gadget f2_add32_ri__load32_b3
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    add _ip, _ip, #16
    ldr x8, [_ip]
    mem_begin b3, 1
    x86_probe 32, f2_add32_ri__load32_b3_2, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 32, f2_add32_ri__load32_b3_2
.set X86_MP, 1
.gadget f2_add32_ri__load32_b3_mp
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    add _ip, _ip, #16
    ldr x8, [_ip]
    mem_begin b3, 1
    x86_probe 32, f2_add32_ri__load32_b3_mp_2, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 32, f2_add32_ri__load32_b3_mp_2
.set X86_MP, 0
.gadget f2_add32_ri__cmp32_ri
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    add _ip, _ip, #16
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core sub, 32
    alu_setcc sub, 32
    gret 2
.gadget f2_load32_b3__cmp32_mr_b3
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_load32_b3__cmp32_mr_b3_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldr x8, [_ip]
    mem_begin b3, 1
    x86_probe 32, f2_load32_b3__cmp32_mr_b3_2, AOK_TLBE_READ
    ldsz 32, 10, [_addr]
    ld_barrier
    ldsz 32, 11, [_cpu, x8]
    alu_core sub, 32
    alu_setcc sub, 32
    gret_ahead
    x86_slow_ld 32, f2_load32_b3__cmp32_mr_b3_1, -8
    x86_slow_ld 32, f2_load32_b3__cmp32_mr_b3_2
.set X86_MP, 1
.gadget f2_load32_b3_mp__cmp32_mr_b3_mp
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_load32_b3_mp__cmp32_mr_b3_mp_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldr x8, [_ip]
    mem_begin b3, 1
    x86_probe 32, f2_load32_b3_mp__cmp32_mr_b3_mp_2, AOK_TLBE_READ
    ldsz 32, 10, [_addr]
    ld_barrier
    ldsz 32, 11, [_cpu, x8]
    alu_core sub, 32
    alu_setcc sub, 32
    gret_ahead
    x86_slow_ld 32, f2_load32_b3_mp__cmp32_mr_b3_mp_1, -8
    x86_slow_ld 32, f2_load32_b3_mp__cmp32_mr_b3_mp_2
.set X86_MP, 0
.gadget f2_cmp8_mi_b3__jcc32_ne
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 8, f2_cmp8_mi_b3__jcc32_ne_1, AOK_TLBE_READ
    ldsz 8, 10, [_addr]
    ld_barrier
    mov x11, x8
    alu_core sub, 8
    alu_setcc sub, 8
    b.ne 1f
    x86_leave 16, w
1:
    x86_leave 0, w
    x86_slow_ld 8, f2_cmp8_mi_b3__jcc32_ne_1, -8
.set X86_MP, 1
.gadget f2_cmp8_mi_b3_mp__jcc32_ne
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 8, f2_cmp8_mi_b3_mp__jcc32_ne_1, AOK_TLBE_READ
    ldsz 8, 10, [_addr]
    ld_barrier
    mov x11, x8
    alu_core sub, 8
    alu_setcc sub, 8
    b.ne 1f
    x86_leave 16, w
1:
    x86_leave 0, w
    x86_slow_ld 8, f2_cmp8_mi_b3_mp__jcc32_ne_1, -8
.set X86_MP, 0
.gadget f2_load32_b3__and32_rr
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_load32_b3__and32_rr_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core and, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc and, 32
    gret 2
    x86_slow_ld 32, f2_load32_b3__and32_rr_1, -8
.set X86_MP, 1
.gadget f2_load32_b3_mp__and32_rr
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_load32_b3_mp__and32_rr_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core and, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc and, 32
    gret 2
    x86_slow_ld 32, f2_load32_b3_mp__and32_rr_1, -8
.set X86_MP, 0
.gadget f2_add32_rm_b3__load32_b3
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_add32_rm_b3__load32_b3_1, AOK_TLBE_READ
    ldsz 32, 11, [_addr]
    ld_barrier
    ldsz 32, 10, [_cpu, x8]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    ldr x8, [_ip]
    mem_begin b3, 1
    x86_probe 32, f2_add32_rm_b3__load32_b3_2, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 32, f2_add32_rm_b3__load32_b3_1, -8
    x86_slow_ld 32, f2_add32_rm_b3__load32_b3_2
.set X86_MP, 1
.gadget f2_add32_rm_b3_mp__load32_b3_mp
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_add32_rm_b3_mp__load32_b3_mp_1, AOK_TLBE_READ
    ldsz 32, 11, [_addr]
    ld_barrier
    ldsz 32, 10, [_cpu, x8]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    ldr x8, [_ip]
    mem_begin b3, 1
    x86_probe 32, f2_add32_rm_b3_mp__load32_b3_mp_2, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 32, f2_add32_rm_b3_mp__load32_b3_mp_1, -8
    x86_slow_ld 32, f2_add32_rm_b3_mp__load32_b3_mp_2
.set X86_MP, 0
.gadget f2_cmp32_rr__jcc32_cs
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core sub, 32
    alu_setcc sub, 32
    add _ip, _ip, #16
    b.cs 1f
    x86_leave 16, w
1:
    x86_leave 0, w
.gadget f2_and32_rr__store32_b3
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core and, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc and, 32
    add _ip, _ip, #16
    ldr x8, [_ip]
    mem_begin b3, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_and32_rr__store32_b3_2, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    gret_ahead
    x86_slow_st 32, f2_and32_rr__store32_b3_2
.set X86_MP, 1
.gadget f2_and32_rr__store32_b3_mp
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core and, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc and, 32
    add _ip, _ip, #16
    ldr x8, [_ip]
    mem_begin b3, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_and32_rr__store32_b3_mp_2, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    gret_ahead
    x86_slow_st 32, f2_and32_rr__store32_b3_mp_2
.set X86_MP, 0
.gadget f2_add32_rm_b3__mov32
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_add32_rm_b3__mov32_1, AOK_TLBE_READ
    ldsz 32, 11, [_addr]
    ld_barrier
    ldsz 32, 10, [_cpu, x8]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    gret 2
    x86_slow_ld 32, f2_add32_rm_b3__mov32_1, -8
.set X86_MP, 1
.gadget f2_add32_rm_b3_mp__mov32
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_add32_rm_b3_mp__mov32_1, AOK_TLBE_READ
    ldsz 32, 11, [_addr]
    ld_barrier
    ldsz 32, 10, [_cpu, x8]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    gret 2
    x86_slow_ld 32, f2_add32_rm_b3_mp__mov32_1, -8
.set X86_MP, 0
.gadget f2_load32_b3__xor32_rm_b3
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_load32_b3__xor32_rm_b3_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldr x8, [_ip]
    mem_begin b3, 1
    x86_probe 32, f2_load32_b3__xor32_rm_b3_2, AOK_TLBE_READ
    ldsz 32, 11, [_addr]
    ld_barrier
    ldsz 32, 10, [_cpu, x8]
    alu_core xor, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc xor, 32
    gret_ahead
    x86_slow_ld 32, f2_load32_b3__xor32_rm_b3_1, -8
    x86_slow_ld 32, f2_load32_b3__xor32_rm_b3_2
.set X86_MP, 1
.gadget f2_load32_b3_mp__xor32_rm_b3_mp
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_load32_b3_mp__xor32_rm_b3_mp_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldr x8, [_ip]
    mem_begin b3, 1
    x86_probe 32, f2_load32_b3_mp__xor32_rm_b3_mp_2, AOK_TLBE_READ
    ldsz 32, 11, [_addr]
    ld_barrier
    ldsz 32, 10, [_cpu, x8]
    alu_core xor, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc xor, 32
    gret_ahead
    x86_slow_ld 32, f2_load32_b3_mp__xor32_rm_b3_mp_1, -8
    x86_slow_ld 32, f2_load32_b3_mp__xor32_rm_b3_mp_2
.set X86_MP, 0
.gadget f2_test8_rr__jcc32_eq
    ldp x8, x9, [_ip]
    ldsz 8, 10, [_cpu, x8]
    ldsz 8, 11, [_cpu, x9]
    alu_core and, 8
    alu_setcc and, 8
    add _ip, _ip, #16
    b.eq 1f
    x86_leave 16, w
1:
    x86_leave 0, w
.gadget f2_load32_b3__and32_rm_b3
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_load32_b3__and32_rm_b3_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldr x8, [_ip]
    mem_begin b3, 1
    x86_probe 32, f2_load32_b3__and32_rm_b3_2, AOK_TLBE_READ
    ldsz 32, 11, [_addr]
    ld_barrier
    ldsz 32, 10, [_cpu, x8]
    alu_core and, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc and, 32
    gret_ahead
    x86_slow_ld 32, f2_load32_b3__and32_rm_b3_1, -8
    x86_slow_ld 32, f2_load32_b3__and32_rm_b3_2
.set X86_MP, 1
.gadget f2_load32_b3_mp__and32_rm_b3_mp
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_load32_b3_mp__and32_rm_b3_mp_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldr x8, [_ip]
    mem_begin b3, 1
    x86_probe 32, f2_load32_b3_mp__and32_rm_b3_mp_2, AOK_TLBE_READ
    ldsz 32, 11, [_addr]
    ld_barrier
    ldsz 32, 10, [_cpu, x8]
    alu_core and, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc and, 32
    gret_ahead
    x86_slow_ld 32, f2_load32_b3_mp__and32_rm_b3_mp_1, -8
    x86_slow_ld 32, f2_load32_b3_mp__and32_rm_b3_mp_2
.set X86_MP, 0
.gadget f2_add32_rm_ea__ea32
    ldr x8, [_ip]
    mem_begin ea, 1, 1
    x86_probe 32, f2_add32_rm_ea__ea32_1, AOK_TLBE_READ
    ldsz 32, 11, [_addr]
    ld_barrier
    ldsz 32, 10, [_cpu, x8]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr w9, [_cpu, x9]
    ldr w10, [_cpu, x10]
    lsl w10, w10, w11
    add w9, w9, w12
    add w6, w9, w10
    gret 4
    x86_slow_ld 32, f2_add32_rm_ea__ea32_1, -8
.set X86_MP, 1
.gadget f2_add32_rm_ea_mp__ea32
    ldr x8, [_ip]
    mem_begin ea, 1, 1
    x86_probe 32, f2_add32_rm_ea_mp__ea32_1, AOK_TLBE_READ
    ldsz 32, 11, [_addr]
    ld_barrier
    ldsz 32, 10, [_cpu, x8]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr w9, [_cpu, x9]
    ldr w10, [_cpu, x10]
    lsl w10, w10, w11
    add w9, w9, w12
    add w6, w9, w10
    gret 4
    x86_slow_ld 32, f2_add32_rm_ea_mp__ea32_1, -8
.set X86_MP, 0
.gadget f2_ea32__store16_ea
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr w9, [_cpu, x9]
    ldr w10, [_cpu, x10]
    lsl w10, w10, w11
    add w9, w9, w12
    add w6, w9, w10
    add _ip, _ip, #32
    ldr x8, [_ip]
    mem_begin ea, 1
    ldr x17, [_cpu, x8]
    x86_probe 16, f2_ea32__store16_ea_2, AOK_TLBE_WRITE
    st_barrier
    stmem 16, 17, [_addr]
    gret_ahead
    x86_slow_st 16, f2_ea32__store16_ea_2
.set X86_MP, 1
.gadget f2_ea32__store16_ea_mp
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr w9, [_cpu, x9]
    ldr w10, [_cpu, x10]
    lsl w10, w10, w11
    add w9, w9, w12
    add w6, w9, w10
    add _ip, _ip, #32
    ldr x8, [_ip]
    mem_begin ea, 1
    ldr x17, [_cpu, x8]
    x86_probe 16, f2_ea32__store16_ea_mp_2, AOK_TLBE_WRITE
    st_barrier
    stmem 16, 17, [_addr]
    gret_ahead
    x86_slow_st 16, f2_ea32__store16_ea_mp_2
.set X86_MP, 0
.gadget f2_not32__and32_rm_b3
    ldr x8, [_ip]
    ldsz 32, 10, [_cpu, x8]
    mvn w12, w10
    streg 32, 12, [_cpu, x8]
    add _ip, _ip, #8
    ldr x8, [_ip]
    mem_begin b3, 1
    x86_probe 32, f2_not32__and32_rm_b3_2, AOK_TLBE_READ
    ldsz 32, 11, [_addr]
    ld_barrier
    ldsz 32, 10, [_cpu, x8]
    alu_core and, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc and, 32
    gret_ahead
    x86_slow_ld 32, f2_not32__and32_rm_b3_2
.set X86_MP, 1
.gadget f2_not32__and32_rm_b3_mp
    ldr x8, [_ip]
    ldsz 32, 10, [_cpu, x8]
    mvn w12, w10
    streg 32, 12, [_cpu, x8]
    add _ip, _ip, #8
    ldr x8, [_ip]
    mem_begin b3, 1
    x86_probe 32, f2_not32__and32_rm_b3_mp_2, AOK_TLBE_READ
    ldsz 32, 11, [_addr]
    ld_barrier
    ldsz 32, 10, [_cpu, x8]
    alu_core and, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc and, 32
    gret_ahead
    x86_slow_ld 32, f2_not32__and32_rm_b3_mp_2
.set X86_MP, 0
.gadget f2_ror32__mov32
    ldp x8, x9, [_ip]
    ldr w10, [_cpu, x8]
    ror w10, w10, w9
    str x10, [_cpu, x8]
    add _ip, _ip, #16
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    gret 2
.gadget f2_cmp32_ri__jcc32_ne
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core sub, 32
    alu_setcc sub, 32
    add _ip, _ip, #16
    b.ne 1f
    x86_leave 16, w
1:
    x86_leave 0, w
.gadget f2_load32_b3__loadzx8_b3
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_load32_b3__loadzx8_b3_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldr x8, [_ip]
    mem_begin b3, 1
    x86_probe 8, f2_load32_b3__loadzx8_b3_2, AOK_TLBE_READ
    ldrb w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 32, f2_load32_b3__loadzx8_b3_1, -8
    x86_slow_ld 8, f2_load32_b3__loadzx8_b3_2
.set X86_MP, 1
.gadget f2_load32_b3_mp__loadzx8_b3_mp
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_load32_b3_mp__loadzx8_b3_mp_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldr x8, [_ip]
    mem_begin b3, 1
    x86_probe 8, f2_load32_b3_mp__loadzx8_b3_mp_2, AOK_TLBE_READ
    ldrb w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 32, f2_load32_b3_mp__loadzx8_b3_mp_1, -8
    x86_slow_ld 8, f2_load32_b3_mp__loadzx8_b3_mp_2
.set X86_MP, 0
.gadget f2_add32_ri__mov32
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    add _ip, _ip, #16
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    gret 2
.gadget f2_test8_rr__jcc32_ne
    ldp x8, x9, [_ip]
    ldsz 8, 10, [_cpu, x8]
    ldsz 8, 11, [_cpu, x9]
    alu_core and, 8
    alu_setcc and, 8
    add _ip, _ip, #16
    b.ne 1f
    x86_leave 16, w
1:
    x86_leave 0, w
.gadget f2_store32_b3__hf_logic32
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_store32_b3__hf_logic32_1, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    ldp x12, x11, [_cpu, #AOK_X86_ENV_CC_DST]
    cmp w12, #0
    gret 0
    x86_slow_st 32, f2_store32_b3__hf_logic32_1, -8
.set X86_MP, 1
.gadget f2_store32_b3_mp__hf_logic32
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_store32_b3_mp__hf_logic32_1, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    ldp x12, x11, [_cpu, #AOK_X86_ENV_CC_DST]
    cmp w12, #0
    gret 0
    x86_slow_st 32, f2_store32_b3_mp__hf_logic32_1, -8
.set X86_MP, 0
.gadget f2_xor32_rr__load32_b3
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core xor, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc xor, 32
    add _ip, _ip, #16
    ldr x8, [_ip]
    mem_begin b3, 1
    x86_probe 32, f2_xor32_rr__load32_b3_2, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 32, f2_xor32_rr__load32_b3_2
.set X86_MP, 1
.gadget f2_xor32_rr__load32_b3_mp
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core xor, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc xor, 32
    add _ip, _ip, #16
    ldr x8, [_ip]
    mem_begin b3, 1
    x86_probe 32, f2_xor32_rr__load32_b3_mp_2, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 32, f2_xor32_rr__load32_b3_mp_2
.set X86_MP, 0
.gadget f2_cmp32_ri__jcc32_hi
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core sub, 32
    alu_setcc sub, 32
    add _ip, _ip, #16
    b.hi 1f
    x86_leave 16, w
1:
    x86_leave 0, w
.gadget f2_lea32__lea32
    ldp x8, x9, [_ip]
    ldp x10, x11, [_ip, #16]
    ldr x12, [_ip, #32]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add w9, w9, w10
    str x9, [_cpu, x8]
    add _ip, _ip, #40
    ldp x8, x9, [_ip]
    ldp x10, x11, [_ip, #16]
    ldr x12, [_ip, #32]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add w9, w9, w10
    str x9, [_cpu, x8]
    gret 5
.gadget f2_cmp8_mr_ea__jcc32_ne
    ldr x8, [_ip]
    mem_begin ea, 1, 1
    x86_probe 8, f2_cmp8_mr_ea__jcc32_ne_1, AOK_TLBE_READ
    ldsz 8, 10, [_addr]
    ld_barrier
    ldsz 8, 11, [_cpu, x8]
    alu_core sub, 8
    alu_setcc sub, 8
    b.ne 1f
    x86_leave 16, w
1:
    x86_leave 0, w
    x86_slow_ld 8, f2_cmp8_mr_ea__jcc32_ne_1, -8
.set X86_MP, 1
.gadget f2_cmp8_mr_ea_mp__jcc32_ne
    ldr x8, [_ip]
    mem_begin ea, 1, 1
    x86_probe 8, f2_cmp8_mr_ea_mp__jcc32_ne_1, AOK_TLBE_READ
    ldsz 8, 10, [_addr]
    ld_barrier
    ldsz 8, 11, [_cpu, x8]
    alu_core sub, 8
    alu_setcc sub, 8
    b.ne 1f
    x86_leave 16, w
1:
    x86_leave 0, w
    x86_slow_ld 8, f2_cmp8_mr_ea_mp__jcc32_ne_1, -8
.set X86_MP, 0
.gadget f2_not32__and32_rr
    ldr x8, [_ip]
    ldsz 32, 10, [_cpu, x8]
    mvn w12, w10
    streg 32, 12, [_cpu, x8]
    add _ip, _ip, #8
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core and, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc and, 32
    gret 2
.gadget f2_cmp32_mi_b3__jcc32_ne
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_cmp32_mi_b3__jcc32_ne_1, AOK_TLBE_READ
    ldsz 32, 10, [_addr]
    ld_barrier
    mov x11, x8
    alu_core sub, 32
    alu_setcc sub, 32
    b.ne 1f
    x86_leave 16, w
1:
    x86_leave 0, w
    x86_slow_ld 32, f2_cmp32_mi_b3__jcc32_ne_1, -8
.set X86_MP, 1
.gadget f2_cmp32_mi_b3_mp__jcc32_ne
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_cmp32_mi_b3_mp__jcc32_ne_1, AOK_TLBE_READ
    ldsz 32, 10, [_addr]
    ld_barrier
    mov x11, x8
    alu_core sub, 32
    alu_setcc sub, 32
    b.ne 1f
    x86_leave 16, w
1:
    x86_leave 0, w
    x86_slow_ld 32, f2_cmp32_mi_b3_mp__jcc32_ne_1, -8
.set X86_MP, 0
.gadget f2_loadsx16_32_b3__loadsx16_32_b3
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 16, f2_loadsx16_32_b3__loadsx16_32_b3_1, AOK_TLBE_READ
    ldrsh w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldr x8, [_ip]
    mem_begin b3, 1
    x86_probe 16, f2_loadsx16_32_b3__loadsx16_32_b3_2, AOK_TLBE_READ
    ldrsh w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 16, f2_loadsx16_32_b3__loadsx16_32_b3_1, -8
    x86_slow_ld 16, f2_loadsx16_32_b3__loadsx16_32_b3_2
.set X86_MP, 1
.gadget f2_loadsx16_32_b3_mp__loadsx16_32_b3_mp
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 16, f2_loadsx16_32_b3_mp__loadsx16_32_b3_mp_1, AOK_TLBE_READ
    ldrsh w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldr x8, [_ip]
    mem_begin b3, 1
    x86_probe 16, f2_loadsx16_32_b3_mp__loadsx16_32_b3_mp_2, AOK_TLBE_READ
    ldrsh w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 16, f2_loadsx16_32_b3_mp__loadsx16_32_b3_mp_1, -8
    x86_slow_ld 16, f2_loadsx16_32_b3_mp__loadsx16_32_b3_mp_2
.set X86_MP, 0
.gadget f2_mov32__push32
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    add _ip, _ip, #16
    ldr x8, [_ip]
    add _ip, _ip, #24
    ldr w17, [_cpu, x8]
    ldr w5, [_cpu, #AOK_X86_ENV_RSP]
    sub w5, w5, #4
    mov _addr, x5
    x86_probe 32, f2_mov32__push32_2, AOK_TLBE_WRITE
    st_barrier
    str w17, [_addr]
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    gret_ahead
    x86_slow_st 32, f2_mov32__push32_2
.set X86_MP, 1
.gadget f2_mov32__push32_mp
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    add _ip, _ip, #16
    ldr x8, [_ip]
    add _ip, _ip, #24
    ldr w17, [_cpu, x8]
    ldr w5, [_cpu, #AOK_X86_ENV_RSP]
    sub w5, w5, #4
    mov _addr, x5
    x86_probe 32, f2_mov32__push32_mp_2, AOK_TLBE_WRITE
    st_barrier
    str w17, [_addr]
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    gret_ahead
    x86_slow_st 32, f2_mov32__push32_mp_2
.set X86_MP, 0
.gadget f2_add32_ri__push32
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    add _ip, _ip, #16
    ldr x8, [_ip]
    add _ip, _ip, #24
    ldr w17, [_cpu, x8]
    ldr w5, [_cpu, #AOK_X86_ENV_RSP]
    sub w5, w5, #4
    mov _addr, x5
    x86_probe 32, f2_add32_ri__push32_2, AOK_TLBE_WRITE
    st_barrier
    str w17, [_addr]
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    gret_ahead
    x86_slow_st 32, f2_add32_ri__push32_2
.set X86_MP, 1
.gadget f2_add32_ri__push32_mp
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    add _ip, _ip, #16
    ldr x8, [_ip]
    add _ip, _ip, #24
    ldr w17, [_cpu, x8]
    ldr w5, [_cpu, #AOK_X86_ENV_RSP]
    sub w5, w5, #4
    mov _addr, x5
    x86_probe 32, f2_add32_ri__push32_mp_2, AOK_TLBE_WRITE
    st_barrier
    str w17, [_addr]
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    gret_ahead
    x86_slow_st 32, f2_add32_ri__push32_mp_2
.set X86_MP, 0
.gadget f2_sub32_ri__call32
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core sub, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc sub, 32
    add _ip, _ip, #16
    ldr x8, [_ip]
    add _ip, _ip, #24
    add w17, w19, w8
    ldr w5, [_cpu, #AOK_X86_ENV_RSP]
    sub w5, w5, #4
    mov _addr, x5
    x86_probe 32, f2_sub32_ri__call32_2, AOK_TLBE_WRITE
    st_barrier
    str w17, [_addr]
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    sub _ip, _ip, #8
    x86_leave 0, w
    x86_slow_st 32, f2_sub32_ri__call32_2
.set X86_MP, 1
.gadget f2_sub32_ri__call32_mp
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core sub, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc sub, 32
    add _ip, _ip, #16
    ldr x8, [_ip]
    add _ip, _ip, #24
    add w17, w19, w8
    ldr w5, [_cpu, #AOK_X86_ENV_RSP]
    sub w5, w5, #4
    mov _addr, x5
    x86_probe 32, f2_sub32_ri__call32_mp_2, AOK_TLBE_WRITE
    st_barrier
    str w17, [_addr]
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    sub _ip, _ip, #8
    x86_leave 0, w
    x86_slow_st 32, f2_sub32_ri__call32_mp_2
.set X86_MP, 0
.gadget f2_cmp16_rr__jcc32_ne
    ldp x8, x9, [_ip]
    ldsz 16, 10, [_cpu, x8]
    ldsz 16, 11, [_cpu, x9]
    alu_core sub, 16
    alu_setcc sub, 16
    add _ip, _ip, #16
    b.ne 1f
    x86_leave 16, w
1:
    x86_leave 0, w
.gadget f2_cmp8_mi_b3__jcc32_eq
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 8, f2_cmp8_mi_b3__jcc32_eq_1, AOK_TLBE_READ
    ldsz 8, 10, [_addr]
    ld_barrier
    mov x11, x8
    alu_core sub, 8
    alu_setcc sub, 8
    b.eq 1f
    x86_leave 16, w
1:
    x86_leave 0, w
    x86_slow_ld 8, f2_cmp8_mi_b3__jcc32_eq_1, -8
.set X86_MP, 1
.gadget f2_cmp8_mi_b3_mp__jcc32_eq
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 8, f2_cmp8_mi_b3_mp__jcc32_eq_1, AOK_TLBE_READ
    ldsz 8, 10, [_addr]
    ld_barrier
    mov x11, x8
    alu_core sub, 8
    alu_setcc sub, 8
    b.eq 1f
    x86_leave 16, w
1:
    x86_leave 0, w
    x86_slow_ld 8, f2_cmp8_mi_b3_mp__jcc32_eq_1, -8
.set X86_MP, 0
.gadget f2_movzx8__shr32
    ldp x8, x9, [_ip]
    add x9, _cpu, x9
    ldrb w12, [x9]
    str x12, [_cpu, x8]
    add _ip, _ip, #16
    ldp x8, x9, [_ip]
    ldr w10, [_cpu, x8]
    sub x13, x9, #1
    lsr w11, w10, w13
    lsr w12, w10, w9
    cmp w12, #0
    streg 32, 12, [_cpu, x8]
    setcc AOK_CC_OP_SAR, 32
    gret 2
.gadget f2_load8_b3__xor32_rr
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 8, f2_load8_b3__xor32_rr_1, AOK_TLBE_READ
    ldrb w17, [_addr]
    ld_barrier
    streg 8, 17, [_cpu, x8]
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core xor, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc xor, 32
    gret 2
    x86_slow_ld 8, f2_load8_b3__xor32_rr_1, -8
.set X86_MP, 1
.gadget f2_load8_b3_mp__xor32_rr
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 8, f2_load8_b3_mp__xor32_rr_1, AOK_TLBE_READ
    ldrb w17, [_addr]
    ld_barrier
    streg 8, 17, [_cpu, x8]
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core xor, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc xor, 32
    gret 2
    x86_slow_ld 8, f2_load8_b3_mp__xor32_rr_1, -8
.set X86_MP, 0
.gadget f2_xor32_rm_ea__lea32
    ldr x8, [_ip]
    mem_begin ea, 1, 1
    x86_probe 32, f2_xor32_rm_ea__lea32_1, AOK_TLBE_READ
    ldsz 32, 11, [_addr]
    ld_barrier
    ldsz 32, 10, [_cpu, x8]
    alu_core xor, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc xor, 32
    ldp x8, x9, [_ip]
    ldp x10, x11, [_ip, #16]
    ldr x12, [_ip, #32]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add w9, w9, w10
    str x9, [_cpu, x8]
    gret 5
    x86_slow_ld 32, f2_xor32_rm_ea__lea32_1, -8
.set X86_MP, 1
.gadget f2_xor32_rm_ea_mp__lea32
    ldr x8, [_ip]
    mem_begin ea, 1, 1
    x86_probe 32, f2_xor32_rm_ea_mp__lea32_1, AOK_TLBE_READ
    ldsz 32, 11, [_addr]
    ld_barrier
    ldsz 32, 10, [_cpu, x8]
    alu_core xor, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc xor, 32
    ldp x8, x9, [_ip]
    ldp x10, x11, [_ip, #16]
    ldr x12, [_ip, #32]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add w9, w9, w10
    str x9, [_cpu, x8]
    gret 5
    x86_slow_ld 32, f2_xor32_rm_ea_mp__lea32_1, -8
.set X86_MP, 0
.gadget f2_ea32__store32_ea
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr w9, [_cpu, x9]
    ldr w10, [_cpu, x10]
    lsl w10, w10, w11
    add w9, w9, w12
    add w6, w9, w10
    add _ip, _ip, #32
    ldr x8, [_ip]
    mem_begin ea, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_ea32__store32_ea_2, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    gret_ahead
    x86_slow_st 32, f2_ea32__store32_ea_2
.set X86_MP, 1
.gadget f2_ea32__store32_ea_mp
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr w9, [_cpu, x9]
    ldr w10, [_cpu, x10]
    lsl w10, w10, w11
    add w9, w9, w12
    add w6, w9, w10
    add _ip, _ip, #32
    ldr x8, [_ip]
    mem_begin ea, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_ea32__store32_ea_mp_2, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    gret_ahead
    x86_slow_st 32, f2_ea32__store32_ea_mp_2
.set X86_MP, 0
.gadget f2_cmp32_ri__jcc32_ls
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core sub, 32
    alu_setcc sub, 32
    add _ip, _ip, #16
    b.ls 1f
    x86_leave 16, w
1:
    x86_leave 0, w
.gadget f2_mov32__call32
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    add _ip, _ip, #16
    ldr x8, [_ip]
    add _ip, _ip, #24
    add w17, w19, w8
    ldr w5, [_cpu, #AOK_X86_ENV_RSP]
    sub w5, w5, #4
    mov _addr, x5
    x86_probe 32, f2_mov32__call32_2, AOK_TLBE_WRITE
    st_barrier
    str w17, [_addr]
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    sub _ip, _ip, #8
    x86_leave 0, w
    x86_slow_st 32, f2_mov32__call32_2
.set X86_MP, 1
.gadget f2_mov32__call32_mp
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    add _ip, _ip, #16
    ldr x8, [_ip]
    add _ip, _ip, #24
    add w17, w19, w8
    ldr w5, [_cpu, #AOK_X86_ENV_RSP]
    sub w5, w5, #4
    mov _addr, x5
    x86_probe 32, f2_mov32__call32_mp_2, AOK_TLBE_WRITE
    st_barrier
    str w17, [_addr]
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    sub _ip, _ip, #8
    x86_leave 0, w
    x86_slow_st 32, f2_mov32__call32_mp_2
.set X86_MP, 0
.gadget f2_add32_rm_b3__add32_rr
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_add32_rm_b3__add32_rr_1, AOK_TLBE_READ
    ldsz 32, 11, [_addr]
    ld_barrier
    ldsz 32, 10, [_cpu, x8]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    gret 2
    x86_slow_ld 32, f2_add32_rm_b3__add32_rr_1, -8
.set X86_MP, 1
.gadget f2_add32_rm_b3_mp__add32_rr
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_add32_rm_b3_mp__add32_rr_1, AOK_TLBE_READ
    ldsz 32, 11, [_addr]
    ld_barrier
    ldsz 32, 10, [_cpu, x8]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    gret 2
    x86_slow_ld 32, f2_add32_rm_b3_mp__add32_rr_1, -8
.set X86_MP, 0
.gadget f2_add32_ri__sub32_ri
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    add _ip, _ip, #16
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core sub, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc sub, 32
    gret 2
.gadget f2_add32_ri__add32_ri
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    add _ip, _ip, #16
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    gret 2
.gadget f2_load8_b3__ea32
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 8, f2_load8_b3__ea32_1, AOK_TLBE_READ
    ldrb w17, [_addr]
    ld_barrier
    streg 8, 17, [_cpu, x8]
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr w9, [_cpu, x9]
    ldr w10, [_cpu, x10]
    lsl w10, w10, w11
    add w9, w9, w12
    add w6, w9, w10
    gret 4
    x86_slow_ld 8, f2_load8_b3__ea32_1, -8
.set X86_MP, 1
.gadget f2_load8_b3_mp__ea32
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 8, f2_load8_b3_mp__ea32_1, AOK_TLBE_READ
    ldrb w17, [_addr]
    ld_barrier
    streg 8, 17, [_cpu, x8]
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr w9, [_cpu, x9]
    ldr w10, [_cpu, x10]
    lsl w10, w10, w11
    add w9, w9, w12
    add w6, w9, w10
    gret 4
    x86_slow_ld 8, f2_load8_b3_mp__ea32_1, -8
.set X86_MP, 0
.gadget f2_add32_ri__store32_b3
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    add _ip, _ip, #16
    ldr x8, [_ip]
    mem_begin b3, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_add32_ri__store32_b3_2, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    gret_ahead
    x86_slow_st 32, f2_add32_ri__store32_b3_2
.set X86_MP, 1
.gadget f2_add32_ri__store32_b3_mp
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    add _ip, _ip, #16
    ldr x8, [_ip]
    mem_begin b3, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_add32_ri__store32_b3_mp_2, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    gret_ahead
    x86_slow_st 32, f2_add32_ri__store32_b3_mp_2
.set X86_MP, 0
.gadget f2_load32_ea__load32_b3
    ldr x8, [_ip]
    mem_begin ea, 1, 1
    x86_probe 32, f2_load32_ea__load32_b3_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldr x8, [_ip]
    mem_begin b3, 1
    x86_probe 32, f2_load32_ea__load32_b3_2, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 32, f2_load32_ea__load32_b3_1, -8
    x86_slow_ld 32, f2_load32_ea__load32_b3_2
.set X86_MP, 1
.gadget f2_load32_ea_mp__load32_b3_mp
    ldr x8, [_ip]
    mem_begin ea, 1, 1
    x86_probe 32, f2_load32_ea_mp__load32_b3_mp_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldr x8, [_ip]
    mem_begin b3, 1
    x86_probe 32, f2_load32_ea_mp__load32_b3_mp_2, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 32, f2_load32_ea_mp__load32_b3_mp_1, -8
    x86_slow_ld 32, f2_load32_ea_mp__load32_b3_mp_2
.set X86_MP, 0
.gadget f2_load32_b3__cmp32_ri
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_load32_b3__cmp32_ri_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core sub, 32
    alu_setcc sub, 32
    gret 2
    x86_slow_ld 32, f2_load32_b3__cmp32_ri_1, -8
.set X86_MP, 1
.gadget f2_load32_b3_mp__cmp32_ri
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_load32_b3_mp__cmp32_ri_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core sub, 32
    alu_setcc sub, 32
    gret 2
    x86_slow_ld 32, f2_load32_b3_mp__cmp32_ri_1, -8
.set X86_MP, 0
.gadget f2_ea32__load16_ea
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr w9, [_cpu, x9]
    ldr w10, [_cpu, x10]
    lsl w10, w10, w11
    add w9, w9, w12
    add w6, w9, w10
    add _ip, _ip, #32
    ldr x8, [_ip]
    mem_begin ea, 1
    x86_probe 16, f2_ea32__load16_ea_2, AOK_TLBE_READ
    ldrh w17, [_addr]
    ld_barrier
    streg 16, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 16, f2_ea32__load16_ea_2
.set X86_MP, 1
.gadget f2_ea32__load16_ea_mp
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr w9, [_cpu, x9]
    ldr w10, [_cpu, x10]
    lsl w10, w10, w11
    add w9, w9, w12
    add w6, w9, w10
    add _ip, _ip, #32
    ldr x8, [_ip]
    mem_begin ea, 1
    x86_probe 16, f2_ea32__load16_ea_mp_2, AOK_TLBE_READ
    ldrh w17, [_addr]
    ld_barrier
    streg 16, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 16, f2_ea32__load16_ea_mp_2
.set X86_MP, 0
.gadget f2_store32_b3__test32_rr
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_store32_b3__test32_rr_1, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core and, 32
    alu_setcc and, 32
    gret 2
    x86_slow_st 32, f2_store32_b3__test32_rr_1, -8
.set X86_MP, 1
.gadget f2_store32_b3_mp__test32_rr
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_store32_b3_mp__test32_rr_1, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core and, 32
    alu_setcc and, 32
    gret 2
    x86_slow_st 32, f2_store32_b3_mp__test32_rr_1, -8
.set X86_MP, 0
.gadget f2_test8_ri__jcc32_eq
    ldp x8, x11, [_ip]
    ldsz 8, 10, [_cpu, x8]
    alu_core and, 8
    alu_setcc and, 8
    add _ip, _ip, #16
    b.eq 1f
    x86_leave 16, w
1:
    x86_leave 0, w
.gadget f2_loadzx8_b3__add32_ri
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 8, f2_loadzx8_b3__add32_ri_1, AOK_TLBE_READ
    ldrb w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    gret 2
    x86_slow_ld 8, f2_loadzx8_b3__add32_ri_1, -8
.set X86_MP, 1
.gadget f2_loadzx8_b3_mp__add32_ri
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 8, f2_loadzx8_b3_mp__add32_ri_1, AOK_TLBE_READ
    ldrb w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    gret 2
    x86_slow_ld 8, f2_loadzx8_b3_mp__add32_ri_1, -8
.set X86_MP, 0
.gadget f2_load32_b3__call32
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_load32_b3__call32_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldr x8, [_ip]
    add _ip, _ip, #24
    add w17, w19, w8
    ldr w5, [_cpu, #AOK_X86_ENV_RSP]
    sub w5, w5, #4
    mov _addr, x5
    x86_probe 32, f2_load32_b3__call32_2, AOK_TLBE_WRITE
    st_barrier
    str w17, [_addr]
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    sub _ip, _ip, #8
    x86_leave 0, w
    x86_slow_ld 32, f2_load32_b3__call32_1, -8
    x86_slow_st 32, f2_load32_b3__call32_2
.set X86_MP, 1
.gadget f2_load32_b3_mp__call32_mp
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_load32_b3_mp__call32_mp_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldr x8, [_ip]
    add _ip, _ip, #24
    add w17, w19, w8
    ldr w5, [_cpu, #AOK_X86_ENV_RSP]
    sub w5, w5, #4
    mov _addr, x5
    x86_probe 32, f2_load32_b3_mp__call32_mp_2, AOK_TLBE_WRITE
    st_barrier
    str w17, [_addr]
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    sub _ip, _ip, #8
    x86_leave 0, w
    x86_slow_ld 32, f2_load32_b3_mp__call32_mp_1, -8
    x86_slow_st 32, f2_load32_b3_mp__call32_mp_2
.set X86_MP, 0
.gadget f2_sub32_ri__store32_b3
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core sub, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc sub, 32
    add _ip, _ip, #16
    ldr x8, [_ip]
    mem_begin b3, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_sub32_ri__store32_b3_2, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    gret_ahead
    x86_slow_st 32, f2_sub32_ri__store32_b3_2
.set X86_MP, 1
.gadget f2_sub32_ri__store32_b3_mp
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core sub, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc sub, 32
    add _ip, _ip, #16
    ldr x8, [_ip]
    mem_begin b3, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_sub32_ri__store32_b3_mp_2, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    gret_ahead
    x86_slow_st 32, f2_sub32_ri__store32_b3_mp_2
.set X86_MP, 0
.gadget f2_lea32__ea32
    ldp x8, x9, [_ip]
    ldp x10, x11, [_ip, #16]
    ldr x12, [_ip, #32]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add w9, w9, w10
    str x9, [_cpu, x8]
    add _ip, _ip, #40
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr w9, [_cpu, x9]
    ldr w10, [_cpu, x10]
    lsl w10, w10, w11
    add w9, w9, w12
    add w6, w9, w10
    gret 4
.gadget f2_loadzx16_ea__cmp32_mr_b3
    ldr x8, [_ip]
    mem_begin ea, 1, 1
    x86_probe 16, f2_loadzx16_ea__cmp32_mr_b3_1, AOK_TLBE_READ
    ldrh w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldr x8, [_ip]
    mem_begin b3, 1
    x86_probe 32, f2_loadzx16_ea__cmp32_mr_b3_2, AOK_TLBE_READ
    ldsz 32, 10, [_addr]
    ld_barrier
    ldsz 32, 11, [_cpu, x8]
    alu_core sub, 32
    alu_setcc sub, 32
    gret_ahead
    x86_slow_ld 16, f2_loadzx16_ea__cmp32_mr_b3_1, -8
    x86_slow_ld 32, f2_loadzx16_ea__cmp32_mr_b3_2
.set X86_MP, 1
.gadget f2_loadzx16_ea_mp__cmp32_mr_b3_mp
    ldr x8, [_ip]
    mem_begin ea, 1, 1
    x86_probe 16, f2_loadzx16_ea_mp__cmp32_mr_b3_mp_1, AOK_TLBE_READ
    ldrh w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldr x8, [_ip]
    mem_begin b3, 1
    x86_probe 32, f2_loadzx16_ea_mp__cmp32_mr_b3_mp_2, AOK_TLBE_READ
    ldsz 32, 10, [_addr]
    ld_barrier
    ldsz 32, 11, [_cpu, x8]
    alu_core sub, 32
    alu_setcc sub, 32
    gret_ahead
    x86_slow_ld 16, f2_loadzx16_ea_mp__cmp32_mr_b3_mp_1, -8
    x86_slow_ld 32, f2_loadzx16_ea_mp__cmp32_mr_b3_mp_2
.set X86_MP, 0
.gadget f2_load32_ea__store32_b3
    ldr x8, [_ip]
    mem_begin ea, 1, 1
    x86_probe 32, f2_load32_ea__store32_b3_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldr x8, [_ip]
    mem_begin b3, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_load32_ea__store32_b3_2, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    gret_ahead
    x86_slow_ld 32, f2_load32_ea__store32_b3_1, -8
    x86_slow_st 32, f2_load32_ea__store32_b3_2
.set X86_MP, 1
.gadget f2_load32_ea_mp__store32_b3_mp
    ldr x8, [_ip]
    mem_begin ea, 1, 1
    x86_probe 32, f2_load32_ea_mp__store32_b3_mp_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldr x8, [_ip]
    mem_begin b3, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_load32_ea_mp__store32_b3_mp_2, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    gret_ahead
    x86_slow_ld 32, f2_load32_ea_mp__store32_b3_mp_1, -8
    x86_slow_st 32, f2_load32_ea_mp__store32_b3_mp_2
.set X86_MP, 0
.gadget f2_cmp32_ri__jcc32_gt
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core sub, 32
    alu_setcc sub, 32
    add _ip, _ip, #16
    b.gt 1f
    x86_leave 16, w
1:
    x86_leave 0, w
.gadget f2_push32__sub32_ri
    ldr x8, [_ip]
    add _ip, _ip, #16
    ldr w17, [_cpu, x8]
    ldr w5, [_cpu, #AOK_X86_ENV_RSP]
    sub w5, w5, #4
    mov _addr, x5
    x86_probe 32, f2_push32__sub32_ri_1, AOK_TLBE_WRITE
    st_barrier
    str w17, [_addr]
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core sub, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc sub, 32
    gret 2
    x86_slow_st 32, f2_push32__sub32_ri_1, -8
.set X86_MP, 1
.gadget f2_push32_mp__sub32_ri
    ldr x8, [_ip]
    add _ip, _ip, #16
    ldr w17, [_cpu, x8]
    ldr w5, [_cpu, #AOK_X86_ENV_RSP]
    sub w5, w5, #4
    mov _addr, x5
    x86_probe 32, f2_push32_mp__sub32_ri_1, AOK_TLBE_WRITE
    st_barrier
    str w17, [_addr]
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core sub, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc sub, 32
    gret 2
    x86_slow_st 32, f2_push32_mp__sub32_ri_1, -8
.set X86_MP, 0
.gadget f2_mov32__not32
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    add _ip, _ip, #16
    ldr x8, [_ip]
    ldsz 32, 10, [_cpu, x8]
    mvn w12, w10
    streg 32, 12, [_cpu, x8]
    gret 1
.gadget f2_not32__or32_rr
    ldr x8, [_ip]
    ldsz 32, 10, [_cpu, x8]
    mvn w12, w10
    streg 32, 12, [_cpu, x8]
    add _ip, _ip, #8
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core or, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc or, 32
    gret 2
.gadget f2_sub32_ri__push32
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core sub, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc sub, 32
    add _ip, _ip, #16
    ldr x8, [_ip]
    add _ip, _ip, #24
    ldr w17, [_cpu, x8]
    ldr w5, [_cpu, #AOK_X86_ENV_RSP]
    sub w5, w5, #4
    mov _addr, x5
    x86_probe 32, f2_sub32_ri__push32_2, AOK_TLBE_WRITE
    st_barrier
    str w17, [_addr]
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    gret_ahead
    x86_slow_st 32, f2_sub32_ri__push32_2
.set X86_MP, 1
.gadget f2_sub32_ri__push32_mp
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core sub, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc sub, 32
    add _ip, _ip, #16
    ldr x8, [_ip]
    add _ip, _ip, #24
    ldr w17, [_cpu, x8]
    ldr w5, [_cpu, #AOK_X86_ENV_RSP]
    sub w5, w5, #4
    mov _addr, x5
    x86_probe 32, f2_sub32_ri__push32_mp_2, AOK_TLBE_WRITE
    st_barrier
    str w17, [_addr]
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    gret_ahead
    x86_slow_st 32, f2_sub32_ri__push32_mp_2
.set X86_MP, 0
.gadget f2_lea32__call32
    ldp x8, x9, [_ip]
    ldp x10, x11, [_ip, #16]
    ldr x12, [_ip, #32]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add w9, w9, w10
    str x9, [_cpu, x8]
    add _ip, _ip, #40
    ldr x8, [_ip]
    add _ip, _ip, #24
    add w17, w19, w8
    ldr w5, [_cpu, #AOK_X86_ENV_RSP]
    sub w5, w5, #4
    mov _addr, x5
    x86_probe 32, f2_lea32__call32_2, AOK_TLBE_WRITE
    st_barrier
    str w17, [_addr]
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    sub _ip, _ip, #8
    x86_leave 0, w
    x86_slow_st 32, f2_lea32__call32_2
.set X86_MP, 1
.gadget f2_lea32__call32_mp
    ldp x8, x9, [_ip]
    ldp x10, x11, [_ip, #16]
    ldr x12, [_ip, #32]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add w9, w9, w10
    str x9, [_cpu, x8]
    add _ip, _ip, #40
    ldr x8, [_ip]
    add _ip, _ip, #24
    add w17, w19, w8
    ldr w5, [_cpu, #AOK_X86_ENV_RSP]
    sub w5, w5, #4
    mov _addr, x5
    x86_probe 32, f2_lea32__call32_mp_2, AOK_TLBE_WRITE
    st_barrier
    str w17, [_addr]
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    sub _ip, _ip, #8
    x86_leave 0, w
    x86_slow_st 32, f2_lea32__call32_mp_2
.set X86_MP, 0
.gadget f2_mov32__jmp32
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    add _ip, _ip, #16
    x86_leave 0, w
.gadget f2_cmp32_mr_b3__jcc32_ne
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_cmp32_mr_b3__jcc32_ne_1, AOK_TLBE_READ
    ldsz 32, 10, [_addr]
    ld_barrier
    ldsz 32, 11, [_cpu, x8]
    alu_core sub, 32
    alu_setcc sub, 32
    b.ne 1f
    x86_leave 16, w
1:
    x86_leave 0, w
    x86_slow_ld 32, f2_cmp32_mr_b3__jcc32_ne_1, -8
.set X86_MP, 1
.gadget f2_cmp32_mr_b3_mp__jcc32_ne
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_cmp32_mr_b3_mp__jcc32_ne_1, AOK_TLBE_READ
    ldsz 32, 10, [_addr]
    ld_barrier
    ldsz 32, 11, [_cpu, x8]
    alu_core sub, 32
    alu_setcc sub, 32
    b.ne 1f
    x86_leave 16, w
1:
    x86_leave 0, w
    x86_slow_ld 32, f2_cmp32_mr_b3_mp__jcc32_ne_1, -8
.set X86_MP, 0
.gadget f2_loadzx8_b3__test8_rr
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 8, f2_loadzx8_b3__test8_rr_1, AOK_TLBE_READ
    ldrb w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x8, x9, [_ip]
    ldsz 8, 10, [_cpu, x8]
    ldsz 8, 11, [_cpu, x9]
    alu_core and, 8
    alu_setcc and, 8
    gret 2
    x86_slow_ld 8, f2_loadzx8_b3__test8_rr_1, -8
.set X86_MP, 1
.gadget f2_loadzx8_b3_mp__test8_rr
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 8, f2_loadzx8_b3_mp__test8_rr_1, AOK_TLBE_READ
    ldrb w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x8, x9, [_ip]
    ldsz 8, 10, [_cpu, x8]
    ldsz 8, 11, [_cpu, x9]
    alu_core and, 8
    alu_setcc and, 8
    gret 2
    x86_slow_ld 8, f2_loadzx8_b3_mp__test8_rr_1, -8
.set X86_MP, 0
.gadget f2_xor32_rr__ret32
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core xor, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc xor, 32
    add _ip, _ip, #16
    ldr x8, [_ip]
    add _ip, _ip, #24
    ldr w5, [_cpu, #AOK_X86_ENV_RSP]
    mov _addr, x5
    x86_probe 32, f2_xor32_rr__ret32_2, AOK_TLBE_READ
    ldr w10, [_addr]
    ld_barrier
    add w5, w5, #4
    add w5, w5, w8
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    str x10, [_pcp]
    sub _ip, _ip, #8
    b SYM(aok_x86_lookup_pc)
    x86_slow_ld 32, f2_xor32_rr__ret32_2
.set X86_MP, 1
.gadget f2_xor32_rr__ret32_mp
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core xor, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc xor, 32
    add _ip, _ip, #16
    ldr x8, [_ip]
    add _ip, _ip, #24
    ldr w5, [_cpu, #AOK_X86_ENV_RSP]
    mov _addr, x5
    x86_probe 32, f2_xor32_rr__ret32_mp_2, AOK_TLBE_READ
    ldr w10, [_addr]
    ld_barrier
    add w5, w5, #4
    add w5, w5, w8
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    str x10, [_pcp]
    sub _ip, _ip, #8
    b SYM(aok_x86_lookup_pc)
    x86_slow_ld 32, f2_xor32_rr__ret32_mp_2
.set X86_MP, 0
.gadget f2_cmp32_mr_b3__jcc32_eq
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_cmp32_mr_b3__jcc32_eq_1, AOK_TLBE_READ
    ldsz 32, 10, [_addr]
    ld_barrier
    ldsz 32, 11, [_cpu, x8]
    alu_core sub, 32
    alu_setcc sub, 32
    b.eq 1f
    x86_leave 16, w
1:
    x86_leave 0, w
    x86_slow_ld 32, f2_cmp32_mr_b3__jcc32_eq_1, -8
.set X86_MP, 1
.gadget f2_cmp32_mr_b3_mp__jcc32_eq
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_cmp32_mr_b3_mp__jcc32_eq_1, AOK_TLBE_READ
    ldsz 32, 10, [_addr]
    ld_barrier
    ldsz 32, 11, [_cpu, x8]
    alu_core sub, 32
    alu_setcc sub, 32
    b.eq 1f
    x86_leave 16, w
1:
    x86_leave 0, w
    x86_slow_ld 32, f2_cmp32_mr_b3_mp__jcc32_eq_1, -8
.set X86_MP, 0
.gadget f2_add32_ri__test8_rr
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    add _ip, _ip, #16
    ldp x8, x9, [_ip]
    ldsz 8, 10, [_cpu, x8]
    ldsz 8, 11, [_cpu, x9]
    alu_core and, 8
    alu_setcc and, 8
    gret 2
.gadget f2_lea32__cmp32_rr
    ldp x8, x9, [_ip]
    ldp x10, x11, [_ip, #16]
    ldr x12, [_ip, #32]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add w9, w9, w10
    str x9, [_cpu, x8]
    add _ip, _ip, #40
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core sub, 32
    alu_setcc sub, 32
    gret 2
.gadget f2_cmp32_rr__jcc32_eq
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core sub, 32
    alu_setcc sub, 32
    add _ip, _ip, #16
    b.eq 1f
    x86_leave 16, w
1:
    x86_leave 0, w
.gadget f2_cmp32_rr__jcc32_cc
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core sub, 32
    alu_setcc sub, 32
    add _ip, _ip, #16
    b.cc 1f
    x86_leave 16, w
1:
    x86_leave 0, w
.gadget f2_add32_rm_ea__ret32
    ldr x8, [_ip]
    mem_begin ea, 1, 1
    x86_probe 32, f2_add32_rm_ea__ret32_1, AOK_TLBE_READ
    ldsz 32, 11, [_addr]
    ld_barrier
    ldsz 32, 10, [_cpu, x8]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    ldr x8, [_ip]
    add _ip, _ip, #24
    ldr w5, [_cpu, #AOK_X86_ENV_RSP]
    mov _addr, x5
    x86_probe 32, f2_add32_rm_ea__ret32_2, AOK_TLBE_READ
    ldr w10, [_addr]
    ld_barrier
    add w5, w5, #4
    add w5, w5, w8
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    str x10, [_pcp]
    sub _ip, _ip, #8
    b SYM(aok_x86_lookup_pc)
    x86_slow_ld 32, f2_add32_rm_ea__ret32_1, -8
    x86_slow_ld 32, f2_add32_rm_ea__ret32_2
.set X86_MP, 1
.gadget f2_add32_rm_ea_mp__ret32_mp
    ldr x8, [_ip]
    mem_begin ea, 1, 1
    x86_probe 32, f2_add32_rm_ea_mp__ret32_mp_1, AOK_TLBE_READ
    ldsz 32, 11, [_addr]
    ld_barrier
    ldsz 32, 10, [_cpu, x8]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    ldr x8, [_ip]
    add _ip, _ip, #24
    ldr w5, [_cpu, #AOK_X86_ENV_RSP]
    mov _addr, x5
    x86_probe 32, f2_add32_rm_ea_mp__ret32_mp_2, AOK_TLBE_READ
    ldr w10, [_addr]
    ld_barrier
    add w5, w5, #4
    add w5, w5, w8
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    str x10, [_pcp]
    sub _ip, _ip, #8
    b SYM(aok_x86_lookup_pc)
    x86_slow_ld 32, f2_add32_rm_ea_mp__ret32_mp_1, -8
    x86_slow_ld 32, f2_add32_rm_ea_mp__ret32_mp_2
.set X86_MP, 0
.gadget f2_mov32__store32_b3
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    add _ip, _ip, #16
    ldr x8, [_ip]
    mem_begin b3, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_mov32__store32_b3_2, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    gret_ahead
    x86_slow_st 32, f2_mov32__store32_b3_2
.set X86_MP, 1
.gadget f2_mov32__store32_b3_mp
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    add _ip, _ip, #16
    ldr x8, [_ip]
    mem_begin b3, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_mov32__store32_b3_mp_2, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    gret_ahead
    x86_slow_st 32, f2_mov32__store32_b3_mp_2
.set X86_MP, 0
.gadget f2_cmp8_rr__jcc32_ne
    ldp x8, x9, [_ip]
    ldsz 8, 10, [_cpu, x8]
    ldsz 8, 11, [_cpu, x9]
    alu_core sub, 8
    alu_setcc sub, 8
    add _ip, _ip, #16
    b.ne 1f
    x86_leave 16, w
1:
    x86_leave 0, w
.gadget f2_and32_ri__jcc32_eq
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core and, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc and, 32
    add _ip, _ip, #16
    b.eq 1f
    x86_leave 16, w
1:
    x86_leave 0, w
.gadget f2_test8_ri__jcc32_ne
    ldp x8, x11, [_ip]
    ldsz 8, 10, [_cpu, x8]
    alu_core and, 8
    alu_setcc and, 8
    add _ip, _ip, #16
    b.ne 1f
    x86_leave 16, w
1:
    x86_leave 0, w
.gadget f2_loadzx8_b3__mov32
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 8, f2_loadzx8_b3__mov32_1, AOK_TLBE_READ
    ldrb w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    gret 2
    x86_slow_ld 8, f2_loadzx8_b3__mov32_1, -8
.set X86_MP, 1
.gadget f2_loadzx8_b3_mp__mov32
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 8, f2_loadzx8_b3_mp__mov32_1, AOK_TLBE_READ
    ldrb w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    gret 2
    x86_slow_ld 8, f2_loadzx8_b3_mp__mov32_1, -8
.set X86_MP, 0
.gadget f2_add32_rr__store32_b3
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    add _ip, _ip, #16
    ldr x8, [_ip]
    mem_begin b3, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_add32_rr__store32_b3_2, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    gret_ahead
    x86_slow_st 32, f2_add32_rr__store32_b3_2
.set X86_MP, 1
.gadget f2_add32_rr__store32_b3_mp
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    add _ip, _ip, #16
    ldr x8, [_ip]
    mem_begin b3, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_add32_rr__store32_b3_mp_2, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    gret_ahead
    x86_slow_st 32, f2_add32_rr__store32_b3_mp_2
.set X86_MP, 0
.gadget f2_load32_b3__sub32_ri
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_load32_b3__sub32_ri_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core sub, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc sub, 32
    gret 2
    x86_slow_ld 32, f2_load32_b3__sub32_ri_1, -8
.set X86_MP, 1
.gadget f2_load32_b3_mp__sub32_ri
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_load32_b3_mp__sub32_ri_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core sub, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc sub, 32
    gret 2
    x86_slow_ld 32, f2_load32_b3_mp__sub32_ri_1, -8
.set X86_MP, 0
.gadget f2_load32_b3__cmp32_rr
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_load32_b3__cmp32_rr_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core sub, 32
    alu_setcc sub, 32
    gret 2
    x86_slow_ld 32, f2_load32_b3__cmp32_rr_1, -8
.set X86_MP, 1
.gadget f2_load32_b3_mp__cmp32_rr
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_load32_b3_mp__cmp32_rr_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core sub, 32
    alu_setcc sub, 32
    gret 2
    x86_slow_ld 32, f2_load32_b3_mp__cmp32_rr_1, -8
.set X86_MP, 0
.gadget f2_load32_b3__loadzx16_b3
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_load32_b3__loadzx16_b3_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldr x8, [_ip]
    mem_begin b3, 1
    x86_probe 16, f2_load32_b3__loadzx16_b3_2, AOK_TLBE_READ
    ldrh w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 32, f2_load32_b3__loadzx16_b3_1, -8
    x86_slow_ld 16, f2_load32_b3__loadzx16_b3_2
.set X86_MP, 1
.gadget f2_load32_b3_mp__loadzx16_b3_mp
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_load32_b3_mp__loadzx16_b3_mp_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldr x8, [_ip]
    mem_begin b3, 1
    x86_probe 16, f2_load32_b3_mp__loadzx16_b3_mp_2, AOK_TLBE_READ
    ldrh w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 32, f2_load32_b3_mp__loadzx16_b3_mp_1, -8
    x86_slow_ld 16, f2_load32_b3_mp__loadzx16_b3_mp_2
.set X86_MP, 0
.gadget f2_add32_ri__test32_rr
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    add _ip, _ip, #16
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core and, 32
    alu_setcc and, 32
    gret 2
.gadget f2_cmp8_ri__jcc32_ne
    ldp x8, x11, [_ip]
    ldsz 8, 10, [_cpu, x8]
    alu_core sub, 8
    alu_setcc sub, 8
    add _ip, _ip, #16
    b.ne 1f
    x86_leave 16, w
1:
    x86_leave 0, w
.gadget f2_load32_b3__sub32_rm_b3
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_load32_b3__sub32_rm_b3_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldr x8, [_ip]
    mem_begin b3, 1
    x86_probe 32, f2_load32_b3__sub32_rm_b3_2, AOK_TLBE_READ
    ldsz 32, 11, [_addr]
    ld_barrier
    ldsz 32, 10, [_cpu, x8]
    alu_core sub, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc sub, 32
    gret_ahead
    x86_slow_ld 32, f2_load32_b3__sub32_rm_b3_1, -8
    x86_slow_ld 32, f2_load32_b3__sub32_rm_b3_2
.set X86_MP, 1
.gadget f2_load32_b3_mp__sub32_rm_b3_mp
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_load32_b3_mp__sub32_rm_b3_mp_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldr x8, [_ip]
    mem_begin b3, 1
    x86_probe 32, f2_load32_b3_mp__sub32_rm_b3_mp_2, AOK_TLBE_READ
    ldsz 32, 11, [_addr]
    ld_barrier
    ldsz 32, 10, [_cpu, x8]
    alu_core sub, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc sub, 32
    gret_ahead
    x86_slow_ld 32, f2_load32_b3_mp__sub32_rm_b3_mp_1, -8
    x86_slow_ld 32, f2_load32_b3_mp__sub32_rm_b3_mp_2
.set X86_MP, 0
.gadget f2_store32_b3__jmp32
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_store32_b3__jmp32_1, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    x86_leave 0, w
    x86_slow_st 32, f2_store32_b3__jmp32_1, -8
.set X86_MP, 1
.gadget f2_store32_b3_mp__jmp32
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_store32_b3_mp__jmp32_1, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    x86_leave 0, w
    x86_slow_st 32, f2_store32_b3_mp__jmp32_1, -8
.set X86_MP, 0
.gadget f2_load8_b3__cmp8_mr_b3
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 8, f2_load8_b3__cmp8_mr_b3_1, AOK_TLBE_READ
    ldrb w17, [_addr]
    ld_barrier
    streg 8, 17, [_cpu, x8]
    ldr x8, [_ip]
    mem_begin b3, 1
    x86_probe 8, f2_load8_b3__cmp8_mr_b3_2, AOK_TLBE_READ
    ldsz 8, 10, [_addr]
    ld_barrier
    ldsz 8, 11, [_cpu, x8]
    alu_core sub, 8
    alu_setcc sub, 8
    gret_ahead
    x86_slow_ld 8, f2_load8_b3__cmp8_mr_b3_1, -8
    x86_slow_ld 8, f2_load8_b3__cmp8_mr_b3_2
.set X86_MP, 1
.gadget f2_load8_b3_mp__cmp8_mr_b3_mp
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 8, f2_load8_b3_mp__cmp8_mr_b3_mp_1, AOK_TLBE_READ
    ldrb w17, [_addr]
    ld_barrier
    streg 8, 17, [_cpu, x8]
    ldr x8, [_ip]
    mem_begin b3, 1
    x86_probe 8, f2_load8_b3_mp__cmp8_mr_b3_mp_2, AOK_TLBE_READ
    ldsz 8, 10, [_addr]
    ld_barrier
    ldsz 8, 11, [_cpu, x8]
    alu_core sub, 8
    alu_setcc sub, 8
    gret_ahead
    x86_slow_ld 8, f2_load8_b3_mp__cmp8_mr_b3_mp_1, -8
    x86_slow_ld 8, f2_load8_b3_mp__cmp8_mr_b3_mp_2
.set X86_MP, 0
.gadget f2_and32_ri__store32_b3
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core and, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc and, 32
    add _ip, _ip, #16
    ldr x8, [_ip]
    mem_begin b3, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_and32_ri__store32_b3_2, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    gret_ahead
    x86_slow_st 32, f2_and32_ri__store32_b3_2
.set X86_MP, 1
.gadget f2_and32_ri__store32_b3_mp
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core and, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc and, 32
    add _ip, _ip, #16
    ldr x8, [_ip]
    mem_begin b3, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_and32_ri__store32_b3_mp_2, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    gret_ahead
    x86_slow_st 32, f2_and32_ri__store32_b3_mp_2
.set X86_MP, 0
.gadget f2_cmp32_rm_b3__jcc32_eq
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_cmp32_rm_b3__jcc32_eq_1, AOK_TLBE_READ
    ldsz 32, 11, [_addr]
    ld_barrier
    ldsz 32, 10, [_cpu, x8]
    alu_core sub, 32
    alu_setcc sub, 32
    b.eq 1f
    x86_leave 16, w
1:
    x86_leave 0, w
    x86_slow_ld 32, f2_cmp32_rm_b3__jcc32_eq_1, -8
.set X86_MP, 1
.gadget f2_cmp32_rm_b3_mp__jcc32_eq
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_cmp32_rm_b3_mp__jcc32_eq_1, AOK_TLBE_READ
    ldsz 32, 11, [_addr]
    ld_barrier
    ldsz 32, 10, [_cpu, x8]
    alu_core sub, 32
    alu_setcc sub, 32
    b.eq 1f
    x86_leave 16, w
1:
    x86_leave 0, w
    x86_slow_ld 32, f2_cmp32_rm_b3_mp__jcc32_eq_1, -8
.set X86_MP, 0
.gadget f2_test8_mi_b3__jcc32_eq
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 8, f2_test8_mi_b3__jcc32_eq_1, AOK_TLBE_READ
    ldsz 8, 10, [_addr]
    ld_barrier
    mov x11, x8
    alu_core and, 8
    alu_setcc and, 8
    b.eq 1f
    x86_leave 16, w
1:
    x86_leave 0, w
    x86_slow_ld 8, f2_test8_mi_b3__jcc32_eq_1, -8
.set X86_MP, 1
.gadget f2_test8_mi_b3_mp__jcc32_eq
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 8, f2_test8_mi_b3_mp__jcc32_eq_1, AOK_TLBE_READ
    ldsz 8, 10, [_addr]
    ld_barrier
    mov x11, x8
    alu_core and, 8
    alu_setcc and, 8
    b.eq 1f
    x86_leave 16, w
1:
    x86_leave 0, w
    x86_slow_ld 8, f2_test8_mi_b3_mp__jcc32_eq_1, -8
.set X86_MP, 0
.gadget f2_mov32__test32_rr
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    add _ip, _ip, #16
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core and, 32
    alu_setcc and, 32
    gret 2
.gadget f2_test32_rr__jcc32_mi
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core and, 32
    alu_setcc and, 32
    add _ip, _ip, #16
    b.mi 1f
    x86_leave 16, w
1:
    x86_leave 0, w
.gadget f2_cmp32_mi_b3__jcc32_eq
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_cmp32_mi_b3__jcc32_eq_1, AOK_TLBE_READ
    ldsz 32, 10, [_addr]
    ld_barrier
    mov x11, x8
    alu_core sub, 32
    alu_setcc sub, 32
    b.eq 1f
    x86_leave 16, w
1:
    x86_leave 0, w
    x86_slow_ld 32, f2_cmp32_mi_b3__jcc32_eq_1, -8
.set X86_MP, 1
.gadget f2_cmp32_mi_b3_mp__jcc32_eq
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_cmp32_mi_b3_mp__jcc32_eq_1, AOK_TLBE_READ
    ldsz 32, 10, [_addr]
    ld_barrier
    mov x11, x8
    alu_core sub, 32
    alu_setcc sub, 32
    b.eq 1f
    x86_leave 16, w
1:
    x86_leave 0, w
    x86_slow_ld 32, f2_cmp32_mi_b3_mp__jcc32_eq_1, -8
.set X86_MP, 0
.gadget f2_and32_ri__ea32
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core and, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc and, 32
    add _ip, _ip, #16
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr w9, [_cpu, x9]
    ldr w10, [_cpu, x10]
    lsl w10, w10, w11
    add w9, w9, w12
    add w6, w9, w10
    gret 4
.gadget f2_test8_mi_b3__jcc32_ne
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 8, f2_test8_mi_b3__jcc32_ne_1, AOK_TLBE_READ
    ldsz 8, 10, [_addr]
    ld_barrier
    mov x11, x8
    alu_core and, 8
    alu_setcc and, 8
    b.ne 1f
    x86_leave 16, w
1:
    x86_leave 0, w
    x86_slow_ld 8, f2_test8_mi_b3__jcc32_ne_1, -8
.set X86_MP, 1
.gadget f2_test8_mi_b3_mp__jcc32_ne
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 8, f2_test8_mi_b3_mp__jcc32_ne_1, AOK_TLBE_READ
    ldsz 8, 10, [_addr]
    ld_barrier
    mov x11, x8
    alu_core and, 8
    alu_setcc and, 8
    b.ne 1f
    x86_leave 16, w
1:
    x86_leave 0, w
    x86_slow_ld 8, f2_test8_mi_b3_mp__jcc32_ne_1, -8
.set X86_MP, 0
.gadget f2_add32_ri__jmp32
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    add _ip, _ip, #16
    x86_leave 0, w
.gadget f2_sub32_rr__store32_b3
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core sub, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc sub, 32
    add _ip, _ip, #16
    ldr x8, [_ip]
    mem_begin b3, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_sub32_rr__store32_b3_2, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    gret_ahead
    x86_slow_st 32, f2_sub32_rr__store32_b3_2
.set X86_MP, 1
.gadget f2_sub32_rr__store32_b3_mp
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core sub, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc sub, 32
    add _ip, _ip, #16
    ldr x8, [_ip]
    mem_begin b3, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_sub32_rr__store32_b3_mp_2, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    gret_ahead
    x86_slow_st 32, f2_sub32_rr__store32_b3_mp_2
.set X86_MP, 0
.gadget f2_ea32__load8_ea
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr w9, [_cpu, x9]
    ldr w10, [_cpu, x10]
    lsl w10, w10, w11
    add w9, w9, w12
    add w6, w9, w10
    add _ip, _ip, #32
    ldr x8, [_ip]
    mem_begin ea, 1
    x86_probe 8, f2_ea32__load8_ea_2, AOK_TLBE_READ
    ldrb w17, [_addr]
    ld_barrier
    streg 8, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 8, f2_ea32__load8_ea_2
.set X86_MP, 1
.gadget f2_ea32__load8_ea_mp
    ldp x9, x10, [_ip]
    ldp x11, x12, [_ip, #16]
    ldr w9, [_cpu, x9]
    ldr w10, [_cpu, x10]
    lsl w10, w10, w11
    add w9, w9, w12
    add w6, w9, w10
    add _ip, _ip, #32
    ldr x8, [_ip]
    mem_begin ea, 1
    x86_probe 8, f2_ea32__load8_ea_mp_2, AOK_TLBE_READ
    ldrb w17, [_addr]
    ld_barrier
    streg 8, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 8, f2_ea32__load8_ea_mp_2
.set X86_MP, 0
.gadget f2_mov32__movi64
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    add _ip, _ip, #16
    ldp x8, x12, [_ip]
    streg 64, 12, [_cpu, x8]
    gret 2
.gadget f2_load32_b3__and32_ri
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_load32_b3__and32_ri_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core and, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc and, 32
    gret 2
    x86_slow_ld 32, f2_load32_b3__and32_ri_1, -8
.set X86_MP, 1
.gadget f2_load32_b3_mp__and32_ri
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_load32_b3_mp__and32_ri_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core and, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc and, 32
    gret 2
    x86_slow_ld 32, f2_load32_b3_mp__and32_ri_1, -8
.set X86_MP, 0
.gadget f2_mov32__add32_ri
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    add _ip, _ip, #16
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    gret 2
.gadget f2_xor32_rr__and32_ri
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core xor, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc xor, 32
    add _ip, _ip, #16
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core and, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc and, 32
    gret 2
.gadget f2_load32_b3__cmp32_rm_b3
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_load32_b3__cmp32_rm_b3_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldr x8, [_ip]
    mem_begin b3, 1
    x86_probe 32, f2_load32_b3__cmp32_rm_b3_2, AOK_TLBE_READ
    ldsz 32, 11, [_addr]
    ld_barrier
    ldsz 32, 10, [_cpu, x8]
    alu_core sub, 32
    alu_setcc sub, 32
    gret_ahead
    x86_slow_ld 32, f2_load32_b3__cmp32_rm_b3_1, -8
    x86_slow_ld 32, f2_load32_b3__cmp32_rm_b3_2
.set X86_MP, 1
.gadget f2_load32_b3_mp__cmp32_rm_b3_mp
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_load32_b3_mp__cmp32_rm_b3_mp_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldr x8, [_ip]
    mem_begin b3, 1
    x86_probe 32, f2_load32_b3_mp__cmp32_rm_b3_mp_2, AOK_TLBE_READ
    ldsz 32, 11, [_addr]
    ld_barrier
    ldsz 32, 10, [_cpu, x8]
    alu_core sub, 32
    alu_setcc sub, 32
    gret_ahead
    x86_slow_ld 32, f2_load32_b3_mp__cmp32_rm_b3_mp_1, -8
    x86_slow_ld 32, f2_load32_b3_mp__cmp32_rm_b3_mp_2
.set X86_MP, 0
.gadget f2_sub32_rr__mov32
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core sub, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc sub, 32
    add _ip, _ip, #16
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    gret 2
.gadget f2_add32_rm_b3__store32_b3
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_add32_rm_b3__store32_b3_1, AOK_TLBE_READ
    ldsz 32, 11, [_addr]
    ld_barrier
    ldsz 32, 10, [_cpu, x8]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    ldr x8, [_ip]
    mem_begin b3, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_add32_rm_b3__store32_b3_2, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    gret_ahead
    x86_slow_ld 32, f2_add32_rm_b3__store32_b3_1, -8
    x86_slow_st 32, f2_add32_rm_b3__store32_b3_2
.set X86_MP, 1
.gadget f2_add32_rm_b3_mp__store32_b3_mp
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_add32_rm_b3_mp__store32_b3_mp_1, AOK_TLBE_READ
    ldsz 32, 11, [_addr]
    ld_barrier
    ldsz 32, 10, [_cpu, x8]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    ldr x8, [_ip]
    mem_begin b3, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_add32_rm_b3_mp__store32_b3_mp_2, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    gret_ahead
    x86_slow_ld 32, f2_add32_rm_b3_mp__store32_b3_mp_1, -8
    x86_slow_st 32, f2_add32_rm_b3_mp__store32_b3_mp_2
.set X86_MP, 0
.gadget f2_store32_b3__cmp32_mi_b3
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_store32_b3__cmp32_mi_b3_1, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    ldr x8, [_ip]
    mem_begin b3, 1
    x86_probe 32, f2_store32_b3__cmp32_mi_b3_2, AOK_TLBE_READ
    ldsz 32, 10, [_addr]
    ld_barrier
    mov x11, x8
    alu_core sub, 32
    alu_setcc sub, 32
    gret_ahead
    x86_slow_st 32, f2_store32_b3__cmp32_mi_b3_1, -8
    x86_slow_ld 32, f2_store32_b3__cmp32_mi_b3_2
.set X86_MP, 1
.gadget f2_store32_b3_mp__cmp32_mi_b3_mp
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_store32_b3_mp__cmp32_mi_b3_mp_1, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    ldr x8, [_ip]
    mem_begin b3, 1
    x86_probe 32, f2_store32_b3_mp__cmp32_mi_b3_mp_2, AOK_TLBE_READ
    ldsz 32, 10, [_addr]
    ld_barrier
    mov x11, x8
    alu_core sub, 32
    alu_setcc sub, 32
    gret_ahead
    x86_slow_st 32, f2_store32_b3_mp__cmp32_mi_b3_mp_1, -8
    x86_slow_ld 32, f2_store32_b3_mp__cmp32_mi_b3_mp_2
.set X86_MP, 0
.gadget f2_load32_b3__sub32_rr
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_load32_b3__sub32_rr_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core sub, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc sub, 32
    gret 2
    x86_slow_ld 32, f2_load32_b3__sub32_rr_1, -8
.set X86_MP, 1
.gadget f2_load32_b3_mp__sub32_rr
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_load32_b3_mp__sub32_rr_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core sub, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc sub, 32
    gret 2
    x86_slow_ld 32, f2_load32_b3_mp__sub32_rr_1, -8
.set X86_MP, 0
.gadget f2_pop32__xor32_rr
    ldr x8, [_ip]
    add _ip, _ip, #16
    ldr w5, [_cpu, #AOK_X86_ENV_RSP]
    mov _addr, x5
    x86_probe 32, f2_pop32__xor32_rr_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    add w5, w5, #4
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    str x17, [_cpu, x8]
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core xor, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc xor, 32
    gret 2
    x86_slow_ld 32, f2_pop32__xor32_rr_1, -8
.set X86_MP, 1
.gadget f2_pop32_mp__xor32_rr
    ldr x8, [_ip]
    add _ip, _ip, #16
    ldr w5, [_cpu, #AOK_X86_ENV_RSP]
    mov _addr, x5
    x86_probe 32, f2_pop32_mp__xor32_rr_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    add w5, w5, #4
    str x5, [_cpu, #AOK_X86_ENV_RSP]
    str x17, [_cpu, x8]
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core xor, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc xor, 32
    gret 2
    x86_slow_ld 32, f2_pop32_mp__xor32_rr_1, -8
.set X86_MP, 0
.gadget f2_cmp32_rm_b3__jcc32_cs
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_cmp32_rm_b3__jcc32_cs_1, AOK_TLBE_READ
    ldsz 32, 11, [_addr]
    ld_barrier
    ldsz 32, 10, [_cpu, x8]
    alu_core sub, 32
    alu_setcc sub, 32
    b.cs 1f
    x86_leave 16, w
1:
    x86_leave 0, w
    x86_slow_ld 32, f2_cmp32_rm_b3__jcc32_cs_1, -8
.set X86_MP, 1
.gadget f2_cmp32_rm_b3_mp__jcc32_cs
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_cmp32_rm_b3_mp__jcc32_cs_1, AOK_TLBE_READ
    ldsz 32, 11, [_addr]
    ld_barrier
    ldsz 32, 10, [_cpu, x8]
    alu_core sub, 32
    alu_setcc sub, 32
    b.cs 1f
    x86_leave 16, w
1:
    x86_leave 0, w
    x86_slow_ld 32, f2_cmp32_rm_b3_mp__jcc32_cs_1, -8
.set X86_MP, 0
.gadget f2_cmp32_rm_b3__jcc32_cc
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_cmp32_rm_b3__jcc32_cc_1, AOK_TLBE_READ
    ldsz 32, 11, [_addr]
    ld_barrier
    ldsz 32, 10, [_cpu, x8]
    alu_core sub, 32
    alu_setcc sub, 32
    b.cc 1f
    x86_leave 16, w
1:
    x86_leave 0, w
    x86_slow_ld 32, f2_cmp32_rm_b3__jcc32_cc_1, -8
.set X86_MP, 1
.gadget f2_cmp32_rm_b3_mp__jcc32_cc
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_cmp32_rm_b3_mp__jcc32_cc_1, AOK_TLBE_READ
    ldsz 32, 11, [_addr]
    ld_barrier
    ldsz 32, 10, [_cpu, x8]
    alu_core sub, 32
    alu_setcc sub, 32
    b.cc 1f
    x86_leave 16, w
1:
    x86_leave 0, w
    x86_slow_ld 32, f2_cmp32_rm_b3_mp__jcc32_cc_1, -8
.set X86_MP, 0
.gadget f2_load32_b3__add32_rr
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_load32_b3__add32_rr_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    gret 2
    x86_slow_ld 32, f2_load32_b3__add32_rr_1, -8
.set X86_MP, 1
.gadget f2_load32_b3_mp__add32_rr
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_load32_b3_mp__add32_rr_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    gret 2
    x86_slow_ld 32, f2_load32_b3_mp__add32_rr_1, -8
.set X86_MP, 0
.gadget f2_load32_b3__storei32_b3
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_load32_b3__storei32_b3_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldr x17, [_ip]
    mem_begin b3, 1
    x86_probe 32, f2_load32_b3__storei32_b3_2, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    gret_ahead
    x86_slow_ld 32, f2_load32_b3__storei32_b3_1, -8
    x86_slow_st 32, f2_load32_b3__storei32_b3_2
.set X86_MP, 1
.gadget f2_load32_b3_mp__storei32_b3_mp
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_load32_b3_mp__storei32_b3_mp_1, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    ldr x17, [_ip]
    mem_begin b3, 1
    x86_probe 32, f2_load32_b3_mp__storei32_b3_mp_2, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    gret_ahead
    x86_slow_ld 32, f2_load32_b3_mp__storei32_b3_mp_1, -8
    x86_slow_st 32, f2_load32_b3_mp__storei32_b3_mp_2
.set X86_MP, 0
.gadget f2_test32_ri__jcc32_eq
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core and, 32
    alu_setcc and, 32
    add _ip, _ip, #16
    b.eq 1f
    x86_leave 16, w
1:
    x86_leave 0, w
.gadget f2_xor32_rr__jmp32
    ldp x8, x9, [_ip]
    ldsz 32, 10, [_cpu, x8]
    ldsz 32, 11, [_cpu, x9]
    alu_core xor, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc xor, 32
    add _ip, _ip, #16
    x86_leave 0, w
.gadget f2_mov32__sub32_ri
    ldp x8, x9, [_ip]
    ldsz 32, 12, [_cpu, x9]
    streg 32, 12, [_cpu, x8]
    add _ip, _ip, #16
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core sub, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc sub, 32
    gret 2
.gadget f2_storei32_b3__load32_b3
    ldr x17, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_storei32_b3__load32_b3_1, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    ldr x8, [_ip]
    mem_begin b3, 1
    x86_probe 32, f2_storei32_b3__load32_b3_2, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_st 32, f2_storei32_b3__load32_b3_1, -8
    x86_slow_ld 32, f2_storei32_b3__load32_b3_2
.set X86_MP, 1
.gadget f2_storei32_b3_mp__load32_b3_mp
    ldr x17, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_storei32_b3_mp__load32_b3_mp_1, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    ldr x8, [_ip]
    mem_begin b3, 1
    x86_probe 32, f2_storei32_b3_mp__load32_b3_mp_2, AOK_TLBE_READ
    ldr w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_st 32, f2_storei32_b3_mp__load32_b3_mp_1, -8
    x86_slow_ld 32, f2_storei32_b3_mp__load32_b3_mp_2
.set X86_MP, 0
.gadget f2_storei32_b3__storei32_b3
    ldr x17, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_storei32_b3__storei32_b3_1, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    ldr x17, [_ip]
    mem_begin b3, 1
    x86_probe 32, f2_storei32_b3__storei32_b3_2, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    gret_ahead
    x86_slow_st 32, f2_storei32_b3__storei32_b3_1, -8
    x86_slow_st 32, f2_storei32_b3__storei32_b3_2
.set X86_MP, 1
.gadget f2_storei32_b3_mp__storei32_b3_mp
    ldr x17, [_ip]
    mem_begin b3, 1, 1
    x86_probe 32, f2_storei32_b3_mp__storei32_b3_mp_1, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    ldr x17, [_ip]
    mem_begin b3, 1
    x86_probe 32, f2_storei32_b3_mp__storei32_b3_mp_2, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    gret_ahead
    x86_slow_st 32, f2_storei32_b3_mp__storei32_b3_mp_1, -8
    x86_slow_st 32, f2_storei32_b3_mp__storei32_b3_mp_2
.set X86_MP, 0
.gadget f2_test32_ri__jcc32_ne
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core and, 32
    alu_setcc and, 32
    add _ip, _ip, #16
    b.ne 1f
    x86_leave 16, w
1:
    x86_leave 0, w
.gadget f2_store32_b3__add32_ri
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_store32_b3__add32_ri_1, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    gret 2
    x86_slow_st 32, f2_store32_b3__add32_ri_1, -8
.set X86_MP, 1
.gadget f2_store32_b3_mp__add32_ri
    ldr x8, [_ip]
    mem_begin b3, 1, 1
    ldr x17, [_cpu, x8]
    x86_probe 32, f2_store32_b3_mp__add32_ri_1, AOK_TLBE_WRITE
    st_barrier
    stmem 32, 17, [_addr]
    ldp x8, x11, [_ip]
    ldsz 32, 10, [_cpu, x8]
    alu_core add, 32
    streg 32, 12, [_cpu, x8]
    alu_setcc add, 32
    gret 2
    x86_slow_st 32, f2_store32_b3_mp__add32_ri_1, -8
.set X86_MP, 0
.gadget f2_lea32__loadzx8_b3
    ldp x8, x9, [_ip]
    ldp x10, x11, [_ip, #16]
    ldr x12, [_ip, #32]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add w9, w9, w10
    str x9, [_cpu, x8]
    add _ip, _ip, #40
    ldr x8, [_ip]
    mem_begin b3, 1
    x86_probe 8, f2_lea32__loadzx8_b3_2, AOK_TLBE_READ
    ldrb w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 8, f2_lea32__loadzx8_b3_2
.set X86_MP, 1
.gadget f2_lea32__loadzx8_b3_mp
    ldp x8, x9, [_ip]
    ldp x10, x11, [_ip, #16]
    ldr x12, [_ip, #32]
    ldr x9, [_cpu, x9]
    ldr x10, [_cpu, x10]
    lsl x10, x10, x11
    add x9, x9, x12
    add w9, w9, w10
    str x9, [_cpu, x8]
    add _ip, _ip, #40
    ldr x8, [_ip]
    mem_begin b3, 1
    x86_probe 8, f2_lea32__loadzx8_b3_mp_2, AOK_TLBE_READ
    ldrb w17, [_addr]
    ld_barrier
    streg 64, 17, [_cpu, x8]
    gret_ahead
    x86_slow_ld 8, f2_lea32__loadzx8_b3_mp_2
.set X86_MP, 0
