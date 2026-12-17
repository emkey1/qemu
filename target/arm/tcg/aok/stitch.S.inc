/* Stitched gadgets: genstitch.py's, not to be edited. Assembled in */
/* gadgets-shared.S after the pairs, where every body is defined. */
.macro st_body id, last, fam, a1, a2, a3, a4, a5, fn=_, fm=_
    \fam\()_body \id, \last, \a1, \a2, \a3, \a4, \a5, \fn, \fm
.endm
.macro st_stub id, last, fam, a1, a2, a3, a4, a5
    \fam\()_stub \id, \last, \a1, \a2, \a3, \a4, \a5
.endm
.gadget stitch_0
    st_body st0_0, 0, F_ospec_addi32, _, _
    mov x2, x12
    st_body st0_1, 0, F_ospec_addi64, _, _
    st_body st0_2, 1, F_fused_cmpi32_ne, 2, _
    st_stub st0_0, 0, F_ospec_addi32
    st_stub st0_1, 0, F_ospec_addi64
    st_stub st0_2, 1, F_fused_cmpi32_ne
.gadget stitch_1
    st_body st1_0, 0, F_load64_rxl, _, _
    mov x2, x17
    st_body st1_1, 0, F_ospec_ror32, _, _
    st_body st1_2, 0, F_ospec_eor_ror32, 12, _
    mov x3, x12
    st_body st1_3, 0, F_ospec_andr32, _, _
    mov x4, x12
    st_body st1_4, 0, F_ospec_eor_ror32, 3, _
    mov x3, x12
    st_body st1_5, 0, F_ospec_ubfm64, 2, _
    st_body st1_6, 0, F_ospec_addr32, 3, 12
    mov x2, x12
    st_body st1_7, 0, F_ospec_bicr32, _, _
    st_body st1_8, 0, F_ospec_eorr32, 12, 4
    mov x3, x12
    st_body st1_9, 0, F_load32_rxl, _, _
    mov x4, x17
    st_body st1_10, 0, F_ospec_addi64, _, _
    st_body st1_11, 0, F_ospec_addr32, 3, 4
    mov x3, x12
    st_body st1_12, 0, F_ospec_andr32, _, _
    mov x4, x12
    st_body st1_13, 0, F_ospec_addr32, 2, 3
    mov x2, x12
    st_body st1_14, 0, F_ospec_ror32, _, _
    mov x3, x12
    st_body st1_15, 0, F_ospec_addr32, 2, _
    mov x2, x12
    st_body st1_16, 0, F_ospec_eorr32, _, _
    mov x5, x12
    st_body st1_17, 0, F_ospec_eor_ror32, 3, _
    mov x3, x12
    st_body st1_18, 0, F_ospec_andr32, 5, _
    st_body st1_19, 0, F_ospec_eorr32, 12, 4
    mov x4, x12
    st_body st1_20, 0, F_ospec_eor_ror32, 3, _
    st_body st1_21, 0, F_ospec_addr32, 12, 4
    mov x3, x12
    st_body st1_22, 0, F_ospec_addr32, 2, _
    st_body st1_23, 0, F_vspec_umov32, _, _
    st_body st1_24, 0, F_ospec_addr32, 2, 3
    st_body st1_25, 0, F_vspec_umov32, _, _
    st_body st1_26, 1, F_fused_cmpi64_ne, _, _
    st_stub st1_0, 0, F_load64_rxl
    st_stub st1_1, 0, F_ospec_ror32
    st_stub st1_2, 0, F_ospec_eor_ror32
    st_stub st1_3, 0, F_ospec_andr32
    st_stub st1_4, 0, F_ospec_eor_ror32
    st_stub st1_5, 0, F_ospec_ubfm64
    st_stub st1_6, 0, F_ospec_addr32
    st_stub st1_7, 0, F_ospec_bicr32
    st_stub st1_8, 0, F_ospec_eorr32
    st_stub st1_9, 0, F_load32_rxl
    st_stub st1_10, 0, F_ospec_addi64
    st_stub st1_11, 0, F_ospec_addr32
    st_stub st1_12, 0, F_ospec_andr32
    st_stub st1_13, 0, F_ospec_addr32
    st_stub st1_14, 0, F_ospec_ror32
    st_stub st1_15, 0, F_ospec_addr32
    st_stub st1_16, 0, F_ospec_eorr32
    st_stub st1_17, 0, F_ospec_eor_ror32
    st_stub st1_18, 0, F_ospec_andr32
    st_stub st1_19, 0, F_ospec_eorr32
    st_stub st1_20, 0, F_ospec_eor_ror32
    st_stub st1_21, 0, F_ospec_addr32
    st_stub st1_22, 0, F_ospec_addr32
    st_stub st1_23, 0, F_vspec_umov32
    st_stub st1_24, 0, F_ospec_addr32
    st_stub st1_25, 0, F_vspec_umov32
    st_stub st1_26, 1, F_fused_cmpi64_ne
.gadget stitch_2
    st_body st2_0, 0, F_ospec_addr32, _, _
    st_body st2_1, 0, F_ospec_addr32, 12, _
    st_body st2_2, 0, F_ospec_ror32, 12, _
    st_body st2_3, 0, F_ospec_addr32, _, 12
    st_body st2_4, 0, F_ospec_eorr32, _, 12
    st_body st2_5, 0, F_ospec_andr32, 12, _
    st_body st2_6, 0, F_ospec_eorr32, 12, _
    st_body st2_7, 0, F_ospec_addr32, 12, _
    st_body st2_8, 1, F_mov_const, _, _
    st_stub st2_0, 0, F_ospec_addr32
    st_stub st2_1, 0, F_ospec_addr32
    st_stub st2_2, 0, F_ospec_ror32
    st_stub st2_3, 0, F_ospec_addr32
    st_stub st2_4, 0, F_ospec_eorr32
    st_stub st2_5, 0, F_ospec_andr32
    st_stub st2_6, 0, F_ospec_eorr32
    st_stub st2_7, 0, F_ospec_addr32
    st_stub st2_8, 1, F_mov_const
.gadget stitch_3
    st_body st3_0, 0, F_ospec_addr32, _, _
    st_body st3_1, 0, F_ospec_addr32, 12, _
    mov x2, x12
    st_body st3_2, 0, F_ospec_eorr32, _, _
    mov x3, x12
    st_body st3_3, 0, F_ospec_ror32, 2, _
    st_body st3_4, 0, F_ospec_addr32, _, 12
    st_body st3_5, 0, F_ospec_eorr32, 3, 12
    st_body st3_6, 0, F_ospec_addr32, 12, _
    st_body st3_7, 1, F_mov_const, _, _
    st_stub st3_0, 0, F_ospec_addr32
    st_stub st3_1, 0, F_ospec_addr32
    st_stub st3_2, 0, F_ospec_eorr32
    st_stub st3_3, 0, F_ospec_ror32
    st_stub st3_4, 0, F_ospec_addr32
    st_stub st3_5, 0, F_ospec_eorr32
    st_stub st3_6, 0, F_ospec_addr32
    st_stub st3_7, 1, F_mov_const
.gadget stitch_4
    st_body st4_0, 0, F_ospec_eorr32, _, _
    st_body st4_1, 0, F_ospec_ubfm64, 12, _
    st_body st4_2, 0, F_load32_rxl, _, 12
    st_body st4_3, 0, F_ospec_eor_lsr32, 17, _
    st_body st4_4, 1, F_b, _, _
    st_stub st4_0, 0, F_ospec_eorr32
    st_stub st4_1, 0, F_ospec_ubfm64
    st_stub st4_2, 0, F_load32_rxl
    st_stub st4_3, 0, F_ospec_eor_lsr32
    st_stub st4_4, 1, F_b
.gadget stitch_5
    st_body st5_0, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st5_1, 0, F_ospec_subi32, _, _
    mov x3, x12
    st_body st5_2, 0, F_ospec_addi32, 2, _
    mov x4, x12
    st_body st5_3, 0, F_ospec_addi32, 2, _
    mov x2, x12
    st_body st5_4, 0, F_store32_fast, 12, _
    st_body st5_5, 0, F_load8_rxl, _, 4
    mov x4, x17
    st_body st5_6, 0, F_load32_fast, _, _
    st_body st5_7, 0, F_ospec_eor_lsl32, 4, 17
    mov x4, x12
    st_body st5_8, 0, F_ospec_ubfm64, 2, _
    st_body st5_9, 0, F_ospec_andi32, 4, _
    mov x4, x12
    st_body st5_10, 0, F_store32_fast, 12, _
    st_body st5_11, 0, F_ospec_addi32, 4, _
    st_body st5_12, 0, F_ospec_ubfm64, 12, _
    st_body st5_13, 0, F_load16_rxl, _, 12
    st_body st5_14, 0, F_store16_rxl, 17, _
    st_body st5_15, 0, F_store16_rxl, 2, _
    st_body st5_16, 0, F_store32_fast, 3, _
    st_body st5_17, 1, F_cbnz_w_bk, _, _
    st_stub st5_0, 0, F_load32_fast
    st_stub st5_1, 0, F_ospec_subi32
    st_stub st5_2, 0, F_ospec_addi32
    st_stub st5_3, 0, F_ospec_addi32
    st_stub st5_4, 0, F_store32_fast
    st_stub st5_5, 0, F_load8_rxl
    st_stub st5_6, 0, F_load32_fast
    st_stub st5_7, 0, F_ospec_eor_lsl32
    st_stub st5_8, 0, F_ospec_ubfm64
    st_stub st5_9, 0, F_ospec_andi32
    st_stub st5_10, 0, F_store32_fast
    st_stub st5_11, 0, F_ospec_addi32
    st_stub st5_12, 0, F_ospec_ubfm64
    st_stub st5_13, 0, F_load16_rxl
    st_stub st5_14, 0, F_store16_rxl
    st_stub st5_15, 0, F_store16_rxl
    st_stub st5_16, 0, F_store32_fast
    st_stub st5_17, 1, F_cbnz_w_bk
.gadget stitch_6
    st_body st6_0, 0, F_loads16_32_rxu, _, _
    mov x2, x17
    st_body st6_1, 0, F_ospec_addr32, _, _
    st_body st6_2, 0, F_loads16_32_rxu, _, _
    mov x3, x17
    st_body st6_3, 0, F_ospec_addi32, _, _
    mov x4, x12
    st_body st6_4, 0, F_ospec_mul32, 3, 2
    mov x2, x12
    st_body st6_5, 0, F_ospec_ubfm64, 12, _
    mov x3, x12
    st_body st6_6, 0, F_ospec_ubfm64, 2, _
    st_body st6_7, 0, F_ospec_madd32, 3, 12
    st_body st6_8, 1, F_fused_cmpr32_ne, 4, _
    st_stub st6_0, 0, F_loads16_32_rxu
    st_stub st6_1, 0, F_ospec_addr32
    st_stub st6_2, 0, F_loads16_32_rxu
    st_stub st6_3, 0, F_ospec_addi32
    st_stub st6_4, 0, F_ospec_mul32
    st_stub st6_5, 0, F_ospec_ubfm64
    st_stub st6_6, 0, F_ospec_ubfm64
    st_stub st6_7, 0, F_ospec_madd32
    st_stub st6_8, 1, F_fused_cmpr32_ne
.gadget stitch_7
    st_body st7_0, 0, F_ospec_addr32, _, _
    st_body st7_1, 0, F_ospec_addr32, 12, _
    st_body st7_2, 0, F_ospec_ror32, 12, _
    st_body st7_3, 0, F_ospec_addr32, _, 12
    st_body st7_4, 0, F_ospec_ornr32, 12, _
    st_body st7_5, 0, F_ospec_eorr32, 12, _
    st_body st7_6, 0, F_ospec_addr32, 12, _
    st_body st7_7, 1, F_mov_const, _, _
    st_stub st7_0, 0, F_ospec_addr32
    st_stub st7_1, 0, F_ospec_addr32
    st_stub st7_2, 0, F_ospec_ror32
    st_stub st7_3, 0, F_ospec_addr32
    st_stub st7_4, 0, F_ospec_ornr32
    st_stub st7_5, 0, F_ospec_eorr32
    st_stub st7_6, 0, F_ospec_addr32
    st_stub st7_7, 1, F_mov_const
.gadget stitch_8
    st_body st8_0, 0, F_ospec_addi64, _, _
    mov x2, x12
    st_body st8_1, 0, F_ospec_ror32, _, _
    st_body st8_2, 0, F_ospec_eor_ror32, 12, _
    st_body st8_3, 0, F_ospec_eor_lsr32, 12, _
    st_body st8_4, 0, F_ospec_addr32, _, 12
    mov x3, x12
    st_body st8_5, 0, F_load32_fast, 2, _
    st_body st8_6, 0, F_ospec_addr32, 17, _
    st_body st8_7, 0, F_ospec_addr32, 3, 12
    st_body st8_8, 0, F_store32_fast, 12, 2
    st_body st8_9, 1, F_fused_cmpi32_ne, _, _
    st_stub st8_0, 0, F_ospec_addi64
    st_stub st8_1, 0, F_ospec_ror32
    st_stub st8_2, 0, F_ospec_eor_ror32
    st_stub st8_3, 0, F_ospec_eor_lsr32
    st_stub st8_4, 0, F_ospec_addr32
    st_stub st8_5, 0, F_load32_fast
    st_stub st8_6, 0, F_ospec_addr32
    st_stub st8_7, 0, F_ospec_addr32
    st_stub st8_8, 0, F_store32_fast
    st_stub st8_9, 1, F_fused_cmpi32_ne
.gadget stitch_9
    st_body st9_0, 0, F_load8_rxl, _, _
    mov x2, x17
    st_body st9_1, 0, F_load8_rxl, _, _
    mov x3, x17
    st_body st9_2, 0, F_ospec_addi64, _, _
    st_body st9_3, 1, F_fused_cmpr32_ne, 2, 3
    st_stub st9_0, 0, F_load8_rxl
    st_stub st9_1, 0, F_load8_rxl
    st_stub st9_2, 0, F_ospec_addi64
    st_stub st9_3, 1, F_fused_cmpr32_ne
.gadget stitch_10
    st_body st10_0, 0, F_stp64_pre, _, _
    st_body st10_1, 0, F_vspec_umov64, _, _
    st_body st10_2, 0, F_stp64_fast, _, _
    st_body st10_3, 0, F_vspec_umov64, _, _
    mov x2, x12
    st_body st10_4, 0, F_vspec_umov32, _, _
    st_body st10_5, 0, F_stp64_fast, _, _
    st_body st10_6, 0, F_mov_const, _, _
    st_body st10_7, 0, F_mov_const, _, _
    st_body st10_8, 0, F_store64_fast, _, _
    st_body st10_9, 0, F_mov_const, _, _
    st_body st10_10, 0, F_load32_fast, 2, _
    st_body st10_11, 1, F_fused_cmpr32_cc, 17, _
    st_stub st10_0, 0, F_stp64_pre
    st_stub st10_1, 0, F_vspec_umov64
    st_stub st10_2, 0, F_stp64_fast
    st_stub st10_3, 0, F_vspec_umov64
    st_stub st10_4, 0, F_vspec_umov32
    st_stub st10_5, 0, F_stp64_fast
    st_stub st10_6, 0, F_mov_const
    st_stub st10_7, 0, F_mov_const
    st_stub st10_8, 0, F_store64_fast
    st_stub st10_9, 0, F_mov_const
    st_stub st10_10, 0, F_load32_fast
    st_stub st10_11, 1, F_fused_cmpr32_cc
.gadget stitch_11
    st_body st11_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st11_1, 0, F_load32_fast, _, _
    mov x3, x17
    st_body st11_2, 0, F_load32_fast, _, _
    mov x4, x17
    st_body st11_3, 0, F_ospec_add_uxtw64, 2, _
    mov x5, x12
    st_body st11_4, 0, F_load8_rxu, 2, _
    mov x2, x17
    st_body st11_5, 0, F_ospec_addr32, _, 3
    st_body st11_6, 0, F_load8_fast, 5, _
    mov x3, x17
    st_body st11_7, 0, F_load8_fast, 5, _
    mov x1, x17
    st_body st11_8, 0, F_load32_rxs, _, 2
    mov x2, x17
    st_body st11_9, 0, F_load8_fast, 5, _
    mov x5, x17
    st_body st11_10, 0, F_load32_rxs, _, 3
    mov x3, x17
    st_body st11_11, 0, F_ospec_eorr32, 1, 2
    mov x2, x12
    st_body st11_12, 0, F_ldp64_fast, _, _
    st_body st11_13, 0, F_ospec_eor_lsl32, 2, 5
    mov x5, x12
    st_body st11_14, 0, F_ospec_eor_lsl32, 12, 3
    mov x3, x12
    st_body st11_15, 0, F_ospec_ubfm64, 2, _
    st_body st11_16, 0, F_ospec_andr32, 3, 4
    mov x2, x12
    st_body st11_17, 0, F_ospec_ubfm64, 5, _
    mov x3, x12
    st_body st11_18, 0, F_ospec_addr32, 2, _
    mov x2, x12
    st_body st11_19, 0, F_ospec_addi64, 3, _
    st_body st11_20, 0, F_ospec_ubfm64, 2, _
    st_body st11_21, 0, F_load32_rxl, _, 12
    mov x2, x17
    st_body st11_22, 0, F_store32_rxl, _, _
    st_body st11_23, 0, F_store32_rxl, _, _
    st_body st11_24, 0, F_store32_rxl, _, _
    st_body st11_25, 0, F_load32_fast, _, _
    st_body st11_26, 1, F_store32_rxl, 2, _
    st_stub st11_0, 0, F_load64_fast
    st_stub st11_1, 0, F_load32_fast
    st_stub st11_2, 0, F_load32_fast
    st_stub st11_3, 0, F_ospec_add_uxtw64
    st_stub st11_4, 0, F_load8_rxu
    st_stub st11_5, 0, F_ospec_addr32
    st_stub st11_6, 0, F_load8_fast
    st_stub st11_7, 0, F_load8_fast
    st_stub st11_8, 0, F_load32_rxs
    st_stub st11_9, 0, F_load8_fast
    st_stub st11_10, 0, F_load32_rxs
    st_stub st11_11, 0, F_ospec_eorr32
    st_stub st11_12, 0, F_ldp64_fast
    st_stub st11_13, 0, F_ospec_eor_lsl32
    st_stub st11_14, 0, F_ospec_eor_lsl32
    st_stub st11_15, 0, F_ospec_ubfm64
    st_stub st11_16, 0, F_ospec_andr32
    st_stub st11_17, 0, F_ospec_ubfm64
    st_stub st11_18, 0, F_ospec_addr32
    st_stub st11_19, 0, F_ospec_addi64
    st_stub st11_20, 0, F_ospec_ubfm64
    st_stub st11_21, 0, F_load32_rxl
    st_stub st11_22, 0, F_store32_rxl
    st_stub st11_23, 0, F_store32_rxl
    st_stub st11_24, 0, F_store32_rxl
    st_stub st11_25, 0, F_load32_fast
    st_stub st11_26, 1, F_store32_rxl
.gadget stitch_12
    st_body st12_0, 0, F_ospec_addr32, _, _
    st_body st12_1, 0, F_ospec_addr32, 12, _
    mov x2, x12
    st_body st12_2, 0, F_ospec_eorr32, _, _
    mov x3, x12
    st_body st12_3, 0, F_ospec_ror32, 2, _
    st_body st12_4, 0, F_ospec_addr32, _, 12
    mov x2, x12
    st_body st12_5, 0, F_ospec_andr32, 3, 12
    mov x3, x12
    st_body st12_6, 0, F_ospec_eorr32, _, 2
    st_body st12_7, 0, F_ospec_eorr32, 3, _
    st_body st12_8, 0, F_ospec_addr32, 12, _
    st_body st12_9, 1, F_mov_const, _, _
    st_stub st12_0, 0, F_ospec_addr32
    st_stub st12_1, 0, F_ospec_addr32
    st_stub st12_2, 0, F_ospec_eorr32
    st_stub st12_3, 0, F_ospec_ror32
    st_stub st12_4, 0, F_ospec_addr32
    st_stub st12_5, 0, F_ospec_andr32
    st_stub st12_6, 0, F_ospec_eorr32
    st_stub st12_7, 0, F_ospec_eorr32
    st_stub st12_8, 0, F_ospec_addr32
    st_stub st12_9, 1, F_mov_const
.gadget stitch_13
    st_body st13_0, 0, F_ospec_addr32, _, _
    st_body st13_1, 0, F_ospec_addr32, 12, _
    mov x2, x12
    st_body st13_2, 0, F_ospec_eorr32, _, _
    mov x3, x12
    st_body st13_3, 0, F_ospec_ror32, 2, _
    st_body st13_4, 0, F_ospec_addr32, _, 12
    st_body st13_5, 0, F_ospec_andr32, 3, 12
    st_body st13_6, 0, F_ospec_eorr32, 12, _
    st_body st13_7, 0, F_ospec_addr32, 12, _
    st_body st13_8, 1, F_mov_const, _, _
    st_stub st13_0, 0, F_ospec_addr32
    st_stub st13_1, 0, F_ospec_addr32
    st_stub st13_2, 0, F_ospec_eorr32
    st_stub st13_3, 0, F_ospec_ror32
    st_stub st13_4, 0, F_ospec_addr32
    st_stub st13_5, 0, F_ospec_andr32
    st_stub st13_6, 0, F_ospec_eorr32
    st_stub st13_7, 0, F_ospec_addr32
    st_stub st13_8, 1, F_mov_const
.gadget stitch_14
    st_body st14_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st14_1, 0, F_ospec_addi64, _, _
    st_body st14_2, 1, F_br_cached, 2, _
    st_stub st14_0, 0, F_load64_fast
    st_stub st14_1, 0, F_ospec_addi64
    st_stub st14_2, 1, F_br_cached
.gadget stitch_15
    st_body st15_0, 0, F_loads16_32_rxu, _, _
    mov x2, x17
    st_body st15_1, 0, F_ospec_addi32, _, _
    mov x3, x12
    st_body st15_2, 0, F_loads16_32_rxu, _, _
    mov x4, x17
    st_body st15_3, 0, F_ospec_addr32, _, _
    st_body st15_4, 0, F_ospec_madd32, 2, 4
    st_body st15_5, 1, F_fused_cmpr32_ne, 3, _
    st_stub st15_0, 0, F_loads16_32_rxu
    st_stub st15_1, 0, F_ospec_addi32
    st_stub st15_2, 0, F_loads16_32_rxu
    st_stub st15_3, 0, F_ospec_addr32
    st_stub st15_4, 0, F_ospec_madd32
    st_stub st15_5, 1, F_fused_cmpr32_ne
.gadget stitch_16
    st_body st16_0, 0, F_vspec_umov64, _, _
    mov x2, x12
    st_body st16_1, 0, F_load64_fast, 12, _
    mov x3, x17
    st_body st16_2, 0, F_store64_fast, _, 2
    st_body st16_3, 0, F_vspec_umov64, 2, _
    st_body st16_4, 1, F_cbnz_x_bk, 3, _
    st_stub st16_0, 0, F_vspec_umov64
    st_stub st16_1, 0, F_load64_fast
    st_stub st16_2, 0, F_store64_fast
    st_stub st16_3, 0, F_vspec_umov64
    st_stub st16_4, 1, F_cbnz_x_bk
.gadget stitch_17
    st_body st17_0, 0, F_loads32_64_fast, _, _
    mov x2, x17
    st_body st17_1, 0, F_ospec_addi64, _, _
    mov x3, x12
    st_body st17_2, 0, F_ospec_addi64, _, _
    st_body st17_3, 0, F_ospec_ubfm64, 2, _
    st_body st17_4, 0, F_store64_rxl, _, _
    st_body st17_5, 0, F_loads32_64_fast, _, _
    st_body st17_6, 0, F_ospec_addr_lsl64, _, 17
    st_body st17_7, 0, F_store64_fast, 3, 12
    st_body st17_8, 0, F_ospec_addi64, _, _
    st_body st17_9, 0, F_load64_fast, 12, _
    st_body st17_10, 1, F_cbz_x, 17, _
    st_stub st17_0, 0, F_loads32_64_fast
    st_stub st17_1, 0, F_ospec_addi64
    st_stub st17_2, 0, F_ospec_addi64
    st_stub st17_3, 0, F_ospec_ubfm64
    st_stub st17_4, 0, F_store64_rxl
    st_stub st17_5, 0, F_loads32_64_fast
    st_stub st17_6, 0, F_ospec_addr_lsl64
    st_stub st17_7, 0, F_store64_fast
    st_stub st17_8, 0, F_ospec_addi64
    st_stub st17_9, 0, F_load64_fast
    st_stub st17_10, 1, F_cbz_x
.gadget stitch_18
    st_body st18_0, 0, F_ospec_add_uxtw64, _, _
    st_body st18_1, 0, F_load8_rxs, 12, _
    st_body st18_2, 1, F_fused_cmpr32_ne, 17, _
    st_stub st18_0, 0, F_ospec_add_uxtw64
    st_stub st18_1, 0, F_load8_rxs
    st_stub st18_2, 1, F_fused_cmpr32_ne
.gadget stitch_19
    st_body st19_0, 0, F_vspec_umov32, _, _
    st_body st19_1, 0, F_vspec_umov32, _, _
    st_body st19_2, 0, F_vspec_umov32, _, _
    st_body st19_3, 0, F_vspec_umov32, _, _
    st_body st19_4, 0, F_vspec_umov32, _, _
    st_body st19_5, 0, F_vspec_umov32, _, _
    st_body st19_6, 1, F_b, _, _
    st_stub st19_0, 0, F_vspec_umov32
    st_stub st19_1, 0, F_vspec_umov32
    st_stub st19_2, 0, F_vspec_umov32
    st_stub st19_3, 0, F_vspec_umov32
    st_stub st19_4, 0, F_vspec_umov32
    st_stub st19_5, 0, F_vspec_umov32
    st_stub st19_6, 1, F_b
.gadget stitch_20
    st_body st20_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st20_1, 0, F_load64_fast, _, _
    mov x3, x17
    st_body st20_2, 0, F_load64_fast, 2, _
    st_body st20_3, 0, F_ospec_subsr64, 3, 17
    st_body st20_4, 0, F_mov_const, _, _
    st_body st20_5, 1, F_bcond_nf_ne, _, _
    st_stub st20_0, 0, F_load64_fast
    st_stub st20_1, 0, F_load64_fast
    st_stub st20_2, 0, F_load64_fast
    st_stub st20_3, 0, F_ospec_subsr64
    st_stub st20_4, 0, F_mov_const
    st_stub st20_5, 1, F_bcond_nf_ne
.gadget stitch_21
    st_body st21_0, 0, F_ospec_ubfm64, _, _
    st_body st21_1, 0, F_load64_rxl, _, 12
    st_body st21_2, 0, F_ospec_orrr64, _, 17
    st_body st21_3, 0, F_store64_rxl, 12, _
    st_body st21_4, 1, F_b, _, _
    st_stub st21_0, 0, F_ospec_ubfm64
    st_stub st21_1, 0, F_load64_rxl
    st_stub st21_2, 0, F_ospec_orrr64
    st_stub st21_3, 0, F_store64_rxl
    st_stub st21_4, 1, F_b
.gadget stitch_22
    st_body st22_0, 0, F_ospec_addr32, _, _
    st_body st22_1, 0, F_ospec_addr32, 12, _
    mov x2, x12
    st_body st22_2, 0, F_ldp64_fast, _, _
    st_body st22_3, 0, F_ospec_ror32, 2, _
    st_body st22_4, 0, F_ospec_addr32, _, 12
    st_body st22_5, 0, F_ospec_ornr32, 12, _
    st_body st22_6, 0, F_ospec_eorr32, 12, _
    st_body st22_7, 0, F_ospec_addr32, 12, _
    st_body st22_8, 1, F_mov_const, _, _
    st_stub st22_0, 0, F_ospec_addr32
    st_stub st22_1, 0, F_ospec_addr32
    st_stub st22_2, 0, F_ldp64_fast
    st_stub st22_3, 0, F_ospec_ror32
    st_stub st22_4, 0, F_ospec_addr32
    st_stub st22_5, 0, F_ospec_ornr32
    st_stub st22_6, 0, F_ospec_eorr32
    st_stub st22_7, 0, F_ospec_addr32
    st_stub st22_8, 1, F_mov_const
.gadget stitch_23
    st_body st23_0, 0, F_ospec_ornr32, _, _
    mov x2, x12
    st_body st23_1, 0, F_ospec_addr32, _, _
    mov x3, x12
    st_body st23_2, 0, F_ospec_eorr32, 2, _
    st_body st23_3, 0, F_ospec_addr32, 12, _
    st_body st23_4, 0, F_ospec_addr32, _, 12
    st_body st23_5, 0, F_ospec_ror32, 12, _
    st_body st23_6, 0, F_ospec_addr32, _, 12
    mov x2, x12
    st_body st23_7, 0, F_ospec_ornr32, 12, _
    st_body st23_8, 0, F_ospec_eorr32, 12, _
    st_body st23_9, 0, F_ospec_addr32, 12, _
    st_body st23_10, 0, F_ospec_addr32, 3, 12
    st_body st23_11, 0, F_ospec_ror32, 12, _
    st_body st23_12, 0, F_ospec_addr32, 2, 12
    st_body st23_13, 0, F_ospec_ornr32, 12, _
    st_body st23_14, 0, F_ospec_eorr32, 12, 2
    st_body st23_15, 0, F_ospec_addr32, 12, _
    st_body st23_16, 1, F_mov_const, _, _
    st_stub st23_0, 0, F_ospec_ornr32
    st_stub st23_1, 0, F_ospec_addr32
    st_stub st23_2, 0, F_ospec_eorr32
    st_stub st23_3, 0, F_ospec_addr32
    st_stub st23_4, 0, F_ospec_addr32
    st_stub st23_5, 0, F_ospec_ror32
    st_stub st23_6, 0, F_ospec_addr32
    st_stub st23_7, 0, F_ospec_ornr32
    st_stub st23_8, 0, F_ospec_eorr32
    st_stub st23_9, 0, F_ospec_addr32
    st_stub st23_10, 0, F_ospec_addr32
    st_stub st23_11, 0, F_ospec_ror32
    st_stub st23_12, 0, F_ospec_addr32
    st_stub st23_13, 0, F_ospec_ornr32
    st_stub st23_14, 0, F_ospec_eorr32
    st_stub st23_15, 0, F_ospec_addr32
    st_stub st23_16, 1, F_mov_const
.gadget stitch_24
    st_body st24_0, 0, F_stp64_pre, _, _
    st_body st24_1, 0, F_vspec_umov64, _, _
    st_body st24_2, 0, F_stp64_fast, _, _
    st_body st24_3, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st24_4, 0, F_store64_fast, _, _
    st_body st24_5, 1, F_fused_cmpi32_ne, 2, _
    st_stub st24_0, 0, F_stp64_pre
    st_stub st24_1, 0, F_vspec_umov64
    st_stub st24_2, 0, F_stp64_fast
    st_stub st24_3, 0, F_load32_fast
    st_stub st24_4, 0, F_store64_fast
    st_stub st24_5, 1, F_fused_cmpi32_ne
.gadget stitch_25
    st_body st25_0, 0, F_ospec_addr64, _, _
    st_body st25_1, 0, F_ospec_andsi64, 12, _
    st_body st25_2, 1, F_bcond_nf_ne, _, _
    st_stub st25_0, 0, F_ospec_addr64
    st_stub st25_1, 0, F_ospec_andsi64
    st_stub st25_2, 1, F_bcond_nf_ne
.gadget stitch_26
    st_body st26_0, 0, F_ospec_addr_lsl32, _, _
    mov x2, x12
    st_body st26_1, 0, F_ospec_addi64, _, _
    mov x3, x12
    st_body st26_2, 0, F_ospec_addr32, _, 2
    st_body st26_3, 0, F_load8_fast, 3, _
    st_body st26_4, 1, F_cbnz_w_bk, 17, _
    st_stub st26_0, 0, F_ospec_addr_lsl32
    st_stub st26_1, 0, F_ospec_addi64
    st_stub st26_2, 0, F_ospec_addr32
    st_stub st26_3, 0, F_load8_fast
    st_stub st26_4, 1, F_cbnz_w_bk
.gadget stitch_27
    st_body st27_0, 0, F_ospec_addr64, _, _
    st_body st27_1, 0, F_ospec_subsr64, _, _
    st_body st27_2, 1, F_bcond_nf_ge, _, _
    st_stub st27_0, 0, F_ospec_addr64
    st_stub st27_1, 0, F_ospec_subsr64
    st_stub st27_2, 1, F_bcond_nf_ge
.gadget stitch_28
    st_body st28_0, 0, F_ospec_addi64, _, _
    mov x2, x12
    st_body st28_1, 0, F_ospec_ubfm32, _, _
    mov x3, x12
    st_body st28_2, 0, F_mov_const, _, _
    mov x4, x12
    st_body st28_3, 0, F_load64_rxl, 2, _
    mov x2, x17
    st_body st28_4, 0, F_load16_fast, 17, _
    mov x5, x17
    st_body st28_5, 0, F_ospec_subr32, 4, 17
    mov x4, x12
    st_body st28_6, 0, F_ospec_mul32, 3, 5
    mov x3, x12
    st_body st28_7, 0, F_ospec_ubfm64, 4, _
    mov x4, x12
    st_body st28_8, 0, F_store32_fast, 3, _
    st_body st28_9, 0, F_ospec_addr32, 5, 4
    st_body st28_10, 0, F_store16_fast, 12, 2
    st_body st28_11, 1, F_b, _, _
    st_stub st28_0, 0, F_ospec_addi64
    st_stub st28_1, 0, F_ospec_ubfm32
    st_stub st28_2, 0, F_mov_const
    st_stub st28_3, 0, F_load64_rxl
    st_stub st28_4, 0, F_load16_fast
    st_stub st28_5, 0, F_ospec_subr32
    st_stub st28_6, 0, F_ospec_mul32
    st_stub st28_7, 0, F_ospec_ubfm64
    st_stub st28_8, 0, F_store32_fast
    st_stub st28_9, 0, F_ospec_addr32
    st_stub st28_10, 0, F_store16_fast
    st_stub st28_11, 1, F_b
.gadget stitch_29
    st_body st29_0, 0, F_ospec_addr32, _, _
    st_body st29_1, 0, F_ospec_addr32, 12, _
    st_body st29_2, 0, F_ospec_ror32, 12, _
    st_body st29_3, 0, F_ospec_addr32, _, 12
    mov x2, x12
    st_body st29_4, 0, F_ospec_ornr32, 12, _
    st_body st29_5, 0, F_ospec_eorr32, 12, _
    st_body st29_6, 0, F_ospec_addr32, 12, _
    st_body st29_7, 0, F_ospec_addr32, _, 12
    st_body st29_8, 0, F_ospec_ror32, 12, _
    st_body st29_9, 0, F_ospec_addr32, 2, 12
    st_body st29_10, 0, F_ospec_ornr32, 12, _
    st_body st29_11, 0, F_ospec_eorr32, 12, 2
    st_body st29_12, 0, F_ospec_addr32, 12, _
    st_body st29_13, 1, F_mov_const, _, _
    st_stub st29_0, 0, F_ospec_addr32
    st_stub st29_1, 0, F_ospec_addr32
    st_stub st29_2, 0, F_ospec_ror32
    st_stub st29_3, 0, F_ospec_addr32
    st_stub st29_4, 0, F_ospec_ornr32
    st_stub st29_5, 0, F_ospec_eorr32
    st_stub st29_6, 0, F_ospec_addr32
    st_stub st29_7, 0, F_ospec_addr32
    st_stub st29_8, 0, F_ospec_ror32
    st_stub st29_9, 0, F_ospec_addr32
    st_stub st29_10, 0, F_ospec_ornr32
    st_stub st29_11, 0, F_ospec_eorr32
    st_stub st29_12, 0, F_ospec_addr32
    st_stub st29_13, 1, F_mov_const
.gadget stitch_30
    st_body st30_0, 0, F_ospec_addr32, _, _
    mov x2, x12
    st_body st30_1, 0, F_ospec_ror32, _, _
    st_body st30_2, 0, F_ospec_addr32, _, 12
    mov x3, x12
    st_body st30_3, 0, F_ospec_ornr32, 12, _
    mov x4, x12
    st_body st30_4, 0, F_ospec_addr32, _, 3
    st_body st30_5, 0, F_ospec_eorr32, 4, _
    st_body st30_6, 0, F_ospec_addr32, 12, _
    st_body st30_7, 0, F_ospec_addr32, 2, 12
    st_body st30_8, 0, F_ospec_ror32, 12, _
    st_body st30_9, 0, F_ospec_addr32, 3, 12
    st_body st30_10, 0, F_ospec_ornr32, 12, _
    mov x2, x12
    st_body st30_11, 0, F_mov_const, _, _
    st_body st30_12, 1, F_ospec_eorr32, 2, 3
    st_stub st30_0, 0, F_ospec_addr32
    st_stub st30_1, 0, F_ospec_ror32
    st_stub st30_2, 0, F_ospec_addr32
    st_stub st30_3, 0, F_ospec_ornr32
    st_stub st30_4, 0, F_ospec_addr32
    st_stub st30_5, 0, F_ospec_eorr32
    st_stub st30_6, 0, F_ospec_addr32
    st_stub st30_7, 0, F_ospec_addr32
    st_stub st30_8, 0, F_ospec_ror32
    st_stub st30_9, 0, F_ospec_addr32
    st_stub st30_10, 0, F_ospec_ornr32
    st_stub st30_11, 0, F_mov_const
    st_stub st30_12, 1, F_ospec_eorr32
.gadget stitch_31
    st_body st31_0, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st31_1, 0, F_mov_const, _, _
    mov x3, x12
    st_body st31_2, 0, F_store64_fast, _, _
    st_body st31_3, 0, F_ospec_andr32, 2, 3
    st_body st31_4, 0, F_ospec_orri32, 12, _
    st_body st31_5, 0, F_store32_fast, 12, _
    st_body st31_6, 0, F_ldp64_post, _, _
    st_body st31_7, 1, F_ret_cached, _, _
    st_stub st31_0, 0, F_load32_fast
    st_stub st31_1, 0, F_mov_const
    st_stub st31_2, 0, F_store64_fast
    st_stub st31_3, 0, F_ospec_andr32
    st_stub st31_4, 0, F_ospec_orri32
    st_stub st31_5, 0, F_store32_fast
    st_stub st31_6, 0, F_ldp64_post
    st_stub st31_7, 1, F_ret_cached
.gadget stitch_32
    st_body st32_0, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st32_1, 0, F_ospec_addi32, _, _
    st_body st32_2, 0, F_ospec_ror32, 2, _
    st_body st32_3, 0, F_ospec_eor_ror32, 12, 2
    st_body st32_4, 1, F_ospec_eor_lsr32, 12, 2
    st_stub st32_0, 0, F_load32_fast
    st_stub st32_1, 0, F_ospec_addi32
    st_stub st32_2, 0, F_ospec_ror32
    st_stub st32_3, 0, F_ospec_eor_ror32
    st_stub st32_4, 1, F_ospec_eor_lsr32
.gadget stitch_33
    st_body st33_0, 0, F_ospec_addr32, _, _
    mov x2, x12
    st_body st33_1, 0, F_ospec_sub_uxtw64, _, _
    st_body st33_2, 1, F_ospec_addr32, 2, _
    st_stub st33_0, 0, F_ospec_addr32
    st_stub st33_1, 0, F_ospec_sub_uxtw64
    st_stub st33_2, 1, F_ospec_addr32
.gadget stitch_34
    st_body st34_0, 0, F_load8_rxu, _, _
    mov x2, x17
    st_body st34_1, 0, F_load8_rxu, _, _
    mov x3, x17
    st_body st34_2, 0, F_load32_rxl, _, _
    st_body st34_3, 1, F_fused_cmpr32_ne, 3, 2
    st_stub st34_0, 0, F_load8_rxu
    st_stub st34_1, 0, F_load8_rxu
    st_stub st34_2, 0, F_load32_rxl
    st_stub st34_3, 1, F_fused_cmpr32_ne
.gadget stitch_35
    st_body st35_0, 0, F_ospec_addi64, _, _
    mov x2, x12
    st_body st35_1, 0, F_ospec_ubfm32, _, _
    mov x3, x12
    st_body st35_2, 0, F_load64_fast, _, _
    mov x4, x17
    st_body st35_3, 0, F_load64_rxl, 2, _
    mov x2, x17
    st_body st35_4, 0, F_load16_fast, 17, _
    mov x5, x17
    st_body st35_5, 0, F_ospec_subr_lsr32, 17, 17
    mov x1, x12
    st_body st35_6, 0, F_ospec_mul32, 3, 5
    mov x3, x12
    st_body st35_7, 0, F_ospec_subr32, _, 12
    st_body st35_8, 0, F_store32_fast, 12, _
    st_body st35_9, 0, F_ospec_add_uxtw64, 4, 3
    st_body st35_10, 0, F_store64_fast, 12, _
    st_body st35_11, 0, F_store16_fast, 1, 2
    st_body st35_12, 0, F_store64_fast, _, _
    st_body st35_13, 1, F_fused_cmpr64_eq, _, _
    st_stub st35_0, 0, F_ospec_addi64
    st_stub st35_1, 0, F_ospec_ubfm32
    st_stub st35_2, 0, F_load64_fast
    st_stub st35_3, 0, F_load64_rxl
    st_stub st35_4, 0, F_load16_fast
    st_stub st35_5, 0, F_ospec_subr_lsr32
    st_stub st35_6, 0, F_ospec_mul32
    st_stub st35_7, 0, F_ospec_subr32
    st_stub st35_8, 0, F_store32_fast
    st_stub st35_9, 0, F_ospec_add_uxtw64
    st_stub st35_10, 0, F_store64_fast
    st_stub st35_11, 0, F_store16_fast
    st_stub st35_12, 0, F_store64_fast
    st_stub st35_13, 1, F_fused_cmpr64_eq
.gadget stitch_36
    st_body st36_0, 0, F_ospec_addr32, _, _
    st_body st36_1, 0, F_ospec_addr32, 12, _
    st_body st36_2, 0, F_ospec_ror32, 12, _
    st_body st36_3, 0, F_ospec_addr32, _, 12
    mov x2, x12
    st_body st36_4, 0, F_ospec_eorr32, _, 12
    st_body st36_5, 0, F_ospec_addr32, 12, _
    mov x3, x12
    st_body st36_6, 0, F_ospec_subi32, _, _
    st_body st36_7, 0, F_ospec_subi32, 12, _
    st_body st36_8, 0, F_ospec_addr32, 12, 3
    mov x3, x12
    st_body st36_9, 0, F_ospec_eorr32, _, 2
    mov x4, x12
    st_body st36_10, 0, F_ospec_ror32, 3, _
    st_body st36_11, 0, F_ospec_addr32, 2, 12
    st_body st36_12, 0, F_ospec_eorr32, 4, 12
    st_body st36_13, 0, F_ospec_addr32, 12, _
    st_body st36_14, 1, F_mov_const, _, _
    st_stub st36_0, 0, F_ospec_addr32
    st_stub st36_1, 0, F_ospec_addr32
    st_stub st36_2, 0, F_ospec_ror32
    st_stub st36_3, 0, F_ospec_addr32
    st_stub st36_4, 0, F_ospec_eorr32
    st_stub st36_5, 0, F_ospec_addr32
    st_stub st36_6, 0, F_ospec_subi32
    st_stub st36_7, 0, F_ospec_subi32
    st_stub st36_8, 0, F_ospec_addr32
    st_stub st36_9, 0, F_ospec_eorr32
    st_stub st36_10, 0, F_ospec_ror32
    st_stub st36_11, 0, F_ospec_addr32
    st_stub st36_12, 0, F_ospec_eorr32
    st_stub st36_13, 0, F_ospec_addr32
    st_stub st36_14, 1, F_mov_const
.gadget stitch_37
    st_body st37_0, 0, F_ldp64_fast, _, _
    st_body st37_1, 0, F_ospec_addi32, _, _
    mov x2, x12
    st_body st37_2, 0, F_ospec_ubfm64, _, _
    st_body st37_3, 0, F_load8_rxl, _, 2
    mov x2, x17
    st_body st37_4, 0, F_load32_fast, _, _
    st_body st37_5, 0, F_ospec_eor_lsl32, 2, 17
    st_body st37_6, 0, F_ospec_andi32, 12, _
    mov x2, x12
    st_body st37_7, 0, F_store32_fast, 12, _
    st_body st37_8, 0, F_ospec_addi32, 2, _
    st_body st37_9, 0, F_ospec_ubfm64, 12, _
    st_body st37_10, 0, F_load16_rxl, _, 12
    mov x2, x17
    st_body st37_11, 0, F_store16_rxl, 17, _
    st_body st37_12, 0, F_store16_rxl, _, _
    st_body st37_13, 0, F_store32_fast, _, _
    st_body st37_14, 0, F_load32_fast, _, _
    st_body st37_15, 1, F_cbz_w, 2, _
    st_stub st37_0, 0, F_ldp64_fast
    st_stub st37_1, 0, F_ospec_addi32
    st_stub st37_2, 0, F_ospec_ubfm64
    st_stub st37_3, 0, F_load8_rxl
    st_stub st37_4, 0, F_load32_fast
    st_stub st37_5, 0, F_ospec_eor_lsl32
    st_stub st37_6, 0, F_ospec_andi32
    st_stub st37_7, 0, F_store32_fast
    st_stub st37_8, 0, F_ospec_addi32
    st_stub st37_9, 0, F_ospec_ubfm64
    st_stub st37_10, 0, F_load16_rxl
    st_stub st37_11, 0, F_store16_rxl
    st_stub st37_12, 0, F_store16_rxl
    st_stub st37_13, 0, F_store32_fast
    st_stub st37_14, 0, F_load32_fast
    st_stub st37_15, 1, F_cbz_w
.gadget stitch_38
    st_body st38_0, 0, F_load64_fast, _, _
    st_body st38_1, 0, F_vspec_umov64, _, _
    st_body st38_2, 0, F_ldp64_fast, _, _
    st_body st38_3, 0, F_ldp64_post, _, _
    st_body st38_4, 1, F_ret_cached, _, _
    st_stub st38_0, 0, F_load64_fast
    st_stub st38_1, 0, F_vspec_umov64
    st_stub st38_2, 0, F_ldp64_fast
    st_stub st38_3, 0, F_ldp64_post
    st_stub st38_4, 1, F_ret_cached
.gadget stitch_39
    st_body st39_0, 0, F_ospec_addi64, _, _
    st_body st39_1, 0, F_load8_fast, 12, _
    st_body st39_2, 1, F_cbnz_w_bk, 17, _
    st_stub st39_0, 0, F_ospec_addi64
    st_stub st39_1, 0, F_load8_fast
    st_stub st39_2, 1, F_cbnz_w_bk
.gadget stitch_40
    st_body st40_0, 0, F_ospec_addr32, _, _
    mov x2, x12
    st_body st40_1, 0, F_ospec_ror32, _, _
    st_body st40_2, 0, F_ospec_addr32, _, 12
    mov x3, x12
    st_body st40_3, 0, F_ospec_ornr32, 12, _
    st_body st40_4, 0, F_ospec_eorr32, 12, _
    st_body st40_5, 0, F_ospec_addr32, 12, _
    st_body st40_6, 0, F_ospec_addr32, 2, 12
    st_body st40_7, 0, F_ospec_ror32, 12, _
    st_body st40_8, 0, F_ospec_addr32, 3, 12
    mov x2, x12
    st_body st40_9, 0, F_mov_const, _, _
    st_body st40_10, 1, F_ospec_ornr32, 2, _
    st_stub st40_0, 0, F_ospec_addr32
    st_stub st40_1, 0, F_ospec_ror32
    st_stub st40_2, 0, F_ospec_addr32
    st_stub st40_3, 0, F_ospec_ornr32
    st_stub st40_4, 0, F_ospec_eorr32
    st_stub st40_5, 0, F_ospec_addr32
    st_stub st40_6, 0, F_ospec_addr32
    st_stub st40_7, 0, F_ospec_ror32
    st_stub st40_8, 0, F_ospec_addr32
    st_stub st40_9, 0, F_mov_const
    st_stub st40_10, 1, F_ospec_ornr32
.gadget stitch_41
    st_body st41_0, 0, F_vspec_umov32, _, _
    st_body st41_1, 0, F_load64_fast, _, _
    st_body st41_2, 0, F_ldp64_fast, _, _
    st_body st41_3, 0, F_ldp64_fast, _, _
    st_body st41_4, 0, F_ldp64_fast, _, _
    st_body st41_5, 0, F_ldp64_fast, _, _
    st_body st41_6, 0, F_ldp64_fast, _, _
    st_body st41_7, 0, F_ospec_addi64, _, _
    st_body st41_8, 1, F_ret_cached, _, _
    st_stub st41_0, 0, F_vspec_umov32
    st_stub st41_1, 0, F_load64_fast
    st_stub st41_2, 0, F_ldp64_fast
    st_stub st41_3, 0, F_ldp64_fast
    st_stub st41_4, 0, F_ldp64_fast
    st_stub st41_5, 0, F_ldp64_fast
    st_stub st41_6, 0, F_ldp64_fast
    st_stub st41_7, 0, F_ospec_addi64
    st_stub st41_8, 1, F_ret_cached
.gadget stitch_42
    st_body st42_0, 0, F_ospec_andr32, _, _
    st_body st42_1, 0, F_ospec_orrr32, 12, _
    st_body st42_2, 1, F_cbz_w, 12, _
    st_stub st42_0, 0, F_ospec_andr32
    st_stub st42_1, 0, F_ospec_orrr32
    st_stub st42_2, 1, F_cbz_w
.gadget stitch_43
    st_body st43_0, 0, F_ospec_addi64, _, _
    st_body st43_1, 0, F_store64_fast, 12, _
    st_body st43_2, 0, F_load8_fast, _, _
    st_body st43_3, 1, F_ret_cached, _, _
    st_stub st43_0, 0, F_ospec_addi64
    st_stub st43_1, 0, F_store64_fast
    st_stub st43_2, 0, F_load8_fast
    st_stub st43_3, 1, F_ret_cached
.gadget stitch_44
    st_body st44_0, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st44_1, 0, F_load64_fast, _, _
    mov x3, x17
    st_body st44_2, 0, F_ospec_andr32, _, 2
    mov x2, x12
    st_body st44_3, 0, F_store32_fast, _, _
    st_body st44_4, 0, F_ospec_ubfm64, 2, _
    mov x4, x12
    st_body st44_5, 0, F_ospec_addr_lsl64, 3, 2
    st_body st44_6, 0, F_load8_rxl, 3, 4
    st_body st44_7, 1, F_fused_cmpi32_ls, 17, _
    st_stub st44_0, 0, F_load32_fast
    st_stub st44_1, 0, F_load64_fast
    st_stub st44_2, 0, F_ospec_andr32
    st_stub st44_3, 0, F_store32_fast
    st_stub st44_4, 0, F_ospec_ubfm64
    st_stub st44_5, 0, F_ospec_addr_lsl64
    st_stub st44_6, 0, F_load8_rxl
    st_stub st44_7, 1, F_fused_cmpi32_ls
.gadget stitch_45
    st_body st45_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st45_1, 0, F_ospec_addi64, _, _
    st_body st45_2, 1, F_blr_cached, 2, _
    st_stub st45_0, 0, F_load64_fast
    st_stub st45_1, 0, F_ospec_addi64
    st_stub st45_2, 1, F_blr_cached
.gadget stitch_46
    st_body st46_0, 0, F_load64_fast, _, _
    st_body st46_1, 0, F_loads16_32_fast, 17, _
    st_body st46_2, 1, F_fused_cmpr32_ne, 17, _
    st_stub st46_0, 0, F_load64_fast
    st_stub st46_1, 0, F_loads16_32_fast
    st_stub st46_2, 1, F_fused_cmpr32_ne
.gadget stitch_47
    st_body st47_0, 0, F_ospec_ubfm64, _, _
    st_body st47_1, 0, F_load16_rxl, _, 12
    st_body st47_2, 1, F_fused_cmpr32_cs, _, 17
    st_stub st47_0, 0, F_ospec_ubfm64
    st_stub st47_1, 0, F_load16_rxl
    st_stub st47_2, 1, F_fused_cmpr32_cs
.gadget stitch_48
    st_body st48_0, 0, F_ospec_ubfm32, _, _
    mov x2, x12
    st_body st48_1, 0, F_mov_const, _, _
    st_body st48_2, 0, F_ospec_sub_sxtw64, 12, 2
    mov x2, x12
    st_body st48_3, 0, F_ospec_addr64, _, 12
    mov x3, x12
    st_body st48_4, 0, F_load64_rxl, _, 2
    st_body st48_5, 0, F_load64_fast, 17, _
    st_body st48_6, 1, F_fused_cmpr64_eq, 17, 3
    st_stub st48_0, 0, F_ospec_ubfm32
    st_stub st48_1, 0, F_mov_const
    st_stub st48_2, 0, F_ospec_sub_sxtw64
    st_stub st48_3, 0, F_ospec_addr64
    st_stub st48_4, 0, F_load64_rxl
    st_stub st48_5, 0, F_load64_fast
    st_stub st48_6, 1, F_fused_cmpr64_eq
.gadget stitch_49
    st_body st49_0, 0, F_ospec_addi64, _, _
    st_body st49_1, 0, F_load16_rxs, 12, _
    st_body st49_2, 0, F_ospec_ubfm64, 17, _
    mov x2, x12
    st_body st49_3, 0, F_load64_fast, _, _
    mov x3, x17
    st_body st49_4, 0, F_ospec_andi32, _, _
    st_body st49_5, 0, F_ospec_addi64, 3, _
    st_body st49_6, 0, F_ospec_madd64, 2, _
    st_body st49_7, 0, F_load8_fast, 12, _
    st_body st49_8, 1, F_cbz_w, 17, _
    st_stub st49_0, 0, F_ospec_addi64
    st_stub st49_1, 0, F_load16_rxs
    st_stub st49_2, 0, F_ospec_ubfm64
    st_stub st49_3, 0, F_load64_fast
    st_stub st49_4, 0, F_ospec_andi32
    st_stub st49_5, 0, F_ospec_addi64
    st_stub st49_6, 0, F_ospec_madd64
    st_stub st49_7, 0, F_load8_fast
    st_stub st49_8, 1, F_cbz_w
.gadget stitch_50
    st_body st50_0, 0, F_mov_const, _, _
    st_body st50_1, 0, F_mov_const, _, _
    st_body st50_2, 0, F_mov_const, _, _
    st_body st50_3, 0, F_mov_const, _, _
    st_body st50_4, 1, F_ret_cached, _, _
    st_stub st50_0, 0, F_mov_const
    st_stub st50_1, 0, F_mov_const
    st_stub st50_2, 0, F_mov_const
    st_stub st50_3, 0, F_mov_const
    st_stub st50_4, 1, F_ret_cached
.gadget stitch_51
    st_body st51_0, 0, F_load64_fast, _, _
    st_body st51_1, 0, F_vspec_umov32, _, _
    st_body st51_2, 0, F_ldp64_fast, _, _
    st_body st51_3, 0, F_ldp64_fast, _, _
    st_body st51_4, 0, F_ldp64_post, _, _
    st_body st51_5, 1, F_ret_cached, _, _
    st_stub st51_0, 0, F_load64_fast
    st_stub st51_1, 0, F_vspec_umov32
    st_stub st51_2, 0, F_ldp64_fast
    st_stub st51_3, 0, F_ldp64_fast
    st_stub st51_4, 0, F_ldp64_post
    st_stub st51_5, 1, F_ret_cached
.gadget stitch_52
    st_body st52_0, 0, F_ospec_subsi32, _, _
    st_body st52_1, 1, F_bcond_nf_ne, _, _
    st_stub st52_0, 0, F_ospec_subsi32
    st_stub st52_1, 1, F_bcond_nf_ne
.gadget stitch_53
    st_body st53_0, 0, F_ospec_ror32, _, _
    st_body st53_1, 0, F_ospec_addr32, _, 12
    mov x2, x12
    st_body st53_2, 0, F_stp64_fast, _, _
    st_body st53_3, 0, F_ospec_andr32, _, 2
    st_body st53_4, 0, F_ospec_eorr32, 12, _
    mov x3, x12
    st_body st53_5, 0, F_mov_const, _, _
    st_body st53_6, 0, F_ospec_addr32, 3, _
    mov x3, x12
    st_body st53_7, 0, F_mov_const, _, _
    st_body st53_8, 0, F_ospec_addr32, 3, _
    st_body st53_9, 1, F_ospec_eorr32, _, 2
    st_stub st53_0, 0, F_ospec_ror32
    st_stub st53_1, 0, F_ospec_addr32
    st_stub st53_2, 0, F_stp64_fast
    st_stub st53_3, 0, F_ospec_andr32
    st_stub st53_4, 0, F_ospec_eorr32
    st_stub st53_5, 0, F_mov_const
    st_stub st53_6, 0, F_ospec_addr32
    st_stub st53_7, 0, F_mov_const
    st_stub st53_8, 0, F_ospec_addr32
    st_stub st53_9, 1, F_ospec_eorr32
.gadget stitch_54
    st_body st54_0, 0, F_ospec_addr32, _, _
    mov x2, x12
    st_body st54_1, 0, F_ospec_ror32, _, _
    st_body st54_2, 0, F_ospec_addr32, _, 12
    mov x3, x12
    st_body st54_3, 0, F_ospec_andr32, _, 12
    mov x4, x12
    st_body st54_4, 0, F_ospec_eorr32, _, 3
    st_body st54_5, 0, F_ospec_eorr32, 4, _
    st_body st54_6, 0, F_ospec_addr32, 12, _
    mov x3, x12
    st_body st54_7, 0, F_mov_const, _, _
    st_body st54_8, 1, F_ospec_addr32, 2, 3
    st_stub st54_0, 0, F_ospec_addr32
    st_stub st54_1, 0, F_ospec_ror32
    st_stub st54_2, 0, F_ospec_addr32
    st_stub st54_3, 0, F_ospec_andr32
    st_stub st54_4, 0, F_ospec_eorr32
    st_stub st54_5, 0, F_ospec_eorr32
    st_stub st54_6, 0, F_ospec_addr32
    st_stub st54_7, 0, F_mov_const
    st_stub st54_8, 1, F_ospec_addr32
.gadget stitch_55
    st_body st55_0, 0, F_mov_const, _, _
    mov x2, x12
    st_body st55_1, 0, F_load8_rxl, _, 12
    mov x3, x17
    st_body st55_2, 0, F_load8_rxl, _, 2
    mov x4, x17
    st_body st55_3, 0, F_ospec_addi64, 2, _
    st_body st55_4, 1, F_fused_cmpr32_ne, 3, 4
    st_stub st55_0, 0, F_mov_const
    st_stub st55_1, 0, F_load8_rxl
    st_stub st55_2, 0, F_load8_rxl
    st_stub st55_3, 0, F_ospec_addi64
    st_stub st55_4, 1, F_fused_cmpr32_ne
.gadget stitch_56
    st_body st56_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st56_1, 0, F_load64_fast, _, _
    st_body st56_2, 0, F_ospec_subsr64, 2, 17
    st_body st56_3, 0, F_mov_const, _, _
    st_body st56_4, 1, F_bcond_nf_ne, _, _
    st_stub st56_0, 0, F_load64_fast
    st_stub st56_1, 0, F_load64_fast
    st_stub st56_2, 0, F_ospec_subsr64
    st_stub st56_3, 0, F_mov_const
    st_stub st56_4, 1, F_bcond_nf_ne
.gadget stitch_57
    st_body st57_0, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st57_1, 0, F_vspec_umov32, _, _
    st_body st57_2, 0, F_ospec_subi32, 2, _
    st_body st57_3, 0, F_ospec_andr32, 12, _
    mov x2, x12
    st_body st57_4, 0, F_mov_const, _, _
    st_body st57_5, 0, F_ospec_add_uxtw64, 12, 2
    st_body st57_6, 0, F_load64_rxl, _, 12
    st_body st57_7, 0, F_ospec_andsr64, 17, _
    st_body st57_8, 1, F_bcond_nf_eq, _, _
    st_stub st57_0, 0, F_load32_fast
    st_stub st57_1, 0, F_vspec_umov32
    st_stub st57_2, 0, F_ospec_subi32
    st_stub st57_3, 0, F_ospec_andr32
    st_stub st57_4, 0, F_mov_const
    st_stub st57_5, 0, F_ospec_add_uxtw64
    st_stub st57_6, 0, F_load64_rxl
    st_stub st57_7, 0, F_ospec_andsr64
    st_stub st57_8, 1, F_bcond_nf_eq
.gadget stitch_58
    st_body st58_0, 0, F_load64_fast, _, _
    st_body st58_1, 0, F_ldp64_fast, _, _
    st_body st58_2, 0, F_store64_fast, _, _
    st_body st58_3, 0, F_stp64_fast, _, _
    st_body st58_4, 0, F_load64_fast, _, _
    st_body st58_5, 1, F_tb_nz_bk, 17, _
    st_stub st58_0, 0, F_load64_fast
    st_stub st58_1, 0, F_ldp64_fast
    st_stub st58_2, 0, F_store64_fast
    st_stub st58_3, 0, F_stp64_fast
    st_stub st58_4, 0, F_load64_fast
    st_stub st58_5, 1, F_tb_nz_bk
.gadget stitch_59
    st_body st59_0, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st59_1, 0, F_ldp64_fast, _, _
    st_body st59_2, 0, F_ospec_andi32, 2, _
    st_body st59_3, 0, F_store32_fast, 12, _
    st_body st59_4, 1, F_b, _, _
    st_stub st59_0, 0, F_load32_fast
    st_stub st59_1, 0, F_ldp64_fast
    st_stub st59_2, 0, F_ospec_andi32
    st_stub st59_3, 0, F_store32_fast
    st_stub st59_4, 1, F_b
.gadget stitch_60
    st_body st60_0, 0, F_ospec_subr64, _, _
    mov x2, x12
    st_body st60_1, 0, F_store8_fast, _, _
    st_body st60_2, 0, F_vspec_umov32, _, _
    st_body st60_3, 0, F_ospec_ubfm64, 2, _
    st_body st60_4, 0, F_store16_fast, 12, _
    st_body st60_5, 0, F_ospec_subr64, _, _
    st_body st60_6, 0, F_ospec_subsr32, 12, _
    st_body st60_7, 1, F_bcond_nf_eq, _, _
    st_stub st60_0, 0, F_ospec_subr64
    st_stub st60_1, 0, F_store8_fast
    st_stub st60_2, 0, F_vspec_umov32
    st_stub st60_3, 0, F_ospec_ubfm64
    st_stub st60_4, 0, F_store16_fast
    st_stub st60_5, 0, F_ospec_subr64
    st_stub st60_6, 0, F_ospec_subsr32
    st_stub st60_7, 1, F_bcond_nf_eq
.gadget stitch_61
    st_body st61_0, 0, F_vspec_umov64, _, _
    st_body st61_1, 0, F_vspec_umov64, _, _
    st_body st61_2, 1, F_bl, _, _
    st_stub st61_0, 0, F_vspec_umov64
    st_stub st61_1, 0, F_vspec_umov64
    st_stub st61_2, 1, F_bl
.gadget stitch_62
    st_body st62_0, 0, F_load64_fast, _, _
    st_body st62_1, 0, F_load64_fast, 17, _
    mov x2, x17
    st_body st62_2, 0, F_load64_fast, _, _
    mov x3, x17
    st_body st62_3, 0, F_load64_fast, 2, _
    st_body st62_4, 0, F_ospec_subsr64, 3, 17
    st_body st62_5, 0, F_mov_const, _, _
    st_body st62_6, 1, F_bcond_nf_eq, _, _
    st_stub st62_0, 0, F_load64_fast
    st_stub st62_1, 0, F_load64_fast
    st_stub st62_2, 0, F_load64_fast
    st_stub st62_3, 0, F_load64_fast
    st_stub st62_4, 0, F_ospec_subsr64
    st_stub st62_5, 0, F_mov_const
    st_stub st62_6, 1, F_bcond_nf_eq
.gadget stitch_63
    st_body st63_0, 0, F_ospec_sbfm64, _, _
    st_body st63_1, 0, F_ospec_madd64, _, _
    mov x2, x12
    st_body st63_2, 0, F_store32_fast, 12, _
    st_body st63_3, 0, F_ospec_ubfm64, 2, _
    st_body st63_4, 1, F_fused_cmpi32_le, _, _
    st_stub st63_0, 0, F_ospec_sbfm64
    st_stub st63_1, 0, F_ospec_madd64
    st_stub st63_2, 0, F_store32_fast
    st_stub st63_3, 0, F_ospec_ubfm64
    st_stub st63_4, 1, F_fused_cmpi32_le
.gadget stitch_64
    st_body st64_0, 0, F_ldp64_fast, _, _
    st_body st64_1, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st64_2, 0, F_load32_fast, _, _
    mov x3, x17
    st_body st64_3, 0, F_ospec_addi32, 2, _
    st_body st64_4, 0, F_ospec_subr32, 12, 3
    mov x2, x12
    st_body st64_5, 0, F_ospec_subi32, 3, _
    mov x3, x12
    st_body st64_6, 0, F_store32_fast, 12, _
    st_body st64_7, 0, F_store32_fast, 2, _
    st_body st64_8, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st64_9, 0, F_ospec_subi32, 3, _
    mov x3, x12
    st_body st64_10, 0, F_ospec_addi32, 2, _
    mov x4, x12
    st_body st64_11, 0, F_ospec_addi32, 2, _
    mov x2, x12
    st_body st64_12, 0, F_store32_fast, 12, _
    st_body st64_13, 0, F_load8_rxl, _, 4
    mov x4, x17
    st_body st64_14, 0, F_load32_fast, _, _
    st_body st64_15, 0, F_ospec_eor_lsl32, 4, 17
    mov x4, x12
    st_body st64_16, 0, F_ospec_ubfm64, 2, _
    st_body st64_17, 0, F_ospec_andi32, 4, _
    mov x4, x12
    st_body st64_18, 0, F_store32_fast, 12, _
    st_body st64_19, 0, F_ospec_addi32, 4, _
    st_body st64_20, 0, F_ospec_ubfm64, 12, _
    st_body st64_21, 0, F_load16_rxl, _, 12
    st_body st64_22, 0, F_store16_rxl, 17, _
    st_body st64_23, 0, F_store16_rxl, 2, _
    st_body st64_24, 0, F_store32_fast, 3, _
    st_body st64_25, 1, F_cbnz_w_bk, _, _
    st_stub st64_0, 0, F_ldp64_fast
    st_stub st64_1, 0, F_load32_fast
    st_stub st64_2, 0, F_load32_fast
    st_stub st64_3, 0, F_ospec_addi32
    st_stub st64_4, 0, F_ospec_subr32
    st_stub st64_5, 0, F_ospec_subi32
    st_stub st64_6, 0, F_store32_fast
    st_stub st64_7, 0, F_store32_fast
    st_stub st64_8, 0, F_load32_fast
    st_stub st64_9, 0, F_ospec_subi32
    st_stub st64_10, 0, F_ospec_addi32
    st_stub st64_11, 0, F_ospec_addi32
    st_stub st64_12, 0, F_store32_fast
    st_stub st64_13, 0, F_load8_rxl
    st_stub st64_14, 0, F_load32_fast
    st_stub st64_15, 0, F_ospec_eor_lsl32
    st_stub st64_16, 0, F_ospec_ubfm64
    st_stub st64_17, 0, F_ospec_andi32
    st_stub st64_18, 0, F_store32_fast
    st_stub st64_19, 0, F_ospec_addi32
    st_stub st64_20, 0, F_ospec_ubfm64
    st_stub st64_21, 0, F_load16_rxl
    st_stub st64_22, 0, F_store16_rxl
    st_stub st64_23, 0, F_store16_rxl
    st_stub st64_24, 0, F_store32_fast
    st_stub st64_25, 1, F_cbnz_w_bk
.gadget stitch_65
    st_body st65_0, 0, F_ospec_addr32, _, _
    st_body st65_1, 0, F_ospec_addr32, 12, _
    mov x2, x12
    st_body st65_2, 0, F_ospec_eorr32, _, _
    mov x3, x12
    st_body st65_3, 0, F_ospec_subi32, _, _
    st_body st65_4, 0, F_ospec_subi32, 12, _
    st_body st65_5, 0, F_ospec_ror32, 2, _
    st_body st65_6, 0, F_ospec_addr32, _, 12
    st_body st65_7, 0, F_ospec_eorr32, 3, 12
    st_body st65_8, 0, F_ospec_addr32, 12, _
    st_body st65_9, 1, F_mov_const, _, _
    st_stub st65_0, 0, F_ospec_addr32
    st_stub st65_1, 0, F_ospec_addr32
    st_stub st65_2, 0, F_ospec_eorr32
    st_stub st65_3, 0, F_ospec_subi32
    st_stub st65_4, 0, F_ospec_subi32
    st_stub st65_5, 0, F_ospec_ror32
    st_stub st65_6, 0, F_ospec_addr32
    st_stub st65_7, 0, F_ospec_eorr32
    st_stub st65_8, 0, F_ospec_addr32
    st_stub st65_9, 1, F_mov_const
.gadget stitch_66
    st_body st66_0, 0, F_ospec_ror32, _, _
    st_body st66_1, 0, F_ospec_addr32, _, 12
    st_body st66_2, 0, F_stp64_pre, _, _
    st_body st66_3, 0, F_ospec_andr32, _, _
    st_body st66_4, 0, F_ospec_eorr32, 12, _
    mov x2, x12
    st_body st66_5, 0, F_ospec_addr32, _, _
    mov x3, x12
    st_body st66_6, 0, F_ospec_addr32, 2, _
    mov x2, x12
    st_body st66_7, 0, F_ospec_addr32, _, _
    st_body st66_8, 0, F_ospec_addr32, 2, 3
    st_body st66_9, 1, F_ospec_eorr32, _, _
    st_stub st66_0, 0, F_ospec_ror32
    st_stub st66_1, 0, F_ospec_addr32
    st_stub st66_2, 0, F_stp64_pre
    st_stub st66_3, 0, F_ospec_andr32
    st_stub st66_4, 0, F_ospec_eorr32
    st_stub st66_5, 0, F_ospec_addr32
    st_stub st66_6, 0, F_ospec_addr32
    st_stub st66_7, 0, F_ospec_addr32
    st_stub st66_8, 0, F_ospec_addr32
    st_stub st66_9, 1, F_ospec_eorr32
.gadget stitch_67
    st_body st67_0, 0, F_ospec_ror32, _, _
    st_body st67_1, 0, F_ospec_addr32, _, 12
    st_body st67_2, 0, F_ospec_andr32, _, 12
    st_body st67_3, 0, F_ospec_eorr32, 12, _
    st_body st67_4, 1, F_ospec_addr32, 12, _
    st_stub st67_0, 0, F_ospec_ror32
    st_stub st67_1, 0, F_ospec_addr32
    st_stub st67_2, 0, F_ospec_andr32
    st_stub st67_3, 0, F_ospec_eorr32
    st_stub st67_4, 1, F_ospec_addr32
.gadget stitch_68
    st_body st68_0, 0, F_load32_fast, _, _
    st_body st68_1, 0, F_load64_fast, _, _
    st_body st68_2, 0, F_store64_fast, _, _
    st_body st68_3, 0, F_ospec_addi64, _, _
    st_body st68_4, 0, F_store64_fast, 12, _
    st_body st68_5, 0, F_ospec_addi64, _, _
    st_body st68_6, 1, F_store64_fast, 12, _
    st_stub st68_0, 0, F_load32_fast
    st_stub st68_1, 0, F_load64_fast
    st_stub st68_2, 0, F_store64_fast
    st_stub st68_3, 0, F_ospec_addi64
    st_stub st68_4, 0, F_store64_fast
    st_stub st68_5, 0, F_ospec_addi64
    st_stub st68_6, 1, F_store64_fast
.gadget stitch_69
    st_body st69_0, 0, F_ospec_addi32, _, _
    mov x2, x12
    st_body st69_1, 0, F_store8_fast, _, _
    st_body st69_2, 0, F_ospec_addr64, _, _
    st_body st69_3, 1, F_fused_cmpr32_ge, _, 2
    st_stub st69_0, 0, F_ospec_addi32
    st_stub st69_1, 0, F_store8_fast
    st_stub st69_2, 0, F_ospec_addr64
    st_stub st69_3, 1, F_fused_cmpr32_ge
.gadget stitch_70
    st_body st70_0, 0, F_ospec_sbfm64, _, _
    mov x2, x12
    st_body st70_1, 0, F_ospec_addi64, _, _
    mov x3, x12
    st_body st70_2, 0, F_ospec_subi64, 2, _
    mov x2, x12
    st_body st70_3, 0, F_ospec_addi64, _, _
    mov x4, x12
    st_body st70_4, 0, F_ospec_addr64, 3, 2
    st_body st70_5, 0, F_ospec_addr64, 4, 2
    st_body st70_6, 0, F_load32_rxl, 3, 2
    mov x3, x17
    st_body st70_7, 0, F_load32_rxl, 4, 2
    st_body st70_8, 1, F_fused_cmpr32_eq, 3, 17
    st_stub st70_0, 0, F_ospec_sbfm64
    st_stub st70_1, 0, F_ospec_addi64
    st_stub st70_2, 0, F_ospec_subi64
    st_stub st70_3, 0, F_ospec_addi64
    st_stub st70_4, 0, F_ospec_addr64
    st_stub st70_5, 0, F_ospec_addr64
    st_stub st70_6, 0, F_load32_rxl
    st_stub st70_7, 0, F_load32_rxl
    st_stub st70_8, 1, F_fused_cmpr32_eq
.gadget stitch_71
    st_body st71_0, 0, F_load8_fast, _, _
    mov x2, x17
    st_body st71_1, 0, F_ospec_subi64, _, _
    st_body st71_2, 0, F_load8_fast, _, _
    mov x3, x17
    st_body st71_3, 0, F_ospec_addi64, _, _
    st_body st71_4, 0, F_ospec_addi64, _, _
    st_body st71_5, 1, F_fused_cmpr32_eq, 2, 3
    st_stub st71_0, 0, F_load8_fast
    st_stub st71_1, 0, F_ospec_subi64
    st_stub st71_2, 0, F_load8_fast
    st_stub st71_3, 0, F_ospec_addi64
    st_stub st71_4, 0, F_ospec_addi64
    st_stub st71_5, 1, F_fused_cmpr32_eq
.gadget stitch_72
    st_body st72_0, 0, F_load64_fast, _, _
    st_body st72_1, 0, F_ospec_subi64, 17, _
    mov x2, x12
    st_body st72_2, 0, F_store32_fast, 12, _
    st_body st72_3, 1, F_cbz_x, 2, _
    st_stub st72_0, 0, F_load64_fast
    st_stub st72_1, 0, F_ospec_subi64
    st_stub st72_2, 0, F_store32_fast
    st_stub st72_3, 1, F_cbz_x
.gadget stitch_73
    st_body st73_0, 0, F_ospec_addr64, _, _
    st_body st73_1, 0, F_ospec_addr64, _, _
    st_body st73_2, 1, F_fused_cmpi64_hi, _, _
    st_stub st73_0, 0, F_ospec_addr64
    st_stub st73_1, 0, F_ospec_addr64
    st_stub st73_2, 1, F_fused_cmpi64_hi
.gadget stitch_74
    st_body st74_0, 0, F_ospec_andsi64, _, _
    st_body st74_1, 0, F_stp64_fast, _, _
    st_body st74_2, 0, F_ldp64_fast, _, _
    st_body st74_3, 0, F_stp64_fast, _, _
    st_body st74_4, 0, F_ldp64_fast, _, _
    st_body st74_5, 0, F_stp64_fast, _, _
    st_body st74_6, 0, F_ldp64_fast, _, _
    st_body st74_7, 0, F_stp64_fast, _, _
    st_body st74_8, 0, F_ldp64_fast, _, _
    st_body st74_9, 0, F_stp64_fast, _, _
    st_body st74_10, 0, F_ldp64_fast, _, _
    st_body st74_11, 0, F_stp64_fast, _, _
    st_body st74_12, 0, F_ldp64_fast, _, _
    st_body st74_13, 0, F_stp64_fast, _, _
    st_body st74_14, 0, F_ldp64_fast, _, _
    st_body st74_15, 0, F_stp64_fast, _, _
    st_body st74_16, 0, F_ldp64_fast, _, _
    st_body st74_17, 0, F_ospec_addi64, _, _
    st_body st74_18, 0, F_ospec_addi64, _, _
    st_body st74_19, 1, F_bcond_ne, _, _
    st_stub st74_0, 0, F_ospec_andsi64
    st_stub st74_1, 0, F_stp64_fast
    st_stub st74_2, 0, F_ldp64_fast
    st_stub st74_3, 0, F_stp64_fast
    st_stub st74_4, 0, F_ldp64_fast
    st_stub st74_5, 0, F_stp64_fast
    st_stub st74_6, 0, F_ldp64_fast
    st_stub st74_7, 0, F_stp64_fast
    st_stub st74_8, 0, F_ldp64_fast
    st_stub st74_9, 0, F_stp64_fast
    st_stub st74_10, 0, F_ldp64_fast
    st_stub st74_11, 0, F_stp64_fast
    st_stub st74_12, 0, F_ldp64_fast
    st_stub st74_13, 0, F_stp64_fast
    st_stub st74_14, 0, F_ldp64_fast
    st_stub st74_15, 0, F_stp64_fast
    st_stub st74_16, 0, F_ldp64_fast
    st_stub st74_17, 0, F_ospec_addi64
    st_stub st74_18, 0, F_ospec_addi64
    st_stub st74_19, 1, F_bcond_ne
.gadget stitch_75
    st_body st75_0, 0, F_load64_fast, _, _
    st_body st75_1, 1, F_fused_cmpr64_ne, _, 17
    st_stub st75_0, 0, F_load64_fast
    st_stub st75_1, 1, F_fused_cmpr64_ne
.gadget stitch_76
    st_body st76_0, 0, F_stp64_fast, _, _
    st_body st76_1, 0, F_ospec_ror32, _, _
    st_body st76_2, 0, F_ospec_addr32, _, 12
    mov x2, x12
    st_body st76_3, 0, F_stp64_fast, _, _
    st_body st76_4, 0, F_ospec_andr32, _, 2
    st_body st76_5, 0, F_ospec_eorr32, 12, _
    st_body st76_6, 1, F_ospec_addr32, 12, _
    st_stub st76_0, 0, F_stp64_fast
    st_stub st76_1, 0, F_ospec_ror32
    st_stub st76_2, 0, F_ospec_addr32
    st_stub st76_3, 0, F_stp64_fast
    st_stub st76_4, 0, F_ospec_andr32
    st_stub st76_5, 0, F_ospec_eorr32
    st_stub st76_6, 1, F_ospec_addr32
.gadget stitch_77
    st_body st77_0, 0, F_mov_const, _, _
    st_body st77_1, 0, F_mov_const, _, _
    st_body st77_2, 0, F_mov_const, _, _
    st_body st77_3, 0, F_mov_const, _, _
    st_body st77_4, 0, F_mov_const, _, _
    st_body st77_5, 0, F_mov_const, _, _
    st_body st77_6, 0, F_mov_const, _, _
    st_body st77_7, 0, F_mov_const, _, _
    st_body st77_8, 0, F_mov_const, _, _
    st_body st77_9, 1, F_ret_cached, _, _
    st_stub st77_0, 0, F_mov_const
    st_stub st77_1, 0, F_mov_const
    st_stub st77_2, 0, F_mov_const
    st_stub st77_3, 0, F_mov_const
    st_stub st77_4, 0, F_mov_const
    st_stub st77_5, 0, F_mov_const
    st_stub st77_6, 0, F_mov_const
    st_stub st77_7, 0, F_mov_const
    st_stub st77_8, 0, F_mov_const
    st_stub st77_9, 1, F_ret_cached
.gadget stitch_78
    st_body st78_0, 0, F_vspec_umov32, _, _
    mov x2, x12
    st_body st78_1, 0, F_ospec_add_uxtw64, _, _
    mov x3, x12
    st_body st78_2, 0, F_ospec_addi64, 2, _
    mov x2, x12
    st_body st78_3, 0, F_ospec_subsr32, _, _
    st_body st78_4, 0, F_ospec_addr64, _, 2
    st_body st78_5, 0, F_ospec_add_sxtw64, 3, _
    st_body st78_6, 0, F_load8_rxs, 3, _
    st_body st78_7, 0, F_vspec_umov32, _, _
    st_body st78_8, 1, F_load32_fast, _, _
    st_stub st78_0, 0, F_vspec_umov32
    st_stub st78_1, 0, F_ospec_add_uxtw64
    st_stub st78_2, 0, F_ospec_addi64
    st_stub st78_3, 0, F_ospec_subsr32
    st_stub st78_4, 0, F_ospec_addr64
    st_stub st78_5, 0, F_ospec_add_sxtw64
    st_stub st78_6, 0, F_load8_rxs
    st_stub st78_7, 0, F_vspec_umov32
    st_stub st78_8, 1, F_load32_fast
.gadget stitch_79
    st_body st79_0, 0, F_ospec_addi64, _, _
    st_body st79_1, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st79_2, 0, F_load32_fast, _, _
    st_body st79_3, 0, F_ospec_orrr32, 2, 17
    st_body st79_4, 0, F_ospec_andsr32, _, 12
    st_body st79_5, 1, F_bcond_nf_eq, _, _
    st_stub st79_0, 0, F_ospec_addi64
    st_stub st79_1, 0, F_load32_fast
    st_stub st79_2, 0, F_load32_fast
    st_stub st79_3, 0, F_ospec_orrr32
    st_stub st79_4, 0, F_ospec_andsr32
    st_stub st79_5, 1, F_bcond_nf_eq
.gadget stitch_80
    st_body st80_0, 0, F_mov_const, _, _
    st_body st80_1, 0, F_mov_const, _, _
    st_body st80_2, 0, F_mov_const, _, _
    st_body st80_3, 0, F_mov_const, _, _
    st_body st80_4, 0, F_mov_const, _, _
    st_body st80_5, 0, F_mov_const, _, _
    st_body st80_6, 1, F_ret_cached, _, _
    st_stub st80_0, 0, F_mov_const
    st_stub st80_1, 0, F_mov_const
    st_stub st80_2, 0, F_mov_const
    st_stub st80_3, 0, F_mov_const
    st_stub st80_4, 0, F_mov_const
    st_stub st80_5, 0, F_mov_const
    st_stub st80_6, 1, F_ret_cached
.gadget stitch_81
    st_body st81_0, 0, F_vspec_umov64, _, _
    st_body st81_1, 0, F_vspec_umov64, _, _
    st_body st81_2, 0, F_load8_fast, 12, _
    st_body st81_3, 1, F_cbnz_w, 17, _
    st_stub st81_0, 0, F_vspec_umov64
    st_stub st81_1, 0, F_vspec_umov64
    st_stub st81_2, 0, F_load8_fast
    st_stub st81_3, 1, F_cbnz_w
.gadget stitch_82
    st_body st82_0, 0, F_ospec_addi64, _, _
    st_body st82_1, 0, F_load8_fast, _, _
    st_body st82_2, 1, F_cbz_w_bk, 17, _
    st_stub st82_0, 0, F_ospec_addi64
    st_stub st82_1, 0, F_load8_fast
    st_stub st82_2, 1, F_cbz_w_bk
.gadget stitch_83
    st_body st83_0, 0, F_ospec_subr32, _, _
    st_body st83_1, 1, F_ospec_subi32, _, _
    st_stub st83_0, 0, F_ospec_subr32
    st_stub st83_1, 1, F_ospec_subi32
.gadget stitch_84
    st_body st84_0, 0, F_ospec_addi64, _, _
    st_body st84_1, 0, F_load16_rxs, 12, _
    st_body st84_2, 0, F_ospec_mul32, 17, _
    st_body st84_3, 1, F_fused_cmpr32_gt, 12, _
    st_stub st84_0, 0, F_ospec_addi64
    st_stub st84_1, 0, F_load16_rxs
    st_stub st84_2, 0, F_ospec_mul32
    st_stub st84_3, 1, F_fused_cmpr32_gt
.gadget stitch_85
    st_body st85_0, 0, F_ospec_addi64, _, _
    mov x2, x12
    st_body st85_1, 0, F_load32_fast, _, _
    mov x3, x17
    st_body st85_2, 0, F_load64_fast, _, _
    st_body st85_3, 0, F_ospec_add_uxtw64, _, _
    mov x4, x12
    st_body st85_4, 0, F_load8_rxu, _, _
    mov x5, x17
    st_body st85_5, 0, F_load32_fast, _, _
    mov x1, x17
    st_body st85_6, 0, F_load8_fast, 4, _
    st_body st85_7, 0, F_load8_fast, 4, _
    st_body st85_8, 0, F_ospec_addr32, _, 1
    st_body st85_9, 0, F_load32_rxs, 2, 5
    mov x5, x17
    st_body st85_10, 0, F_load8_fast, 4, _
    mov x4, x17
    st_body st85_11, 0, F_load32_rxs, 2, _
    mov x2, x17
    st_body st85_12, 0, F_ospec_eorr32, _, 5
    mov x5, x12
    st_body st85_13, 0, F_ospec_eor_lsl32, 12, 4
    mov x4, x12
    st_body st85_14, 0, F_ospec_ubfm64, 5, _
    mov x5, x12
    st_body st85_15, 0, F_ospec_eor_lsl32, 4, 2
    st_body st85_16, 0, F_ospec_andr32, 12, 3
    mov x2, x12
    st_body st85_17, 0, F_ospec_ubfm64, 4, _
    mov x3, x12
    st_body st85_18, 0, F_ospec_addi32, 2, _
    mov x2, x12
    st_body st85_19, 0, F_ospec_addi64, 3, _
    mov x3, x12
    st_body st85_20, 0, F_ospec_addi32, 2, _
    mov x2, x12
    st_body st85_21, 0, F_load32_rxl, _, 5
    mov x4, x17
    st_body st85_22, 0, F_ospec_ubfm64, 2, _
    st_body st85_23, 0, F_load32_rxl, _, 3
    st_body st85_24, 1, F_ospec_subr32, _, 4
    st_stub st85_0, 0, F_ospec_addi64
    st_stub st85_1, 0, F_load32_fast
    st_stub st85_2, 0, F_load64_fast
    st_stub st85_3, 0, F_ospec_add_uxtw64
    st_stub st85_4, 0, F_load8_rxu
    st_stub st85_5, 0, F_load32_fast
    st_stub st85_6, 0, F_load8_fast
    st_stub st85_7, 0, F_load8_fast
    st_stub st85_8, 0, F_ospec_addr32
    st_stub st85_9, 0, F_load32_rxs
    st_stub st85_10, 0, F_load8_fast
    st_stub st85_11, 0, F_load32_rxs
    st_stub st85_12, 0, F_ospec_eorr32
    st_stub st85_13, 0, F_ospec_eor_lsl32
    st_stub st85_14, 0, F_ospec_ubfm64
    st_stub st85_15, 0, F_ospec_eor_lsl32
    st_stub st85_16, 0, F_ospec_andr32
    st_stub st85_17, 0, F_ospec_ubfm64
    st_stub st85_18, 0, F_ospec_addi32
    st_stub st85_19, 0, F_ospec_addi64
    st_stub st85_20, 0, F_ospec_addi32
    st_stub st85_21, 0, F_load32_rxl
    st_stub st85_22, 0, F_ospec_ubfm64
    st_stub st85_23, 0, F_load32_rxl
    st_stub st85_24, 1, F_ospec_subr32
.gadget stitch_86
    st_body st86_0, 0, F_stp64_fast, _, _
    st_body st86_1, 0, F_ldp64_fast, _, _
    st_body st86_2, 0, F_stp64_fast, _, _
    st_body st86_3, 0, F_ldp64_fast, _, _
    st_body st86_4, 0, F_stp64_fast, _, _
    st_body st86_5, 0, F_ldp64_fast, _, _
    st_body st86_6, 1, F_stp64_pre, _, _
    st_stub st86_0, 0, F_stp64_fast
    st_stub st86_1, 0, F_ldp64_fast
    st_stub st86_2, 0, F_stp64_fast
    st_stub st86_3, 0, F_ldp64_fast
    st_stub st86_4, 0, F_stp64_fast
    st_stub st86_5, 0, F_ldp64_fast
    st_stub st86_6, 1, F_stp64_pre
.gadget stitch_87
    st_body st87_0, 0, F_ospec_andi32, _, _
    mov x2, x12
    st_body st87_1, 0, F_ospec_ubfm64, _, _
    mov x3, x12
    st_body st87_2, 0, F_mov_const, _, _
    mov x4, x12
    st_body st87_3, 0, F_mov_const, _, _
    mov x5, x12
    st_body st87_4, 0, F_ospec_orr_lsl32, 3, 2
    mov x2, x12
    st_body st87_5, 0, F_mov_const, _, _
    mov x3, x12
    st_body st87_6, 0, F_ospec_andr32, 2, 5
    mov x5, x12
    st_body st87_7, 0, F_ospec_andr32, 2, 4
    mov x2, x12
    st_body st87_8, 0, F_ospec_andi32, _, _
    mov x4, x12
    st_body st87_9, 0, F_mov_const, _, _
    st_body st87_10, 0, F_ospec_ubfm32, 2, _
    mov x2, x12
    st_body st87_11, 0, F_mov_const, _, _
    mov x1, x12
    st_body st87_12, 0, F_ospec_orr_lsl32, 2, 5
    mov x2, x12
    st_body st87_13, 0, F_mov_const, _, _
    st_body st87_14, 0, F_ospec_andr32, 2, 12
    mov x5, x12
    st_body st87_15, 0, F_ospec_andr32, 2, 3
    mov x2, x12
    st_body st87_16, 0, F_mov_const, _, _
    mov x3, x12
    st_body st87_17, 0, F_mov_const, _, _
    st_body st87_18, 0, F_ospec_ubfm32, 2, _
    mov x2, x12
    st_body st87_19, 0, F_mov_const, _, _
    st_body st87_20, 0, F_ospec_orr_lsl32, 2, 5
    mov x2, x12
    st_body st87_21, 0, F_ospec_ubfm64, _, _
    st_body st87_22, 0, F_ospec_orr_lsl32, 12, 4
    mov x4, x12
    st_body st87_23, 0, F_mov_const, _, _
    st_body st87_24, 0, F_ospec_andr32, 4, 12
    mov x5, x12
    st_body st87_25, 0, F_ospec_andr32, 4, _
    mov x4, x12
    st_body st87_26, 0, F_ospec_andr32, 2, 1
    st_body st87_27, 0, F_ospec_andr32, 2, 3
    mov x2, x12
    st_body st87_28, 0, F_ospec_ubfm32, 4, _
    mov x3, x12
    st_body st87_29, 0, F_ospec_ubfm32, _, _
    st_body st87_30, 0, F_ospec_orr_lsl32, 3, 5
    st_body st87_31, 1, F_ospec_ubfm32, 2, _
    st_stub st87_0, 0, F_ospec_andi32
    st_stub st87_1, 0, F_ospec_ubfm64
    st_stub st87_2, 0, F_mov_const
    st_stub st87_3, 0, F_mov_const
    st_stub st87_4, 0, F_ospec_orr_lsl32
    st_stub st87_5, 0, F_mov_const
    st_stub st87_6, 0, F_ospec_andr32
    st_stub st87_7, 0, F_ospec_andr32
    st_stub st87_8, 0, F_ospec_andi32
    st_stub st87_9, 0, F_mov_const
    st_stub st87_10, 0, F_ospec_ubfm32
    st_stub st87_11, 0, F_mov_const
    st_stub st87_12, 0, F_ospec_orr_lsl32
    st_stub st87_13, 0, F_mov_const
    st_stub st87_14, 0, F_ospec_andr32
    st_stub st87_15, 0, F_ospec_andr32
    st_stub st87_16, 0, F_mov_const
    st_stub st87_17, 0, F_mov_const
    st_stub st87_18, 0, F_ospec_ubfm32
    st_stub st87_19, 0, F_mov_const
    st_stub st87_20, 0, F_ospec_orr_lsl32
    st_stub st87_21, 0, F_ospec_ubfm64
    st_stub st87_22, 0, F_ospec_orr_lsl32
    st_stub st87_23, 0, F_mov_const
    st_stub st87_24, 0, F_ospec_andr32
    st_stub st87_25, 0, F_ospec_andr32
    st_stub st87_26, 0, F_ospec_andr32
    st_stub st87_27, 0, F_ospec_andr32
    st_stub st87_28, 0, F_ospec_ubfm32
    st_stub st87_29, 0, F_ospec_ubfm32
    st_stub st87_30, 0, F_ospec_orr_lsl32
    st_stub st87_31, 1, F_ospec_ubfm32
.gadget stitch_88
    st_body st88_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st88_1, 0, F_load32_fast, _, _
    st_body st88_2, 0, F_load8_rxu, 2, _
    st_body st88_3, 0, F_ospec_addi32, _, _
    st_body st88_4, 1, F_store32_fast, 12, _
    st_stub st88_0, 0, F_load64_fast
    st_stub st88_1, 0, F_load32_fast
    st_stub st88_2, 0, F_load8_rxu
    st_stub st88_3, 0, F_ospec_addi32
    st_stub st88_4, 1, F_store32_fast
.gadget stitch_89
    st_body st89_0, 0, F_ospec_orrr32, _, _
    st_body st89_1, 0, F_load32_fast, _, _
    st_body st89_2, 0, F_ospec_addi32, 17, _
    st_body st89_3, 0, F_store32_fast, 12, _
    st_body st89_4, 1, F_b, _, _
    st_stub st89_0, 0, F_ospec_orrr32
    st_stub st89_1, 0, F_load32_fast
    st_stub st89_2, 0, F_ospec_addi32
    st_stub st89_3, 0, F_store32_fast
    st_stub st89_4, 1, F_b
.gadget stitch_90
    st_body st90_0, 0, F_load8_fast, _, _
    mov x2, x17
    st_body st90_1, 0, F_ospec_sbfm32, 17, _
    st_body st90_2, 1, F_tb_z, 2, _
    st_stub st90_0, 0, F_load8_fast
    st_stub st90_1, 0, F_ospec_sbfm32
    st_stub st90_2, 1, F_tb_z
.gadget stitch_91
    st_body st91_0, 0, F_loads32_64_fast, _, _
    st_body st91_1, 0, F_ospec_ubfm64, 17, _
    st_body st91_2, 0, F_load64_rxl, _, 12
    st_body st91_3, 1, F_fused_cmpr64_ge, 17, _
    st_stub st91_0, 0, F_loads32_64_fast
    st_stub st91_1, 0, F_ospec_ubfm64
    st_stub st91_2, 0, F_load64_rxl
    st_stub st91_3, 1, F_fused_cmpr64_ge
.gadget stitch_92
    st_body st92_0, 0, F_ospec_addi64, _, _
    st_body st92_1, 0, F_ospec_andi32, _, _
    st_body st92_2, 0, F_ospec_orrr32, _, 12
    st_body st92_3, 0, F_store32_fast, 12, _
    st_body st92_4, 1, F_b, _, _
    st_stub st92_0, 0, F_ospec_addi64
    st_stub st92_1, 0, F_ospec_andi32
    st_stub st92_2, 0, F_ospec_orrr32
    st_stub st92_3, 0, F_store32_fast
    st_stub st92_4, 1, F_b
.gadget stitch_93
    st_body st93_0, 0, F_vspec_umov64, _, _
    st_body st93_1, 0, F_ospec_andi32, _, _
    st_body st93_2, 0, F_ospec_orr_lsl32, 12, 12
    st_body st93_3, 0, F_ospec_orr_lsl32, 12, 12
    st_body st93_4, 0, F_ospec_orr_lsl64, 12, 12
    st_body st93_5, 1, F_fused_cmpi64_hi, _, _
    st_stub st93_0, 0, F_vspec_umov64
    st_stub st93_1, 0, F_ospec_andi32
    st_stub st93_2, 0, F_ospec_orr_lsl32
    st_stub st93_3, 0, F_ospec_orr_lsl32
    st_stub st93_4, 0, F_ospec_orr_lsl64
    st_stub st93_5, 1, F_fused_cmpi64_hi
.gadget stitch_94
    st_body st94_0, 0, F_load32_fast, _, _
    st_body st94_1, 0, F_ospec_madd64, 17, _
    mov x2, x12
    st_body st94_2, 0, F_store32_fast, 12, _
    st_body st94_3, 0, F_ospec_ubfm64, 2, _
    st_body st94_4, 1, F_fused_cmpi32_eq, _, _
    st_stub st94_0, 0, F_load32_fast
    st_stub st94_1, 0, F_ospec_madd64
    st_stub st94_2, 0, F_store32_fast
    st_stub st94_3, 0, F_ospec_ubfm64
    st_stub st94_4, 1, F_fused_cmpi32_eq
.gadget stitch_95
    st_body st95_0, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st95_1, 0, F_vspec_umov64, _, _
    st_body st95_2, 0, F_ospec_eorr32, 2, _
    mov x2, x12
    st_body st95_3, 0, F_ospec_andi64, 12, _
    mov x3, x12
    st_body st95_4, 0, F_ospec_ubfm32, 2, _
    mov x4, x12
    st_body st95_5, 0, F_ospec_ubfm64, 2, _
    mov x5, x12
    st_body st95_6, 0, F_ospec_addi64, 3, _
    mov x3, x12
    st_body st95_7, 0, F_ospec_ubfm64, 2, _
    mov x2, x12
    st_body st95_8, 0, F_ospec_addi64, 5, _
    mov x5, x12
    st_body st95_9, 0, F_ospec_addi64, 2, _
    mov x2, x12
    st_body st95_10, 0, F_load64_rxl, _, 4
    mov x4, x17
    st_body st95_11, 0, F_load64_rxl, _, 3
    mov x3, x17
    st_body st95_12, 0, F_load64_rxl, _, 5
    mov x5, x17
    st_body st95_13, 0, F_ospec_eorr64, 3, 4
    mov x3, x12
    st_body st95_14, 0, F_load64_rxl, _, 2
    mov x2, x17
    st_body st95_15, 0, F_ospec_eor_lsr64, 3, _
    mov x3, x12
    st_body st95_16, 0, F_ospec_eorr64, 5, 2
    st_body st95_17, 0, F_ospec_eorr64, 12, 3
    st_body st95_18, 1, F_fused_cmpr64_hi, _, _
    st_stub st95_0, 0, F_load32_fast
    st_stub st95_1, 0, F_vspec_umov64
    st_stub st95_2, 0, F_ospec_eorr32
    st_stub st95_3, 0, F_ospec_andi64
    st_stub st95_4, 0, F_ospec_ubfm32
    st_stub st95_5, 0, F_ospec_ubfm64
    st_stub st95_6, 0, F_ospec_addi64
    st_stub st95_7, 0, F_ospec_ubfm64
    st_stub st95_8, 0, F_ospec_addi64
    st_stub st95_9, 0, F_ospec_addi64
    st_stub st95_10, 0, F_load64_rxl
    st_stub st95_11, 0, F_load64_rxl
    st_stub st95_12, 0, F_load64_rxl
    st_stub st95_13, 0, F_ospec_eorr64
    st_stub st95_14, 0, F_load64_rxl
    st_stub st95_15, 0, F_ospec_eor_lsr64
    st_stub st95_16, 0, F_ospec_eorr64
    st_stub st95_17, 0, F_ospec_eorr64
    st_stub st95_18, 1, F_fused_cmpr64_hi
.gadget stitch_96
    st_body st96_0, 0, F_ospec_andsi32, _, _
    st_body st96_1, 1, F_bcond_nf_ne, _, _
    st_stub st96_0, 0, F_ospec_andsi32
    st_stub st96_1, 1, F_bcond_nf_ne
.gadget stitch_97
    st_body st97_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st97_1, 0, F_ospec_addr64, _, _
    st_body st97_2, 0, F_ospec_addr64, 2, _
    st_body st97_3, 0, F_store64_fast, 12, _
    st_body st97_4, 0, F_load32_fast, _, _
    st_body st97_5, 1, F_cbz_w, 17, _
    st_stub st97_0, 0, F_load64_fast
    st_stub st97_1, 0, F_ospec_addr64
    st_stub st97_2, 0, F_ospec_addr64
    st_stub st97_3, 0, F_store64_fast
    st_stub st97_4, 0, F_load32_fast
    st_stub st97_5, 1, F_cbz_w
.gadget stitch_98
    st_body st98_0, 0, F_ospec_sbfm64, _, _
    mov x2, x12
    st_body st98_1, 0, F_store64_fast, 12, _
    st_body st98_2, 1, F_fused_cmpi64_le, 2, _
    st_stub st98_0, 0, F_ospec_sbfm64
    st_stub st98_1, 0, F_store64_fast
    st_stub st98_2, 1, F_fused_cmpi64_le
.gadget stitch_99
    st_body st99_0, 0, F_ospec_orr_lsr64, _, _
    st_body st99_1, 0, F_ospec_orr_lsr64, 12, 12
    st_body st99_2, 0, F_ospec_orr_lsr64, 12, 12
    st_body st99_3, 1, F_ospec_andr32, _, 12
    st_stub st99_0, 0, F_ospec_orr_lsr64
    st_stub st99_1, 0, F_ospec_orr_lsr64
    st_stub st99_2, 0, F_ospec_orr_lsr64
    st_stub st99_3, 1, F_ospec_andr32
.gadget stitch_100
    st_body st100_0, 0, F_ospec_addr32, _, _
    mov x2, x12
    st_body st100_1, 0, F_vspec_umov32, _, _
    mov x3, x12
    st_body st100_2, 0, F_vspec_umov32, _, _
    mov x4, x12
    st_body st100_3, 0, F_mov_const, _, _
    st_body st100_4, 0, F_ospec_ubfm64, 2, _
    st_body st100_5, 0, F_loads16_32_rxu, _, 3
    mov x2, x17
    st_body st100_6, 0, F_ospec_addr32, 3, _
    st_body st100_7, 0, F_loads16_32_rxu, _, 4
    mov x3, x17
    st_body st100_8, 0, F_ospec_addi32, 4, _
    mov x4, x12
    st_body st100_9, 0, F_ospec_mul32, 3, 2
    mov x2, x12
    st_body st100_10, 0, F_ospec_ubfm64, 12, _
    mov x3, x12
    st_body st100_11, 0, F_ospec_ubfm64, 2, _
    st_body st100_12, 0, F_ospec_madd32, 3, 12
    st_body st100_13, 1, F_fused_cmpr32_ne, 4, _
    st_stub st100_0, 0, F_ospec_addr32
    st_stub st100_1, 0, F_vspec_umov32
    st_stub st100_2, 0, F_vspec_umov32
    st_stub st100_3, 0, F_mov_const
    st_stub st100_4, 0, F_ospec_ubfm64
    st_stub st100_5, 0, F_loads16_32_rxu
    st_stub st100_6, 0, F_ospec_addr32
    st_stub st100_7, 0, F_loads16_32_rxu
    st_stub st100_8, 0, F_ospec_addi32
    st_stub st100_9, 0, F_ospec_mul32
    st_stub st100_10, 0, F_ospec_ubfm64
    st_stub st100_11, 0, F_ospec_ubfm64
    st_stub st100_12, 0, F_ospec_madd32
    st_stub st100_13, 1, F_fused_cmpr32_ne
.gadget stitch_101
    st_body st101_0, 0, F_ospec_orr_lsl32, _, _
    mov x2, x12
    st_body st101_1, 0, F_ospec_addi64, _, _
    mov x3, x12
    st_body st101_2, 0, F_ospec_eor_lsr32, 2, _
    mov x2, x12
    st_body st101_3, 0, F_ospec_ubfm64, _, _
    st_body st101_4, 0, F_ospec_orr_lsl32, 12, _
    st_body st101_5, 0, F_ospec_ubfm64, 2, _
    st_body st101_6, 0, F_load16_rxl, 3, 12
    mov x2, x17
    st_body st101_7, 0, F_ospec_eor_lsl32, 17, _
    mov x3, x12
    st_body st101_8, 0, F_ospec_andi32, 2, _
    mov x2, x12
    st_body st101_9, 0, F_ospec_ubfm64, 3, _
    st_body st101_10, 0, F_ospec_orr_lsl32, 12, 2
    mov x2, x12
    st_body st101_11, 0, F_ospec_andr32, 12, _
    mov x3, x12
    st_body st101_12, 0, F_ospec_andr32, 2, _
    st_body st101_13, 0, F_ospec_ubfm32, 12, _
    st_body st101_14, 0, F_ospec_orr_lsl32, 12, 3
    mov x2, x12
    st_body st101_15, 0, F_ospec_andr32, 12, _
    mov x3, x12
    st_body st101_16, 0, F_ospec_andr32, 2, _
    st_body st101_17, 0, F_ospec_ubfm32, 12, _
    st_body st101_18, 0, F_ospec_orr_lsl32, 12, 3
    mov x2, x12
    st_body st101_19, 0, F_ospec_andr32, 12, _
    mov x3, x12
    st_body st101_20, 0, F_ospec_andr32, 2, _
    st_body st101_21, 0, F_ospec_ubfm32, 12, _
    st_body st101_22, 0, F_ospec_orr_lsl32, 12, 3
    mov x2, x12
    st_body st101_23, 0, F_ospec_andi32, 12, _
    mov x3, x12
    st_body st101_24, 0, F_ospec_ubfm32, 2, _
    st_body st101_25, 0, F_ospec_orr_lsl32, 12, 3
    mov x2, x12
    st_body st101_26, 0, F_ospec_andr32, 12, _
    mov x3, x12
    st_body st101_27, 0, F_ospec_andr32, 2, _
    st_body st101_28, 0, F_ospec_ubfm32, 12, _
    st_body st101_29, 0, F_ospec_orr_lsl32, 12, 3
    mov x2, x12
    st_body st101_30, 0, F_ospec_andr32, 12, _
    st_body st101_31, 1, F_ospec_andr32, 2, _
    st_stub st101_0, 0, F_ospec_orr_lsl32
    st_stub st101_1, 0, F_ospec_addi64
    st_stub st101_2, 0, F_ospec_eor_lsr32
    st_stub st101_3, 0, F_ospec_ubfm64
    st_stub st101_4, 0, F_ospec_orr_lsl32
    st_stub st101_5, 0, F_ospec_ubfm64
    st_stub st101_6, 0, F_load16_rxl
    st_stub st101_7, 0, F_ospec_eor_lsl32
    st_stub st101_8, 0, F_ospec_andi32
    st_stub st101_9, 0, F_ospec_ubfm64
    st_stub st101_10, 0, F_ospec_orr_lsl32
    st_stub st101_11, 0, F_ospec_andr32
    st_stub st101_12, 0, F_ospec_andr32
    st_stub st101_13, 0, F_ospec_ubfm32
    st_stub st101_14, 0, F_ospec_orr_lsl32
    st_stub st101_15, 0, F_ospec_andr32
    st_stub st101_16, 0, F_ospec_andr32
    st_stub st101_17, 0, F_ospec_ubfm32
    st_stub st101_18, 0, F_ospec_orr_lsl32
    st_stub st101_19, 0, F_ospec_andr32
    st_stub st101_20, 0, F_ospec_andr32
    st_stub st101_21, 0, F_ospec_ubfm32
    st_stub st101_22, 0, F_ospec_orr_lsl32
    st_stub st101_23, 0, F_ospec_andi32
    st_stub st101_24, 0, F_ospec_ubfm32
    st_stub st101_25, 0, F_ospec_orr_lsl32
    st_stub st101_26, 0, F_ospec_andr32
    st_stub st101_27, 0, F_ospec_andr32
    st_stub st101_28, 0, F_ospec_ubfm32
    st_stub st101_29, 0, F_ospec_orr_lsl32
    st_stub st101_30, 0, F_ospec_andr32
    st_stub st101_31, 1, F_ospec_andr32
.gadget stitch_102
    st_body st102_0, 0, F_ospec_ubfm32, _, _
    st_body st102_1, 0, F_ospec_orr_lsl32, 12, _
    mov x2, x12
    st_body st102_2, 0, F_ospec_andr32, _, _
    mov x3, x12
    st_body st102_3, 0, F_ospec_andr32, _, _
    mov x4, x12
    st_body st102_4, 0, F_ospec_andr32, 2, _
    mov x5, x12
    st_body st102_5, 0, F_ospec_andi32, 4, _
    mov x4, x12
    st_body st102_6, 0, F_ospec_andr32, 2, _
    mov x2, x12
    st_body st102_7, 0, F_ospec_ubfm32, 4, _
    mov x4, x12
    st_body st102_8, 0, F_ospec_ubfm32, 2, _
    mov x2, x12
    st_body st102_9, 0, F_ospec_orr_lsl32, 4, 3
    mov x3, x12
    st_body st102_10, 0, F_ospec_orr_lsl32, 2, 5
    mov x2, x12
    st_body st102_11, 0, F_ospec_andr32, 3, _
    mov x4, x12
    st_body st102_12, 0, F_ospec_andr32, 3, _
    mov x3, x12
    st_body st102_13, 0, F_ospec_ubfm32, 4, _
    st_body st102_14, 0, F_ospec_orr_lsl32, 12, 3
    st_body st102_15, 0, F_ospec_eor_lsr32, 12, 2
    st_body st102_16, 0, F_ospec_ubfm64, 12, _
    st_body st102_17, 0, F_load16_rxl, _, 12
    mov x3, x17
    st_body st102_18, 0, F_ospec_eor_lsl32, 17, 2
    mov x2, x12
    st_body st102_19, 0, F_ospec_andi32, 3, _
    mov x3, x12
    st_body st102_20, 0, F_ospec_ubfm64, 2, _
    st_body st102_21, 0, F_ospec_orr_lsl32, 12, 3
    mov x2, x12
    st_body st102_22, 0, F_ospec_andr32, 12, _
    mov x3, x12
    st_body st102_23, 0, F_ospec_andr32, 2, _
    st_body st102_24, 0, F_ospec_ubfm32, 12, _
    st_body st102_25, 0, F_ospec_orr_lsl32, 12, 3
    mov x2, x12
    st_body st102_26, 0, F_ospec_andr32, 12, _
    mov x3, x12
    st_body st102_27, 0, F_ospec_andr32, 2, _
    st_body st102_28, 0, F_ospec_ubfm32, 12, _
    st_body st102_29, 0, F_ospec_orr_lsl32, 12, 3
    mov x2, x12
    st_body st102_30, 0, F_ospec_andr32, 12, _
    st_body st102_31, 1, F_ospec_andr32, 2, _
    st_stub st102_0, 0, F_ospec_ubfm32
    st_stub st102_1, 0, F_ospec_orr_lsl32
    st_stub st102_2, 0, F_ospec_andr32
    st_stub st102_3, 0, F_ospec_andr32
    st_stub st102_4, 0, F_ospec_andr32
    st_stub st102_5, 0, F_ospec_andi32
    st_stub st102_6, 0, F_ospec_andr32
    st_stub st102_7, 0, F_ospec_ubfm32
    st_stub st102_8, 0, F_ospec_ubfm32
    st_stub st102_9, 0, F_ospec_orr_lsl32
    st_stub st102_10, 0, F_ospec_orr_lsl32
    st_stub st102_11, 0, F_ospec_andr32
    st_stub st102_12, 0, F_ospec_andr32
    st_stub st102_13, 0, F_ospec_ubfm32
    st_stub st102_14, 0, F_ospec_orr_lsl32
    st_stub st102_15, 0, F_ospec_eor_lsr32
    st_stub st102_16, 0, F_ospec_ubfm64
    st_stub st102_17, 0, F_load16_rxl
    st_stub st102_18, 0, F_ospec_eor_lsl32
    st_stub st102_19, 0, F_ospec_andi32
    st_stub st102_20, 0, F_ospec_ubfm64
    st_stub st102_21, 0, F_ospec_orr_lsl32
    st_stub st102_22, 0, F_ospec_andr32
    st_stub st102_23, 0, F_ospec_andr32
    st_stub st102_24, 0, F_ospec_ubfm32
    st_stub st102_25, 0, F_ospec_orr_lsl32
    st_stub st102_26, 0, F_ospec_andr32
    st_stub st102_27, 0, F_ospec_andr32
    st_stub st102_28, 0, F_ospec_ubfm32
    st_stub st102_29, 0, F_ospec_orr_lsl32
    st_stub st102_30, 0, F_ospec_andr32
    st_stub st102_31, 1, F_ospec_andr32
.gadget stitch_103
    st_body st103_0, 0, F_load8_fast, _, _
    mov x2, x17
    st_body st103_1, 0, F_ospec_addi64, _, _
    st_body st103_2, 1, F_ospec_ubfm64, 2, _
    st_stub st103_0, 0, F_load8_fast
    st_stub st103_1, 0, F_ospec_addi64
    st_stub st103_2, 1, F_ospec_ubfm64
.gadget stitch_104
    st_body st104_0, 0, F_ospec_addi64, _, _
    st_body st104_1, 1, F_ldp64_post, _, _
    st_stub st104_0, 0, F_ospec_addi64
    st_stub st104_1, 1, F_ldp64_post
.gadget stitch_105
    st_body st105_0, 0, F_ospec_addi64, _, _
    st_body st105_1, 0, F_ldp64_post, _, _
    st_body st105_2, 0, F_ospec_subsi64, _, _
    st_body st105_3, 1, F_bcond_nf_ge, _, _
    st_stub st105_0, 0, F_ospec_addi64
    st_stub st105_1, 0, F_ldp64_post
    st_stub st105_2, 0, F_ospec_subsi64
    st_stub st105_3, 1, F_bcond_nf_ge
.gadget stitch_106
    st_body st106_0, 0, F_ospec_addr32, _, _
    st_body st106_1, 0, F_ospec_addr32, 12, _
    st_body st106_2, 0, F_ospec_ror32, 12, _
    st_body st106_3, 0, F_ospec_addr32, _, 12
    st_body st106_4, 0, F_ospec_andr32, _, 12
    st_body st106_5, 0, F_ospec_eorr32, 12, _
    st_body st106_6, 1, F_ospec_addr32, 12, _
    st_stub st106_0, 0, F_ospec_addr32
    st_stub st106_1, 0, F_ospec_addr32
    st_stub st106_2, 0, F_ospec_ror32
    st_stub st106_3, 0, F_ospec_addr32
    st_stub st106_4, 0, F_ospec_andr32
    st_stub st106_5, 0, F_ospec_eorr32
    st_stub st106_6, 1, F_ospec_addr32
.gadget stitch_107
    st_body st107_0, 0, F_ospec_ror32, _, _
    st_body st107_1, 0, F_ospec_addr32, _, 12
    st_body st107_2, 0, F_ospec_andr32, _, 12
    st_body st107_3, 0, F_ospec_eorr32, 12, _
    st_body st107_4, 0, F_ospec_addr32, 12, _
    st_body st107_5, 1, F_mov_const, _, _
    st_stub st107_0, 0, F_ospec_ror32
    st_stub st107_1, 0, F_ospec_addr32
    st_stub st107_2, 0, F_ospec_andr32
    st_stub st107_3, 0, F_ospec_eorr32
    st_stub st107_4, 0, F_ospec_addr32
    st_stub st107_5, 1, F_mov_const
.gadget stitch_108
    st_body st108_0, 0, F_vspec_umov64, _, _
    st_body st108_1, 0, F_load64_rxl, 12, _
    st_body st108_2, 0, F_load64_fast, 17, _
    st_body st108_3, 0, F_load64_fast, 17, _
    mov x2, x17
    st_body st108_4, 0, F_ospec_ubfm64, _, _
    st_body st108_5, 0, F_ospec_addr_lsl64, 2, 12
    st_body st108_6, 0, F_load64_fast, 12, _
    st_body st108_7, 1, F_cbz_x, 17, _
    st_stub st108_0, 0, F_vspec_umov64
    st_stub st108_1, 0, F_load64_rxl
    st_stub st108_2, 0, F_load64_fast
    st_stub st108_3, 0, F_load64_fast
    st_stub st108_4, 0, F_ospec_ubfm64
    st_stub st108_5, 0, F_ospec_addr_lsl64
    st_stub st108_6, 0, F_load64_fast
    st_stub st108_7, 1, F_cbz_x
.gadget stitch_109
    st_body st109_0, 0, F_stp64_pre, _, _
    st_body st109_1, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st109_2, 0, F_stp64_fast, _, _
    st_body st109_3, 0, F_mov_const, _, _
    st_body st109_4, 0, F_ospec_subi64, 2, _
    mov x2, x12
    st_body st109_5, 0, F_store64_fast, _, _
    st_body st109_6, 0, F_mov_const, _, _
    st_body st109_7, 0, F_load32_fast, 2, _
    st_body st109_8, 1, F_fused_cmpi32_hi, 17, _
    st_stub st109_0, 0, F_stp64_pre
    st_stub st109_1, 0, F_load64_fast
    st_stub st109_2, 0, F_stp64_fast
    st_stub st109_3, 0, F_mov_const
    st_stub st109_4, 0, F_ospec_subi64
    st_stub st109_5, 0, F_store64_fast
    st_stub st109_6, 0, F_mov_const
    st_stub st109_7, 0, F_load32_fast
    st_stub st109_8, 1, F_fused_cmpi32_hi
.gadget stitch_110
    st_body st110_0, 0, F_vspec_umov64, _, _
    st_body st110_1, 0, F_load64_fast, _, _
    st_body st110_2, 0, F_vspec_umov32, _, _
    st_body st110_3, 0, F_vspec_umov64, _, _
    st_body st110_4, 1, F_bl, _, _
    st_stub st110_0, 0, F_vspec_umov64
    st_stub st110_1, 0, F_load64_fast
    st_stub st110_2, 0, F_vspec_umov32
    st_stub st110_3, 0, F_vspec_umov64
    st_stub st110_4, 1, F_bl
.gadget stitch_111
    st_body st111_0, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st111_1, 0, F_load64_fast, _, _
    st_body st111_2, 0, F_vspec_umov32, 2, _
    st_body st111_3, 0, F_vspec_umov64, _, _
    st_body st111_4, 0, F_vspec_umov32, 2, _
    st_body st111_5, 1, F_bl, _, _
    st_stub st111_0, 0, F_load32_fast
    st_stub st111_1, 0, F_load64_fast
    st_stub st111_2, 0, F_vspec_umov32
    st_stub st111_3, 0, F_vspec_umov64
    st_stub st111_4, 0, F_vspec_umov32
    st_stub st111_5, 1, F_bl
.gadget stitch_112
    st_body st112_0, 0, F_stp64_pre, _, _
    st_body st112_1, 0, F_ospec_addi64, _, _
    st_body st112_2, 0, F_stp64_fast, _, _
    st_body st112_3, 0, F_vspec_umov64, _, _
    mov x2, x12
    st_body st112_4, 0, F_vspec_umov64, _, _
    st_body st112_5, 0, F_load32_fast, _, _
    mov x3, x17
    st_body st112_6, 0, F_load32_fast, 2, _
    st_body st112_7, 0, F_ospec_subr32, 3, 17
    st_body st112_8, 1, F_cbnz_w, 12, _
    st_stub st112_0, 0, F_stp64_pre
    st_stub st112_1, 0, F_ospec_addi64
    st_stub st112_2, 0, F_stp64_fast
    st_stub st112_3, 0, F_vspec_umov64
    st_stub st112_4, 0, F_vspec_umov64
    st_stub st112_5, 0, F_load32_fast
    st_stub st112_6, 0, F_load32_fast
    st_stub st112_7, 0, F_ospec_subr32
    st_stub st112_8, 1, F_cbnz_w
.gadget stitch_113
    st_body st113_0, 0, F_ospec_subi32, _, _
    mov x2, x12
    st_body st113_1, 0, F_ospec_addi64, _, _
    mov x3, x12
    st_body st113_2, 0, F_ospec_addi64, _, _
    mov x4, x12
    st_body st113_3, 0, F_ospec_sbfm64, 2, _
    mov x2, x12
    st_body st113_4, 0, F_ospec_addr64, 3, 12
    st_body st113_5, 0, F_ospec_addr64, 4, 2
    st_body st113_6, 0, F_load32_rxl, 3, 2
    mov x3, x17
    st_body st113_7, 0, F_load32_rxl, 4, 2
    st_body st113_8, 1, F_ospec_addi32, 3, _
    st_stub st113_0, 0, F_ospec_subi32
    st_stub st113_1, 0, F_ospec_addi64
    st_stub st113_2, 0, F_ospec_addi64
    st_stub st113_3, 0, F_ospec_sbfm64
    st_stub st113_4, 0, F_ospec_addr64
    st_stub st113_5, 0, F_ospec_addr64
    st_stub st113_6, 0, F_load32_rxl
    st_stub st113_7, 0, F_load32_rxl
    st_stub st113_8, 1, F_ospec_addi32
.gadget stitch_114
    st_body st114_0, 0, F_ospec_ubfm64, _, _
    mov x2, x12
    st_body st114_1, 0, F_vspec_umov64, _, _
    st_body st114_2, 0, F_ospec_madd64, _, 2
    st_body st114_3, 0, F_vspec_umov64, 12, _
    st_body st114_4, 1, F_blr_cached, _, _
    st_stub st114_0, 0, F_ospec_ubfm64
    st_stub st114_1, 0, F_vspec_umov64
    st_stub st114_2, 0, F_ospec_madd64
    st_stub st114_3, 0, F_vspec_umov64
    st_stub st114_4, 1, F_blr_cached
.gadget stitch_115
    st_body st115_0, 0, F_ospec_subi32, _, _
    mov x2, x12
    st_body st115_1, 0, F_ospec_addr64, _, _
    st_body st115_2, 0, F_load64_fast, _, _
    mov x3, x17
    st_body st115_3, 0, F_vspec_umov64, _, _
    st_body st115_4, 0, F_load64_rxl, _, 2
    st_body st115_5, 0, F_ospec_subr64, _, 17
    st_body st115_6, 0, F_ospec_addr64, _, 12
    mov x2, x12
    st_body st115_7, 0, F_vspec_umov64, 3, _
    st_body st115_8, 0, F_vspec_umov64, 2, _
    st_body st115_9, 1, F_blr_cached, _, _
    st_stub st115_0, 0, F_ospec_subi32
    st_stub st115_1, 0, F_ospec_addr64
    st_stub st115_2, 0, F_load64_fast
    st_stub st115_3, 0, F_vspec_umov64
    st_stub st115_4, 0, F_load64_rxl
    st_stub st115_5, 0, F_ospec_subr64
    st_stub st115_6, 0, F_ospec_addr64
    st_stub st115_7, 0, F_vspec_umov64
    st_stub st115_8, 0, F_vspec_umov64
    st_stub st115_9, 1, F_blr_cached
.gadget stitch_116
    st_body st116_0, 0, F_ospec_addi64, _, _
    st_body st116_1, 1, F_cbnz_w_bk, _, _
    st_stub st116_0, 0, F_ospec_addi64
    st_stub st116_1, 1, F_cbnz_w_bk
.gadget stitch_117
    st_body st117_0, 0, F_ldp64_fast, _, _
    st_body st117_1, 0, F_vspec_umov64, _, _
    st_body st117_2, 1, F_fused_cmpr64_eq, _, _
    st_stub st117_0, 0, F_ldp64_fast
    st_stub st117_1, 0, F_vspec_umov64
    st_stub st117_2, 1, F_fused_cmpr64_eq
.gadget stitch_118
    st_body st118_0, 0, F_ospec_subi64, _, _
    mov x2, x12
    st_body st118_1, 0, F_store64_fast, _, _
    st_body st118_2, 0, F_ospec_addi64, _, _
    mov x3, x12
    st_body st118_3, 0, F_ospec_subi64, _, _
    mov x4, x12
    st_body st118_4, 0, F_vspec_umov64, _, _
    st_body st118_5, 0, F_store64_fast, _, 2
    st_body st118_6, 0, F_store64_fast, 3, 2
    st_body st118_7, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st118_8, 0, F_store64_fast, _, 4
    st_body st118_9, 0, F_ospec_andi64, 2, _
    st_body st118_10, 0, F_load64_fast, 12, _
    st_body st118_11, 0, F_ospec_add_sxtw64, 17, _
    st_body st118_12, 0, F_load64_fast, 12, _
    st_body st118_13, 0, F_ospec_subi64, _, _
    mov x2, x12
    st_body st118_14, 0, F_store64_fast, _, _
    st_body st118_15, 0, F_store64_fast, _, 2
    st_body st118_16, 0, F_vspec_umov64, _, _
    st_body st118_17, 1, F_bl, _, _
    st_stub st118_0, 0, F_ospec_subi64
    st_stub st118_1, 0, F_store64_fast
    st_stub st118_2, 0, F_ospec_addi64
    st_stub st118_3, 0, F_ospec_subi64
    st_stub st118_4, 0, F_vspec_umov64
    st_stub st118_5, 0, F_store64_fast
    st_stub st118_6, 0, F_store64_fast
    st_stub st118_7, 0, F_load64_fast
    st_stub st118_8, 0, F_store64_fast
    st_stub st118_9, 0, F_ospec_andi64
    st_stub st118_10, 0, F_load64_fast
    st_stub st118_11, 0, F_ospec_add_sxtw64
    st_stub st118_12, 0, F_load64_fast
    st_stub st118_13, 0, F_ospec_subi64
    st_stub st118_14, 0, F_store64_fast
    st_stub st118_15, 0, F_store64_fast
    st_stub st118_16, 0, F_vspec_umov64
    st_stub st118_17, 1, F_bl
.gadget stitch_119
    st_body st119_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st119_1, 0, F_load32_fast, _, _
    mov x3, x17
    st_body st119_2, 0, F_load32_fast, _, _
    mov x4, x17
    st_body st119_3, 0, F_ospec_ubfm64, 2, _
    st_body st119_4, 0, F_ospec_ubfm32, 2, _
    st_body st119_5, 0, F_ospec_orrr32, 3, 4
    st_body st119_6, 1, F_mov_const, _, _
    st_stub st119_0, 0, F_load64_fast
    st_stub st119_1, 0, F_load32_fast
    st_stub st119_2, 0, F_load32_fast
    st_stub st119_3, 0, F_ospec_ubfm64
    st_stub st119_4, 0, F_ospec_ubfm32
    st_stub st119_5, 0, F_ospec_orrr32
    st_stub st119_6, 1, F_mov_const
.gadget stitch_120
    st_body st120_0, 0, F_load64_fast, _, _
    st_body st120_1, 0, F_load8_fast, 17, _
    st_body st120_2, 1, F_fused_cmpr32_ne, 17, _
    st_stub st120_0, 0, F_load64_fast
    st_stub st120_1, 0, F_load8_fast
    st_stub st120_2, 1, F_fused_cmpr32_ne
.gadget stitch_121
    st_body st121_0, 0, F_stp64_pre, _, _
    st_body st121_1, 0, F_vspec_umov64, _, _
    st_body st121_2, 0, F_stp64_fast, _, _
    st_body st121_3, 0, F_vspec_umov64, _, _
    st_body st121_4, 0, F_vspec_umov32, _, _
    mov x2, x12
    st_body st121_5, 0, F_stp64_fast, _, _
    st_body st121_6, 0, F_mov_const, _, _
    st_body st121_7, 0, F_ospec_subsi32, 2, _
    st_body st121_8, 1, F_bcond_nf_pl, _, _
    st_stub st121_0, 0, F_stp64_pre
    st_stub st121_1, 0, F_vspec_umov64
    st_stub st121_2, 0, F_stp64_fast
    st_stub st121_3, 0, F_vspec_umov64
    st_stub st121_4, 0, F_vspec_umov32
    st_stub st121_5, 0, F_stp64_fast
    st_stub st121_6, 0, F_mov_const
    st_stub st121_7, 0, F_ospec_subsi32
    st_stub st121_8, 1, F_bcond_nf_pl
.gadget stitch_122
    st_body st122_0, 0, F_vspec_umov64, _, _
    mov x2, x12
    st_body st122_1, 0, F_load8_fast, _, _
    mov x3, x17
    st_body st122_2, 0, F_mov_const, _, _
    st_body st122_3, 0, F_ospec_andi32, 3, _
    st_body st122_4, 0, F_load64_fast, 2, _
    st_body st122_5, 1, F_store16_fast, _, _
    st_stub st122_0, 0, F_vspec_umov64
    st_stub st122_1, 0, F_load8_fast
    st_stub st122_2, 0, F_mov_const
    st_stub st122_3, 0, F_ospec_andi32
    st_stub st122_4, 0, F_load64_fast
    st_stub st122_5, 1, F_store16_fast
.gadget stitch_123
    st_body st123_0, 0, F_store8_rxl, _, _
    st_body st123_1, 0, F_ospec_addi64, _, _
    st_body st123_2, 1, F_cbz_w_bk, _, _
    st_stub st123_0, 0, F_store8_rxl
    st_stub st123_1, 0, F_ospec_addi64
    st_stub st123_2, 1, F_cbz_w_bk
.gadget stitch_124
    st_body st124_0, 0, F_ospec_andsi64, _, _
    st_body st124_1, 1, F_bcond_nf_eq, _, _
    st_stub st124_0, 0, F_ospec_andsi64
    st_stub st124_1, 1, F_bcond_nf_eq
.gadget stitch_125
    st_body st125_0, 0, F_ospec_addi64, _, _
    st_body st125_1, 0, F_load8_fast, 12, _
    st_body st125_2, 0, F_ospec_add_uxtb64, _, 17
    mov x2, x12
    st_body st125_3, 0, F_load16_fast, 12, _
    st_body st125_4, 0, F_ospec_addi32, 17, _
    st_body st125_5, 0, F_store16_fast, 12, 2
    st_body st125_6, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st125_7, 0, F_load32_fast, _, _
    st_body st125_8, 0, F_ospec_addi32, 17, _
    st_body st125_9, 0, F_store32_fast, 12, _
    st_body st125_10, 0, F_store16_rxu, _, 2
    st_body st125_11, 0, F_load8_fast, _, _
    mov x2, x17
    st_body st125_12, 0, F_load8_fast, _, _
    st_body st125_13, 0, F_ospec_orrr32, 2, 17
    st_body st125_14, 0, F_store8_fast, 12, _
    st_body st125_15, 1, F_b, _, _
    st_stub st125_0, 0, F_ospec_addi64
    st_stub st125_1, 0, F_load8_fast
    st_stub st125_2, 0, F_ospec_add_uxtb64
    st_stub st125_3, 0, F_load16_fast
    st_stub st125_4, 0, F_ospec_addi32
    st_stub st125_5, 0, F_store16_fast
    st_stub st125_6, 0, F_load64_fast
    st_stub st125_7, 0, F_load32_fast
    st_stub st125_8, 0, F_ospec_addi32
    st_stub st125_9, 0, F_store32_fast
    st_stub st125_10, 0, F_store16_rxu
    st_stub st125_11, 0, F_load8_fast
    st_stub st125_12, 0, F_load8_fast
    st_stub st125_13, 0, F_ospec_orrr32
    st_stub st125_14, 0, F_store8_fast
    st_stub st125_15, 1, F_b
.gadget stitch_126
    st_body st126_0, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st126_1, 0, F_ospec_addi64, _, _
    mov x3, x12
    st_body st126_2, 0, F_load32_fast, _, _
    mov x4, x17
    st_body st126_3, 0, F_ospec_umull, 2, _
    st_body st126_4, 0, F_ospec_sub_uxtw64, 4, 12
    st_body st126_5, 0, F_store32_fast, 12, _
    st_body st126_6, 1, F_fused_cmpr64_cc, _, 3
    st_stub st126_0, 0, F_load32_fast
    st_stub st126_1, 0, F_ospec_addi64
    st_stub st126_2, 0, F_load32_fast
    st_stub st126_3, 0, F_ospec_umull
    st_stub st126_4, 0, F_ospec_sub_uxtw64
    st_stub st126_5, 0, F_store32_fast
    st_stub st126_6, 1, F_fused_cmpr64_cc
.gadget stitch_127
    st_body st127_0, 0, F_load16_fast, _, _
    st_body st127_1, 0, F_ospec_addi32, 17, _
    st_body st127_2, 0, F_ospec_andi32, 12, _
    st_body st127_3, 0, F_load8_fast, _, _
    st_body st127_4, 1, F_cbz_w, 17, _
    st_stub st127_0, 0, F_load16_fast
    st_stub st127_1, 0, F_ospec_addi32
    st_stub st127_2, 0, F_ospec_andi32
    st_stub st127_3, 0, F_load8_fast
    st_stub st127_4, 1, F_cbz_w
.gadget stitch_128
    st_body st128_0, 0, F_vspec_umov32, _, _
    mov x2, x12
    st_body st128_1, 0, F_ospec_ubfm64, _, _
    st_body st128_2, 0, F_ospec_subr64, 12, 2
    mov x3, x12
    st_body st128_3, 0, F_ospec_addi64, _, _
    st_body st128_4, 0, F_ospec_addr_lsl64, 2, 3
    st_body st128_5, 0, F_ospec_addr_lsl64, _, 12
    st_body st128_6, 0, F_load8_rxs, 12, _
    st_body st128_7, 0, F_ospec_subi32, 17, _
    st_body st128_8, 1, F_fused_cmpi32_ls, 12, _
    st_stub st128_0, 0, F_vspec_umov32
    st_stub st128_1, 0, F_ospec_ubfm64
    st_stub st128_2, 0, F_ospec_subr64
    st_stub st128_3, 0, F_ospec_addi64
    st_stub st128_4, 0, F_ospec_addr_lsl64
    st_stub st128_5, 0, F_ospec_addr_lsl64
    st_stub st128_6, 0, F_load8_rxs
    st_stub st128_7, 0, F_ospec_subi32
    st_stub st128_8, 1, F_fused_cmpi32_ls
.gadget stitch_129
    st_body st129_0, 0, F_load32_fast, _, _
    st_body st129_1, 0, F_store32_fast, 17, _
    st_body st129_2, 0, F_load64_fast, _, _
    st_body st129_3, 0, F_ospec_orrr64, _, 17
    mov x2, x12
    st_body st129_4, 0, F_ospec_eorr64, 12, _
    mov x3, x12
    st_body st129_5, 0, F_ospec_addr64, _, _
    mov x4, x12
    st_body st129_6, 0, F_ospec_eor_ror64, 12, _
    mov x5, x12
    st_body st129_7, 0, F_ospec_addr64, 3, _
    mov x1, x12
    st_body st129_8, 0, F_ospec_eor_ror64, 12, 3
    mov x3, x12
    st_body st129_9, 0, F_ospec_ror64, 4, _
    mov x4, x12
    st_body st129_10, 0, F_ospec_addr64, 1, 5
    mov x1, x12
    st_body st129_11, 0, F_ospec_addr64, 3, 4
    mov x4, x12
    st_body st129_12, 0, F_ospec_eor_ror64, 1, 5
    mov x5, x12
    st_body st129_13, 0, F_ospec_eor_ror64, 4, 3
    mov x3, x12
    st_body st129_14, 0, F_ospec_ror64, 1, _
    mov x1, x12
    st_body st129_15, 0, F_ospec_eorr64, 4, 2
    mov x2, x12
    st_body st129_16, 0, F_ospec_eori64, 1, _
    mov x4, x12
    st_body st129_17, 0, F_ospec_addr64, 5, 2
    mov x2, x12
    st_body st129_18, 0, F_ospec_addr64, 3, 4
    mov x4, x12
    st_body st129_19, 0, F_ospec_eor_ror64, 2, 5
    mov x5, x12
    st_body st129_20, 0, F_ospec_eor_ror64, 4, 3
    mov x3, x12
    st_body st129_21, 0, F_ospec_addr64, 4, 5
    mov x4, x12
    st_body st129_22, 0, F_ospec_ror64, 2, _
    mov x2, x12
    st_body st129_23, 0, F_ospec_eor_ror64, 4, 5
    mov x5, x12
    st_body st129_24, 0, F_ospec_addr64, 3, 2
    mov x2, x12
    st_body st129_25, 0, F_ospec_eor_ror64, 12, 3
    mov x3, x12
    st_body st129_26, 0, F_ospec_ror64, 4, _
    mov x4, x12
    st_body st129_27, 0, F_ospec_addr64, 2, 5
    mov x2, x12
    st_body st129_28, 0, F_ospec_addr64, 3, 4
    mov x4, x12
    st_body st129_29, 0, F_ospec_eor_ror64, 2, 5
    mov x2, x12
    st_body st129_30, 0, F_ospec_eor_ror64, 4, 3
    st_body st129_31, 1, F_ospec_addr64, 4, 2
    st_stub st129_0, 0, F_load32_fast
    st_stub st129_1, 0, F_store32_fast
    st_stub st129_2, 0, F_load64_fast
    st_stub st129_3, 0, F_ospec_orrr64
    st_stub st129_4, 0, F_ospec_eorr64
    st_stub st129_5, 0, F_ospec_addr64
    st_stub st129_6, 0, F_ospec_eor_ror64
    st_stub st129_7, 0, F_ospec_addr64
    st_stub st129_8, 0, F_ospec_eor_ror64
    st_stub st129_9, 0, F_ospec_ror64
    st_stub st129_10, 0, F_ospec_addr64
    st_stub st129_11, 0, F_ospec_addr64
    st_stub st129_12, 0, F_ospec_eor_ror64
    st_stub st129_13, 0, F_ospec_eor_ror64
    st_stub st129_14, 0, F_ospec_ror64
    st_stub st129_15, 0, F_ospec_eorr64
    st_stub st129_16, 0, F_ospec_eori64
    st_stub st129_17, 0, F_ospec_addr64
    st_stub st129_18, 0, F_ospec_addr64
    st_stub st129_19, 0, F_ospec_eor_ror64
    st_stub st129_20, 0, F_ospec_eor_ror64
    st_stub st129_21, 0, F_ospec_addr64
    st_stub st129_22, 0, F_ospec_ror64
    st_stub st129_23, 0, F_ospec_eor_ror64
    st_stub st129_24, 0, F_ospec_addr64
    st_stub st129_25, 0, F_ospec_eor_ror64
    st_stub st129_26, 0, F_ospec_ror64
    st_stub st129_27, 0, F_ospec_addr64
    st_stub st129_28, 0, F_ospec_addr64
    st_stub st129_29, 0, F_ospec_eor_ror64
    st_stub st129_30, 0, F_ospec_eor_ror64
    st_stub st129_31, 1, F_ospec_addr64
.gadget stitch_130
    st_body st130_0, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st130_1, 0, F_ospec_sbfm64, _, _
    mov x3, x12
    st_body st130_2, 0, F_ospec_addi64, _, _
    st_body st130_3, 0, F_store64_fast, _, _
    st_body st130_4, 0, F_store32_fast, 2, _
    st_body st130_5, 0, F_store64_fast, 3, _
    st_body st130_6, 1, F_bl, _, _
    st_stub st130_0, 0, F_load32_fast
    st_stub st130_1, 0, F_ospec_sbfm64
    st_stub st130_2, 0, F_ospec_addi64
    st_stub st130_3, 0, F_store64_fast
    st_stub st130_4, 0, F_store32_fast
    st_stub st130_5, 0, F_store64_fast
    st_stub st130_6, 1, F_bl
.gadget stitch_131
    st_body st131_0, 0, F_store8_fast, _, _
    st_body st131_1, 0, F_store32_fast, _, _
    st_body st131_2, 0, F_load8_fast, _, _
    st_body st131_3, 0, F_ospec_andi32, 17, _
    st_body st131_4, 0, F_ospec_subi32, 12, _
    st_body st131_5, 1, F_b, _, _
    st_stub st131_0, 0, F_store8_fast
    st_stub st131_1, 0, F_store32_fast
    st_stub st131_2, 0, F_load8_fast
    st_stub st131_3, 0, F_ospec_andi32
    st_stub st131_4, 0, F_ospec_subi32
    st_stub st131_5, 1, F_b
.gadget stitch_132
    st_body st132_0, 0, F_load8_rxl, _, _
    mov x2, x17
    st_body st132_1, 0, F_load8_rxl, _, _
    st_body st132_2, 1, F_fused_cmpr32_ne, 2, 17
    st_stub st132_0, 0, F_load8_rxl
    st_stub st132_1, 0, F_load8_rxl
    st_stub st132_2, 1, F_fused_cmpr32_ne
.gadget stitch_133
    st_body st133_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st133_1, 0, F_load64_fast, _, _
    mov x3, x17
    st_body st133_2, 0, F_store64_fast, 2, _
    st_body st133_3, 0, F_store64_fast, 3, _
    st_body st133_4, 1, F_ret_cached, _, _
    st_stub st133_0, 0, F_load64_fast
    st_stub st133_1, 0, F_load64_fast
    st_stub st133_2, 0, F_store64_fast
    st_stub st133_3, 0, F_store64_fast
    st_stub st133_4, 1, F_ret_cached
.gadget stitch_134
    st_body st134_0, 0, F_stp64_pre, _, _
    st_body st134_1, 0, F_vspec_umov64, _, _
    st_body st134_2, 0, F_vspec_umov64, _, _
    st_body st134_3, 0, F_ospec_addi64, _, _
    st_body st134_4, 0, F_load8_fast, _, _
    st_body st134_5, 0, F_load8_fast, _, _
    st_body st134_6, 0, F_mov_const, _, _
    st_body st134_7, 1, F_ospec_addi64, _, _
    st_stub st134_0, 0, F_stp64_pre
    st_stub st134_1, 0, F_vspec_umov64
    st_stub st134_2, 0, F_vspec_umov64
    st_stub st134_3, 0, F_ospec_addi64
    st_stub st134_4, 0, F_load8_fast
    st_stub st134_5, 0, F_load8_fast
    st_stub st134_6, 0, F_mov_const
    st_stub st134_7, 1, F_ospec_addi64
.gadget stitch_135
    st_body st135_0, 0, F_vspec_umov64, _, _
    st_body st135_1, 1, F_ret_cached, _, _
    st_stub st135_0, 0, F_vspec_umov64
    st_stub st135_1, 1, F_ret_cached
.gadget stitch_136
    st_body st136_0, 0, F_vspec_umov64, _, _
    st_body st136_1, 0, F_vspec_umov64, _, _
    st_body st136_2, 0, F_vspec_umov64, _, _
    st_body st136_3, 0, F_vspec_umov64, _, _
    st_body st136_4, 0, F_stp64_pre, _, _
    st_body st136_5, 1, F_b, _, _
    st_stub st136_0, 0, F_vspec_umov64
    st_stub st136_1, 0, F_vspec_umov64
    st_stub st136_2, 0, F_vspec_umov64
    st_stub st136_3, 0, F_vspec_umov64
    st_stub st136_4, 0, F_stp64_pre
    st_stub st136_5, 1, F_b
.gadget stitch_137
    st_body st137_0, 0, F_vspec_umov64, _, _
    st_body st137_1, 0, F_vspec_umov64, _, _
    st_body st137_2, 0, F_vspec_umov64, _, _
    st_body st137_3, 0, F_store64_fast, _, _
    st_body st137_4, 0, F_store32_fast, _, _
    st_body st137_5, 0, F_stp64_fast, _, _
    st_body st137_6, 1, F_bl, _, _
    st_stub st137_0, 0, F_vspec_umov64
    st_stub st137_1, 0, F_vspec_umov64
    st_stub st137_2, 0, F_vspec_umov64
    st_stub st137_3, 0, F_store64_fast
    st_stub st137_4, 0, F_store32_fast
    st_stub st137_5, 0, F_stp64_fast
    st_stub st137_6, 1, F_bl
.gadget stitch_138
    st_body st138_0, 0, F_stp64_fast, _, _
    st_body st138_1, 0, F_stp64_fast, _, _
    st_body st138_2, 0, F_stp64_fast, _, _
    st_body st138_3, 0, F_stp64_fast, _, _
    st_body st138_4, 0, F_stp64_fast, _, _
    st_body st138_5, 0, F_stp64_fast, _, _
    st_body st138_6, 0, F_stp64_fast, _, _
    st_body st138_7, 0, F_stp64_fast, _, _
    st_body st138_8, 0, F_stp64_fast, _, _
    st_body st138_9, 0, F_stp64_fast, _, _
    st_body st138_10, 0, F_stp64_fast, _, _
    st_body st138_11, 0, F_stp64_fast, _, _
    st_body st138_12, 0, F_stp64_fast, _, _
    st_body st138_13, 0, F_stp64_fast, _, _
    st_body st138_14, 0, F_stp64_fast, _, _
    st_body st138_15, 0, F_vspec_umov64, _, _
    st_body st138_16, 0, F_vspec_umov64, _, _
    st_body st138_17, 0, F_vspec_umov64, _, _
    st_body st138_18, 0, F_vspec_umov64, _, _
    st_body st138_19, 0, F_vspec_umov64, _, _
    st_body st138_20, 0, F_vspec_umov64, _, _
    st_body st138_21, 0, F_vspec_umov64, _, _
    st_body st138_22, 0, F_vspec_umov64, _, _
    st_body st138_23, 0, F_vspec_umov64, _, _
    st_body st138_24, 0, F_vspec_umov64, _, _
    st_body st138_25, 0, F_vspec_umov64, _, _
    st_body st138_26, 0, F_vspec_umov64, _, _
    st_body st138_27, 0, F_vspec_umov64, _, _
    st_body st138_28, 0, F_vspec_umov64, _, _
    st_body st138_29, 0, F_vspec_umov64, _, _
    st_body st138_30, 0, F_vspec_umov64, _, _
    st_body st138_31, 1, F_vspec_umov64, _, _
    st_stub st138_0, 0, F_stp64_fast
    st_stub st138_1, 0, F_stp64_fast
    st_stub st138_2, 0, F_stp64_fast
    st_stub st138_3, 0, F_stp64_fast
    st_stub st138_4, 0, F_stp64_fast
    st_stub st138_5, 0, F_stp64_fast
    st_stub st138_6, 0, F_stp64_fast
    st_stub st138_7, 0, F_stp64_fast
    st_stub st138_8, 0, F_stp64_fast
    st_stub st138_9, 0, F_stp64_fast
    st_stub st138_10, 0, F_stp64_fast
    st_stub st138_11, 0, F_stp64_fast
    st_stub st138_12, 0, F_stp64_fast
    st_stub st138_13, 0, F_stp64_fast
    st_stub st138_14, 0, F_stp64_fast
    st_stub st138_15, 0, F_vspec_umov64
    st_stub st138_16, 0, F_vspec_umov64
    st_stub st138_17, 0, F_vspec_umov64
    st_stub st138_18, 0, F_vspec_umov64
    st_stub st138_19, 0, F_vspec_umov64
    st_stub st138_20, 0, F_vspec_umov64
    st_stub st138_21, 0, F_vspec_umov64
    st_stub st138_22, 0, F_vspec_umov64
    st_stub st138_23, 0, F_vspec_umov64
    st_stub st138_24, 0, F_vspec_umov64
    st_stub st138_25, 0, F_vspec_umov64
    st_stub st138_26, 0, F_vspec_umov64
    st_stub st138_27, 0, F_vspec_umov64
    st_stub st138_28, 0, F_vspec_umov64
    st_stub st138_29, 0, F_vspec_umov64
    st_stub st138_30, 0, F_vspec_umov64
    st_stub st138_31, 1, F_vspec_umov64
.gadget stitch_139
    st_body st139_0, 0, F_ospec_ubfm64, _, _
    mov x2, x12
    st_body st139_1, 0, F_load64_fast, _, _
    mov x3, x17
    st_body st139_2, 0, F_load32_rxl, _, 2
    mov x2, x17
    st_body st139_3, 0, F_load8_fast, 3, _
    mov x3, x17
    st_body st139_4, 0, F_ospec_addi32, 2, _
    st_body st139_5, 0, F_store32_rxl, 12, _
    st_body st139_6, 1, F_cbnz_w_bk, 3, _
    st_stub st139_0, 0, F_ospec_ubfm64
    st_stub st139_1, 0, F_load64_fast
    st_stub st139_2, 0, F_load32_rxl
    st_stub st139_3, 0, F_load8_fast
    st_stub st139_4, 0, F_ospec_addi32
    st_stub st139_5, 0, F_store32_rxl
    st_stub st139_6, 1, F_cbnz_w_bk
.gadget stitch_140
    st_body st140_0, 0, F_ospec_subi64, _, _
    mov x2, x12
    st_body st140_1, 0, F_stp64_fast, 12, _
    st_body st140_2, 0, F_ospec_addi64, 2, _
    st_body st140_3, 0, F_stp64_fast, 2, _
    st_body st140_4, 1, F_vspec_umov64, _, _
    st_stub st140_0, 0, F_ospec_subi64
    st_stub st140_1, 0, F_stp64_fast
    st_stub st140_2, 0, F_ospec_addi64
    st_stub st140_3, 0, F_stp64_fast
    st_stub st140_4, 1, F_vspec_umov64
.gadget stitch_141
    st_body st141_0, 0, F_ospec_andi64, _, _
    mov x2, x12
    st_body st141_1, 0, F_load64_fast, 12, _
    mov x3, x17
    st_body st141_2, 0, F_store64_fast, 17, _
    st_body st141_3, 0, F_store64_fast, _, 2
    st_body st141_4, 0, F_load32_fast, 2, _
    st_body st141_5, 0, F_ospec_subi32, 17, _
    st_body st141_6, 0, F_store32_fast, 12, 2
    st_body st141_7, 1, F_cbz_x, 3, _
    st_stub st141_0, 0, F_ospec_andi64
    st_stub st141_1, 0, F_load64_fast
    st_stub st141_2, 0, F_store64_fast
    st_stub st141_3, 0, F_store64_fast
    st_stub st141_4, 0, F_load32_fast
    st_stub st141_5, 0, F_ospec_subi32
    st_stub st141_6, 0, F_store32_fast
    st_stub st141_7, 1, F_cbz_x
.gadget stitch_142
    st_body st142_0, 0, F_load32_fast, _, _
    st_body st142_1, 0, F_ospec_addr32, 17, _
    st_body st142_2, 0, F_store32_fast, 12, _
    st_body st142_3, 0, F_load32_fast, _, _
    st_body st142_4, 0, F_ospec_addr32, 17, _
    st_body st142_5, 0, F_store32_fast, 12, _
    st_body st142_6, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st142_7, 0, F_load32_fast, _, _
    st_body st142_8, 1, F_fused_cmpi32_ne, 2, _
    st_stub st142_0, 0, F_load32_fast
    st_stub st142_1, 0, F_ospec_addr32
    st_stub st142_2, 0, F_store32_fast
    st_stub st142_3, 0, F_load32_fast
    st_stub st142_4, 0, F_ospec_addr32
    st_stub st142_5, 0, F_store32_fast
    st_stub st142_6, 0, F_load32_fast
    st_stub st142_7, 0, F_load32_fast
    st_stub st142_8, 1, F_fused_cmpi32_ne
.gadget stitch_143
    st_body st143_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st143_1, 0, F_ospec_add_uxtw64, 17, _
    mov x3, x12
    st_body st143_2, 0, F_ospec_add_uxtw64, 2, _
    mov x2, x12
    st_body st143_3, 0, F_vspec_umov32, _, _
    st_body st143_4, 1, F_fused_cmpr64_cs, 3, 2
    st_stub st143_0, 0, F_load64_fast
    st_stub st143_1, 0, F_ospec_add_uxtw64
    st_stub st143_2, 0, F_ospec_add_uxtw64
    st_stub st143_3, 0, F_vspec_umov32
    st_stub st143_4, 1, F_fused_cmpr64_cs
.gadget stitch_144
    st_body st144_0, 0, F_load32_fast, _, _
    st_body st144_1, 0, F_ospec_subr32, _, 17
    st_body st144_2, 0, F_mov_const, _, _
    st_body st144_3, 1, F_ret_cached, _, _
    st_stub st144_0, 0, F_load32_fast
    st_stub st144_1, 0, F_ospec_subr32
    st_stub st144_2, 0, F_mov_const
    st_stub st144_3, 1, F_ret_cached
.gadget stitch_145
    st_body st145_0, 0, F_stp64_fast, _, _
    st_body st145_1, 0, F_vspec_umov64, _, _
    mov x2, x12
    st_body st145_2, 0, F_load64_fast, _, _
    st_body st145_3, 0, F_load64_fast, 17, _
    st_body st145_4, 0, F_store64_fast, 17, _
    st_body st145_5, 0, F_mov_const, _, _
    st_body st145_6, 0, F_mov_const, _, _
    mov x3, x12
    st_body st145_7, 0, F_load32_fast, 2, _
    st_body st145_8, 0, F_ospec_andsr32, 17, 3
    st_body st145_9, 1, F_bcond_nf_ne, _, _
    st_stub st145_0, 0, F_stp64_fast
    st_stub st145_1, 0, F_vspec_umov64
    st_stub st145_2, 0, F_load64_fast
    st_stub st145_3, 0, F_load64_fast
    st_stub st145_4, 0, F_store64_fast
    st_stub st145_5, 0, F_mov_const
    st_stub st145_6, 0, F_mov_const
    st_stub st145_7, 0, F_load32_fast
    st_stub st145_8, 0, F_ospec_andsr32
    st_stub st145_9, 1, F_bcond_nf_ne
.gadget stitch_146
    st_body st146_0, 0, F_stp64_pre, _, _
    st_body st146_1, 0, F_vspec_umov64, _, _
    st_body st146_2, 0, F_ospec_addi64, _, _
    st_body st146_3, 0, F_stp64_fast, _, _
    st_body st146_4, 0, F_vspec_umov64, _, _
    st_body st146_5, 0, F_vspec_umov64, _, _
    st_body st146_6, 0, F_load64_fast, _, _
    st_body st146_7, 1, F_cbz_x, 17, _
    st_stub st146_0, 0, F_stp64_pre
    st_stub st146_1, 0, F_vspec_umov64
    st_stub st146_2, 0, F_ospec_addi64
    st_stub st146_3, 0, F_stp64_fast
    st_stub st146_4, 0, F_vspec_umov64
    st_stub st146_5, 0, F_vspec_umov64
    st_stub st146_6, 0, F_load64_fast
    st_stub st146_7, 1, F_cbz_x
.gadget stitch_147
    st_body st147_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st147_1, 0, F_load64_fast, _, _
    st_body st147_2, 0, F_ospec_addr64, 17, 2
    st_body st147_3, 0, F_store64_fast, 12, _
    st_body st147_4, 0, F_vspec_umov64, _, _
    st_body st147_5, 0, F_ldp64_fast, _, _
    st_body st147_6, 0, F_ldp64_post, _, _
    st_body st147_7, 1, F_ret_cached, _, _
    st_stub st147_0, 0, F_load64_fast
    st_stub st147_1, 0, F_load64_fast
    st_stub st147_2, 0, F_ospec_addr64
    st_stub st147_3, 0, F_store64_fast
    st_stub st147_4, 0, F_vspec_umov64
    st_stub st147_5, 0, F_ldp64_fast
    st_stub st147_6, 0, F_ldp64_post
    st_stub st147_7, 1, F_ret_cached
.gadget stitch_148
    st_body st148_0, 0, F_load32_fast, _, _
    st_body st148_1, 0, F_ospec_addi32, 17, _
    st_body st148_2, 0, F_store32_fast, 12, _
    st_body st148_3, 0, F_mov_const, _, _
    st_body st148_4, 0, F_mov_const, _, _
    st_body st148_5, 1, F_ret_cached, _, _
    st_stub st148_0, 0, F_load32_fast
    st_stub st148_1, 0, F_ospec_addi32
    st_stub st148_2, 0, F_store32_fast
    st_stub st148_3, 0, F_mov_const
    st_stub st148_4, 0, F_mov_const
    st_stub st148_5, 1, F_ret_cached
.gadget stitch_149
    st_body st149_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st149_1, 0, F_ospec_subr64, _, _
    st_body st149_2, 0, F_ospec_addr64, _, _
    st_body st149_3, 0, F_vspec_umov64, _, _
    st_body st149_4, 0, F_mov_const, _, _
    st_body st149_5, 1, F_blr_cached, 2, _
    st_stub st149_0, 0, F_load64_fast
    st_stub st149_1, 0, F_ospec_subr64
    st_stub st149_2, 0, F_ospec_addr64
    st_stub st149_3, 0, F_vspec_umov64
    st_stub st149_4, 0, F_mov_const
    st_stub st149_5, 1, F_blr_cached
.gadget stitch_150
    st_body st150_0, 0, F_ldp64_post, _, _
    st_body st150_1, 0, F_mov_const, _, _
    st_body st150_2, 0, F_mov_const, _, _
    st_body st150_3, 0, F_mov_const, _, _
    st_body st150_4, 0, F_mov_const, _, _
    st_body st150_5, 0, F_mov_const, _, _
    st_body st150_6, 0, F_mov_const, _, _
    st_body st150_7, 0, F_mov_const, _, _
    st_body st150_8, 0, F_mov_const, _, _
    st_body st150_9, 0, F_mov_const, _, _
    st_body st150_10, 0, F_mov_const, _, _
    st_body st150_11, 0, F_mov_const, _, _
    st_body st150_12, 1, F_ret_cached, _, _
    st_stub st150_0, 0, F_ldp64_post
    st_stub st150_1, 0, F_mov_const
    st_stub st150_2, 0, F_mov_const
    st_stub st150_3, 0, F_mov_const
    st_stub st150_4, 0, F_mov_const
    st_stub st150_5, 0, F_mov_const
    st_stub st150_6, 0, F_mov_const
    st_stub st150_7, 0, F_mov_const
    st_stub st150_8, 0, F_mov_const
    st_stub st150_9, 0, F_mov_const
    st_stub st150_10, 0, F_mov_const
    st_stub st150_11, 0, F_mov_const
    st_stub st150_12, 1, F_ret_cached
.gadget stitch_151
    st_body st151_0, 0, F_stp64_pre, _, _
    st_body st151_1, 0, F_load64_fast, _, _
    st_body st151_2, 0, F_ospec_subi64, 17, _
    mov x2, x12
    st_body st151_3, 0, F_load64_fast, 12, _
    mov x3, x17
    st_body st151_4, 0, F_load32_fast, 2, _
    mov x2, x17
    st_body st151_5, 0, F_store64_fast, _, _
    st_body st151_6, 0, F_ospec_ubfm32, _, _
    st_body st151_7, 0, F_ospec_add_uxtw64, 3, 2
    st_body st151_8, 0, F_store8_rxu, _, 3
    st_body st151_9, 0, F_mov_const, _, _
    st_body st151_10, 1, F_fused_cmpr32_hi, 2, 12
    st_stub st151_0, 0, F_stp64_pre
    st_stub st151_1, 0, F_load64_fast
    st_stub st151_2, 0, F_ospec_subi64
    st_stub st151_3, 0, F_load64_fast
    st_stub st151_4, 0, F_load32_fast
    st_stub st151_5, 0, F_store64_fast
    st_stub st151_6, 0, F_ospec_ubfm32
    st_stub st151_7, 0, F_ospec_add_uxtw64
    st_stub st151_8, 0, F_store8_rxu
    st_stub st151_9, 0, F_mov_const
    st_stub st151_10, 1, F_fused_cmpr32_hi
.gadget stitch_152
    st_body st152_0, 0, F_ospec_addr_lsl64, _, _
    st_body st152_1, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st152_2, 0, F_vspec_umov32, _, _
    mov x3, x12
    st_body st152_3, 0, F_ospec_subr32, _, 2
    st_body st152_4, 0, F_store32_fast, 12, _
    st_body st152_5, 0, F_ospec_sub_uxtw64, 3, 2
    st_body st152_6, 0, F_ospec_addi64, _, _
    st_body st152_7, 1, F_b, _, _
    st_stub st152_0, 0, F_ospec_addr_lsl64
    st_stub st152_1, 0, F_load32_fast
    st_stub st152_2, 0, F_vspec_umov32
    st_stub st152_3, 0, F_ospec_subr32
    st_stub st152_4, 0, F_store32_fast
    st_stub st152_5, 0, F_ospec_sub_uxtw64
    st_stub st152_6, 0, F_ospec_addi64
    st_stub st152_7, 1, F_b
.gadget stitch_153
    st_body st153_0, 0, F_ospec_sbfm64, _, _
    st_body st153_1, 0, F_ospec_subi64, 12, _
    mov x2, x12
    st_body st153_2, 0, F_ospec_addr64, _, 12
    st_body st153_3, 0, F_ospec_addr64, _, 2
    st_body st153_4, 0, F_load32_rxl, _, 2
    mov x3, x17
    st_body st153_5, 0, F_load32_rxl, _, 2
    st_body st153_6, 1, F_fused_cmpr32_eq, 17, 3
    st_stub st153_0, 0, F_ospec_sbfm64
    st_stub st153_1, 0, F_ospec_subi64
    st_stub st153_2, 0, F_ospec_addr64
    st_stub st153_3, 0, F_ospec_addr64
    st_stub st153_4, 0, F_load32_rxl
    st_stub st153_5, 0, F_load32_rxl
    st_stub st153_6, 1, F_fused_cmpr32_eq
.gadget stitch_154
    st_body st154_0, 0, F_ospec_subi32, _, _
    st_body st154_1, 0, F_ospec_andi32, 12, _
    st_body st154_2, 1, F_fused_cmpi32_ls, 12, _
    st_stub st154_0, 0, F_ospec_subi32
    st_stub st154_1, 0, F_ospec_andi32
    st_stub st154_2, 1, F_fused_cmpi32_ls
.gadget stitch_155
    st_body st155_0, 0, F_vspec_umov64, _, _
    st_body st155_1, 0, F_load64_rxl, 12, _
    st_body st155_2, 0, F_load64_fast, 17, _
    st_body st155_3, 0, F_ospec_add_sxtw64, 17, _
    st_body st155_4, 0, F_load64_fast, 12, _
    st_body st155_5, 1, F_cbz_x, 17, _
    st_stub st155_0, 0, F_vspec_umov64
    st_stub st155_1, 0, F_load64_rxl
    st_stub st155_2, 0, F_load64_fast
    st_stub st155_3, 0, F_ospec_add_sxtw64
    st_stub st155_4, 0, F_load64_fast
    st_stub st155_5, 1, F_cbz_x
.gadget stitch_156
    st_body st156_0, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st156_1, 0, F_ospec_subr32, _, 17
    st_body st156_2, 0, F_ospec_andsr32, 12, 2
    st_body st156_3, 1, F_bcond_nf_eq, _, _
    st_stub st156_0, 0, F_load32_fast
    st_stub st156_1, 0, F_ospec_subr32
    st_stub st156_2, 0, F_ospec_andsr32
    st_stub st156_3, 1, F_bcond_nf_eq
.gadget stitch_157
    st_body st157_0, 0, F_ospec_addr_lsl64, _, _
    mov x2, x12
    st_body st157_1, 0, F_ospec_subi32, _, _
    mov x3, x12
    st_body st157_2, 0, F_ospec_addr_lsl64, _, _
    mov x4, x12
    st_body st157_3, 0, F_ospec_ubfm64, _, _
    mov x5, x12
    st_body st157_4, 0, F_mov_const, _, _
    mov x1, x12
    st_body st157_5, 0, F_ospec_ubfm64, 3, _
    mov x3, x12
    st_body st157_6, 0, F_ospec_addi32, 5, _
    st_body st157_7, 0, F_ospec_addr64, 3, 1
    mov x3, x12
    st_body st157_8, 0, F_store32_fast, 5, 2
    st_body st157_9, 0, F_ospec_addr64, _, 3
    mov x3, x12
    st_body st157_10, 0, F_ospec_ubfm64, _, _
    mov x5, x12
    st_body st157_11, 0, F_ospec_addi64, 3, _
    st_body st157_12, 0, F_store64_fast, 12, 4
    st_body st157_13, 0, F_ospec_ubfm64, _, _
    mov x4, x12
    st_body st157_14, 0, F_ospec_addr_lsl32, 5, _
    mov x1, x12
    st_body st157_15, 0, F_store32_fast, 5, 2
    st_body st157_16, 0, F_ospec_addr64, 3, 4
    mov x2, x12
    st_body st157_17, 0, F_ospec_ubfm64, _, _
    mov x4, x12
    st_body st157_18, 0, F_store64_fast, 2, _
    st_body st157_19, 0, F_ospec_ubfm64, 1, _
    mov x2, x12
    st_body st157_20, 0, F_ospec_addr_lsl32, 4, 1
    mov x5, x12
    st_body st157_21, 0, F_store32_fast, 4, _
    st_body st157_22, 0, F_ospec_addr64, 3, 2
    mov x2, x12
    st_body st157_23, 0, F_ospec_ubfm64, _, _
    mov x3, x12
    st_body st157_24, 0, F_store64_fast, 2, _
    st_body st157_25, 0, F_ospec_ubfm64, 5, _
    mov x2, x12
    st_body st157_26, 0, F_ospec_addr_lsl32, 3, 5
    mov x4, x12
    st_body st157_27, 0, F_store32_fast, 3, _
    st_body st157_28, 0, F_ospec_addr64, _, 2
    mov x2, x12
    st_body st157_29, 0, F_ospec_ubfm64, _, _
    st_body st157_30, 0, F_store64_fast, 2, _
    st_body st157_31, 1, F_ospec_ubfm64, 4, _
    st_stub st157_0, 0, F_ospec_addr_lsl64
    st_stub st157_1, 0, F_ospec_subi32
    st_stub st157_2, 0, F_ospec_addr_lsl64
    st_stub st157_3, 0, F_ospec_ubfm64
    st_stub st157_4, 0, F_mov_const
    st_stub st157_5, 0, F_ospec_ubfm64
    st_stub st157_6, 0, F_ospec_addi32
    st_stub st157_7, 0, F_ospec_addr64
    st_stub st157_8, 0, F_store32_fast
    st_stub st157_9, 0, F_ospec_addr64
    st_stub st157_10, 0, F_ospec_ubfm64
    st_stub st157_11, 0, F_ospec_addi64
    st_stub st157_12, 0, F_store64_fast
    st_stub st157_13, 0, F_ospec_ubfm64
    st_stub st157_14, 0, F_ospec_addr_lsl32
    st_stub st157_15, 0, F_store32_fast
    st_stub st157_16, 0, F_ospec_addr64
    st_stub st157_17, 0, F_ospec_ubfm64
    st_stub st157_18, 0, F_store64_fast
    st_stub st157_19, 0, F_ospec_ubfm64
    st_stub st157_20, 0, F_ospec_addr_lsl32
    st_stub st157_21, 0, F_store32_fast
    st_stub st157_22, 0, F_ospec_addr64
    st_stub st157_23, 0, F_ospec_ubfm64
    st_stub st157_24, 0, F_store64_fast
    st_stub st157_25, 0, F_ospec_ubfm64
    st_stub st157_26, 0, F_ospec_addr_lsl32
    st_stub st157_27, 0, F_store32_fast
    st_stub st157_28, 0, F_ospec_addr64
    st_stub st157_29, 0, F_ospec_ubfm64
    st_stub st157_30, 0, F_store64_fast
    st_stub st157_31, 1, F_ospec_ubfm64
.gadget stitch_158
    st_body st158_0, 0, F_ospec_addi64, _, _
    st_body st158_1, 1, F_fused_cmpr64_cc, _, 12
    st_stub st158_0, 0, F_ospec_addi64
    st_stub st158_1, 1, F_fused_cmpr64_cc
.gadget stitch_159
    st_body st159_0, 0, F_ospec_ubfm32, _, _
    mov x2, x12
    st_body st159_1, 0, F_ospec_addi64, _, _
    st_body st159_2, 0, F_ospec_subr32, 2, _
    st_body st159_3, 0, F_ospec_addr32, _, 12
    st_body st159_4, 1, F_b, _, _
    st_stub st159_0, 0, F_ospec_ubfm32
    st_stub st159_1, 0, F_ospec_addi64
    st_stub st159_2, 0, F_ospec_subr32
    st_stub st159_3, 0, F_ospec_addr32
    st_stub st159_4, 1, F_b
.gadget stitch_160
    st_body st160_0, 0, F_store8_fast, _, _
    st_body st160_1, 0, F_ospec_andi32, _, _
    mov x2, x12
    st_body st160_2, 0, F_load16_fast, _, _
    mov x3, x17
    st_body st160_3, 0, F_ospec_orri32, 2, _
    st_body st160_4, 0, F_ospec_orr_lsl32, 12, _
    mov x2, x12
    st_body st160_5, 0, F_ospec_andi32, 3, _
    st_body st160_6, 0, F_ospec_orrr32, 2, 12
    st_body st160_7, 0, F_store16_fast, 12, _
    st_body st160_8, 0, F_load32_fast, _, _
    st_body st160_9, 0, F_ospec_subi32, 17, _
    st_body st160_10, 0, F_store32_fast, 12, _
    st_body st160_11, 0, F_load64_fast, _, _
    st_body st160_12, 1, F_cbz_x, 17, _
    st_stub st160_0, 0, F_store8_fast
    st_stub st160_1, 0, F_ospec_andi32
    st_stub st160_2, 0, F_load16_fast
    st_stub st160_3, 0, F_ospec_orri32
    st_stub st160_4, 0, F_ospec_orr_lsl32
    st_stub st160_5, 0, F_ospec_andi32
    st_stub st160_6, 0, F_ospec_orrr32
    st_stub st160_7, 0, F_store16_fast
    st_stub st160_8, 0, F_load32_fast
    st_stub st160_9, 0, F_ospec_subi32
    st_stub st160_10, 0, F_store32_fast
    st_stub st160_11, 0, F_load64_fast
    st_stub st160_12, 1, F_cbz_x
.gadget stitch_161
    st_body st161_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st161_1, 0, F_load8_fast, _, _
    mov x3, x17
    st_body st161_2, 0, F_ospec_andi32, 2, _
    mov x2, x12
    st_body st161_3, 0, F_ospec_andi32, 3, _
    st_body st161_4, 1, F_fused_cmpr32_lt, 2, 12
    st_stub st161_0, 0, F_load64_fast
    st_stub st161_1, 0, F_load8_fast
    st_stub st161_2, 0, F_ospec_andi32
    st_stub st161_3, 0, F_ospec_andi32
    st_stub st161_4, 1, F_fused_cmpr32_lt
.gadget stitch_162
    st_body st162_0, 0, F_ospec_addi64, _, _
    st_body st162_1, 1, F_fused_cmpr32_hi, _, _
    st_stub st162_0, 0, F_ospec_addi64
    st_stub st162_1, 1, F_fused_cmpr32_hi
.gadget stitch_163
    st_body st163_0, 0, F_ospec_addr32, _, _
    mov x2, x12
    st_body st163_1, 0, F_vspec_umov32, _, _
    mov x3, x12
    st_body st163_2, 0, F_vspec_umov32, _, _
    mov x4, x12
    st_body st163_3, 0, F_mov_const, _, _
    st_body st163_4, 0, F_ospec_ubfm64, 2, _
    st_body st163_5, 0, F_loads16_32_rxu, _, 4
    mov x2, x17
    st_body st163_6, 0, F_ospec_addi32, 4, _
    mov x4, x12
    st_body st163_7, 0, F_loads16_32_rxu, _, 3
    mov x5, x17
    st_body st163_8, 0, F_ospec_addr32, 3, _
    st_body st163_9, 0, F_ospec_madd32, 2, 5
    st_body st163_10, 1, F_fused_cmpr32_ne, 4, _
    st_stub st163_0, 0, F_ospec_addr32
    st_stub st163_1, 0, F_vspec_umov32
    st_stub st163_2, 0, F_vspec_umov32
    st_stub st163_3, 0, F_mov_const
    st_stub st163_4, 0, F_ospec_ubfm64
    st_stub st163_5, 0, F_loads16_32_rxu
    st_stub st163_6, 0, F_ospec_addi32
    st_stub st163_7, 0, F_loads16_32_rxu
    st_stub st163_8, 0, F_ospec_addr32
    st_stub st163_9, 0, F_ospec_madd32
    st_stub st163_10, 1, F_fused_cmpr32_ne
.gadget stitch_164
    st_body st164_0, 0, F_ldp64_fast, _, _
    st_body st164_1, 0, F_ldp64_post, _, _
    st_body st164_2, 1, F_ret_cached, _, _
    st_stub st164_0, 0, F_ldp64_fast
    st_stub st164_1, 0, F_ldp64_post
    st_stub st164_2, 1, F_ret_cached
.gadget stitch_165
    st_body st165_0, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st165_1, 0, F_load32_fast, _, _
    st_body st165_2, 0, F_ospec_subsr32, 17, 2
    st_body st165_3, 1, F_bcond_nf_ne, _, _
    st_stub st165_0, 0, F_load32_fast
    st_stub st165_1, 0, F_load32_fast
    st_stub st165_2, 0, F_ospec_subsr32
    st_stub st165_3, 1, F_bcond_nf_ne
.gadget stitch_166
    st_body st166_0, 0, F_ospec_addr32, _, _
    st_body st166_1, 0, F_ospec_addr32, 12, _
    st_body st166_2, 1, F_mov_const, _, _
    st_stub st166_0, 0, F_ospec_addr32
    st_stub st166_1, 0, F_ospec_addr32
    st_stub st166_2, 1, F_mov_const
.gadget stitch_167
    st_body st167_0, 0, F_ospec_addr32, _, _
    mov x2, x12
    st_body st167_1, 0, F_ospec_addr32, _, _
    st_body st167_2, 0, F_ospec_addr32, 12, 2
    st_body st167_3, 0, F_ospec_eorr32, _, _
    st_body st167_4, 0, F_mov_const, _, _
    st_body st167_5, 1, F_ospec_addr32, _, _
    st_stub st167_0, 0, F_ospec_addr32
    st_stub st167_1, 0, F_ospec_addr32
    st_stub st167_2, 0, F_ospec_addr32
    st_stub st167_3, 0, F_ospec_eorr32
    st_stub st167_4, 0, F_mov_const
    st_stub st167_5, 1, F_ospec_addr32
.gadget stitch_168
    st_body st168_0, 0, F_ospec_eorr32, _, _
    mov x2, x12
    st_body st168_1, 0, F_mov_const, _, _
    st_body st168_2, 0, F_ospec_addr32, 2, _
    mov x2, x12
    st_body st168_3, 0, F_ospec_eorr32, _, _
    st_body st168_4, 1, F_ospec_addr32, 2, _
    st_stub st168_0, 0, F_ospec_eorr32
    st_stub st168_1, 0, F_mov_const
    st_stub st168_2, 0, F_ospec_addr32
    st_stub st168_3, 0, F_ospec_eorr32
    st_stub st168_4, 1, F_ospec_addr32
.gadget stitch_169
    st_body st169_0, 0, F_ospec_ubfm64, _, _
    mov x2, x12
    st_body st169_1, 0, F_ospec_andi32, _, _
    mov x3, x12
    st_body st169_2, 0, F_ospec_ubfm64, 2, _
    st_body st169_3, 0, F_ospec_addr_lsl64, _, 2
    st_body st169_4, 0, F_load32_fast, 12, _
    st_body st169_5, 1, F_fused_cmpr32_le, 17, 3
    st_stub st169_0, 0, F_ospec_ubfm64
    st_stub st169_1, 0, F_ospec_andi32
    st_stub st169_2, 0, F_ospec_ubfm64
    st_stub st169_3, 0, F_ospec_addr_lsl64
    st_stub st169_4, 0, F_load32_fast
    st_stub st169_5, 1, F_fused_cmpr32_le
.gadget stitch_170
    st_body st170_0, 0, F_load32_fast, _, _
    st_body st170_1, 1, F_fused_cmpr32_cc, _, 17
    st_stub st170_0, 0, F_load32_fast
    st_stub st170_1, 1, F_fused_cmpr32_cc
.gadget stitch_171
    st_body st171_0, 0, F_ospec_addi64, _, _
    st_body st171_1, 0, F_load64_fast, 12, _
    st_body st171_2, 1, F_cbz_x, 17, _
    st_stub st171_0, 0, F_ospec_addi64
    st_stub st171_1, 0, F_load64_fast
    st_stub st171_2, 1, F_cbz_x
.gadget stitch_172
    st_body st172_0, 0, F_ospec_addi64, _, _
    st_body st172_1, 0, F_load8_fast, 12, _
    mov x2, x17
    st_body st172_2, 0, F_ospec_ubfm64, 17, _
    st_body st172_3, 1, F_cbz_w, 2, _
    st_stub st172_0, 0, F_ospec_addi64
    st_stub st172_1, 0, F_load8_fast
    st_stub st172_2, 0, F_ospec_ubfm64
    st_stub st172_3, 1, F_cbz_w
.gadget stitch_173
    st_body st173_0, 0, F_load64_fast, _, _
    st_body st173_1, 1, F_fused_cmpr64_eq, 17, _
    st_stub st173_0, 0, F_load64_fast
    st_stub st173_1, 1, F_fused_cmpr64_eq
.gadget stitch_174
    st_body st174_0, 0, F_load32_fast, _, _
    st_body st174_1, 0, F_ospec_sub_uxtw64, 17, _
    st_body st174_2, 0, F_ospec_subr64, 12, _
    mov x2, x12
    st_body st174_3, 0, F_ospec_addi64, _, _
    mov x3, x12
    st_body st174_4, 0, F_store32_fast, 2, _
    st_body st174_5, 1, F_fused_cmpr64_cc, _, 3
    st_stub st174_0, 0, F_load32_fast
    st_stub st174_1, 0, F_ospec_sub_uxtw64
    st_stub st174_2, 0, F_ospec_subr64
    st_stub st174_3, 0, F_ospec_addi64
    st_stub st174_4, 0, F_store32_fast
    st_stub st174_5, 1, F_fused_cmpr64_cc
.gadget stitch_175
    st_body st175_0, 0, F_load32_rxl, _, _
    st_body st175_1, 1, F_fused_cmpi32_eq, 17, _
    st_stub st175_0, 0, F_load32_rxl
    st_stub st175_1, 1, F_fused_cmpi32_eq
.gadget stitch_176
    st_body st176_0, 0, F_load64_fast, _, _
    st_body st176_1, 0, F_ldp64_fast, _, _
    st_body st176_2, 0, F_ldp64_fast, _, _
    st_body st176_3, 0, F_ldp64_fast, _, _
    st_body st176_4, 0, F_ldp64_fast, _, _
    st_body st176_5, 0, F_ldp64_fast, _, _
    st_body st176_6, 0, F_ospec_addi64, _, _
    st_body st176_7, 1, F_ret_cached, _, _
    st_stub st176_0, 0, F_load64_fast
    st_stub st176_1, 0, F_ldp64_fast
    st_stub st176_2, 0, F_ldp64_fast
    st_stub st176_3, 0, F_ldp64_fast
    st_stub st176_4, 0, F_ldp64_fast
    st_stub st176_5, 0, F_ldp64_fast
    st_stub st176_6, 0, F_ospec_addi64
    st_stub st176_7, 1, F_ret_cached
.gadget stitch_177
    st_body st177_0, 0, F_stp64_pre, _, _
    st_body st177_1, 0, F_ospec_addi64, _, _
    st_body st177_2, 0, F_stp64_fast, _, _
    st_body st177_3, 0, F_vspec_umov64, _, _
    st_body st177_4, 1, F_mov_const, _, _
    st_stub st177_0, 0, F_stp64_pre
    st_stub st177_1, 0, F_ospec_addi64
    st_stub st177_2, 0, F_stp64_fast
    st_stub st177_3, 0, F_vspec_umov64
    st_stub st177_4, 1, F_mov_const
.gadget stitch_178
    st_body st178_0, 0, F_ospec_andsi64, _, _
    st_body st178_1, 1, F_bcond_nf_ne, _, _
    st_stub st178_0, 0, F_ospec_andsi64
    st_stub st178_1, 1, F_bcond_nf_ne
.gadget stitch_179
    st_body st179_0, 0, F_load8_rxl, _, _
    mov x2, x17
    st_body st179_1, 0, F_load8_rxl, _, _
    st_body st179_2, 1, F_fused_cmpr32_eq, 17, 2
    st_stub st179_0, 0, F_load8_rxl
    st_stub st179_1, 0, F_load8_rxl
    st_stub st179_2, 1, F_fused_cmpr32_eq
.gadget stitch_180
    st_body st180_0, 0, F_ldp64_fast, _, _
    st_body st180_1, 0, F_ldp64_fast, _, _
    st_body st180_2, 0, F_ldp64_fast, _, _
    st_body st180_3, 0, F_ldp64_fast, _, _
    st_body st180_4, 1, F_fused_cmpi64_hi, _, _
    st_stub st180_0, 0, F_ldp64_fast
    st_stub st180_1, 0, F_ldp64_fast
    st_stub st180_2, 0, F_ldp64_fast
    st_stub st180_3, 0, F_ldp64_fast
    st_stub st180_4, 1, F_fused_cmpi64_hi
.gadget stitch_181
    st_body st181_0, 0, F_ldp64_post, _, _
    st_body st181_1, 0, F_mov_const, _, _
    st_body st181_2, 0, F_mov_const, _, _
    st_body st181_3, 0, F_mov_const, _, _
    st_body st181_4, 0, F_mov_const, _, _
    st_body st181_5, 0, F_mov_const, _, _
    st_body st181_6, 0, F_mov_const, _, _
    st_body st181_7, 0, F_mov_const, _, _
    st_body st181_8, 1, F_ret_cached, _, _
    st_stub st181_0, 0, F_ldp64_post
    st_stub st181_1, 0, F_mov_const
    st_stub st181_2, 0, F_mov_const
    st_stub st181_3, 0, F_mov_const
    st_stub st181_4, 0, F_mov_const
    st_stub st181_5, 0, F_mov_const
    st_stub st181_6, 0, F_mov_const
    st_stub st181_7, 0, F_mov_const
    st_stub st181_8, 1, F_ret_cached
.gadget stitch_182
    st_body st182_0, 0, F_load8_fast, _, _
    mov x2, x17
    st_body st182_1, 0, F_load8_fast, _, _
    st_body st182_2, 1, F_fused_cmpr32_eq, 2, 17
    st_stub st182_0, 0, F_load8_fast
    st_stub st182_1, 0, F_load8_fast
    st_stub st182_2, 1, F_fused_cmpr32_eq
.gadget stitch_183
    st_body st183_0, 0, F_load32_fast, _, _
    st_body st183_1, 0, F_ospec_subi32, 17, _
    mov x2, x12
    st_body st183_2, 0, F_store32_fast, 12, _
    st_body st183_3, 1, F_cbnz_w_bk, 2, _
    st_stub st183_0, 0, F_load32_fast
    st_stub st183_1, 0, F_ospec_subi32
    st_stub st183_2, 0, F_store32_fast
    st_stub st183_3, 1, F_cbnz_w_bk
.gadget stitch_184
    st_body st184_0, 0, F_ospec_subi64, _, _
    st_body st184_1, 0, F_stp64_fast, 12, _
    st_body st184_2, 1, F_vspec_umov64, _, _
    st_stub st184_0, 0, F_ospec_subi64
    st_stub st184_1, 0, F_stp64_fast
    st_stub st184_2, 1, F_vspec_umov64
.gadget stitch_185
    st_body st185_0, 0, F_load64_fast, _, _
    st_body st185_1, 1, F_fused_cmpr64_eq, _, 17
    st_stub st185_0, 0, F_load64_fast
    st_stub st185_1, 1, F_fused_cmpr64_eq
.gadget stitch_186
    st_body st186_0, 0, F_load64_fast, _, _
    mov x4, x17
    st_body st186_1, 0, F_ldp64_post, _, _
    st_body st186_2, 0, F_ospec_subr_asr64, _, 4
    st_body st186_3, 0, F_ospec_addr_lsl64, _, 12
    st_body st186_4, 0, F_mov_const, _, _
    st_body st186_5, 0, F_mov_const, _, _
    st_body st186_6, 0, F_mov_const, _, _
    st_body st186_7, 0, F_mov_const, _, _
    st_body st186_8, 0, F_mov_const, _, _
    st_body st186_9, 0, F_mov_const, _, _
    st_body st186_10, 0, F_mov_const, _, _
    st_body st186_11, 1, F_ret_cached, _, _
    st_stub st186_0, 0, F_load64_fast
    st_stub st186_1, 0, F_ldp64_post
    st_stub st186_2, 0, F_ospec_subr_asr64
    st_stub st186_3, 0, F_ospec_addr_lsl64
    st_stub st186_4, 0, F_mov_const
    st_stub st186_5, 0, F_mov_const
    st_stub st186_6, 0, F_mov_const
    st_stub st186_7, 0, F_mov_const
    st_stub st186_8, 0, F_mov_const
    st_stub st186_9, 0, F_mov_const
    st_stub st186_10, 0, F_mov_const
    st_stub st186_11, 1, F_ret_cached
.gadget stitch_187
    st_body st187_0, 0, F_ospec_ubfm64, _, _
    st_body st187_1, 0, F_load32_rxl, _, 12
    st_body st187_2, 0, F_ospec_addi32, 17, _
    st_body st187_3, 0, F_store32_rxl, 12, _
    st_body st187_4, 0, F_load64_fast, _, _
    st_body st187_5, 0, F_load8_fast, 17, _
    st_body st187_6, 1, F_cbnz_w_bk, 17, _
    st_stub st187_0, 0, F_ospec_ubfm64
    st_stub st187_1, 0, F_load32_rxl
    st_stub st187_2, 0, F_ospec_addi32
    st_stub st187_3, 0, F_store32_rxl
    st_stub st187_4, 0, F_load64_fast
    st_stub st187_5, 0, F_load8_fast
    st_stub st187_6, 1, F_cbnz_w_bk
.gadget stitch_188
    st_body st188_0, 0, F_stp64_fast, _, _
    st_body st188_1, 0, F_stp64_fast, _, _
    st_body st188_2, 0, F_stp64_fast, _, _
    st_body st188_3, 0, F_stp64_fast, _, _
    st_body st188_4, 1, F_ret_cached, _, _
    st_stub st188_0, 0, F_stp64_fast
    st_stub st188_1, 0, F_stp64_fast
    st_stub st188_2, 0, F_stp64_fast
    st_stub st188_3, 0, F_stp64_fast
    st_stub st188_4, 1, F_ret_cached
.gadget stitch_189
    st_body st189_0, 0, F_ldp64_fast, _, _
    st_body st189_1, 0, F_ldp64_fast, _, _
    st_body st189_2, 0, F_ldp64_post, _, _
    st_body st189_3, 0, F_mov_const, _, _
    st_body st189_4, 0, F_mov_const, _, _
    st_body st189_5, 0, F_mov_const, _, _
    st_body st189_6, 0, F_mov_const, _, _
    st_body st189_7, 0, F_mov_const, _, _
    st_body st189_8, 0, F_mov_const, _, _
    st_body st189_9, 0, F_mov_const, _, _
    st_body st189_10, 1, F_ret_cached, _, _
    st_stub st189_0, 0, F_ldp64_fast
    st_stub st189_1, 0, F_ldp64_fast
    st_stub st189_2, 0, F_ldp64_post
    st_stub st189_3, 0, F_mov_const
    st_stub st189_4, 0, F_mov_const
    st_stub st189_5, 0, F_mov_const
    st_stub st189_6, 0, F_mov_const
    st_stub st189_7, 0, F_mov_const
    st_stub st189_8, 0, F_mov_const
    st_stub st189_9, 0, F_mov_const
    st_stub st189_10, 1, F_ret_cached
.gadget stitch_190
    st_body st190_0, 0, F_ospec_andi32, _, _
    mov x2, x12
    st_body st190_1, 0, F_ospec_sbfm64, _, _
    mov x3, x12
    st_body st190_2, 0, F_ospec_addi64, _, _
    mov x4, x12
    st_body st190_3, 0, F_ospec_addi64, 3, _
    mov x3, x12
    st_body st190_4, 0, F_ospec_addi32, 2, _
    mov x2, x12
    st_body st190_5, 0, F_load64_rxl, 4, 3
    st_body st190_6, 0, F_ospec_sub_sxtw64, 17, 2
    st_body st190_7, 0, F_store64_rxl, 12, 4
    st_body st190_8, 0, F_load64_fast, _, _
    st_body st190_9, 1, F_fused_cmpi64_ls, 17, _
    st_stub st190_0, 0, F_ospec_andi32
    st_stub st190_1, 0, F_ospec_sbfm64
    st_stub st190_2, 0, F_ospec_addi64
    st_stub st190_3, 0, F_ospec_addi64
    st_stub st190_4, 0, F_ospec_addi32
    st_stub st190_5, 0, F_load64_rxl
    st_stub st190_6, 0, F_ospec_sub_sxtw64
    st_stub st190_7, 0, F_store64_rxl
    st_stub st190_8, 0, F_load64_fast
    st_stub st190_9, 1, F_fused_cmpi64_ls
.gadget stitch_191
    st_body st191_0, 0, F_store64_fast, _, _
    st_body st191_1, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st191_2, 0, F_load64_fast, _, _
    mov x3, x17
    st_body st191_3, 0, F_ospec_addi32, 2, _
    st_body st191_4, 0, F_store32_fast, 12, _
    st_body st191_5, 0, F_load32_fast, _, _
    st_body st191_6, 0, F_vspec_umov32, 17, _
    st_body st191_7, 0, F_load32_fast, _, _
    st_body st191_8, 0, F_ospec_addi32, 17, _
    st_body st191_9, 0, F_store32_fast, 12, _
    st_body st191_10, 0, F_load64_fast, 3, _
    mov x2, x17
    st_body st191_11, 0, F_ospec_addi64, _, _
    mov x3, x12
    st_body st191_12, 0, F_vspec_umov64, _, _
    mov x4, x12
    st_body st191_13, 0, F_ospec_sbfm64, _, _
    st_body st191_14, 0, F_ospec_addr_lsl64, 2, 3
    st_body st191_15, 1, F_ospec_addr64, 12, 4
    st_stub st191_0, 0, F_store64_fast
    st_stub st191_1, 0, F_load32_fast
    st_stub st191_2, 0, F_load64_fast
    st_stub st191_3, 0, F_ospec_addi32
    st_stub st191_4, 0, F_store32_fast
    st_stub st191_5, 0, F_load32_fast
    st_stub st191_6, 0, F_vspec_umov32
    st_stub st191_7, 0, F_load32_fast
    st_stub st191_8, 0, F_ospec_addi32
    st_stub st191_9, 0, F_store32_fast
    st_stub st191_10, 0, F_load64_fast
    st_stub st191_11, 0, F_ospec_addi64
    st_stub st191_12, 0, F_vspec_umov64
    st_stub st191_13, 0, F_ospec_sbfm64
    st_stub st191_14, 0, F_ospec_addr_lsl64
    st_stub st191_15, 1, F_ospec_addr64
.gadget stitch_192
    st_body st192_0, 0, F_load8_fast, _, _
    st_body st192_1, 0, F_ospec_andsi32, 17, _
    st_body st192_2, 1, F_bcond_nf_ne, _, _
    st_stub st192_0, 0, F_load8_fast
    st_stub st192_1, 0, F_ospec_andsi32
    st_stub st192_2, 1, F_bcond_nf_ne
.gadget stitch_193
    st_body st193_0, 0, F_load64_fast, _, _
    st_body st193_1, 0, F_ospec_eorr64, _, 17
    mov x2, x12
    st_body st193_2, 0, F_ospec_addr64, 12, _
    st_body st193_3, 0, F_ospec_bicr64, 12, 2
    st_body st193_4, 0, F_ospec_andsi64, 12, _
    st_body st193_5, 1, F_bcond_nf_eq, _, _
    st_stub st193_0, 0, F_load64_fast
    st_stub st193_1, 0, F_ospec_eorr64
    st_stub st193_2, 0, F_ospec_addr64
    st_stub st193_3, 0, F_ospec_bicr64
    st_stub st193_4, 0, F_ospec_andsi64
    st_stub st193_5, 1, F_bcond_nf_eq
.gadget stitch_194
    st_body st194_0, 0, F_vspec_umov32, _, _
    st_body st194_1, 0, F_ospec_addr32, _, _
    st_body st194_2, 0, F_load32_rxl, _, 12
    st_body st194_3, 0, F_ospec_addr32, _, 17
    st_body st194_4, 1, F_fused_cmpr32_le, 12, _
    st_stub st194_0, 0, F_vspec_umov32
    st_stub st194_1, 0, F_ospec_addr32
    st_stub st194_2, 0, F_load32_rxl
    st_stub st194_3, 0, F_ospec_addr32
    st_stub st194_4, 1, F_fused_cmpr32_le
.gadget stitch_195
    st_body st195_0, 0, F_vspec_umov32, _, _
    st_body st195_1, 0, F_load32_rxu, _, _
    st_body st195_2, 0, F_ospec_addr32, _, 17
    st_body st195_3, 1, F_fused_cmpr32_ge, _, 12
    st_stub st195_0, 0, F_vspec_umov32
    st_stub st195_1, 0, F_load32_rxu
    st_stub st195_2, 0, F_ospec_addr32
    st_stub st195_3, 1, F_fused_cmpr32_ge
.gadget stitch_196
    st_body st196_0, 0, F_stp64_pre, _, _
    st_body st196_1, 0, F_vspec_umov64, _, _
    st_body st196_2, 0, F_ospec_addi64, _, _
    st_body st196_3, 0, F_stp64_fast, _, _
    st_body st196_4, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st196_5, 0, F_load64_fast, 17, _
    st_body st196_6, 1, F_load64_fast, 2, _
    st_stub st196_0, 0, F_stp64_pre
    st_stub st196_1, 0, F_vspec_umov64
    st_stub st196_2, 0, F_ospec_addi64
    st_stub st196_3, 0, F_stp64_fast
    st_stub st196_4, 0, F_load64_fast
    st_stub st196_5, 0, F_load64_fast
    st_stub st196_6, 1, F_load64_fast
.gadget stitch_197
    st_body st197_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st197_1, 0, F_ospec_umull, _, _
    mov x3, x12
    st_body st197_2, 0, F_load64_fast, _, _
    mov x4, x17
    st_body st197_3, 0, F_ospec_addr64, 2, 3
    st_body st197_4, 0, F_load32_rxl, 2, 3
    st_body st197_5, 0, F_ospec_addr64, 4, 17
    mov x2, x12
    st_body st197_6, 0, F_mov_const, _, _
    mov x3, x12
    st_body st197_7, 0, F_load8_rxl, _, 12
    mov x4, x17
    st_body st197_8, 0, F_load8_rxl, 2, 3
    st_body st197_9, 1, F_fused_cmpr32_ne, 4, 17
    st_stub st197_0, 0, F_load64_fast
    st_stub st197_1, 0, F_ospec_umull
    st_stub st197_2, 0, F_load64_fast
    st_stub st197_3, 0, F_ospec_addr64
    st_stub st197_4, 0, F_load32_rxl
    st_stub st197_5, 0, F_ospec_addr64
    st_stub st197_6, 0, F_mov_const
    st_stub st197_7, 0, F_load8_rxl
    st_stub st197_8, 0, F_load8_rxl
    st_stub st197_9, 1, F_fused_cmpr32_ne
.gadget stitch_198
    st_body st198_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st198_1, 0, F_load64_fast, _, _
    st_body st198_2, 1, F_fused_cmpr64_eq, 2, 17
    st_stub st198_0, 0, F_load64_fast
    st_stub st198_1, 0, F_load64_fast
    st_stub st198_2, 1, F_fused_cmpr64_eq
.gadget stitch_199
    st_body st199_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st199_1, 0, F_load64_fast, _, _
    st_body st199_2, 0, F_load64_fast, 2, _
    mov x2, x17
    st_body st199_3, 0, F_load32_fast, _, _
    st_body st199_4, 1, F_ospec_andi64, 2, _
    st_stub st199_0, 0, F_load64_fast
    st_stub st199_1, 0, F_load64_fast
    st_stub st199_2, 0, F_load64_fast
    st_stub st199_3, 0, F_load32_fast
    st_stub st199_4, 1, F_ospec_andi64
.gadget stitch_200
    st_body st200_0, 0, F_ospec_addi64, _, _
    mov x2, x12
    st_body st200_1, 0, F_ospec_ubfm64, 12, _
    st_body st200_2, 0, F_vspec_umov32, 12, _
    st_body st200_3, 1, F_fused_cmpi64_ls, 2, _
    st_stub st200_0, 0, F_ospec_addi64
    st_stub st200_1, 0, F_ospec_ubfm64
    st_stub st200_2, 0, F_vspec_umov32
    st_stub st200_3, 1, F_fused_cmpi64_ls
.gadget stitch_201
    st_body st201_0, 0, F_ospec_subi64, _, _
    st_body st201_1, 0, F_ospec_andr64, _, 12
    st_body st201_2, 1, F_fused_cmpi32_gt, _, _
    st_stub st201_0, 0, F_ospec_subi64
    st_stub st201_1, 0, F_ospec_andr64
    st_stub st201_2, 1, F_fused_cmpi32_gt
.gadget stitch_202
    st_body st202_0, 0, F_stp64_pre, _, _
    st_body st202_1, 0, F_ospec_addi64, _, _
    st_body st202_2, 1, F_cbz_x, _, _
    st_stub st202_0, 0, F_stp64_pre
    st_stub st202_1, 0, F_ospec_addi64
    st_stub st202_2, 1, F_cbz_x
.gadget stitch_203
    st_body st203_0, 0, F_store64_fast, _, _
    st_body st203_1, 0, F_mov_const, _, _
    st_body st203_2, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st203_3, 0, F_ospec_eorr64, 17, _
    mov x3, x12
    st_body st203_4, 0, F_ospec_eorr64, 2, _
    mov x4, x12
    st_body st203_5, 0, F_ospec_addr64, 3, _
    mov x3, x12
    st_body st203_6, 0, F_load64_fast, _, _
    mov x5, x17
    st_body st203_7, 0, F_ospec_andr64, 3, 4
    mov x3, x12
    st_body st203_8, 0, F_ospec_addr64, 2, _
    st_body st203_9, 0, F_ospec_bicr64, 12, 2
    mov x2, x12
    st_body st203_10, 0, F_vspec_umov64, 5, _
    st_body st203_11, 0, F_ospec_orrr64, 3, 2
    st_body st203_12, 0, F_ospec_andsi64, 12, _
    st_body st203_13, 1, F_bcond_nf_ne, _, _
    st_stub st203_0, 0, F_store64_fast
    st_stub st203_1, 0, F_mov_const
    st_stub st203_2, 0, F_load64_fast
    st_stub st203_3, 0, F_ospec_eorr64
    st_stub st203_4, 0, F_ospec_eorr64
    st_stub st203_5, 0, F_ospec_addr64
    st_stub st203_6, 0, F_load64_fast
    st_stub st203_7, 0, F_ospec_andr64
    st_stub st203_8, 0, F_ospec_addr64
    st_stub st203_9, 0, F_ospec_bicr64
    st_stub st203_10, 0, F_vspec_umov64
    st_stub st203_11, 0, F_ospec_orrr64
    st_stub st203_12, 0, F_ospec_andsi64
    st_stub st203_13, 1, F_bcond_nf_ne
.gadget stitch_204
    st_body st204_0, 0, F_vspec_umov64, _, _
    st_body st204_1, 0, F_load64_rxl, 12, _
    st_body st204_2, 0, F_load64_fast, 17, _
    st_body st204_3, 0, F_load64_fast, 17, _
    st_body st204_4, 0, F_ospec_subi64, _, _
    st_body st204_5, 1, F_fused_cmpi64_hi, 12, _
    st_stub st204_0, 0, F_vspec_umov64
    st_stub st204_1, 0, F_load64_rxl
    st_stub st204_2, 0, F_load64_fast
    st_stub st204_3, 0, F_load64_fast
    st_stub st204_4, 0, F_ospec_subi64
    st_stub st204_5, 1, F_fused_cmpi64_hi
.gadget stitch_205
    st_body st205_0, 0, F_ospec_subr32, _, _
    st_body st205_1, 0, F_store8_rxs, _, _
    st_body st205_2, 1, F_fused_cmpi32_gt, _, _
    st_stub st205_0, 0, F_ospec_subr32
    st_stub st205_1, 0, F_store8_rxs
    st_stub st205_2, 1, F_fused_cmpi32_gt
.gadget stitch_206
    st_body st206_0, 0, F_ospec_subi32, _, _
    st_body st206_1, 0, F_ospec_ubfm32, 12, _
    st_body st206_2, 0, F_ospec_ubfm64, 12, _
    st_body st206_3, 0, F_load64_rxl, _, 12
    mov x2, x17
    st_body st206_4, 0, F_load64_fast, 17, _
    st_body st206_5, 1, F_fused_cmpr64_eq, 2, 17
    st_stub st206_0, 0, F_ospec_subi32
    st_stub st206_1, 0, F_ospec_ubfm32
    st_stub st206_2, 0, F_ospec_ubfm64
    st_stub st206_3, 0, F_load64_rxl
    st_stub st206_4, 0, F_load64_fast
    st_stub st206_5, 1, F_fused_cmpr64_eq
.gadget stitch_207
    st_body st207_0, 0, F_mov_const, _, _
    st_body st207_1, 0, F_mov_const, _, _
    st_body st207_2, 0, F_mov_const, _, _
    st_body st207_3, 0, F_mov_const, _, _
    st_body st207_4, 0, F_mov_const, _, _
    st_body st207_5, 0, F_mov_const, _, _
    st_body st207_6, 0, F_mov_const, _, _
    st_body st207_7, 1, F_ret_cached, _, _
    st_stub st207_0, 0, F_mov_const
    st_stub st207_1, 0, F_mov_const
    st_stub st207_2, 0, F_mov_const
    st_stub st207_3, 0, F_mov_const
    st_stub st207_4, 0, F_mov_const
    st_stub st207_5, 0, F_mov_const
    st_stub st207_6, 0, F_mov_const
    st_stub st207_7, 1, F_ret_cached
.gadget stitch_208
    st_body st208_0, 0, F_load32_fast, _, _
    st_body st208_1, 0, F_ospec_addi32, 17, _
    st_body st208_2, 0, F_store32_fast, 12, _
    st_body st208_3, 0, F_load64_fast, _, _
    st_body st208_4, 0, F_load64_fast, 17, _
    mov x2, x17
    st_body st208_5, 0, F_store64_fast, 17, _
    st_body st208_6, 1, F_cbz_x, 2, _
    st_stub st208_0, 0, F_load32_fast
    st_stub st208_1, 0, F_ospec_addi32
    st_stub st208_2, 0, F_store32_fast
    st_stub st208_3, 0, F_load64_fast
    st_stub st208_4, 0, F_load64_fast
    st_stub st208_5, 0, F_store64_fast
    st_stub st208_6, 1, F_cbz_x
.gadget stitch_209
    st_body st209_0, 0, F_ospec_addi64, _, _
    mov x2, x12
    st_body st209_1, 0, F_ospec_addi64, _, _
    st_body st209_2, 0, F_load32_fast, _, _
    st_body st209_3, 0, F_vspec_umov64, 2, _
    st_body st209_4, 0, F_load32_fast, _, _
    st_body st209_5, 0, F_vspec_umov64, _, _
    st_body st209_6, 1, F_bl, _, _
    st_stub st209_0, 0, F_ospec_addi64
    st_stub st209_1, 0, F_ospec_addi64
    st_stub st209_2, 0, F_load32_fast
    st_stub st209_3, 0, F_vspec_umov64
    st_stub st209_4, 0, F_load32_fast
    st_stub st209_5, 0, F_vspec_umov64
    st_stub st209_6, 1, F_bl
.gadget stitch_210
    st_body st210_0, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st210_1, 0, F_ospec_subr32, _, _
    st_body st210_2, 0, F_ospec_subr32, _, 2
    st_body st210_3, 0, F_load16_rxu, _, _
    st_body st210_4, 1, F_ospec_andr32, 17, _
    st_stub st210_0, 0, F_load32_fast
    st_stub st210_1, 0, F_ospec_subr32
    st_stub st210_2, 0, F_ospec_subr32
    st_stub st210_3, 0, F_load16_rxu
    st_stub st210_4, 1, F_ospec_andr32
.gadget stitch_211
    st_body st211_0, 0, F_load16_rxu, _, _
    mov x2, x17
    st_body st211_1, 0, F_load32_fast, _, _
    mov x3, x17
    st_body st211_2, 0, F_ospec_andr32, 2, _
    mov x2, x12
    st_body st211_3, 0, F_load32_fast, _, _
    st_body st211_4, 0, F_ospec_addr32, 2, 3
    st_body st211_5, 1, F_store32_fast, 12, _
    st_stub st211_0, 0, F_load16_rxu
    st_stub st211_1, 0, F_load32_fast
    st_stub st211_2, 0, F_ospec_andr32
    st_stub st211_3, 0, F_load32_fast
    st_stub st211_4, 0, F_ospec_addr32
    st_stub st211_5, 1, F_store32_fast
.gadget stitch_212
    st_body st212_0, 0, F_ospec_subr32, _, _
    st_body st212_1, 1, F_ret_cached, _, _
    st_stub st212_0, 0, F_ospec_subr32
    st_stub st212_1, 1, F_ret_cached
.gadget stitch_213
    st_body st213_0, 0, F_mov_const, _, _
    mov x2, x12
    st_body st213_1, 0, F_ospec_subi32, _, _
    st_body st213_2, 1, F_store8_fast, 2, _
    st_stub st213_0, 0, F_mov_const
    st_stub st213_1, 0, F_ospec_subi32
    st_stub st213_2, 1, F_store8_fast
.gadget stitch_214
    st_body st214_0, 0, F_stp64_pre, _, _
    st_body st214_1, 0, F_vspec_umov64, _, _
    st_body st214_2, 0, F_mov_const, _, _
    st_body st214_3, 0, F_ospec_addi64, _, _
    st_body st214_4, 0, F_store64_fast, _, _
    st_body st214_5, 1, F_bl, _, _
    st_stub st214_0, 0, F_stp64_pre
    st_stub st214_1, 0, F_vspec_umov64
    st_stub st214_2, 0, F_mov_const
    st_stub st214_3, 0, F_ospec_addi64
    st_stub st214_4, 0, F_store64_fast
    st_stub st214_5, 1, F_bl
.gadget stitch_215
    st_body st215_0, 0, F_vspec_umov32, _, _
    mov x2, x12
    st_body st215_1, 0, F_store32_fast, _, _
    st_body st215_2, 0, F_ospec_addi64, 2, _
    st_body st215_3, 0, F_ospec_orrr64, _, _
    st_body st215_4, 0, F_store64_rxl, 12, _
    st_body st215_5, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st215_6, 0, F_mov_const, _, _
    st_body st215_7, 0, F_ospec_subi32, 2, _
    st_body st215_8, 1, F_fused_cmpr32_cs, _, 12
    st_stub st215_0, 0, F_vspec_umov32
    st_stub st215_1, 0, F_store32_fast
    st_stub st215_2, 0, F_ospec_addi64
    st_stub st215_3, 0, F_ospec_orrr64
    st_stub st215_4, 0, F_store64_rxl
    st_stub st215_5, 0, F_load32_fast
    st_stub st215_6, 0, F_mov_const
    st_stub st215_7, 0, F_ospec_subi32
    st_stub st215_8, 1, F_fused_cmpr32_cs
.gadget stitch_216
    st_body st216_0, 0, F_mov_const, _, _
    st_body st216_1, 0, F_ldp64_post, _, _
    st_body st216_2, 0, F_mov_const, _, _
    st_body st216_3, 0, F_mov_const, _, _
    st_body st216_4, 0, F_mov_const, _, _
    st_body st216_5, 0, F_mov_const, _, _
    st_body st216_6, 0, F_mov_const, _, _
    st_body st216_7, 0, F_mov_const, _, _
    st_body st216_8, 1, F_ret_cached, _, _
    st_stub st216_0, 0, F_mov_const
    st_stub st216_1, 0, F_ldp64_post
    st_stub st216_2, 0, F_mov_const
    st_stub st216_3, 0, F_mov_const
    st_stub st216_4, 0, F_mov_const
    st_stub st216_5, 0, F_mov_const
    st_stub st216_6, 0, F_mov_const
    st_stub st216_7, 0, F_mov_const
    st_stub st216_8, 1, F_ret_cached
.gadget stitch_217
    st_body st217_0, 0, F_store8_fast, _, _
    st_body st217_1, 0, F_ldp64_fast, _, _
    st_body st217_2, 0, F_ldp64_post, _, _
    st_body st217_3, 1, F_ret_cached, _, _
    st_stub st217_0, 0, F_store8_fast
    st_stub st217_1, 0, F_ldp64_fast
    st_stub st217_2, 0, F_ldp64_post
    st_stub st217_3, 1, F_ret_cached
.gadget stitch_218
    st_body st218_0, 0, F_ospec_addi64, _, _
    st_body st218_1, 0, F_load64_fast, 12, _
    mov x2, x17
    st_body st218_2, 0, F_ospec_addr64, 17, _
    st_body st218_3, 0, F_ospec_bicr64, 12, 2
    st_body st218_4, 0, F_ospec_andsi64, 12, _
    st_body st218_5, 1, F_bcond_nf_eq, _, _
    st_stub st218_0, 0, F_ospec_addi64
    st_stub st218_1, 0, F_load64_fast
    st_stub st218_2, 0, F_ospec_addr64
    st_stub st218_3, 0, F_ospec_bicr64
    st_stub st218_4, 0, F_ospec_andsi64
    st_stub st218_5, 1, F_bcond_nf_eq
.gadget stitch_219
    st_body st219_0, 0, F_store16_fast, _, _
    st_body st219_1, 0, F_ospec_ubfm32, _, _
    mov x2, x12
    st_body st219_2, 0, F_mov_const, _, _
    st_body st219_3, 0, F_store8_fast, 12, _
    st_body st219_4, 0, F_ospec_add_sxtw64, _, 2
    mov x2, x12
    st_body st219_5, 0, F_store8_fast, _, 12
    st_body st219_6, 0, F_load64_fast, _, _
    st_body st219_7, 0, F_ospec_addi64, 17, _
    st_body st219_8, 0, F_ospec_subr64, 2, 12
    mov x3, x12
    st_body st219_9, 0, F_store8_fast, _, 2
    st_body st219_10, 0, F_vspec_umov32, _, _
    st_body st219_11, 0, F_ospec_ubfm64, 3, _
    st_body st219_12, 0, F_store16_fast, 12, 2
    st_body st219_13, 0, F_ospec_subr64, _, 2
    st_body st219_14, 0, F_ospec_subsr32, 12, _
    st_body st219_15, 1, F_bcond_nf_eq, _, _
    st_stub st219_0, 0, F_store16_fast
    st_stub st219_1, 0, F_ospec_ubfm32
    st_stub st219_2, 0, F_mov_const
    st_stub st219_3, 0, F_store8_fast
    st_stub st219_4, 0, F_ospec_add_sxtw64
    st_stub st219_5, 0, F_store8_fast
    st_stub st219_6, 0, F_load64_fast
    st_stub st219_7, 0, F_ospec_addi64
    st_stub st219_8, 0, F_ospec_subr64
    st_stub st219_9, 0, F_store8_fast
    st_stub st219_10, 0, F_vspec_umov32
    st_stub st219_11, 0, F_ospec_ubfm64
    st_stub st219_12, 0, F_store16_fast
    st_stub st219_13, 0, F_ospec_subr64
    st_stub st219_14, 0, F_ospec_subsr32
    st_stub st219_15, 1, F_bcond_nf_eq
.gadget stitch_220
    st_body st220_0, 0, F_ospec_add_sxtw64, _, _
    mov x2, x12
    st_body st220_1, 0, F_ospec_subi32, _, _
    mov x3, x12
    st_body st220_2, 0, F_ospec_addi64, 2, _
    st_body st220_3, 0, F_load8_fast, 12, _
    st_body st220_4, 0, F_ospec_addr_lsl64, _, 17
    mov x2, x12
    st_body st220_5, 0, F_load16_fast, 12, _
    st_body st220_6, 0, F_ospec_addi32, 17, _
    st_body st220_7, 0, F_store16_fast, 12, 2
    st_body st220_8, 1, F_fused_cmpi32_gt, 3, _
    st_stub st220_0, 0, F_ospec_add_sxtw64
    st_stub st220_1, 0, F_ospec_subi32
    st_stub st220_2, 0, F_ospec_addi64
    st_stub st220_3, 0, F_load8_fast
    st_stub st220_4, 0, F_ospec_addr_lsl64
    st_stub st220_5, 0, F_load16_fast
    st_stub st220_6, 0, F_ospec_addi32
    st_stub st220_7, 0, F_store16_fast
    st_stub st220_8, 1, F_fused_cmpi32_gt
.gadget stitch_221
    st_body st221_0, 0, F_ospec_subr64, _, _
    st_body st221_1, 0, F_ospec_andsi64, 12, _
    st_body st221_2, 1, F_bcond_nf_eq, _, _
    st_stub st221_0, 0, F_ospec_subr64
    st_stub st221_1, 0, F_ospec_andsi64
    st_stub st221_2, 1, F_bcond_nf_eq
.gadget stitch_222
    st_body st222_0, 0, F_ospec_subi32, _, _
    st_body st222_1, 0, F_ospec_ubfm32, 12, _
    mov x2, x12
    st_body st222_2, 0, F_ospec_addi32, 12, _
    st_body st222_3, 0, F_load16_rxs, _, 12
    st_body st222_4, 1, F_ospec_addi32, 2, _
    st_stub st222_0, 0, F_ospec_subi32
    st_stub st222_1, 0, F_ospec_ubfm32
    st_stub st222_2, 0, F_ospec_addi32
    st_stub st222_3, 0, F_load16_rxs
    st_stub st222_4, 1, F_ospec_addi32
.gadget stitch_223
    st_body st223_0, 0, F_load64_fast, _, _
    st_body st223_1, 0, F_ldp64_post, _, _
    st_body st223_2, 1, F_ret_cached, _, _
    st_stub st223_0, 0, F_load64_fast
    st_stub st223_1, 0, F_ldp64_post
    st_stub st223_2, 1, F_ret_cached
.gadget stitch_224
    st_body st224_0, 0, F_ospec_addi64, _, _
    st_body st224_1, 0, F_load16_rxs, 12, _
    mov x2, x17
    st_body st224_2, 0, F_mov_const, _, _
    mov x3, x12
    st_body st224_3, 0, F_ospec_ubfm32, 2, _
    st_body st224_4, 0, F_ospec_subi32, 12, _
    st_body st224_5, 0, F_ospec_sub_sxtw64, 3, 12
    st_body st224_6, 0, F_ospec_addr64, 12, _
    st_body st224_7, 1, F_ospec_ubfm64, 12, _
    st_stub st224_0, 0, F_ospec_addi64
    st_stub st224_1, 0, F_load16_rxs
    st_stub st224_2, 0, F_mov_const
    st_stub st224_3, 0, F_ospec_ubfm32
    st_stub st224_4, 0, F_ospec_subi32
    st_stub st224_5, 0, F_ospec_sub_sxtw64
    st_stub st224_6, 0, F_ospec_addr64
    st_stub st224_7, 1, F_ospec_ubfm64
.gadget stitch_225
    st_body st225_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st225_1, 0, F_load64_fast, _, _
    mov x3, x17
    st_body st225_2, 0, F_ospec_subi64, 2, _
    mov x2, x12
    st_body st225_3, 0, F_load8_fast, _, _
    mov x4, x17
    st_body st225_4, 0, F_ospec_addi64, 3, _
    mov x3, x12
    st_body st225_5, 0, F_store64_fast, 2, _
    st_body st225_6, 0, F_ospec_addr32, 4, _
    st_body st225_7, 0, F_store8_rxl, 12, _
    st_body st225_8, 0, F_ospec_addi64, _, _
    st_body st225_9, 0, F_store64_fast, 12, _
    st_body st225_10, 0, F_store8_fast, _, _
    st_body st225_11, 0, F_store64_fast, 3, _
    st_body st225_12, 1, F_cbz_x, 2, _
    st_stub st225_0, 0, F_load64_fast
    st_stub st225_1, 0, F_load64_fast
    st_stub st225_2, 0, F_ospec_subi64
    st_stub st225_3, 0, F_load8_fast
    st_stub st225_4, 0, F_ospec_addi64
    st_stub st225_5, 0, F_store64_fast
    st_stub st225_6, 0, F_ospec_addr32
    st_stub st225_7, 0, F_store8_rxl
    st_stub st225_8, 0, F_ospec_addi64
    st_stub st225_9, 0, F_store64_fast
    st_stub st225_10, 0, F_store8_fast
    st_stub st225_11, 0, F_store64_fast
    st_stub st225_12, 1, F_cbz_x
.gadget stitch_226
    st_body st226_0, 0, F_load64_fast, _, _
    st_body st226_1, 0, F_ldp64_post, _, _
    st_body st226_2, 0, F_mov_const, _, _
    st_body st226_3, 0, F_mov_const, _, _
    st_body st226_4, 0, F_mov_const, _, _
    st_body st226_5, 0, F_mov_const, _, _
    st_body st226_6, 0, F_mov_const, _, _
    st_body st226_7, 0, F_mov_const, _, _
    st_body st226_8, 1, F_ret_cached, _, _
    st_stub st226_0, 0, F_load64_fast
    st_stub st226_1, 0, F_ldp64_post
    st_stub st226_2, 0, F_mov_const
    st_stub st226_3, 0, F_mov_const
    st_stub st226_4, 0, F_mov_const
    st_stub st226_5, 0, F_mov_const
    st_stub st226_6, 0, F_mov_const
    st_stub st226_7, 0, F_mov_const
    st_stub st226_8, 1, F_ret_cached
.gadget stitch_227
    st_body st227_0, 0, F_ospec_addi64, _, _
    st_body st227_1, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st227_2, 0, F_vspec_umov64, 17, _
    st_body st227_3, 0, F_load8_fast, 2, _
    st_body st227_4, 1, F_cbz_w, 17, _
    st_stub st227_0, 0, F_ospec_addi64
    st_stub st227_1, 0, F_load64_fast
    st_stub st227_2, 0, F_vspec_umov64
    st_stub st227_3, 0, F_load8_fast
    st_stub st227_4, 1, F_cbz_w
.gadget stitch_228
    st_body st228_0, 0, F_vspec_umov64, _, _
    mov x2, x12
    st_body st228_1, 0, F_stp64_fast, _, _
    st_body st228_2, 0, F_vspec_umov64, _, _
    st_body st228_3, 0, F_stp64_fast, _, _
    st_body st228_4, 0, F_vspec_umov64, _, _
    mov x3, x12
    st_body st228_5, 0, F_vspec_umov64, _, _
    mov x4, x12
    st_body st228_6, 0, F_store64_fast, _, _
    st_body st228_7, 0, F_vspec_umov64, _, _
    mov x5, x12
    st_body st228_8, 0, F_ospec_ubfm64, 2, _
    mov x2, x12
    st_body st228_9, 0, F_vspec_umov64, 3, _
    st_body st228_10, 0, F_ospec_madd64, 4, 2
    st_body st228_11, 0, F_vspec_umov64, 12, _
    st_body st228_12, 1, F_blr_cached, 5, _
    st_stub st228_0, 0, F_vspec_umov64
    st_stub st228_1, 0, F_stp64_fast
    st_stub st228_2, 0, F_vspec_umov64
    st_stub st228_3, 0, F_stp64_fast
    st_stub st228_4, 0, F_vspec_umov64
    st_stub st228_5, 0, F_vspec_umov64
    st_stub st228_6, 0, F_store64_fast
    st_stub st228_7, 0, F_vspec_umov64
    st_stub st228_8, 0, F_ospec_ubfm64
    st_stub st228_9, 0, F_vspec_umov64
    st_stub st228_10, 0, F_ospec_madd64
    st_stub st228_11, 0, F_vspec_umov64
    st_stub st228_12, 1, F_blr_cached
.gadget stitch_229
    st_body st229_0, 0, F_ospec_subi32, _, _
    st_body st229_1, 1, F_fused_cmpi32_hi, 12, _
    st_stub st229_0, 0, F_ospec_subi32
    st_stub st229_1, 1, F_fused_cmpi32_hi
.gadget stitch_230
    st_body st230_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st230_1, 0, F_load64_fast, 17, _
    mov x3, x17
    st_body st230_2, 0, F_load32_fast, 2, _
    st_body st230_3, 0, F_ospec_addi32, 17, _
    st_body st230_4, 0, F_store32_fast, 12, 2
    st_body st230_5, 0, F_store8_rxu, _, 3
    st_body st230_6, 0, F_ospec_addi64, 2, _
    st_body st230_7, 1, F_cbnz_w, _, _
    st_stub st230_0, 0, F_load64_fast
    st_stub st230_1, 0, F_load64_fast
    st_stub st230_2, 0, F_load32_fast
    st_stub st230_3, 0, F_ospec_addi32
    st_stub st230_4, 0, F_store32_fast
    st_stub st230_5, 0, F_store8_rxu
    st_stub st230_6, 0, F_ospec_addi64
    st_stub st230_7, 1, F_cbnz_w
.gadget stitch_231
    st_body st231_0, 0, F_load32_fast, _, _
    st_body st231_1, 0, F_load64_fast, _, _
    st_body st231_2, 0, F_vspec_umov64, _, _
    st_body st231_3, 0, F_ldp64_fast, _, _
    st_body st231_4, 1, F_tb_z, _, _
    st_stub st231_0, 0, F_load32_fast
    st_stub st231_1, 0, F_load64_fast
    st_stub st231_2, 0, F_vspec_umov64
    st_stub st231_3, 0, F_ldp64_fast
    st_stub st231_4, 1, F_tb_z
.gadget stitch_232
    st_body st232_0, 0, F_load64_rxl, _, _
    st_body st232_1, 0, F_load64_fast, 17, _
    st_body st232_2, 0, F_ospec_add_sxtw64, 17, _
    mov x2, x12
    st_body st232_3, 0, F_load64_fast, 12, _
    st_body st232_4, 0, F_store64_fast, 17, _
    st_body st232_5, 0, F_store64_fast, _, 2
    st_body st232_6, 1, F_tb_nz, _, _
    st_stub st232_0, 0, F_load64_rxl
    st_stub st232_1, 0, F_load64_fast
    st_stub st232_2, 0, F_ospec_add_sxtw64
    st_stub st232_3, 0, F_load64_fast
    st_stub st232_4, 0, F_store64_fast
    st_stub st232_5, 0, F_store64_fast
    st_stub st232_6, 1, F_tb_nz
.gadget stitch_233
    st_body st233_0, 0, F_ospec_addi64, _, _
    st_body st233_1, 0, F_load64_fast, 12, _
    st_body st233_2, 1, F_cbnz_x_bk, 17, _
    st_stub st233_0, 0, F_ospec_addi64
    st_stub st233_1, 0, F_load64_fast
    st_stub st233_2, 1, F_cbnz_x_bk
.gadget stitch_234
    st_body st234_0, 0, F_ospec_subsi64, _, _
    st_body st234_1, 1, F_bcond_nf_hi, _, _
    st_stub st234_0, 0, F_ospec_subsi64
    st_stub st234_1, 1, F_bcond_nf_hi
.gadget stitch_235
    st_body st235_0, 0, F_load32_fast, _, _
    st_body st235_1, 1, F_fused_cmpr32_cc, 17, _
    st_stub st235_0, 0, F_load32_fast
    st_stub st235_1, 1, F_fused_cmpr32_cc
.gadget stitch_236
    st_body st236_0, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st236_1, 0, F_vspec_umov32, _, _
    st_body st236_2, 0, F_load32_fast, _, _
    st_body st236_3, 0, F_ospec_subsr32, 2, 17
    st_body st236_4, 1, F_bcond_nf_eq, _, _
    st_stub st236_0, 0, F_load32_fast
    st_stub st236_1, 0, F_vspec_umov32
    st_stub st236_2, 0, F_load32_fast
    st_stub st236_3, 0, F_ospec_subsr32
    st_stub st236_4, 1, F_bcond_nf_eq
.gadget stitch_237
    st_body st237_0, 0, F_ospec_ror32, _, _
    st_body st237_1, 0, F_ospec_addr32, _, 12
    mov x2, x12
    st_body st237_2, 0, F_ospec_ror32, _, _
    st_body st237_3, 0, F_ospec_addr32, _, 12
    mov x3, x12
    st_body st237_4, 0, F_ospec_ror32, _, _
    st_body st237_5, 0, F_ospec_addr32, _, 12
    mov x4, x12
    st_body st237_6, 0, F_ospec_ror32, _, _
    mov x5, x12
    st_body st237_7, 0, F_ospec_addr32, _, 12
    mov x1, x12
    st_body st237_8, 0, F_ospec_eorr32, 2, _
    mov x2, x12
    st_body st237_9, 0, F_ospec_eorr32, 3, _
    mov x3, x12
    st_body st237_10, 0, F_ospec_eorr32, 4, _
    mov x4, x12
    st_body st237_11, 0, F_ospec_eorr32, 1, _
    mov x1, x12
    st_body st237_12, 0, F_ospec_ror32, 2, _
    st_body st237_13, 0, F_ospec_addr32, _, 12
    mov x2, x12
    st_body st237_14, 0, F_ospec_ror32, 3, _
    st_body st237_15, 0, F_ospec_addr32, _, 12
    mov x3, x12
    st_body st237_16, 0, F_ospec_ror32, 4, _
    st_body st237_17, 0, F_ospec_addr32, _, 12
    mov x4, x12
    st_body st237_18, 0, F_ospec_ror32, 1, _
    st_body st237_19, 0, F_ospec_addr32, _, 12
    mov x1, x12
    st_body st237_20, 0, F_ospec_eorr32, 3, 5
    mov x3, x12
    st_body st237_21, 0, F_ospec_eorr32, 4, _
    mov x4, x12
    st_body st237_22, 0, F_ospec_eorr32, 1, _
    mov x5, x12
    st_body st237_23, 0, F_ospec_eorr32, 2, _
    mov x2, x12
    st_body st237_24, 0, F_ospec_ror32, 3, _
    st_body st237_25, 0, F_ospec_addr32, _, 12
    st_body st237_26, 0, F_ospec_ror32, 4, _
    st_body st237_27, 0, F_ospec_addr32, _, 12
    st_body st237_28, 0, F_ospec_ror32, 5, _
    st_body st237_29, 0, F_ospec_addr32, _, 12
    st_body st237_30, 0, F_ospec_ror32, 2, _
    st_body st237_31, 1, F_ospec_addr32, _, 12
    st_stub st237_0, 0, F_ospec_ror32
    st_stub st237_1, 0, F_ospec_addr32
    st_stub st237_2, 0, F_ospec_ror32
    st_stub st237_3, 0, F_ospec_addr32
    st_stub st237_4, 0, F_ospec_ror32
    st_stub st237_5, 0, F_ospec_addr32
    st_stub st237_6, 0, F_ospec_ror32
    st_stub st237_7, 0, F_ospec_addr32
    st_stub st237_8, 0, F_ospec_eorr32
    st_stub st237_9, 0, F_ospec_eorr32
    st_stub st237_10, 0, F_ospec_eorr32
    st_stub st237_11, 0, F_ospec_eorr32
    st_stub st237_12, 0, F_ospec_ror32
    st_stub st237_13, 0, F_ospec_addr32
    st_stub st237_14, 0, F_ospec_ror32
    st_stub st237_15, 0, F_ospec_addr32
    st_stub st237_16, 0, F_ospec_ror32
    st_stub st237_17, 0, F_ospec_addr32
    st_stub st237_18, 0, F_ospec_ror32
    st_stub st237_19, 0, F_ospec_addr32
    st_stub st237_20, 0, F_ospec_eorr32
    st_stub st237_21, 0, F_ospec_eorr32
    st_stub st237_22, 0, F_ospec_eorr32
    st_stub st237_23, 0, F_ospec_eorr32
    st_stub st237_24, 0, F_ospec_ror32
    st_stub st237_25, 0, F_ospec_addr32
    st_stub st237_26, 0, F_ospec_ror32
    st_stub st237_27, 0, F_ospec_addr32
    st_stub st237_28, 0, F_ospec_ror32
    st_stub st237_29, 0, F_ospec_addr32
    st_stub st237_30, 0, F_ospec_ror32
    st_stub st237_31, 1, F_ospec_addr32
.gadget stitch_238
    st_body st238_0, 0, F_ospec_eorr32, _, _
    mov x2, x12
    st_body st238_1, 0, F_ospec_eorr32, _, _
    mov x3, x12
    st_body st238_2, 0, F_ospec_eorr32, _, _
    mov x4, x12
    st_body st238_3, 0, F_ospec_eorr32, _, _
    mov x5, x12
    st_body st238_4, 0, F_ospec_ror32, 2, _
    st_body st238_5, 0, F_ospec_addr32, _, 12
    mov x2, x12
    st_body st238_6, 0, F_ospec_ror32, 3, _
    st_body st238_7, 0, F_ospec_addr32, _, 12
    mov x3, x12
    st_body st238_8, 0, F_ospec_ror32, 4, _
    st_body st238_9, 0, F_ospec_addr32, _, 12
    mov x4, x12
    st_body st238_10, 0, F_ospec_ror32, 5, _
    st_body st238_11, 0, F_ospec_addr32, _, 12
    mov x5, x12
    st_body st238_12, 0, F_ospec_eorr32, 2, _
    mov x2, x12
    st_body st238_13, 0, F_ospec_eorr32, 3, _
    mov x3, x12
    st_body st238_14, 0, F_ospec_eorr32, 4, _
    mov x4, x12
    st_body st238_15, 0, F_ospec_eorr32, 5, _
    mov x5, x12
    st_body st238_16, 0, F_ospec_ror32, 2, _
    st_body st238_17, 0, F_ospec_addr32, _, 12
    mov x2, x12
    st_body st238_18, 0, F_ospec_ror32, 3, _
    st_body st238_19, 0, F_ospec_addr32, _, 12
    mov x3, x12
    st_body st238_20, 0, F_ospec_ror32, 4, _
    st_body st238_21, 0, F_ospec_addr32, _, 12
    mov x4, x12
    st_body st238_22, 0, F_ospec_ror32, 5, _
    st_body st238_23, 0, F_ospec_addr32, _, 12
    mov x5, x12
    st_body st238_24, 0, F_ospec_eorr32, 2, _
    mov x2, x12
    st_body st238_25, 0, F_ospec_eorr32, 3, _
    mov x3, x12
    st_body st238_26, 0, F_ospec_eorr32, 4, _
    mov x4, x12
    st_body st238_27, 0, F_ospec_eorr32, 5, _
    st_body st238_28, 0, F_ospec_addi32, _, _
    st_body st238_29, 0, F_ospec_ror32, 2, _
    st_body st238_30, 0, F_ospec_ror32, 3, _
    st_body st238_31, 1, F_ospec_ror32, 4, _
    st_stub st238_0, 0, F_ospec_eorr32
    st_stub st238_1, 0, F_ospec_eorr32
    st_stub st238_2, 0, F_ospec_eorr32
    st_stub st238_3, 0, F_ospec_eorr32
    st_stub st238_4, 0, F_ospec_ror32
    st_stub st238_5, 0, F_ospec_addr32
    st_stub st238_6, 0, F_ospec_ror32
    st_stub st238_7, 0, F_ospec_addr32
    st_stub st238_8, 0, F_ospec_ror32
    st_stub st238_9, 0, F_ospec_addr32
    st_stub st238_10, 0, F_ospec_ror32
    st_stub st238_11, 0, F_ospec_addr32
    st_stub st238_12, 0, F_ospec_eorr32
    st_stub st238_13, 0, F_ospec_eorr32
    st_stub st238_14, 0, F_ospec_eorr32
    st_stub st238_15, 0, F_ospec_eorr32
    st_stub st238_16, 0, F_ospec_ror32
    st_stub st238_17, 0, F_ospec_addr32
    st_stub st238_18, 0, F_ospec_ror32
    st_stub st238_19, 0, F_ospec_addr32
    st_stub st238_20, 0, F_ospec_ror32
    st_stub st238_21, 0, F_ospec_addr32
    st_stub st238_22, 0, F_ospec_ror32
    st_stub st238_23, 0, F_ospec_addr32
    st_stub st238_24, 0, F_ospec_eorr32
    st_stub st238_25, 0, F_ospec_eorr32
    st_stub st238_26, 0, F_ospec_eorr32
    st_stub st238_27, 0, F_ospec_eorr32
    st_stub st238_28, 0, F_ospec_addi32
    st_stub st238_29, 0, F_ospec_ror32
    st_stub st238_30, 0, F_ospec_ror32
    st_stub st238_31, 1, F_ospec_ror32
.gadget stitch_239
    st_body st239_0, 0, F_mov_const, _, _
    st_body st239_1, 0, F_store64_fast, _, _
    st_body st239_2, 1, F_b, _, _
    st_stub st239_0, 0, F_mov_const
    st_stub st239_1, 0, F_store64_fast
    st_stub st239_2, 1, F_b
.gadget stitch_240
    st_body st240_0, 0, F_stp64_fast, _, _
    st_body st240_1, 0, F_vspec_umov64, _, _
    st_body st240_2, 0, F_load64_fast, _, _
    st_body st240_3, 0, F_stp64_fast, _, _
    st_body st240_4, 0, F_stp64_fast, _, _
    st_body st240_5, 0, F_stp64_fast, _, _
    st_body st240_6, 1, F_store64_fast, _, _
    st_stub st240_0, 0, F_stp64_fast
    st_stub st240_1, 0, F_vspec_umov64
    st_stub st240_2, 0, F_load64_fast
    st_stub st240_3, 0, F_stp64_fast
    st_stub st240_4, 0, F_stp64_fast
    st_stub st240_5, 0, F_stp64_fast
    st_stub st240_6, 1, F_store64_fast
.gadget stitch_241
    st_body st241_0, 0, F_load64_fast, _, _
    st_body st241_1, 0, F_vspec_umov64, _, _
    st_body st241_2, 0, F_ldp64_fast, _, _
    st_body st241_3, 0, F_ldp64_fast, _, _
    st_body st241_4, 0, F_ldp64_fast, _, _
    st_body st241_5, 0, F_ldp64_fast, _, _
    st_body st241_6, 1, F_ldp64_fast, _, _
    st_stub st241_0, 0, F_load64_fast
    st_stub st241_1, 0, F_vspec_umov64
    st_stub st241_2, 0, F_ldp64_fast
    st_stub st241_3, 0, F_ldp64_fast
    st_stub st241_4, 0, F_ldp64_fast
    st_stub st241_5, 0, F_ldp64_fast
    st_stub st241_6, 1, F_ldp64_fast
.gadget stitch_242
    st_body st242_0, 0, F_load64_fast, _, _
    st_body st242_1, 0, F_load64_fast, 17, _
    mov x2, x17
    st_body st242_2, 0, F_load64_fast, _, _
    mov x3, x17
    st_body st242_3, 0, F_load64_fast, 2, _
    st_body st242_4, 0, F_ospec_subsr64, 3, 17
    st_body st242_5, 0, F_mov_const, _, _
    st_body st242_6, 1, F_bcond_nf_ne, _, _
    st_stub st242_0, 0, F_load64_fast
    st_stub st242_1, 0, F_load64_fast
    st_stub st242_2, 0, F_load64_fast
    st_stub st242_3, 0, F_load64_fast
    st_stub st242_4, 0, F_ospec_subsr64
    st_stub st242_5, 0, F_mov_const
    st_stub st242_6, 1, F_bcond_nf_ne
.gadget stitch_243
    st_body st243_0, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st243_1, 0, F_ospec_orri32, _, _
    st_body st243_2, 0, F_mov_const, _, _
    st_body st243_3, 0, F_ospec_subr32, _, 2
    st_body st243_4, 0, F_ospec_add_uxtw64, 12, _
    st_body st243_5, 0, F_ospec_addr_lsl64, _, 12
    st_body st243_6, 1, F_b, _, _
    st_stub st243_0, 0, F_load32_fast
    st_stub st243_1, 0, F_ospec_orri32
    st_stub st243_2, 0, F_mov_const
    st_stub st243_3, 0, F_ospec_subr32
    st_stub st243_4, 0, F_ospec_add_uxtw64
    st_stub st243_5, 0, F_ospec_addr_lsl64
    st_stub st243_6, 1, F_b
.gadget stitch_244
    st_body st244_0, 0, F_load8_fast, _, _
    mov x2, x17
    st_body st244_1, 0, F_vspec_umov64, _, _
    st_body st244_2, 0, F_ospec_addi64, _, _
    st_body st244_3, 0, F_ospec_andi32, 2, _
    st_body st244_4, 1, F_cbz_w, 12, _
    st_stub st244_0, 0, F_load8_fast
    st_stub st244_1, 0, F_vspec_umov64
    st_stub st244_2, 0, F_ospec_addi64
    st_stub st244_3, 0, F_ospec_andi32
    st_stub st244_4, 1, F_cbz_w
.gadget stitch_245
    st_body st245_0, 0, F_ldp64_fast, _, _
    st_body st245_1, 0, F_ldp64_post, _, _
    st_body st245_2, 0, F_mov_const, _, _
    st_body st245_3, 0, F_mov_const, _, _
    st_body st245_4, 0, F_mov_const, _, _
    st_body st245_5, 0, F_mov_const, _, _
    st_body st245_6, 0, F_mov_const, _, _
    st_body st245_7, 0, F_mov_const, _, _
    st_body st245_8, 0, F_mov_const, _, _
    st_body st245_9, 0, F_mov_const, _, _
    st_body st245_10, 0, F_mov_const, _, _
    st_body st245_11, 0, F_mov_const, _, _
    st_body st245_12, 1, F_ret_cached, _, _
    st_stub st245_0, 0, F_ldp64_fast
    st_stub st245_1, 0, F_ldp64_post
    st_stub st245_2, 0, F_mov_const
    st_stub st245_3, 0, F_mov_const
    st_stub st245_4, 0, F_mov_const
    st_stub st245_5, 0, F_mov_const
    st_stub st245_6, 0, F_mov_const
    st_stub st245_7, 0, F_mov_const
    st_stub st245_8, 0, F_mov_const
    st_stub st245_9, 0, F_mov_const
    st_stub st245_10, 0, F_mov_const
    st_stub st245_11, 0, F_mov_const
    st_stub st245_12, 1, F_ret_cached
.gadget stitch_246
    st_body st246_0, 0, F_ospec_andi32, _, _
    mov x2, x12
    st_body st246_1, 0, F_vspec_umov64, _, _
    st_body st246_2, 0, F_store32_fast, 2, _
    st_body st246_3, 0, F_mov_const, _, _
    st_body st246_4, 0, F_mov_const, _, _
    st_body st246_5, 0, F_mov_const, _, _
    st_body st246_6, 0, F_mov_const, _, _
    st_body st246_7, 0, F_mov_const, _, _
    st_body st246_8, 0, F_mov_const, _, _
    st_body st246_9, 0, F_mov_const, _, _
    st_body st246_10, 0, F_mov_const, _, _
    st_body st246_11, 0, F_mov_const, _, _
    st_body st246_12, 0, F_mov_const, _, _
    st_body st246_13, 0, F_mov_const, _, _
    st_body st246_14, 0, F_mov_const, _, _
    st_body st246_15, 0, F_mov_const, _, _
    st_body st246_16, 0, F_mov_const, _, _
    st_body st246_17, 0, F_mov_const, _, _
    st_body st246_18, 1, F_ret_cached, _, _
    st_stub st246_0, 0, F_ospec_andi32
    st_stub st246_1, 0, F_vspec_umov64
    st_stub st246_2, 0, F_store32_fast
    st_stub st246_3, 0, F_mov_const
    st_stub st246_4, 0, F_mov_const
    st_stub st246_5, 0, F_mov_const
    st_stub st246_6, 0, F_mov_const
    st_stub st246_7, 0, F_mov_const
    st_stub st246_8, 0, F_mov_const
    st_stub st246_9, 0, F_mov_const
    st_stub st246_10, 0, F_mov_const
    st_stub st246_11, 0, F_mov_const
    st_stub st246_12, 0, F_mov_const
    st_stub st246_13, 0, F_mov_const
    st_stub st246_14, 0, F_mov_const
    st_stub st246_15, 0, F_mov_const
    st_stub st246_16, 0, F_mov_const
    st_stub st246_17, 0, F_mov_const
    st_stub st246_18, 1, F_ret_cached
.gadget stitch_247
    st_body st247_0, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st247_1, 0, F_load32_fast, _, _
    st_body st247_2, 0, F_ospec_subr32, 17, 2
    st_body st247_3, 1, F_fused_cmpi32_ls, 12, _
    st_stub st247_0, 0, F_load32_fast
    st_stub st247_1, 0, F_load32_fast
    st_stub st247_2, 0, F_ospec_subr32
    st_stub st247_3, 1, F_fused_cmpi32_ls
.gadget stitch_248
    st_body st248_0, 0, F_stp64_pre, _, _
    st_body st248_1, 0, F_ospec_addi64, _, _
    st_body st248_2, 0, F_stp64_fast, _, _
    st_body st248_3, 0, F_ospec_sbfm64, _, _
    st_body st248_4, 0, F_ospec_addi64, 12, _
    st_body st248_5, 1, F_stp64_fast, _, _
    st_stub st248_0, 0, F_stp64_pre
    st_stub st248_1, 0, F_ospec_addi64
    st_stub st248_2, 0, F_stp64_fast
    st_stub st248_3, 0, F_ospec_sbfm64
    st_stub st248_4, 0, F_ospec_addi64
    st_stub st248_5, 1, F_stp64_fast
.gadget stitch_249
    st_body st249_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st249_1, 0, F_ospec_eorr64, 17, _
    mov x3, x12
    st_body st249_2, 0, F_ospec_eonr64, 2, _
    mov x4, x12
    st_body st249_3, 0, F_ospec_addr64, 3, _
    mov x3, x12
    st_body st249_4, 0, F_ospec_addr64, 2, _
    mov x5, x12
    st_body st249_5, 0, F_ospec_andr64, 4, 3
    mov x3, x12
    st_body st249_6, 0, F_ospec_bicr64, 5, 2
    st_body st249_7, 0, F_ospec_orrr64, 12, 3
    st_body st249_8, 0, F_ospec_andsi64, 12, _
    st_body st249_9, 1, F_bcond_nf_ne, _, _
    st_stub st249_0, 0, F_load64_fast
    st_stub st249_1, 0, F_ospec_eorr64
    st_stub st249_2, 0, F_ospec_eonr64
    st_stub st249_3, 0, F_ospec_addr64
    st_stub st249_4, 0, F_ospec_addr64
    st_stub st249_5, 0, F_ospec_andr64
    st_stub st249_6, 0, F_ospec_bicr64
    st_stub st249_7, 0, F_ospec_orrr64
    st_stub st249_8, 0, F_ospec_andsi64
    st_stub st249_9, 1, F_bcond_nf_ne
.gadget stitch_250
    st_body st250_0, 0, F_vspec_umov64, _, _
    st_body st250_1, 0, F_ldp64_fast, _, _
    st_body st250_2, 0, F_ldp64_fast, _, _
    st_body st250_3, 0, F_ldp64_fast, _, _
    st_body st250_4, 0, F_ldp64_post, _, _
    st_body st250_5, 0, F_mov_const, _, _
    st_body st250_6, 0, F_mov_const, _, _
    st_body st250_7, 0, F_mov_const, _, _
    st_body st250_8, 0, F_mov_const, _, _
    st_body st250_9, 0, F_mov_const, _, _
    st_body st250_10, 0, F_mov_const, _, _
    st_body st250_11, 0, F_mov_const, _, _
    st_body st250_12, 1, F_ret_cached, _, _
    st_stub st250_0, 0, F_vspec_umov64
    st_stub st250_1, 0, F_ldp64_fast
    st_stub st250_2, 0, F_ldp64_fast
    st_stub st250_3, 0, F_ldp64_fast
    st_stub st250_4, 0, F_ldp64_post
    st_stub st250_5, 0, F_mov_const
    st_stub st250_6, 0, F_mov_const
    st_stub st250_7, 0, F_mov_const
    st_stub st250_8, 0, F_mov_const
    st_stub st250_9, 0, F_mov_const
    st_stub st250_10, 0, F_mov_const
    st_stub st250_11, 0, F_mov_const
    st_stub st250_12, 1, F_ret_cached
.gadget stitch_251
    st_body st251_0, 0, F_ospec_addi64, _, _
    st_body st251_1, 0, F_ospec_addr64, _, _
    mov x2, x12
    st_body st251_2, 0, F_ospec_addi32, _, _
    mov x3, x12
    st_body st251_3, 0, F_store64_rxl, _, _
    st_body st251_4, 0, F_ospec_addr64, _, _
    st_body st251_5, 0, F_store64_rxl, 2, _
    st_body st251_6, 0, F_load32_fast, _, _
    st_body st251_7, 1, F_fused_cmpr32_lt, 3, 17
    st_stub st251_0, 0, F_ospec_addi64
    st_stub st251_1, 0, F_ospec_addr64
    st_stub st251_2, 0, F_ospec_addi32
    st_stub st251_3, 0, F_store64_rxl
    st_stub st251_4, 0, F_ospec_addr64
    st_stub st251_5, 0, F_store64_rxl
    st_stub st251_6, 0, F_load32_fast
    st_stub st251_7, 1, F_fused_cmpr32_lt
.gadget stitch_252
    st_body st252_0, 0, F_store64_fast, _, _
    st_body st252_1, 1, F_fused_cmpr64_eq, _, _
    st_stub st252_0, 0, F_store64_fast
    st_stub st252_1, 1, F_fused_cmpr64_eq
.gadget stitch_253
    st_body st253_0, 0, F_load64_fast, _, _
    st_body st253_1, 0, F_mov_const, _, _
    st_body st253_2, 0, F_load64_fast, _, _
    st_body st253_3, 1, F_bl, _, _
    st_stub st253_0, 0, F_load64_fast
    st_stub st253_1, 0, F_mov_const
    st_stub st253_2, 0, F_load64_fast
    st_stub st253_3, 1, F_bl
.gadget stitch_254
    st_body st254_0, 0, F_stp64_pre, _, _
    st_body st254_1, 0, F_vspec_umov64, _, _
    st_body st254_2, 0, F_vspec_umov64, _, _
    st_body st254_3, 0, F_ospec_addi64, _, _
    st_body st254_4, 0, F_vspec_umov64, _, _
    st_body st254_5, 0, F_mov_const, _, _
    st_body st254_6, 0, F_stp64_fast, _, _
    st_body st254_7, 0, F_vspec_umov32, _, _
    st_body st254_8, 0, F_stp64_fast, _, _
    st_body st254_9, 0, F_store64_fast, _, _
    st_body st254_10, 1, F_b, _, _
    st_stub st254_0, 0, F_stp64_pre
    st_stub st254_1, 0, F_vspec_umov64
    st_stub st254_2, 0, F_vspec_umov64
    st_stub st254_3, 0, F_ospec_addi64
    st_stub st254_4, 0, F_vspec_umov64
    st_stub st254_5, 0, F_mov_const
    st_stub st254_6, 0, F_stp64_fast
    st_stub st254_7, 0, F_vspec_umov32
    st_stub st254_8, 0, F_stp64_fast
    st_stub st254_9, 0, F_store64_fast
    st_stub st254_10, 1, F_b
.gadget stitch_255
    st_body st255_0, 0, F_stp64_pre, _, _
    st_body st255_1, 0, F_vspec_umov64, _, _
    st_body st255_2, 1, F_bl, _, _
    st_stub st255_0, 0, F_stp64_pre
    st_stub st255_1, 0, F_vspec_umov64
    st_stub st255_2, 1, F_bl
.gadget stitch_256
    st_body st256_0, 0, F_load64_fast, _, _
    st_body st256_1, 0, F_ospec_subi64, 17, _
    mov x2, x12
    st_body st256_2, 0, F_store32_fast, 12, _
    st_body st256_3, 1, F_cbnz_x, 2, _
    st_stub st256_0, 0, F_load64_fast
    st_stub st256_1, 0, F_ospec_subi64
    st_stub st256_2, 0, F_store32_fast
    st_stub st256_3, 1, F_cbnz_x
.gadget stitch_257
    st_body st257_0, 0, F_vspec_umov64, _, _
    st_body st257_1, 0, F_vspec_umov64, _, _
    st_body st257_2, 0, F_ospec_addr32, _, _
    st_body st257_3, 1, F_bl, _, _
    st_stub st257_0, 0, F_vspec_umov64
    st_stub st257_1, 0, F_vspec_umov64
    st_stub st257_2, 0, F_ospec_addr32
    st_stub st257_3, 1, F_bl
.gadget stitch_258
    st_body st258_0, 0, F_mov_const, _, _
    st_body st258_1, 0, F_ospec_smull, _, 12
    mov x2, x12
    st_body st258_2, 0, F_ospec_addr64, _, 12
    st_body st258_3, 0, F_load32_rxl, _, 2
    mov x2, x17
    st_body st258_4, 0, F_load64_fast, _, _
    st_body st258_5, 0, F_ospec_addr64, 17, 2
    st_body st258_6, 1, F_fused_cmpi32_eq, _, _
    st_stub st258_0, 0, F_mov_const
    st_stub st258_1, 0, F_ospec_smull
    st_stub st258_2, 0, F_ospec_addr64
    st_stub st258_3, 0, F_load32_rxl
    st_stub st258_4, 0, F_load64_fast
    st_stub st258_5, 0, F_ospec_addr64
    st_stub st258_6, 1, F_fused_cmpi32_eq
.gadget stitch_259
    st_body st259_0, 0, F_ospec_subr64, _, _
    mov x2, x12
    st_body st259_1, 0, F_ospec_sbfm64, _, _
    st_body st259_2, 0, F_ospec_subr_lsl64, _, 12
    mov x3, x12
    st_body st259_3, 0, F_load64_fast, _, _
    mov x4, x17
    st_body st259_4, 0, F_ospec_subr64, _, 3
    st_body st259_5, 0, F_ospec_sbfm64, 12, _
    st_body st259_6, 0, F_ospec_orr_lsl64, 4, 12
    st_body st259_7, 0, F_ospec_ubfm64, _, _
    st_body st259_8, 1, F_fused_cmpr64_ls, 12, 2
    st_stub st259_0, 0, F_ospec_subr64
    st_stub st259_1, 0, F_ospec_sbfm64
    st_stub st259_2, 0, F_ospec_subr_lsl64
    st_stub st259_3, 0, F_load64_fast
    st_stub st259_4, 0, F_ospec_subr64
    st_stub st259_5, 0, F_ospec_sbfm64
    st_stub st259_6, 0, F_ospec_orr_lsl64
    st_stub st259_7, 0, F_ospec_ubfm64
    st_stub st259_8, 1, F_fused_cmpr64_ls
.gadget stitch_260
    st_body st260_0, 0, F_ldp64_fast, _, _
    st_body st260_1, 0, F_ldp64_fast, _, _
    st_body st260_2, 0, F_ldp64_fast, _, _
    st_body st260_3, 0, F_ldp64_post, _, _
    st_body st260_4, 0, F_mov_const, _, _
    st_body st260_5, 0, F_mov_const, _, _
    st_body st260_6, 0, F_mov_const, _, _
    st_body st260_7, 0, F_mov_const, _, _
    st_body st260_8, 0, F_mov_const, _, _
    st_body st260_9, 0, F_mov_const, _, _
    st_body st260_10, 0, F_mov_const, _, _
    st_body st260_11, 1, F_ret_cached, _, _
    st_stub st260_0, 0, F_ldp64_fast
    st_stub st260_1, 0, F_ldp64_fast
    st_stub st260_2, 0, F_ldp64_fast
    st_stub st260_3, 0, F_ldp64_post
    st_stub st260_4, 0, F_mov_const
    st_stub st260_5, 0, F_mov_const
    st_stub st260_6, 0, F_mov_const
    st_stub st260_7, 0, F_mov_const
    st_stub st260_8, 0, F_mov_const
    st_stub st260_9, 0, F_mov_const
    st_stub st260_10, 0, F_mov_const
    st_stub st260_11, 1, F_ret_cached
.gadget stitch_261
    st_body st261_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st261_1, 0, F_stp64_fast, _, _
    st_body st261_2, 0, F_vspec_umov64, _, _
    st_body st261_3, 0, F_stp64_fast, _, _
    st_body st261_4, 0, F_stp64_fast, _, _
    st_body st261_5, 0, F_stp64_fast, _, _
    st_body st261_6, 0, F_store64_fast, _, _
    st_body st261_7, 0, F_load64_fast, 2, _
    st_body st261_8, 0, F_store64_fast, 17, _
    st_body st261_9, 0, F_mov_const, _, _
    st_body st261_10, 0, F_load32_fast, _, _
    st_body st261_11, 1, F_tb_z, 17, _
    st_stub st261_0, 0, F_load64_fast
    st_stub st261_1, 0, F_stp64_fast
    st_stub st261_2, 0, F_vspec_umov64
    st_stub st261_3, 0, F_stp64_fast
    st_stub st261_4, 0, F_stp64_fast
    st_stub st261_5, 0, F_stp64_fast
    st_stub st261_6, 0, F_store64_fast
    st_stub st261_7, 0, F_load64_fast
    st_stub st261_8, 0, F_store64_fast
    st_stub st261_9, 0, F_mov_const
    st_stub st261_10, 0, F_load32_fast
    st_stub st261_11, 1, F_tb_z
.gadget stitch_262
    st_body st262_0, 0, F_ldp64_fast, _, _
    st_body st262_1, 0, F_ldp64_fast, _, _
    st_body st262_2, 0, F_ldp64_fast, _, _
    st_body st262_3, 0, F_ospec_addi64, _, _
    st_body st262_4, 1, F_ret_cached, _, _
    st_stub st262_0, 0, F_ldp64_fast
    st_stub st262_1, 0, F_ldp64_fast
    st_stub st262_2, 0, F_ldp64_fast
    st_stub st262_3, 0, F_ospec_addi64
    st_stub st262_4, 1, F_ret_cached
.gadget stitch_263
    st_body st263_0, 0, F_load64_fast, _, _
    st_body st263_1, 0, F_store64_fast, 17, _
    st_body st263_2, 0, F_store64_fast, _, _
    st_body st263_3, 0, F_ldp64_post, _, _
    st_body st263_4, 1, F_ret_cached, _, _
    st_stub st263_0, 0, F_load64_fast
    st_stub st263_1, 0, F_store64_fast
    st_stub st263_2, 0, F_store64_fast
    st_stub st263_3, 0, F_ldp64_post
    st_stub st263_4, 1, F_ret_cached
.gadget stitch_264
    st_body st264_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st264_1, 0, F_ospec_subi64, _, _
    mov x3, x12
    st_body st264_2, 0, F_ospec_subi64, _, _
    mov x4, x12
    st_body st264_3, 0, F_store64_fast, _, _
    st_body st264_4, 0, F_load64_rxs, 2, _
    mov x2, x17
    st_body st264_5, 0, F_ospec_subi64, _, _
    mov x5, x12
    st_body st264_6, 0, F_store64_fast, _, 3
    st_body st264_7, 0, F_store64_fast, _, 3
    st_body st264_8, 0, F_store64_fast, _, 3
    st_body st264_9, 0, F_store64_fast, _, 3
    st_body st264_10, 0, F_ospec_andi64, _, _
    st_body st264_11, 0, F_store64_fast, _, 5
    st_body st264_12, 0, F_ospec_andi64, _, _
    st_body st264_13, 0, F_store64_fast, _, 4
    st_body st264_14, 1, F_blr_cached, 2, _
    st_stub st264_0, 0, F_load64_fast
    st_stub st264_1, 0, F_ospec_subi64
    st_stub st264_2, 0, F_ospec_subi64
    st_stub st264_3, 0, F_store64_fast
    st_stub st264_4, 0, F_load64_rxs
    st_stub st264_5, 0, F_ospec_subi64
    st_stub st264_6, 0, F_store64_fast
    st_stub st264_7, 0, F_store64_fast
    st_stub st264_8, 0, F_store64_fast
    st_stub st264_9, 0, F_store64_fast
    st_stub st264_10, 0, F_ospec_andi64
    st_stub st264_11, 0, F_store64_fast
    st_stub st264_12, 0, F_ospec_andi64
    st_stub st264_13, 0, F_store64_fast
    st_stub st264_14, 1, F_blr_cached
.gadget stitch_265
    st_body st265_0, 0, F_stp64_pre, _, _
    st_body st265_1, 0, F_vspec_umov32, _, _
    st_body st265_2, 0, F_ospec_addi64, _, _
    st_body st265_3, 1, F_fused_cmpi32_gt, _, _
    st_stub st265_0, 0, F_stp64_pre
    st_stub st265_1, 0, F_vspec_umov32
    st_stub st265_2, 0, F_ospec_addi64
    st_stub st265_3, 1, F_fused_cmpi32_gt
.gadget stitch_266
    st_body st266_0, 0, F_vspec_umov64, _, _
    mov x2, x12
    st_body st266_1, 0, F_vspec_umov64, _, _
    st_body st266_2, 0, F_store8_rxl, _, 2
    st_body st266_3, 0, F_mov_const, _, _
    st_body st266_4, 0, F_mov_const, _, _
    st_body st266_5, 0, F_mov_const, _, _
    st_body st266_6, 0, F_mov_const, _, _
    st_body st266_7, 0, F_mov_const, _, _
    st_body st266_8, 0, F_mov_const, _, _
    st_body st266_9, 0, F_mov_const, _, _
    st_body st266_10, 0, F_mov_const, _, _
    st_body st266_11, 0, F_mov_const, _, _
    st_body st266_12, 1, F_ret_cached, _, _
    st_stub st266_0, 0, F_vspec_umov64
    st_stub st266_1, 0, F_vspec_umov64
    st_stub st266_2, 0, F_store8_rxl
    st_stub st266_3, 0, F_mov_const
    st_stub st266_4, 0, F_mov_const
    st_stub st266_5, 0, F_mov_const
    st_stub st266_6, 0, F_mov_const
    st_stub st266_7, 0, F_mov_const
    st_stub st266_8, 0, F_mov_const
    st_stub st266_9, 0, F_mov_const
    st_stub st266_10, 0, F_mov_const
    st_stub st266_11, 0, F_mov_const
    st_stub st266_12, 1, F_ret_cached
.gadget stitch_267
    st_body st267_0, 0, F_vspec_umov32, _, _
    st_body st267_1, 0, F_mov_const, _, _
    st_body st267_2, 0, F_mov_const, _, _
    st_body st267_3, 0, F_mov_const, _, _
    st_body st267_4, 0, F_mov_const, _, _
    st_body st267_5, 0, F_mov_const, _, _
    st_body st267_6, 0, F_mov_const, _, _
    st_body st267_7, 0, F_mov_const, _, _
    st_body st267_8, 0, F_mov_const, _, _
    st_body st267_9, 0, F_mov_const, _, _
    st_body st267_10, 1, F_ret_cached, _, _
    st_stub st267_0, 0, F_vspec_umov32
    st_stub st267_1, 0, F_mov_const
    st_stub st267_2, 0, F_mov_const
    st_stub st267_3, 0, F_mov_const
    st_stub st267_4, 0, F_mov_const
    st_stub st267_5, 0, F_mov_const
    st_stub st267_6, 0, F_mov_const
    st_stub st267_7, 0, F_mov_const
    st_stub st267_8, 0, F_mov_const
    st_stub st267_9, 0, F_mov_const
    st_stub st267_10, 1, F_ret_cached
.gadget stitch_268
    st_body st268_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st268_1, 0, F_load64_fast, _, _
    st_body st268_2, 0, F_ospec_addr64, 2, _
    st_body st268_3, 0, F_store64_fast, 12, _
    st_body st268_4, 0, F_load64_fast, _, _
    st_body st268_5, 0, F_ospec_subr64, 17, _
    st_body st268_6, 0, F_store64_fast, 12, _
    st_body st268_7, 0, F_ldp64_fast, _, _
    st_body st268_8, 0, F_ldp64_post, _, _
    st_body st268_9, 1, F_ret_cached, _, _
    st_stub st268_0, 0, F_load64_fast
    st_stub st268_1, 0, F_load64_fast
    st_stub st268_2, 0, F_ospec_addr64
    st_stub st268_3, 0, F_store64_fast
    st_stub st268_4, 0, F_load64_fast
    st_stub st268_5, 0, F_ospec_subr64
    st_stub st268_6, 0, F_store64_fast
    st_stub st268_7, 0, F_ldp64_fast
    st_stub st268_8, 0, F_ldp64_post
    st_stub st268_9, 1, F_ret_cached
.gadget stitch_269
    st_body st269_0, 0, F_ldp64_fast, _, _
    st_body st269_1, 0, F_load64_fast, _, _
    st_body st269_2, 0, F_ldp64_fast, _, _
    st_body st269_3, 0, F_ldp64_post, _, _
    st_body st269_4, 0, F_mov_const, _, _
    st_body st269_5, 0, F_mov_const, _, _
    st_body st269_6, 0, F_mov_const, _, _
    st_body st269_7, 0, F_mov_const, _, _
    st_body st269_8, 0, F_mov_const, _, _
    st_body st269_9, 0, F_mov_const, _, _
    st_body st269_10, 0, F_mov_const, _, _
    st_body st269_11, 0, F_mov_const, _, _
    st_body st269_12, 0, F_mov_const, _, _
    st_body st269_13, 0, F_mov_const, _, _
    st_body st269_14, 1, F_ret_cached, _, _
    st_stub st269_0, 0, F_ldp64_fast
    st_stub st269_1, 0, F_load64_fast
    st_stub st269_2, 0, F_ldp64_fast
    st_stub st269_3, 0, F_ldp64_post
    st_stub st269_4, 0, F_mov_const
    st_stub st269_5, 0, F_mov_const
    st_stub st269_6, 0, F_mov_const
    st_stub st269_7, 0, F_mov_const
    st_stub st269_8, 0, F_mov_const
    st_stub st269_9, 0, F_mov_const
    st_stub st269_10, 0, F_mov_const
    st_stub st269_11, 0, F_mov_const
    st_stub st269_12, 0, F_mov_const
    st_stub st269_13, 0, F_mov_const
    st_stub st269_14, 1, F_ret_cached
.gadget stitch_270
    st_body st270_0, 0, F_ospec_addr32, _, _
    mov x2, x12
    st_body st270_1, 0, F_ospec_addr32, _, _
    mov x3, x12
    st_body st270_2, 0, F_ospec_addr32, _, _
    mov x4, x12
    st_body st270_3, 0, F_ospec_addr32, _, _
    mov x5, x12
    st_body st270_4, 0, F_ospec_eorr32, _, 2
    mov x2, x12
    st_body st270_5, 0, F_ospec_eorr32, 3, _
    mov x3, x12
    st_body st270_6, 0, F_ospec_eorr32, 4, _
    mov x4, x12
    st_body st270_7, 0, F_ospec_eorr32, 5, _
    mov x5, x12
    st_body st270_8, 0, F_ospec_ror32, 2, _
    st_body st270_9, 0, F_ospec_addr32, 12, _
    mov x2, x12
    st_body st270_10, 0, F_ospec_ror32, 3, _
    st_body st270_11, 0, F_ospec_addr32, 12, _
    mov x3, x12
    st_body st270_12, 0, F_ospec_ror32, 4, _
    st_body st270_13, 0, F_ospec_addr32, 12, _
    mov x4, x12
    st_body st270_14, 0, F_ospec_ror32, 5, _
    st_body st270_15, 0, F_ospec_addr32, 12, _
    mov x5, x12
    st_body st270_16, 0, F_ospec_eorr32, _, 2
    mov x2, x12
    st_body st270_17, 0, F_ospec_eorr32, _, 3
    mov x3, x12
    st_body st270_18, 0, F_ospec_eorr32, 4, _
    mov x4, x12
    st_body st270_19, 0, F_ospec_eorr32, 5, _
    mov x5, x12
    st_body st270_20, 0, F_ospec_ror32, 2, _
    st_body st270_21, 0, F_ospec_addr32, _, 12
    mov x2, x12
    st_body st270_22, 0, F_ospec_ror32, 3, _
    st_body st270_23, 0, F_ospec_addr32, _, 12
    mov x3, x12
    st_body st270_24, 0, F_ospec_ror32, 4, _
    st_body st270_25, 0, F_ospec_addr32, _, 12
    mov x4, x12
    st_body st270_26, 0, F_ospec_ror32, 5, _
    st_body st270_27, 0, F_ospec_addr32, _, 12
    mov x5, x12
    st_body st270_28, 0, F_ospec_eorr32, 2, _
    st_body st270_29, 0, F_ospec_eorr32, 3, _
    st_body st270_30, 0, F_ospec_eorr32, 4, _
    st_body st270_31, 1, F_ospec_eorr32, 5, _
    st_stub st270_0, 0, F_ospec_addr32
    st_stub st270_1, 0, F_ospec_addr32
    st_stub st270_2, 0, F_ospec_addr32
    st_stub st270_3, 0, F_ospec_addr32
    st_stub st270_4, 0, F_ospec_eorr32
    st_stub st270_5, 0, F_ospec_eorr32
    st_stub st270_6, 0, F_ospec_eorr32
    st_stub st270_7, 0, F_ospec_eorr32
    st_stub st270_8, 0, F_ospec_ror32
    st_stub st270_9, 0, F_ospec_addr32
    st_stub st270_10, 0, F_ospec_ror32
    st_stub st270_11, 0, F_ospec_addr32
    st_stub st270_12, 0, F_ospec_ror32
    st_stub st270_13, 0, F_ospec_addr32
    st_stub st270_14, 0, F_ospec_ror32
    st_stub st270_15, 0, F_ospec_addr32
    st_stub st270_16, 0, F_ospec_eorr32
    st_stub st270_17, 0, F_ospec_eorr32
    st_stub st270_18, 0, F_ospec_eorr32
    st_stub st270_19, 0, F_ospec_eorr32
    st_stub st270_20, 0, F_ospec_ror32
    st_stub st270_21, 0, F_ospec_addr32
    st_stub st270_22, 0, F_ospec_ror32
    st_stub st270_23, 0, F_ospec_addr32
    st_stub st270_24, 0, F_ospec_ror32
    st_stub st270_25, 0, F_ospec_addr32
    st_stub st270_26, 0, F_ospec_ror32
    st_stub st270_27, 0, F_ospec_addr32
    st_stub st270_28, 0, F_ospec_eorr32
    st_stub st270_29, 0, F_ospec_eorr32
    st_stub st270_30, 0, F_ospec_eorr32
    st_stub st270_31, 1, F_ospec_eorr32
.gadget stitch_271
    st_body st271_0, 0, F_ospec_addi32, _, _
    st_body st271_1, 1, F_b, _, _
    st_stub st271_0, 0, F_ospec_addi32
    st_stub st271_1, 1, F_b
.gadget stitch_272
    st_body st272_0, 0, F_ospec_subi64, _, _
    st_body st272_1, 0, F_ospec_subi64, _, _
    st_body st272_2, 0, F_stp64_fast, _, _
    st_body st272_3, 0, F_stp64_fast, _, _
    st_body st272_4, 0, F_stp64_fast, _, _
    st_body st272_5, 0, F_stp64_pre, _, _
    st_body st272_6, 0, F_ospec_subsi64, _, _
    st_body st272_7, 1, F_bcond_nf_ge, _, _
    st_stub st272_0, 0, F_ospec_subi64
    st_stub st272_1, 0, F_ospec_subi64
    st_stub st272_2, 0, F_stp64_fast
    st_stub st272_3, 0, F_stp64_fast
    st_stub st272_4, 0, F_stp64_fast
    st_stub st272_5, 0, F_stp64_pre
    st_stub st272_6, 0, F_ospec_subsi64
    st_stub st272_7, 1, F_bcond_nf_ge
.gadget stitch_273
    st_body st273_0, 0, F_load64_rxl, _, _
    st_body st273_1, 0, F_ospec_addr64, _, 17
    st_body st273_2, 0, F_store64_rxl, 12, _
    st_body st273_3, 1, F_b, _, _
    st_stub st273_0, 0, F_load64_rxl
    st_stub st273_1, 0, F_ospec_addr64
    st_stub st273_2, 0, F_store64_rxl
    st_stub st273_3, 1, F_b
.gadget stitch_274
    st_body st274_0, 0, F_load64_fast, _, _
    st_body st274_1, 1, F_fused_cmpr64_ne, 17, _
    st_stub st274_0, 0, F_load64_fast
    st_stub st274_1, 1, F_fused_cmpr64_ne
.gadget stitch_275
    st_body st275_0, 0, F_vspec_umov64, _, _
    st_body st275_1, 0, F_ospec_addi64, _, _
    st_body st275_2, 1, F_bl, _, _
    st_stub st275_0, 0, F_vspec_umov64
    st_stub st275_1, 0, F_ospec_addi64
    st_stub st275_2, 1, F_bl
.gadget stitch_276
    st_body st276_0, 0, F_load64_fast, _, _
    st_body st276_1, 0, F_store64_fast, 17, _
    st_body st276_2, 1, F_mov_const, _, _
    st_stub st276_0, 0, F_load64_fast
    st_stub st276_1, 0, F_store64_fast
    st_stub st276_2, 1, F_mov_const
.gadget stitch_277
    st_body st277_0, 0, F_store64_fast, _, _
    st_body st277_1, 0, F_vspec_umov64, _, _
    st_body st277_2, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st277_3, 0, F_stp64_fast, _, _
    st_body st277_4, 0, F_vspec_umov32, _, _
    mov x3, x12
    st_body st277_5, 0, F_stp64_fast, _, _
    st_body st277_6, 0, F_stp64_fast, _, _
    st_body st277_7, 0, F_stp64_fast, _, _
    st_body st277_8, 0, F_load64_fast, 2, _
    st_body st277_9, 0, F_store64_fast, 17, _
    st_body st277_10, 0, F_mov_const, _, _
    st_body st277_11, 0, F_mov_const, _, _
    st_body st277_12, 0, F_ospec_andr32, 3, 12
    st_body st277_13, 0, F_store32_fast, 12, _
    st_body st277_14, 0, F_ospec_ubfm64, 3, _
    mov x2, x12
    st_body st277_15, 0, F_ospec_ubfm64, 3, _
    mov x3, x12
    st_body st277_16, 0, F_ospec_eori64, 2, _
    st_body st277_17, 1, F_ospec_addr_lsl64, 3, 12
    st_stub st277_0, 0, F_store64_fast
    st_stub st277_1, 0, F_vspec_umov64
    st_stub st277_2, 0, F_load64_fast
    st_stub st277_3, 0, F_stp64_fast
    st_stub st277_4, 0, F_vspec_umov32
    st_stub st277_5, 0, F_stp64_fast
    st_stub st277_6, 0, F_stp64_fast
    st_stub st277_7, 0, F_stp64_fast
    st_stub st277_8, 0, F_load64_fast
    st_stub st277_9, 0, F_store64_fast
    st_stub st277_10, 0, F_mov_const
    st_stub st277_11, 0, F_mov_const
    st_stub st277_12, 0, F_ospec_andr32
    st_stub st277_13, 0, F_store32_fast
    st_stub st277_14, 0, F_ospec_ubfm64
    st_stub st277_15, 0, F_ospec_ubfm64
    st_stub st277_16, 0, F_ospec_eori64
    st_stub st277_17, 1, F_ospec_addr_lsl64
.gadget stitch_278
    st_body st278_0, 0, F_ospec_add_uxtw64, _, _
    st_body st278_1, 0, F_ospec_addi64, 12, _
    st_body st278_2, 0, F_load8_fast, 12, _
    mov x2, x17
    st_body st278_3, 0, F_store32_fast, 17, _
    st_body st278_4, 0, F_ospec_addi32, 2, _
    st_body st278_5, 0, F_ospec_ubfm64, 12, _
    mov x2, x12
    st_body st278_6, 0, F_ospec_addr64, _, 12
    mov x3, x12
    st_body st278_7, 0, F_load16_rxl, _, 2
    st_body st278_8, 0, F_load16_fast, 3, _
    st_body st278_9, 1, F_bl, _, _
    st_stub st278_0, 0, F_ospec_add_uxtw64
    st_stub st278_1, 0, F_ospec_addi64
    st_stub st278_2, 0, F_load8_fast
    st_stub st278_3, 0, F_store32_fast
    st_stub st278_4, 0, F_ospec_addi32
    st_stub st278_5, 0, F_ospec_ubfm64
    st_stub st278_6, 0, F_ospec_addr64
    st_stub st278_7, 0, F_load16_rxl
    st_stub st278_8, 0, F_load16_fast
    st_stub st278_9, 1, F_bl
.gadget stitch_279
    st_body st279_0, 0, F_load64_rxl, _, _
    st_body st279_1, 0, F_ospec_subsr64, _, 17
    st_body st279_2, 1, F_bcond_nf_eq, _, _
    st_stub st279_0, 0, F_load64_rxl
    st_stub st279_1, 0, F_ospec_subsr64
    st_stub st279_2, 1, F_bcond_nf_eq
.gadget stitch_280
    st_body st280_0, 0, F_ospec_addr32, _, _
    st_body st280_1, 0, F_mov_const, _, _
    st_body st280_2, 0, F_ospec_ror32, _, _
    st_body st280_3, 1, F_ospec_addr32, _, 12
    st_stub st280_0, 0, F_ospec_addr32
    st_stub st280_1, 0, F_mov_const
    st_stub st280_2, 0, F_ospec_ror32
    st_stub st280_3, 1, F_ospec_addr32
.gadget stitch_281
    st_body st281_0, 0, F_ospec_eorr32, _, _
    mov x2, x12
    st_body st281_1, 0, F_ospec_addr32, _, _
    mov x3, x12
    st_body st281_2, 0, F_ospec_addr32, 2, _
    mov x2, x12
    st_body st281_3, 0, F_ospec_addr32, _, _
    st_body st281_4, 0, F_ospec_addr32, 3, 2
    st_body st281_5, 1, F_mov_const, _, _
    st_stub st281_0, 0, F_ospec_eorr32
    st_stub st281_1, 0, F_ospec_addr32
    st_stub st281_2, 0, F_ospec_addr32
    st_stub st281_3, 0, F_ospec_addr32
    st_stub st281_4, 0, F_ospec_addr32
    st_stub st281_5, 1, F_mov_const
.gadget stitch_282
    st_body st282_0, 0, F_ospec_addr32, _, _
    mov x2, x12
    st_body st282_1, 0, F_ospec_addr32, _, _
    st_body st282_2, 0, F_ospec_addr32, 12, 2
    st_body st282_3, 0, F_ospec_addr32, _, _
    st_body st282_4, 1, F_ospec_addr32, _, _
    st_stub st282_0, 0, F_ospec_addr32
    st_stub st282_1, 0, F_ospec_addr32
    st_stub st282_2, 0, F_ospec_addr32
    st_stub st282_3, 0, F_ospec_addr32
    st_stub st282_4, 1, F_ospec_addr32
.gadget stitch_283
    st_body st283_0, 0, F_ospec_ror32, _, _
    st_body st283_1, 0, F_ospec_addr32, _, 12
    mov x2, x12
    st_body st283_2, 0, F_mov_const, _, _
    st_body st283_3, 1, F_ospec_andr32, _, 2
    st_stub st283_0, 0, F_ospec_ror32
    st_stub st283_1, 0, F_ospec_addr32
    st_stub st283_2, 0, F_mov_const
    st_stub st283_3, 1, F_ospec_andr32
.gadget stitch_284
    st_body st284_0, 0, F_ospec_sbfm64, _, _
    mov x2, x12
    st_body st284_1, 0, F_ospec_addi64, _, _
    mov x3, x12
    st_body st284_2, 0, F_ospec_subi64, 2, _
    mov x2, x12
    st_body st284_3, 0, F_ospec_addi64, _, _
    mov x4, x12
    st_body st284_4, 0, F_ospec_addr64, 3, 2
    st_body st284_5, 0, F_ospec_addr64, 4, 2
    st_body st284_6, 0, F_load32_rxl, 3, 2
    mov x3, x17
    st_body st284_7, 0, F_load32_rxl, 4, 2
    st_body st284_8, 1, F_fused_cmpr32_eq, 17, 3
    st_stub st284_0, 0, F_ospec_sbfm64
    st_stub st284_1, 0, F_ospec_addi64
    st_stub st284_2, 0, F_ospec_subi64
    st_stub st284_3, 0, F_ospec_addi64
    st_stub st284_4, 0, F_ospec_addr64
    st_stub st284_5, 0, F_ospec_addr64
    st_stub st284_6, 0, F_load32_rxl
    st_stub st284_7, 0, F_load32_rxl
    st_stub st284_8, 1, F_fused_cmpr32_eq
.gadget stitch_285
    st_body st285_0, 0, F_ospec_addi64, _, _
    mov x2, x12
    st_body st285_1, 0, F_ospec_ubfm32, _, _
    st_body st285_2, 0, F_load16_rxs, 2, 12
    st_body st285_3, 0, F_ospec_ubfm64, 17, _
    mov x2, x12
    st_body st285_4, 0, F_load64_fast, _, _
    mov x3, x17
    st_body st285_5, 0, F_ospec_sbfm64, _, _
    mov x4, x12
    st_body st285_6, 0, F_ospec_addi64, 3, _
    st_body st285_7, 0, F_ospec_madd64, 4, 2
    st_body st285_8, 0, F_load8_fast, 12, _
    st_body st285_9, 1, F_cbz_w, 17, _
    st_stub st285_0, 0, F_ospec_addi64
    st_stub st285_1, 0, F_ospec_ubfm32
    st_stub st285_2, 0, F_load16_rxs
    st_stub st285_3, 0, F_ospec_ubfm64
    st_stub st285_4, 0, F_load64_fast
    st_stub st285_5, 0, F_ospec_sbfm64
    st_stub st285_6, 0, F_ospec_addi64
    st_stub st285_7, 0, F_ospec_madd64
    st_stub st285_8, 0, F_load8_fast
    st_stub st285_9, 1, F_cbz_w
.gadget stitch_286
    st_body st286_0, 0, F_ospec_addi64, _, _
    mov x2, x12
    st_body st286_1, 0, F_ospec_ubfm32, 12, _
    st_body st286_2, 0, F_ospec_orr_lsr32, 12, 2
    st_body st286_3, 0, F_ospec_orr_lsr32, 12, 12
    st_body st286_4, 0, F_ospec_orr_lsr32, 12, 12
    st_body st286_5, 0, F_ospec_orr_lsr32, 12, 12
    st_body st286_6, 0, F_ospec_orr_lsr32, 12, 12
    st_body st286_7, 0, F_ospec_addi32, 12, _
    st_body st286_8, 1, F_ospec_addi64, _, _
    st_stub st286_0, 0, F_ospec_addi64
    st_stub st286_1, 0, F_ospec_ubfm32
    st_stub st286_2, 0, F_ospec_orr_lsr32
    st_stub st286_3, 0, F_ospec_orr_lsr32
    st_stub st286_4, 0, F_ospec_orr_lsr32
    st_stub st286_5, 0, F_ospec_orr_lsr32
    st_stub st286_6, 0, F_ospec_orr_lsr32
    st_stub st286_7, 0, F_ospec_addi32
    st_stub st286_8, 1, F_ospec_addi64
.gadget stitch_287
    st_body st287_0, 0, F_stp64_pre, _, _
    st_body st287_1, 0, F_vspec_umov64, _, _
    st_body st287_2, 0, F_load32_fast, _, _
    st_body st287_3, 1, F_tb_nz, 17, _
    st_stub st287_0, 0, F_stp64_pre
    st_stub st287_1, 0, F_vspec_umov64
    st_stub st287_2, 0, F_load32_fast
    st_stub st287_3, 1, F_tb_nz
.gadget stitch_288
    st_body st288_0, 0, F_ospec_addi64, _, _
    st_body st288_1, 1, F_load16_rxu, 12, _
    st_stub st288_0, 0, F_ospec_addi64
    st_stub st288_1, 1, F_load16_rxu
.gadget stitch_289
    st_body st289_0, 0, F_load64_fast, _, _
    st_body st289_1, 0, F_stp64_fast, _, _
    st_body st289_2, 0, F_stp64_fast, _, _
    st_body st289_3, 1, F_stp64_fast, _, _
    st_stub st289_0, 0, F_load64_fast
    st_stub st289_1, 0, F_stp64_fast
    st_stub st289_2, 0, F_stp64_fast
    st_stub st289_3, 1, F_stp64_fast
.gadget stitch_290
    st_body st290_0, 0, F_vspec_umov64, _, _
    st_body st290_1, 0, F_ospec_andi32, _, _
    st_body st290_2, 1, F_fused_cmpi32_eq, 12, _
    st_stub st290_0, 0, F_vspec_umov64
    st_stub st290_1, 0, F_ospec_andi32
    st_stub st290_2, 1, F_fused_cmpi32_eq
.gadget stitch_291
    st_body st291_0, 0, F_ospec_ubfm64, _, _
    st_body st291_1, 0, F_ospec_subi32, 12, _
    st_body st291_2, 1, F_fused_cmpi32_hi, 12, _
    st_stub st291_0, 0, F_ospec_ubfm64
    st_stub st291_1, 0, F_ospec_subi32
    st_stub st291_2, 1, F_fused_cmpi32_hi
.gadget stitch_292
    st_body st292_0, 0, F_load64_fast, _, _
    st_body st292_1, 0, F_vspec_umov64, _, _
    st_body st292_2, 0, F_ldp64_fast, _, _
    st_body st292_3, 0, F_ldp64_fast, _, _
    st_body st292_4, 0, F_ldp64_fast, _, _
    st_body st292_5, 0, F_ldp64_post, _, _
    st_body st292_6, 0, F_mov_const, _, _
    st_body st292_7, 0, F_mov_const, _, _
    st_body st292_8, 0, F_mov_const, _, _
    st_body st292_9, 0, F_mov_const, _, _
    st_body st292_10, 0, F_mov_const, _, _
    st_body st292_11, 0, F_mov_const, _, _
    st_body st292_12, 1, F_ret_cached, _, _
    st_stub st292_0, 0, F_load64_fast
    st_stub st292_1, 0, F_vspec_umov64
    st_stub st292_2, 0, F_ldp64_fast
    st_stub st292_3, 0, F_ldp64_fast
    st_stub st292_4, 0, F_ldp64_fast
    st_stub st292_5, 0, F_ldp64_post
    st_stub st292_6, 0, F_mov_const
    st_stub st292_7, 0, F_mov_const
    st_stub st292_8, 0, F_mov_const
    st_stub st292_9, 0, F_mov_const
    st_stub st292_10, 0, F_mov_const
    st_stub st292_11, 0, F_mov_const
    st_stub st292_12, 1, F_ret_cached
.gadget stitch_293
    st_body st293_0, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st293_1, 0, F_ospec_addi64, _, _
    mov x3, x12
    st_body st293_2, 0, F_ospec_addi64, _, _
    st_body st293_3, 0, F_ospec_subr64, _, _
    st_body st293_4, 0, F_ospec_subr64, 2, _
    mov x2, x12
    st_body st293_5, 0, F_store32_fast, 12, _
    st_body st293_6, 0, F_vspec_umov32, 2, _
    st_body st293_7, 0, F_ospec_ubfm64, 2, _
    st_body st293_8, 1, F_fused_cmpr64_hi, _, 3
    st_stub st293_0, 0, F_load32_fast
    st_stub st293_1, 0, F_ospec_addi64
    st_stub st293_2, 0, F_ospec_addi64
    st_stub st293_3, 0, F_ospec_subr64
    st_stub st293_4, 0, F_ospec_subr64
    st_stub st293_5, 0, F_store32_fast
    st_stub st293_6, 0, F_vspec_umov32
    st_stub st293_7, 0, F_ospec_ubfm64
    st_stub st293_8, 1, F_fused_cmpr64_hi
.gadget stitch_294
    st_body st294_0, 0, F_vspec_umov64, _, _
    st_body st294_1, 0, F_load64_fast, 12, _
    st_body st294_2, 1, F_b, _, _
    st_stub st294_0, 0, F_vspec_umov64
    st_stub st294_1, 0, F_load64_fast
    st_stub st294_2, 1, F_b
.gadget stitch_295
    st_body st295_0, 0, F_vspec_umov32, _, _
    st_body st295_1, 0, F_load64_fast, _, _
    st_body st295_2, 1, F_fused_cmpr64_eq, 17, _
    st_stub st295_0, 0, F_vspec_umov32
    st_stub st295_1, 0, F_load64_fast
    st_stub st295_2, 1, F_fused_cmpr64_eq
.gadget stitch_296
    st_body st296_0, 0, F_load32_fast, _, _
    st_body st296_1, 1, F_ospec_subr32, 17, _
    st_stub st296_0, 0, F_load32_fast
    st_stub st296_1, 1, F_ospec_subr32
.gadget stitch_297
    st_body st297_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st297_1, 0, F_load64_fast, _, _
    mov x3, x17
    st_body st297_2, 0, F_load64_fast, 2, _
    st_body st297_3, 0, F_ospec_subsr64, 3, 17
    st_body st297_4, 0, F_mov_const, _, _
    st_body st297_5, 1, F_bcond_nf_eq, _, _
    st_stub st297_0, 0, F_load64_fast
    st_stub st297_1, 0, F_load64_fast
    st_stub st297_2, 0, F_load64_fast
    st_stub st297_3, 0, F_ospec_subsr64
    st_stub st297_4, 0, F_mov_const
    st_stub st297_5, 1, F_bcond_nf_eq
.gadget stitch_298
    st_body st298_0, 0, F_ospec_addr64, _, _
    st_body st298_1, 1, F_fused_cmpi64_hi, _, _
    st_stub st298_0, 0, F_ospec_addr64
    st_stub st298_1, 1, F_fused_cmpi64_hi
.gadget stitch_299
    st_body st299_0, 0, F_ospec_add_uxtw64, _, _
    mov x2, x12
    st_body st299_1, 0, F_ospec_andi32, _, _
    mov x3, x12
    st_body st299_2, 0, F_ospec_addi32, 12, _
    mov x4, x12
    st_body st299_3, 0, F_ospec_ubfm64, _, _
    mov x5, x12
    st_body st299_4, 0, F_ospec_addr_lsl64, _, 2
    mov x1, x12
    st_body st299_5, 0, F_ospec_addr_lsl64, _, 2
    mov x2, x12
    st_body st299_6, 0, F_mov_const, _, _
    st_body st299_7, 0, F_ospec_addr64, _, 12
    st_body st299_8, 0, F_ospec_ubfm64, 4, _
    st_body st299_9, 0, F_mov_const, _, _
    st_body st299_10, 0, F_store32_fast, 3, 1
    st_body st299_11, 0, F_ospec_addr64, _, _
    mov x3, x12
    st_body st299_12, 0, F_store64_fast, _, 2
    st_body st299_13, 0, F_ospec_addr_lsl32, 5, 4
    mov x4, x12
    st_body st299_14, 0, F_store32_fast, 5, 1
    st_body st299_15, 0, F_ospec_ubfm64, _, _
    mov x5, x12
    st_body st299_16, 0, F_ospec_addr64, 3, _
    st_body st299_17, 0, F_store64_fast, 12, 2
    st_body st299_18, 0, F_ospec_addr_lsl32, 5, 4
    mov x2, x12
    st_body st299_19, 0, F_ospec_ubfm64, 4, _
    mov x4, x12
    st_body st299_20, 0, F_store32_fast, 5, _
    st_body st299_21, 0, F_ospec_addr64, 3, 4
    st_body st299_22, 0, F_store64_fast, 12, _
    st_body st299_23, 0, F_ospec_addi64, _, _
    mov x3, x12
    st_body st299_24, 0, F_ospec_ubfm64, _, _
    mov x4, x12
    st_body st299_25, 0, F_ospec_ubfm64, 2, _
    mov x2, x12
    st_body st299_26, 0, F_store32_fast, 4, _
    st_body st299_27, 0, F_ospec_addr64, _, 2
    st_body st299_28, 0, F_store64_fast, 12, _
    st_body st299_29, 0, F_ospec_addi64, _, _
    st_body st299_30, 0, F_store64_fast, 12, _
    st_body st299_31, 1, F_load32_fast, 3, _
    st_stub st299_0, 0, F_ospec_add_uxtw64
    st_stub st299_1, 0, F_ospec_andi32
    st_stub st299_2, 0, F_ospec_addi32
    st_stub st299_3, 0, F_ospec_ubfm64
    st_stub st299_4, 0, F_ospec_addr_lsl64
    st_stub st299_5, 0, F_ospec_addr_lsl64
    st_stub st299_6, 0, F_mov_const
    st_stub st299_7, 0, F_ospec_addr64
    st_stub st299_8, 0, F_ospec_ubfm64
    st_stub st299_9, 0, F_mov_const
    st_stub st299_10, 0, F_store32_fast
    st_stub st299_11, 0, F_ospec_addr64
    st_stub st299_12, 0, F_store64_fast
    st_stub st299_13, 0, F_ospec_addr_lsl32
    st_stub st299_14, 0, F_store32_fast
    st_stub st299_15, 0, F_ospec_ubfm64
    st_stub st299_16, 0, F_ospec_addr64
    st_stub st299_17, 0, F_store64_fast
    st_stub st299_18, 0, F_ospec_addr_lsl32
    st_stub st299_19, 0, F_ospec_ubfm64
    st_stub st299_20, 0, F_store32_fast
    st_stub st299_21, 0, F_ospec_addr64
    st_stub st299_22, 0, F_store64_fast
    st_stub st299_23, 0, F_ospec_addi64
    st_stub st299_24, 0, F_ospec_ubfm64
    st_stub st299_25, 0, F_ospec_ubfm64
    st_stub st299_26, 0, F_store32_fast
    st_stub st299_27, 0, F_ospec_addr64
    st_stub st299_28, 0, F_store64_fast
    st_stub st299_29, 0, F_ospec_addi64
    st_stub st299_30, 0, F_store64_fast
    st_stub st299_31, 1, F_load32_fast
.gadget stitch_300
    st_body st300_0, 0, F_ospec_subi32, _, _
    st_body st300_1, 0, F_ospec_andi32, 12, _
    st_body st300_2, 1, F_fused_cmpi32_hi, 12, _
    st_stub st300_0, 0, F_ospec_subi32
    st_stub st300_1, 0, F_ospec_andi32
    st_stub st300_2, 1, F_fused_cmpi32_hi
.gadget stitch_301
    st_body st301_0, 0, F_stp64_pre, _, _
    st_body st301_1, 0, F_ospec_addi64, _, _
    st_body st301_2, 0, F_stp64_fast, _, _
    st_body st301_3, 0, F_vspec_umov64, _, _
    st_body st301_4, 0, F_stp64_fast, _, _
    st_body st301_5, 0, F_vspec_umov64, _, _
    st_body st301_6, 0, F_stp64_fast, _, _
    st_body st301_7, 0, F_vspec_umov64, _, _
    st_body st301_8, 0, F_load64_fast, _, _
    st_body st301_9, 1, F_ospec_andsi64, 17, _
    st_stub st301_0, 0, F_stp64_pre
    st_stub st301_1, 0, F_ospec_addi64
    st_stub st301_2, 0, F_stp64_fast
    st_stub st301_3, 0, F_vspec_umov64
    st_stub st301_4, 0, F_stp64_fast
    st_stub st301_5, 0, F_vspec_umov64
    st_stub st301_6, 0, F_stp64_fast
    st_stub st301_7, 0, F_vspec_umov64
    st_stub st301_8, 0, F_load64_fast
    st_stub st301_9, 1, F_ospec_andsi64
.gadget stitch_302
    st_body st302_0, 0, F_ospec_eorr64, _, _
    mov x2, x12
    st_body st302_1, 0, F_ospec_addr64, _, _
    mov x3, x12
    st_body st302_2, 0, F_ospec_eor_ror64, 12, _
    mov x4, x12
    st_body st302_3, 0, F_ospec_addr64, _, 2
    mov x5, x12
    st_body st302_4, 0, F_ospec_eor_ror64, 12, 2
    mov x2, x12
    st_body st302_5, 0, F_ospec_ror64, 3, _
    mov x3, x12
    st_body st302_6, 0, F_ospec_addr64, 4, 5
    mov x5, x12
    st_body st302_7, 0, F_ospec_addr64, 3, 2
    mov x3, x12
    st_body st302_8, 0, F_ospec_eor_ror64, 5, 4
    st_body st302_9, 0, F_ospec_eor_ror64, 3, 2
    st_body st302_10, 0, F_ospec_eorr64, 3, _
    st_body st302_11, 0, F_ospec_ror64, 5, _
    st_body st302_12, 1, F_fused_cmpi64_ls, _, _
    st_stub st302_0, 0, F_ospec_eorr64
    st_stub st302_1, 0, F_ospec_addr64
    st_stub st302_2, 0, F_ospec_eor_ror64
    st_stub st302_3, 0, F_ospec_addr64
    st_stub st302_4, 0, F_ospec_eor_ror64
    st_stub st302_5, 0, F_ospec_ror64
    st_stub st302_6, 0, F_ospec_addr64
    st_stub st302_7, 0, F_ospec_addr64
    st_stub st302_8, 0, F_ospec_eor_ror64
    st_stub st302_9, 0, F_ospec_eor_ror64
    st_stub st302_10, 0, F_ospec_eorr64
    st_stub st302_11, 0, F_ospec_ror64
    st_stub st302_12, 1, F_fused_cmpi64_ls
.gadget stitch_303
    st_body st303_0, 0, F_ospec_eorr64, _, _
    mov x2, x12
    st_body st303_1, 0, F_ospec_addi64, _, _
    mov x3, x12
    st_body st303_2, 0, F_ospec_eorr64, 2, _
    mov x4, x12
    st_body st303_3, 0, F_ospec_addr64, _, 3
    mov x3, x12
    st_body st303_4, 0, F_ospec_ror64, 2, _
    st_body st303_5, 0, F_ospec_addr64, 4, 12
    st_body st303_6, 0, F_ospec_ror64, 4, _
    mov x2, x12
    st_body st303_7, 0, F_load64_fast, 3, _
    mov x3, x17
    st_body st303_8, 0, F_ospec_addr_lsl64, 2, 2
    st_body st303_9, 0, F_ospec_eorr64, 3, _
    st_body st303_10, 0, F_ospec_addr64, 12, _
    mov x2, x12
    st_body st303_11, 0, F_ospec_eorr64, 3, _
    mov x4, x12
    st_body st303_12, 0, F_ospec_addr64, 3, _
    mov x5, x12
    st_body st303_13, 0, F_ospec_andr64, 2, 4
    mov x2, x12
    st_body st303_14, 0, F_ospec_bicr64, 5, 3
    st_body st303_15, 0, F_ospec_orrr64, 2, 12
    st_body st303_16, 0, F_ospec_andsi64, 12, _
    st_body st303_17, 1, F_bcond_nf_eq, _, _
    st_stub st303_0, 0, F_ospec_eorr64
    st_stub st303_1, 0, F_ospec_addi64
    st_stub st303_2, 0, F_ospec_eorr64
    st_stub st303_3, 0, F_ospec_addr64
    st_stub st303_4, 0, F_ospec_ror64
    st_stub st303_5, 0, F_ospec_addr64
    st_stub st303_6, 0, F_ospec_ror64
    st_stub st303_7, 0, F_load64_fast
    st_stub st303_8, 0, F_ospec_addr_lsl64
    st_stub st303_9, 0, F_ospec_eorr64
    st_stub st303_10, 0, F_ospec_addr64
    st_stub st303_11, 0, F_ospec_eorr64
    st_stub st303_12, 0, F_ospec_addr64
    st_stub st303_13, 0, F_ospec_andr64
    st_stub st303_14, 0, F_ospec_bicr64
    st_stub st303_15, 0, F_ospec_orrr64
    st_stub st303_16, 0, F_ospec_andsi64
    st_stub st303_17, 1, F_bcond_nf_eq
.gadget stitch_304
    st_body st304_0, 0, F_vspec_umov64, _, _
    st_body st304_1, 0, F_load32_fast, _, _
    st_body st304_2, 1, F_tb_nz, 17, _
    st_stub st304_0, 0, F_vspec_umov64
    st_stub st304_1, 0, F_load32_fast
    st_stub st304_2, 1, F_tb_nz
.gadget stitch_305
    st_body st305_0, 0, F_ospec_andi64, _, _
    mov x2, x12
    st_body st305_1, 0, F_ospec_ubfm64, _, _
    mov x3, x12
    st_body st305_2, 0, F_load64_fast, _, _
    mov x4, x17
    st_body st305_3, 0, F_load64_fast, _, _
    st_body st305_4, 0, F_ospec_subr64, 2, 4
    st_body st305_5, 0, F_ospec_orri64, 12, _
    mov x2, x12
    st_body st305_6, 0, F_ldp64_fast, _, _
    st_body st305_7, 0, F_ospec_add_uxtw64, 2, 3
    st_body st305_8, 0, F_ldp64_post, _, _
    st_body st305_9, 0, F_mov_const, _, _
    st_body st305_10, 0, F_mov_const, _, _
    st_body st305_11, 0, F_mov_const, _, _
    st_body st305_12, 0, F_mov_const, _, _
    st_body st305_13, 0, F_mov_const, _, _
    st_body st305_14, 1, F_ret_cached, _, _
    st_stub st305_0, 0, F_ospec_andi64
    st_stub st305_1, 0, F_ospec_ubfm64
    st_stub st305_2, 0, F_load64_fast
    st_stub st305_3, 0, F_load64_fast
    st_stub st305_4, 0, F_ospec_subr64
    st_stub st305_5, 0, F_ospec_orri64
    st_stub st305_6, 0, F_ldp64_fast
    st_stub st305_7, 0, F_ospec_add_uxtw64
    st_stub st305_8, 0, F_ldp64_post
    st_stub st305_9, 0, F_mov_const
    st_stub st305_10, 0, F_mov_const
    st_stub st305_11, 0, F_mov_const
    st_stub st305_12, 0, F_mov_const
    st_stub st305_13, 0, F_mov_const
    st_stub st305_14, 1, F_ret_cached
.gadget stitch_306
    st_body st306_0, 0, F_ospec_ubfm64, _, _
    mov x2, x12
    st_body st306_1, 0, F_ospec_addr_lsl64, _, _
    mov x3, x12
    st_body st306_2, 0, F_ospec_addi64, 2, _
    st_body st306_3, 0, F_ospec_addr64, 12, 3
    st_body st306_4, 0, F_ospec_andr64, _, 12
    st_body st306_5, 1, F_fused_cmpi32_gt, _, _
    st_stub st306_0, 0, F_ospec_ubfm64
    st_stub st306_1, 0, F_ospec_addr_lsl64
    st_stub st306_2, 0, F_ospec_addi64
    st_stub st306_3, 0, F_ospec_addr64
    st_stub st306_4, 0, F_ospec_andr64
    st_stub st306_5, 1, F_fused_cmpi32_gt
.gadget stitch_307
    st_body st307_0, 0, F_ospec_subi64, _, _
    mov x2, x12
    st_body st307_1, 0, F_load64_rxl, _, 12
    st_body st307_2, 0, F_store64_rxl, 17, _
    st_body st307_3, 1, F_fused_cmpr64_ne, 2, _
    st_stub st307_0, 0, F_ospec_subi64
    st_stub st307_1, 0, F_load64_rxl
    st_stub st307_2, 0, F_store64_rxl
    st_stub st307_3, 1, F_fused_cmpr64_ne
.gadget stitch_308
    st_body st308_0, 0, F_load8_fast, _, _
    mov x2, x17
    st_body st308_1, 0, F_ospec_subi64, _, _
    st_body st308_2, 1, F_fused_cmpr32_ne, 2, _
    st_stub st308_0, 0, F_load8_fast
    st_stub st308_1, 0, F_ospec_subi64
    st_stub st308_2, 1, F_fused_cmpr32_ne
.gadget stitch_309
    st_body st309_0, 0, F_load16_fast, _, _
    st_body st309_1, 0, F_ospec_andi64, 17, _
    st_body st309_2, 0, F_ospec_orrr64, _, 12
    st_body st309_3, 0, F_store64_fast, 12, _
    st_body st309_4, 0, F_ospec_subi64, _, _
    mov x2, x12
    st_body st309_5, 0, F_load64_fast, 12, _
    mov x3, x17
    st_body st309_6, 0, F_load64_fast, 2, _
    st_body st309_7, 0, F_load64_fast, 2, _
    st_body st309_8, 0, F_ospec_andsi64, 3, _
    st_body st309_9, 1, F_bcond_nf_eq, _, _
    st_stub st309_0, 0, F_load16_fast
    st_stub st309_1, 0, F_ospec_andi64
    st_stub st309_2, 0, F_ospec_orrr64
    st_stub st309_3, 0, F_store64_fast
    st_stub st309_4, 0, F_ospec_subi64
    st_stub st309_5, 0, F_load64_fast
    st_stub st309_6, 0, F_load64_fast
    st_stub st309_7, 0, F_load64_fast
    st_stub st309_8, 0, F_ospec_andsi64
    st_stub st309_9, 1, F_bcond_nf_eq
.gadget stitch_310
    st_body st310_0, 0, F_ldp64_fast, _, _
    st_body st310_1, 0, F_vspec_umov64, _, _
    st_body st310_2, 0, F_ldp64_fast, _, _
    st_body st310_3, 0, F_ospec_addi64, _, _
    st_body st310_4, 0, F_mov_const, _, _
    st_body st310_5, 0, F_mov_const, _, _
    st_body st310_6, 0, F_mov_const, _, _
    st_body st310_7, 0, F_mov_const, _, _
    st_body st310_8, 0, F_mov_const, _, _
    st_body st310_9, 0, F_mov_const, _, _
    st_body st310_10, 0, F_mov_const, _, _
    st_body st310_11, 0, F_mov_const, _, _
    st_body st310_12, 0, F_mov_const, _, _
    st_body st310_13, 0, F_mov_const, _, _
    st_body st310_14, 1, F_ret_cached, _, _
    st_stub st310_0, 0, F_ldp64_fast
    st_stub st310_1, 0, F_vspec_umov64
    st_stub st310_2, 0, F_ldp64_fast
    st_stub st310_3, 0, F_ospec_addi64
    st_stub st310_4, 0, F_mov_const
    st_stub st310_5, 0, F_mov_const
    st_stub st310_6, 0, F_mov_const
    st_stub st310_7, 0, F_mov_const
    st_stub st310_8, 0, F_mov_const
    st_stub st310_9, 0, F_mov_const
    st_stub st310_10, 0, F_mov_const
    st_stub st310_11, 0, F_mov_const
    st_stub st310_12, 0, F_mov_const
    st_stub st310_13, 0, F_mov_const
    st_stub st310_14, 1, F_ret_cached
.gadget stitch_311
    st_body st311_0, 0, F_stp64_pre, _, _
    st_body st311_1, 0, F_ospec_addi64, _, _
    st_body st311_2, 0, F_stp64_fast, _, _
    st_body st311_3, 0, F_vspec_umov64, _, _
    st_body st311_4, 0, F_stp64_fast, _, _
    st_body st311_5, 0, F_vspec_umov64, _, _
    st_body st311_6, 0, F_stp64_fast, _, _
    st_body st311_7, 0, F_vspec_umov64, _, _
    st_body st311_8, 0, F_vspec_umov64, _, _
    st_body st311_9, 0, F_load64_fast, _, _
    st_body st311_10, 0, F_vspec_umov32, _, _
    st_body st311_11, 1, F_load32_fast, _, _
    st_stub st311_0, 0, F_stp64_pre
    st_stub st311_1, 0, F_ospec_addi64
    st_stub st311_2, 0, F_stp64_fast
    st_stub st311_3, 0, F_vspec_umov64
    st_stub st311_4, 0, F_stp64_fast
    st_stub st311_5, 0, F_vspec_umov64
    st_stub st311_6, 0, F_stp64_fast
    st_stub st311_7, 0, F_vspec_umov64
    st_stub st311_8, 0, F_vspec_umov64
    st_stub st311_9, 0, F_load64_fast
    st_stub st311_10, 0, F_vspec_umov32
    st_stub st311_11, 1, F_load32_fast
.gadget stitch_312
    st_body st312_0, 0, F_load8_fast, _, _
    mov x2, x17
    st_body st312_1, 0, F_load16_fast, _, _
    st_body st312_2, 1, F_cbz_w, 2, _
    st_stub st312_0, 0, F_load8_fast
    st_stub st312_1, 0, F_load16_fast
    st_stub st312_2, 1, F_cbz_w
.gadget stitch_313
    st_body st313_0, 0, F_ospec_ubfm32, _, _
    st_body st313_1, 1, F_fused_cmpi32_hi, 12, _
    st_stub st313_0, 0, F_ospec_ubfm32
    st_stub st313_1, 1, F_fused_cmpi32_hi
.gadget stitch_314
    st_body st314_0, 0, F_vspec_umov64, _, _
    st_body st314_1, 0, F_ldp64_post, _, _
    st_body st314_2, 1, F_ret_cached, _, _
    st_stub st314_0, 0, F_vspec_umov64
    st_stub st314_1, 0, F_ldp64_post
    st_stub st314_2, 1, F_ret_cached
.gadget stitch_315
    st_body st315_0, 0, F_vspec_umov64, _, _
    mov x2, x12
    st_body st315_1, 0, F_vspec_umov64, _, _
    mov x3, x12
    st_body st315_2, 0, F_ospec_addi64, _, _
    st_body st315_3, 0, F_loads8_64_rxl, 3, 2
    mov x3, x17
    st_body st315_4, 0, F_vspec_umov64, _, _
    mov x4, x12
    st_body st315_5, 0, F_ospec_addsr64, 3, _
    st_body st315_6, 1, F_loads8_64_rxl, 4, 2
    st_stub st315_0, 0, F_vspec_umov64
    st_stub st315_1, 0, F_vspec_umov64
    st_stub st315_2, 0, F_ospec_addi64
    st_stub st315_3, 0, F_loads8_64_rxl
    st_stub st315_4, 0, F_vspec_umov64
    st_stub st315_5, 0, F_ospec_addsr64
    st_stub st315_6, 1, F_loads8_64_rxl
.gadget stitch_316
    st_body st316_0, 0, F_stp64_fast, _, _
    st_body st316_1, 0, F_ospec_addi64, _, _
    st_body st316_2, 0, F_stp64_fast, _, _
    st_body st316_3, 0, F_vspec_umov32, _, _
    st_body st316_4, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st316_5, 0, F_load64_fast, _, _
    st_body st316_6, 0, F_store64_fast, 17, _
    st_body st316_7, 0, F_mov_const, _, _
    st_body st316_8, 0, F_load64_fast, _, _
    st_body st316_9, 0, F_store8_fast, _, _
    st_body st316_10, 0, F_stp64_fast, _, _
    st_body st316_11, 1, F_tb_z, 2, _
    st_stub st316_0, 0, F_stp64_fast
    st_stub st316_1, 0, F_ospec_addi64
    st_stub st316_2, 0, F_stp64_fast
    st_stub st316_3, 0, F_vspec_umov32
    st_stub st316_4, 0, F_load32_fast
    st_stub st316_5, 0, F_load64_fast
    st_stub st316_6, 0, F_store64_fast
    st_stub st316_7, 0, F_mov_const
    st_stub st316_8, 0, F_load64_fast
    st_stub st316_9, 0, F_store8_fast
    st_stub st316_10, 0, F_stp64_fast
    st_stub st316_11, 1, F_tb_z
.gadget stitch_317
    st_body st317_0, 0, F_load8_fast, _, _
    mov x2, x17
    st_body st317_1, 0, F_ospec_addi64, _, _
    st_body st317_2, 0, F_store8_fast, 2, _
    st_body st317_3, 1, F_cbnz_w_bk, 2, _
    st_stub st317_0, 0, F_load8_fast
    st_stub st317_1, 0, F_ospec_addi64
    st_stub st317_2, 0, F_store8_fast
    st_stub st317_3, 1, F_cbnz_w_bk
.gadget stitch_318
    st_body st318_0, 0, F_vspec_umov64, _, _
    st_body st318_1, 0, F_store64_fast, _, _
    st_body st318_2, 1, F_bl, _, _
    st_stub st318_0, 0, F_vspec_umov64
    st_stub st318_1, 0, F_store64_fast
    st_stub st318_2, 1, F_bl
.gadget stitch_319
    st_body st319_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st319_1, 0, F_load64_fast, _, _
    mov x3, x17
    st_body st319_2, 0, F_vspec_umov64, 2, _
    mov x4, x12
    st_body st319_3, 0, F_ospec_addi64, 2, _
    mov x2, x12
    st_body st319_4, 0, F_ospec_addi64, 3, _
    mov x5, x12
    st_body st319_5, 0, F_load64_fast, 4, _
    mov x4, x17
    st_body st319_6, 0, F_store64_fast, 2, _
    st_body st319_7, 0, F_store64_fast, 5, _
    st_body st319_8, 0, F_store64_fast, 4, 3
    st_body st319_9, 0, F_load64_fast, _, _
    st_body st319_10, 1, F_cbnz_x, 17, _
    st_stub st319_0, 0, F_load64_fast
    st_stub st319_1, 0, F_load64_fast
    st_stub st319_2, 0, F_vspec_umov64
    st_stub st319_3, 0, F_ospec_addi64
    st_stub st319_4, 0, F_ospec_addi64
    st_stub st319_5, 0, F_load64_fast
    st_stub st319_6, 0, F_store64_fast
    st_stub st319_7, 0, F_store64_fast
    st_stub st319_8, 0, F_store64_fast
    st_stub st319_9, 0, F_load64_fast
    st_stub st319_10, 1, F_cbnz_x
.gadget stitch_320
    st_body st320_0, 0, F_load64_fast, _, _
    st_body st320_1, 0, F_ldp64_fast, _, _
    st_body st320_2, 0, F_ldp64_post, _, _
    st_body st320_3, 1, F_ret_cached, _, _
    st_stub st320_0, 0, F_load64_fast
    st_stub st320_1, 0, F_ldp64_fast
    st_stub st320_2, 0, F_ldp64_post
    st_stub st320_3, 1, F_ret_cached
.gadget stitch_321
    st_body st321_0, 0, F_ldp64_post, _, _
    st_body st321_1, 0, F_mov_const, _, _
    st_body st321_2, 0, F_mov_const, _, _
    st_body st321_3, 0, F_mov_const, _, _
    st_body st321_4, 0, F_mov_const, _, _
    st_body st321_5, 0, F_mov_const, _, _
    st_body st321_6, 0, F_mov_const, _, _
    st_body st321_7, 1, F_ret_cached, _, _
    st_stub st321_0, 0, F_ldp64_post
    st_stub st321_1, 0, F_mov_const
    st_stub st321_2, 0, F_mov_const
    st_stub st321_3, 0, F_mov_const
    st_stub st321_4, 0, F_mov_const
    st_stub st321_5, 0, F_mov_const
    st_stub st321_6, 0, F_mov_const
    st_stub st321_7, 1, F_ret_cached
.gadget stitch_322
    st_body st322_0, 0, F_ospec_subi32, _, _
    mov x2, x12
    st_body st322_1, 0, F_mov_const, _, _
    st_body st322_2, 0, F_ospec_andsr32, 2, 12
    st_body st322_3, 1, F_bcond_nf_eq, _, _
    st_stub st322_0, 0, F_ospec_subi32
    st_stub st322_1, 0, F_mov_const
    st_stub st322_2, 0, F_ospec_andsr32
    st_stub st322_3, 1, F_bcond_nf_eq
.gadget stitch_323
    st_body st323_0, 0, F_ospec_addi32, _, _
    mov x2, x12
    st_body st323_1, 0, F_store32_rxl, _, _
    st_body st323_2, 1, F_fused_cmpr32_eq, _, 2
    st_stub st323_0, 0, F_ospec_addi32
    st_stub st323_1, 0, F_store32_rxl
    st_stub st323_2, 1, F_fused_cmpr32_eq
.gadget stitch_324
    st_body st324_0, 0, F_ospec_eorr32, _, _
    st_body st324_1, 1, F_cbnz_w, 12, _
    st_stub st324_0, 0, F_ospec_eorr32
    st_stub st324_1, 1, F_cbnz_w
.gadget stitch_325
    st_body st325_0, 0, F_stp64_pre, _, _
    st_body st325_1, 0, F_vspec_umov64, _, _
    st_body st325_2, 0, F_ospec_addi64, _, _
    st_body st325_3, 0, F_store64_fast, _, _
    st_body st325_4, 0, F_vspec_umov64, _, _
    st_body st325_5, 0, F_load8_fast, _, _
    st_body st325_6, 1, F_cbz_w, 17, _
    st_stub st325_0, 0, F_stp64_pre
    st_stub st325_1, 0, F_vspec_umov64
    st_stub st325_2, 0, F_ospec_addi64
    st_stub st325_3, 0, F_store64_fast
    st_stub st325_4, 0, F_vspec_umov64
    st_stub st325_5, 0, F_load8_fast
    st_stub st325_6, 1, F_cbz_w
.gadget stitch_326
    st_body st326_0, 0, F_ospec_orr_lsl32, _, _
    mov x2, x12
    st_body st326_1, 0, F_ospec_andr32, 12, _
    mov x3, x12
    st_body st326_2, 0, F_ospec_andr32, 2, _
    st_body st326_3, 0, F_ospec_ubfm32, 12, _
    st_body st326_4, 0, F_ospec_orr_lsl32, 12, 3
    mov x2, x12
    st_body st326_5, 0, F_ospec_ubfm64, _, _
    mov x3, x12
    st_body st326_6, 0, F_ospec_ubfm32, _, _
    mov x4, x12
    st_body st326_7, 0, F_ospec_andr32, 2, _
    mov x5, x12
    st_body st326_8, 0, F_ospec_orr_lsl32, 4, 3
    mov x3, x12
    st_body st326_9, 0, F_ospec_andr32, 2, _
    mov x2, x12
    st_body st326_10, 0, F_ospec_andr32, 3, _
    mov x4, x12
    st_body st326_11, 0, F_ospec_andr32, 3, _
    st_body st326_12, 0, F_ospec_andi32, 12, _
    mov x3, x12
    st_body st326_13, 0, F_ospec_ubfm32, 2, _
    st_body st326_14, 0, F_ospec_orr_lsl32, 12, 5
    mov x2, x12
    st_body st326_15, 0, F_ospec_ubfm32, 3, _
    st_body st326_16, 0, F_ospec_orr_lsl32, 12, 4
    mov x3, x12
    st_body st326_17, 0, F_ospec_andr32, 12, _
    mov x4, x12
    st_body st326_18, 0, F_ospec_andr32, 3, _
    mov x3, x12
    st_body st326_19, 0, F_ospec_ubfm32, 4, _
    st_body st326_20, 0, F_ospec_orr_lsl32, 12, 3
    st_body st326_21, 0, F_ospec_eor_lsr32, 12, 2
    st_body st326_22, 0, F_ospec_ubfm64, 12, _
    st_body st326_23, 0, F_load16_rxl, _, 12
    mov x3, x17
    st_body st326_24, 0, F_ospec_eor_lsl32, 17, 2
    mov x2, x12
    st_body st326_25, 0, F_ospec_andi32, 3, _
    mov x3, x12
    st_body st326_26, 0, F_ospec_ubfm64, 2, _
    st_body st326_27, 0, F_ospec_orr_lsl32, 12, 3
    mov x2, x12
    st_body st326_28, 0, F_ospec_andr32, 12, _
    mov x3, x12
    st_body st326_29, 0, F_ospec_andr32, 2, _
    st_body st326_30, 0, F_ospec_ubfm32, 12, _
    st_body st326_31, 1, F_ospec_orr_lsl32, 12, 3
    st_stub st326_0, 0, F_ospec_orr_lsl32
    st_stub st326_1, 0, F_ospec_andr32
    st_stub st326_2, 0, F_ospec_andr32
    st_stub st326_3, 0, F_ospec_ubfm32
    st_stub st326_4, 0, F_ospec_orr_lsl32
    st_stub st326_5, 0, F_ospec_ubfm64
    st_stub st326_6, 0, F_ospec_ubfm32
    st_stub st326_7, 0, F_ospec_andr32
    st_stub st326_8, 0, F_ospec_orr_lsl32
    st_stub st326_9, 0, F_ospec_andr32
    st_stub st326_10, 0, F_ospec_andr32
    st_stub st326_11, 0, F_ospec_andr32
    st_stub st326_12, 0, F_ospec_andi32
    st_stub st326_13, 0, F_ospec_ubfm32
    st_stub st326_14, 0, F_ospec_orr_lsl32
    st_stub st326_15, 0, F_ospec_ubfm32
    st_stub st326_16, 0, F_ospec_orr_lsl32
    st_stub st326_17, 0, F_ospec_andr32
    st_stub st326_18, 0, F_ospec_andr32
    st_stub st326_19, 0, F_ospec_ubfm32
    st_stub st326_20, 0, F_ospec_orr_lsl32
    st_stub st326_21, 0, F_ospec_eor_lsr32
    st_stub st326_22, 0, F_ospec_ubfm64
    st_stub st326_23, 0, F_load16_rxl
    st_stub st326_24, 0, F_ospec_eor_lsl32
    st_stub st326_25, 0, F_ospec_andi32
    st_stub st326_26, 0, F_ospec_ubfm64
    st_stub st326_27, 0, F_ospec_orr_lsl32
    st_stub st326_28, 0, F_ospec_andr32
    st_stub st326_29, 0, F_ospec_andr32
    st_stub st326_30, 0, F_ospec_ubfm32
    st_stub st326_31, 1, F_ospec_orr_lsl32
.gadget stitch_327
    st_body st327_0, 0, F_ospec_andi32, _, _
    mov x2, x12
    st_body st327_1, 0, F_ospec_ubfm64, _, _
    mov x3, x12
    st_body st327_2, 0, F_mov_const, _, _
    mov x4, x12
    st_body st327_3, 0, F_mov_const, _, _
    mov x5, x12
    st_body st327_4, 0, F_ospec_orr_lsl32, 3, 2
    mov x2, x12
    st_body st327_5, 0, F_mov_const, _, _
    st_body st327_6, 0, F_ospec_andr32, 2, 12
    mov x3, x12
    st_body st327_7, 0, F_ospec_andr32, 2, 4
    mov x2, x12
    st_body st327_8, 0, F_ospec_andi32, _, _
    mov x4, x12
    st_body st327_9, 0, F_mov_const, _, _
    st_body st327_10, 0, F_ospec_ubfm32, 2, _
    mov x2, x12
    st_body st327_11, 0, F_mov_const, _, _
    mov x1, x12
    st_body st327_12, 0, F_ospec_orr_lsl32, 2, 3
    mov x2, x12
    st_body st327_13, 0, F_mov_const, _, _
    st_body st327_14, 0, F_ospec_andr32, 2, 12
    mov x3, x12
    st_body st327_15, 0, F_ospec_andr32, 2, 5
    mov x2, x12
    st_body st327_16, 0, F_mov_const, _, _
    mov x5, x12
    st_body st327_17, 0, F_mov_const, _, _
    st_body st327_18, 0, F_ospec_ubfm32, 2, _
    mov x2, x12
    st_body st327_19, 0, F_ospec_ubfm32, _, _
    st_body st327_20, 0, F_ospec_orr_lsl32, 2, 3
    mov x2, x12
    st_body st327_21, 0, F_ospec_ubfm64, _, _
    st_body st327_22, 0, F_ospec_orr_lsl32, 12, 4
    mov x3, x12
    st_body st327_23, 0, F_mov_const, _, _
    st_body st327_24, 0, F_ospec_andr32, 3, 12
    mov x4, x12
    st_body st327_25, 0, F_ospec_andr32, 3, _
    mov x3, x12
    st_body st327_26, 0, F_ospec_andr32, 2, 1
    st_body st327_27, 0, F_ospec_andr32, 2, 5
    st_body st327_28, 0, F_ospec_ubfm32, 3, _
    st_body st327_29, 0, F_ospec_orr_lsl32, 12, 4
    mov x2, x12
    st_body st327_30, 0, F_mov_const, _, _
    st_body st327_31, 1, F_ospec_andr32, 2, 12
    st_stub st327_0, 0, F_ospec_andi32
    st_stub st327_1, 0, F_ospec_ubfm64
    st_stub st327_2, 0, F_mov_const
    st_stub st327_3, 0, F_mov_const
    st_stub st327_4, 0, F_ospec_orr_lsl32
    st_stub st327_5, 0, F_mov_const
    st_stub st327_6, 0, F_ospec_andr32
    st_stub st327_7, 0, F_ospec_andr32
    st_stub st327_8, 0, F_ospec_andi32
    st_stub st327_9, 0, F_mov_const
    st_stub st327_10, 0, F_ospec_ubfm32
    st_stub st327_11, 0, F_mov_const
    st_stub st327_12, 0, F_ospec_orr_lsl32
    st_stub st327_13, 0, F_mov_const
    st_stub st327_14, 0, F_ospec_andr32
    st_stub st327_15, 0, F_ospec_andr32
    st_stub st327_16, 0, F_mov_const
    st_stub st327_17, 0, F_mov_const
    st_stub st327_18, 0, F_ospec_ubfm32
    st_stub st327_19, 0, F_ospec_ubfm32
    st_stub st327_20, 0, F_ospec_orr_lsl32
    st_stub st327_21, 0, F_ospec_ubfm64
    st_stub st327_22, 0, F_ospec_orr_lsl32
    st_stub st327_23, 0, F_mov_const
    st_stub st327_24, 0, F_ospec_andr32
    st_stub st327_25, 0, F_ospec_andr32
    st_stub st327_26, 0, F_ospec_andr32
    st_stub st327_27, 0, F_ospec_andr32
    st_stub st327_28, 0, F_ospec_ubfm32
    st_stub st327_29, 0, F_ospec_orr_lsl32
    st_stub st327_30, 0, F_mov_const
    st_stub st327_31, 1, F_ospec_andr32
.gadget stitch_328
    st_body st328_0, 0, F_ospec_andr32, _, _
    st_body st328_1, 0, F_ospec_ubfm32, 12, _
    st_body st328_2, 0, F_ospec_orr_lsl32, 12, _
    mov x2, x12
    st_body st328_3, 0, F_ospec_andi32, 12, _
    mov x3, x12
    st_body st328_4, 0, F_ospec_ubfm32, 2, _
    st_body st328_5, 0, F_ospec_orr_lsl32, 12, 3
    mov x2, x12
    st_body st328_6, 0, F_ospec_andr32, 12, _
    mov x3, x12
    st_body st328_7, 0, F_ospec_andr32, 2, _
    st_body st328_8, 0, F_ospec_ubfm32, 12, _
    st_body st328_9, 0, F_ospec_orr_lsl32, 12, 3
    mov x2, x12
    st_body st328_10, 0, F_ospec_andr32, 12, _
    mov x3, x12
    st_body st328_11, 0, F_ospec_andr32, 2, _
    st_body st328_12, 0, F_ospec_ubfm32, 12, _
    st_body st328_13, 0, F_ospec_orr_lsl32, 12, 3
    mov x2, x12
    st_body st328_14, 0, F_ospec_ubfm64, _, _
    st_body st328_15, 0, F_ospec_orr_lsl32, 12, _
    mov x3, x12
    st_body st328_16, 0, F_ospec_andr32, 2, _
    mov x4, x12
    st_body st328_17, 0, F_ospec_andr32, 3, _
    mov x5, x12
    st_body st328_18, 0, F_ospec_andr32, 3, _
    mov x3, x12
    st_body st328_19, 0, F_ospec_andi32, 5, _
    mov x5, x12
    st_body st328_20, 0, F_ospec_andr32, 2, _
    mov x2, x12
    st_body st328_21, 0, F_ospec_ubfm32, 5, _
    mov x5, x12
    st_body st328_22, 0, F_ospec_ubfm32, 2, _
    mov x2, x12
    st_body st328_23, 0, F_ospec_orr_lsl32, 5, 3
    mov x3, x12
    st_body st328_24, 0, F_ospec_orr_lsl32, 2, 4
    mov x2, x12
    st_body st328_25, 0, F_ospec_andr32, 3, _
    mov x4, x12
    st_body st328_26, 0, F_ospec_andr32, 3, _
    mov x3, x12
    st_body st328_27, 0, F_ospec_ubfm32, 4, _
    st_body st328_28, 0, F_ospec_orr_lsl32, 12, 3
    st_body st328_29, 0, F_ospec_eor_lsr32, 12, 2
    st_body st328_30, 0, F_ospec_ubfm64, 12, _
    st_body st328_31, 1, F_load16_rxl, _, 12
    st_stub st328_0, 0, F_ospec_andr32
    st_stub st328_1, 0, F_ospec_ubfm32
    st_stub st328_2, 0, F_ospec_orr_lsl32
    st_stub st328_3, 0, F_ospec_andi32
    st_stub st328_4, 0, F_ospec_ubfm32
    st_stub st328_5, 0, F_ospec_orr_lsl32
    st_stub st328_6, 0, F_ospec_andr32
    st_stub st328_7, 0, F_ospec_andr32
    st_stub st328_8, 0, F_ospec_ubfm32
    st_stub st328_9, 0, F_ospec_orr_lsl32
    st_stub st328_10, 0, F_ospec_andr32
    st_stub st328_11, 0, F_ospec_andr32
    st_stub st328_12, 0, F_ospec_ubfm32
    st_stub st328_13, 0, F_ospec_orr_lsl32
    st_stub st328_14, 0, F_ospec_ubfm64
    st_stub st328_15, 0, F_ospec_orr_lsl32
    st_stub st328_16, 0, F_ospec_andr32
    st_stub st328_17, 0, F_ospec_andr32
    st_stub st328_18, 0, F_ospec_andr32
    st_stub st328_19, 0, F_ospec_andi32
    st_stub st328_20, 0, F_ospec_andr32
    st_stub st328_21, 0, F_ospec_ubfm32
    st_stub st328_22, 0, F_ospec_ubfm32
    st_stub st328_23, 0, F_ospec_orr_lsl32
    st_stub st328_24, 0, F_ospec_orr_lsl32
    st_stub st328_25, 0, F_ospec_andr32
    st_stub st328_26, 0, F_ospec_andr32
    st_stub st328_27, 0, F_ospec_ubfm32
    st_stub st328_28, 0, F_ospec_orr_lsl32
    st_stub st328_29, 0, F_ospec_eor_lsr32
    st_stub st328_30, 0, F_ospec_ubfm64
    st_stub st328_31, 1, F_load16_rxl
.gadget stitch_329
    st_body st329_0, 0, F_ospec_subi64, _, _
    mov x2, x12
    st_body st329_1, 0, F_ospec_addi64, _, _
    st_body st329_2, 1, F_cbz_x, 2, _
    st_stub st329_0, 0, F_ospec_subi64
    st_stub st329_1, 0, F_ospec_addi64
    st_stub st329_2, 1, F_cbz_x
.gadget stitch_330
    st_body st330_0, 0, F_vspec_umov64, _, _
    st_body st330_1, 0, F_vspec_umov32, _, _
    st_body st330_2, 0, F_vspec_umov64, _, _
    st_body st330_3, 0, F_vspec_umov64, _, _
    st_body st330_4, 0, F_vspec_umov32, _, _
    st_body st330_5, 1, F_bl, _, _
    st_stub st330_0, 0, F_vspec_umov64
    st_stub st330_1, 0, F_vspec_umov32
    st_stub st330_2, 0, F_vspec_umov64
    st_stub st330_3, 0, F_vspec_umov64
    st_stub st330_4, 0, F_vspec_umov32
    st_stub st330_5, 1, F_bl
.gadget stitch_331
    st_body st331_0, 0, F_ospec_subi64, _, _
    st_body st331_1, 1, F_stp64_fast, 12, _
    st_stub st331_0, 0, F_ospec_subi64
    st_stub st331_1, 1, F_stp64_fast
.gadget stitch_332
    st_body st332_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st332_1, 0, F_mov_const, _, _
    st_body st332_2, 0, F_ospec_subr64, 2, _
    mov x2, x12
    st_body st332_3, 0, F_ospec_addr_lsl64, _, 12
    st_body st332_4, 0, F_store64_fast, 12, _
    st_body st332_5, 0, F_ospec_addr_lsl64, _, 2
    st_body st332_6, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st332_7, 0, F_load64_fast, _, _
    st_body st332_8, 1, F_tb_z, 2, _
    st_stub st332_0, 0, F_load64_fast
    st_stub st332_1, 0, F_mov_const
    st_stub st332_2, 0, F_ospec_subr64
    st_stub st332_3, 0, F_ospec_addr_lsl64
    st_stub st332_4, 0, F_store64_fast
    st_stub st332_5, 0, F_ospec_addr_lsl64
    st_stub st332_6, 0, F_load64_fast
    st_stub st332_7, 0, F_load64_fast
    st_stub st332_8, 1, F_tb_z
.gadget stitch_333
    st_body st333_0, 0, F_load64_fast, _, _
    st_body st333_1, 0, F_load64_fast, 17, _
    st_body st333_2, 1, F_cbnz_x, 17, _
    st_stub st333_0, 0, F_load64_fast
    st_stub st333_1, 0, F_load64_fast
    st_stub st333_2, 1, F_cbnz_x
.gadget stitch_334
    st_body st334_0, 0, F_load8_fast, _, _
    st_body st334_1, 0, F_ospec_ubfm32, 17, _
    st_body st334_2, 0, F_store8_fast, 12, _
    st_body st334_3, 0, F_load32_fast, _, _
    st_body st334_4, 0, F_ospec_andsi64, 17, _
    st_body st334_5, 1, F_bcond_nf_ne, _, _
    st_stub st334_0, 0, F_load8_fast
    st_stub st334_1, 0, F_ospec_ubfm32
    st_stub st334_2, 0, F_store8_fast
    st_stub st334_3, 0, F_load32_fast
    st_stub st334_4, 0, F_ospec_andsi64
    st_stub st334_5, 1, F_bcond_nf_ne
.gadget stitch_335
    st_body st335_0, 0, F_vspec_umov32, _, _
    mov x2, x12
    st_body st335_1, 0, F_vspec_umov32, _, _
    mov x3, x12
    st_body st335_2, 0, F_vspec_umov32, _, _
    st_body st335_3, 0, F_vspec_umov32, _, _
    st_body st335_4, 0, F_vspec_umov32, _, _
    mov x4, x12
    st_body st335_5, 0, F_vspec_umov32, _, _
    st_body st335_6, 0, F_ospec_addi64, _, _
    mov x5, x12
    st_body st335_7, 0, F_mov_const, _, _
    mov x1, x12
    st_body st335_8, 0, F_load64_rxl, 5, 12
    mov x5, x17
    st_body st335_9, 0, F_ospec_ror32, 3, _
    st_body st335_10, 0, F_ospec_eor_ror32, 12, 3
    mov x6, x12
    st_body st335_11, 0, F_ospec_andr32, 3, 2
    mov x2, x12
    st_body st335_12, 0, F_ospec_eor_ror32, 6, 3
    mov x6, x12
    st_body st335_13, 0, F_ospec_ubfm64, 5, _
    st_body st335_14, 0, F_ospec_addr32, 6, 12
    mov x5, x12
    st_body st335_15, 0, F_ospec_bicr32, 4, 3
    st_body st335_16, 0, F_ospec_eorr32, 12, 2
    mov x2, x12
    st_body st335_17, 0, F_load32_rxl, _, 1
    mov x3, x17
    st_body st335_18, 0, F_ospec_addi64, 1, _
    st_body st335_19, 0, F_ospec_addr32, 2, 3
    mov x2, x12
    st_body st335_20, 0, F_ospec_andr32, _, _
    mov x3, x12
    st_body st335_21, 0, F_ospec_addr32, 5, 2
    mov x2, x12
    st_body st335_22, 0, F_ospec_ror32, _, _
    mov x4, x12
    st_body st335_23, 0, F_ospec_addr32, 2, _
    mov x2, x12
    st_body st335_24, 0, F_ospec_eorr32, _, _
    mov x5, x12
    st_body st335_25, 0, F_ospec_eor_ror32, 4, _
    mov x4, x12
    st_body st335_26, 0, F_ospec_andr32, 5, _
    st_body st335_27, 0, F_ospec_eorr32, 12, 3
    mov x3, x12
    st_body st335_28, 0, F_ospec_eor_ror32, 4, _
    st_body st335_29, 0, F_ospec_addr32, 12, 3
    st_body st335_30, 0, F_ospec_addr32, 2, _
    st_body st335_31, 1, F_vspec_umov32, _, _
    st_stub st335_0, 0, F_vspec_umov32
    st_stub st335_1, 0, F_vspec_umov32
    st_stub st335_2, 0, F_vspec_umov32
    st_stub st335_3, 0, F_vspec_umov32
    st_stub st335_4, 0, F_vspec_umov32
    st_stub st335_5, 0, F_vspec_umov32
    st_stub st335_6, 0, F_ospec_addi64
    st_stub st335_7, 0, F_mov_const
    st_stub st335_8, 0, F_load64_rxl
    st_stub st335_9, 0, F_ospec_ror32
    st_stub st335_10, 0, F_ospec_eor_ror32
    st_stub st335_11, 0, F_ospec_andr32
    st_stub st335_12, 0, F_ospec_eor_ror32
    st_stub st335_13, 0, F_ospec_ubfm64
    st_stub st335_14, 0, F_ospec_addr32
    st_stub st335_15, 0, F_ospec_bicr32
    st_stub st335_16, 0, F_ospec_eorr32
    st_stub st335_17, 0, F_load32_rxl
    st_stub st335_18, 0, F_ospec_addi64
    st_stub st335_19, 0, F_ospec_addr32
    st_stub st335_20, 0, F_ospec_andr32
    st_stub st335_21, 0, F_ospec_addr32
    st_stub st335_22, 0, F_ospec_ror32
    st_stub st335_23, 0, F_ospec_addr32
    st_stub st335_24, 0, F_ospec_eorr32
    st_stub st335_25, 0, F_ospec_eor_ror32
    st_stub st335_26, 0, F_ospec_andr32
    st_stub st335_27, 0, F_ospec_eorr32
    st_stub st335_28, 0, F_ospec_eor_ror32
    st_stub st335_29, 0, F_ospec_addr32
    st_stub st335_30, 0, F_ospec_addr32
    st_stub st335_31, 1, F_vspec_umov32
.gadget stitch_336
    st_body st336_0, 0, F_load16_fast, _, _
    mov x2, x17
    st_body st336_1, 0, F_load64_fast, _, _
    mov x3, x17
    st_body st336_2, 0, F_ospec_ubfm32, 2, _
    st_body st336_3, 0, F_ospec_andi32, 2, _
    mov x2, x12
    st_body st336_4, 0, F_ospec_addi64, 3, _
    st_body st336_5, 0, F_load64_rxs, 12, 2
    st_body st336_6, 1, F_br_cached, 17, _
    st_stub st336_0, 0, F_load16_fast
    st_stub st336_1, 0, F_load64_fast
    st_stub st336_2, 0, F_ospec_ubfm32
    st_stub st336_3, 0, F_ospec_andi32
    st_stub st336_4, 0, F_ospec_addi64
    st_stub st336_5, 0, F_load64_rxs
    st_stub st336_6, 1, F_br_cached
.gadget stitch_337
    st_body st337_0, 0, F_store8_fast, _, _
    st_body st337_1, 0, F_ospec_addi64, _, _
    st_body st337_2, 0, F_load64_fast, _, _
    st_body st337_3, 0, F_ospec_andi64, 17, _
    st_body st337_4, 0, F_store64_fast, 12, _
    st_body st337_5, 0, F_load8_fast, _, _
    st_body st337_6, 0, F_ospec_andi32, 17, _
    st_body st337_7, 0, F_ospec_orri32, 12, _
    st_body st337_8, 0, F_store8_fast, 12, _
    st_body st337_9, 0, F_mov_const, _, _
    st_body st337_10, 1, F_b, _, _
    st_stub st337_0, 0, F_store8_fast
    st_stub st337_1, 0, F_ospec_addi64
    st_stub st337_2, 0, F_load64_fast
    st_stub st337_3, 0, F_ospec_andi64
    st_stub st337_4, 0, F_store64_fast
    st_stub st337_5, 0, F_load8_fast
    st_stub st337_6, 0, F_ospec_andi32
    st_stub st337_7, 0, F_ospec_orri32
    st_stub st337_8, 0, F_store8_fast
    st_stub st337_9, 0, F_mov_const
    st_stub st337_10, 1, F_b
.gadget stitch_338
    st_body st338_0, 0, F_ospec_subr64, _, _
    mov x2, x12
    st_body st338_1, 0, F_store8_fast, _, _
    st_body st338_2, 0, F_ospec_ubfm64, 2, _
    st_body st338_3, 0, F_store16_fast, 12, _
    st_body st338_4, 0, F_ospec_subr64, _, _
    st_body st338_5, 0, F_ospec_subsr32, 12, _
    st_body st338_6, 1, F_bcond_nf_eq, _, _
    st_stub st338_0, 0, F_ospec_subr64
    st_stub st338_1, 0, F_store8_fast
    st_stub st338_2, 0, F_ospec_ubfm64
    st_stub st338_3, 0, F_store16_fast
    st_stub st338_4, 0, F_ospec_subr64
    st_stub st338_5, 0, F_ospec_subsr32
    st_stub st338_6, 1, F_bcond_nf_eq
.gadget stitch_339
    st_body st339_0, 0, F_ospec_addi64, _, _
    st_body st339_1, 0, F_vspec_umov32, _, _
    st_body st339_2, 0, F_vspec_umov64, _, _
    st_body st339_3, 0, F_vspec_umov64, _, _
    st_body st339_4, 1, F_bl, _, _
    st_stub st339_0, 0, F_ospec_addi64
    st_stub st339_1, 0, F_vspec_umov32
    st_stub st339_2, 0, F_vspec_umov64
    st_stub st339_3, 0, F_vspec_umov64
    st_stub st339_4, 1, F_bl
.gadget stitch_340
    st_body st340_0, 0, F_load64_fast, _, _
    st_body st340_1, 0, F_load64_fast, 17, _
    st_body st340_2, 1, F_tb_nz, 17, _
    st_stub st340_0, 0, F_load64_fast
    st_stub st340_1, 0, F_load64_fast
    st_stub st340_2, 1, F_tb_nz
.gadget stitch_341
    st_body st341_0, 0, F_stp64_pre, _, _
    st_body st341_1, 0, F_ospec_addi64, _, _
    st_body st341_2, 0, F_stp64_fast, _, _
    st_body st341_3, 0, F_vspec_umov32, _, _
    st_body st341_4, 0, F_vspec_umov64, _, _
    st_body st341_5, 0, F_mov_const, _, _
    st_body st341_6, 0, F_ldp64_fast, _, _
    st_body st341_7, 0, F_ldp64_post, _, _
    st_body st341_8, 0, F_mov_const, _, _
    st_body st341_9, 0, F_mov_const, _, _
    st_body st341_10, 0, F_mov_const, _, _
    st_body st341_11, 0, F_mov_const, _, _
    st_body st341_12, 1, F_ret_cached, _, _
    st_stub st341_0, 0, F_stp64_pre
    st_stub st341_1, 0, F_ospec_addi64
    st_stub st341_2, 0, F_stp64_fast
    st_stub st341_3, 0, F_vspec_umov32
    st_stub st341_4, 0, F_vspec_umov64
    st_stub st341_5, 0, F_mov_const
    st_stub st341_6, 0, F_ldp64_fast
    st_stub st341_7, 0, F_ldp64_post
    st_stub st341_8, 0, F_mov_const
    st_stub st341_9, 0, F_mov_const
    st_stub st341_10, 0, F_mov_const
    st_stub st341_11, 0, F_mov_const
    st_stub st341_12, 1, F_ret_cached
.gadget stitch_342
    st_body st342_0, 0, F_ldp64_fast, _, _
    st_body st342_1, 0, F_ldp64_fast, _, _
    st_body st342_2, 0, F_ospec_addi64, _, _
    st_body st342_3, 0, F_mov_const, _, _
    st_body st342_4, 0, F_mov_const, _, _
    st_body st342_5, 0, F_mov_const, _, _
    st_body st342_6, 0, F_mov_const, _, _
    st_body st342_7, 0, F_mov_const, _, _
    st_body st342_8, 0, F_mov_const, _, _
    st_body st342_9, 0, F_mov_const, _, _
    st_body st342_10, 0, F_mov_const, _, _
    st_body st342_11, 0, F_mov_const, _, _
    st_body st342_12, 1, F_ret_cached, _, _
    st_stub st342_0, 0, F_ldp64_fast
    st_stub st342_1, 0, F_ldp64_fast
    st_stub st342_2, 0, F_ospec_addi64
    st_stub st342_3, 0, F_mov_const
    st_stub st342_4, 0, F_mov_const
    st_stub st342_5, 0, F_mov_const
    st_stub st342_6, 0, F_mov_const
    st_stub st342_7, 0, F_mov_const
    st_stub st342_8, 0, F_mov_const
    st_stub st342_9, 0, F_mov_const
    st_stub st342_10, 0, F_mov_const
    st_stub st342_11, 0, F_mov_const
    st_stub st342_12, 1, F_ret_cached
.gadget stitch_343
    st_body st343_0, 0, F_load8_rxl, _, _
    mov x2, x17
    st_body st343_1, 0, F_ospec_addi64, _, _
    mov x3, x12
    st_body st343_2, 0, F_ospec_addr32, _, 2
    st_body st343_3, 1, F_fused_cmpi64_ne, 3, _
    st_stub st343_0, 0, F_load8_rxl
    st_stub st343_1, 0, F_ospec_addi64
    st_stub st343_2, 0, F_ospec_addr32
    st_stub st343_3, 1, F_fused_cmpi64_ne
.gadget stitch_344
    st_body st344_0, 0, F_ospec_addi64, _, _
    st_body st344_1, 0, F_ospec_ubfm64, _, _
    st_body st344_2, 1, F_cbz_x, 12, _
    st_stub st344_0, 0, F_ospec_addi64
    st_stub st344_1, 0, F_ospec_ubfm64
    st_stub st344_2, 1, F_cbz_x
.gadget stitch_345
    st_body st345_0, 0, F_load32_fast, _, _
    st_body st345_1, 0, F_ospec_subi32, 17, _
    mov x2, x12
    st_body st345_2, 0, F_store32_fast, 12, _
    st_body st345_3, 1, F_cbnz_w, 2, _
    st_stub st345_0, 0, F_load32_fast
    st_stub st345_1, 0, F_ospec_subi32
    st_stub st345_2, 0, F_store32_fast
    st_stub st345_3, 1, F_cbnz_w
.gadget stitch_346
    st_body st346_0, 0, F_ospec_ubfm64, _, _
    mov x2, x12
    st_body st346_1, 0, F_ospec_andr32, _, _
    mov x3, x12
    st_body st346_2, 0, F_ospec_andr32, _, _
    mov x4, x12
    st_body st346_3, 0, F_ospec_orr_lsl32, _, 2
    mov x2, x12
    st_body st346_4, 0, F_ospec_ubfm64, _, _
    st_body st346_5, 0, F_ospec_andr32, 2, _
    mov x5, x12
    st_body st346_6, 0, F_ospec_andr32, 2, _
    st_body st346_7, 0, F_ospec_andi32, 12, _
    mov x2, x12
    st_body st346_8, 0, F_ospec_ubfm32, 4, _
    st_body st346_9, 0, F_ospec_orr_lsl32, 12, 3
    mov x3, x12
    st_body st346_10, 0, F_ospec_ubfm32, 2, _
    st_body st346_11, 0, F_ospec_orr_lsl32, 12, 5
    mov x2, x12
    st_body st346_12, 0, F_ospec_andr32, 12, _
    mov x4, x12
    st_body st346_13, 0, F_ospec_andr32, 2, _
    mov x2, x12
    st_body st346_14, 0, F_ospec_ubfm32, 4, _
    st_body st346_15, 0, F_ospec_orr_lsl32, 12, 2
    st_body st346_16, 0, F_ospec_eor_lsr32, 12, 3
    st_body st346_17, 0, F_ospec_ubfm64, 12, _
    st_body st346_18, 0, F_load16_rxl, _, 12
    mov x2, x17
    st_body st346_19, 0, F_ospec_eor_lsl32, 17, 3
    mov x3, x12
    st_body st346_20, 0, F_ospec_andi32, 2, _
    mov x2, x12
    st_body st346_21, 0, F_ospec_ubfm64, 3, _
    st_body st346_22, 0, F_ospec_orr_lsl32, 12, 2
    mov x2, x12
    st_body st346_23, 0, F_ospec_andr32, 12, _
    mov x3, x12
    st_body st346_24, 0, F_ospec_andr32, 2, _
    st_body st346_25, 0, F_ospec_ubfm32, 12, _
    st_body st346_26, 0, F_ospec_orr_lsl32, 12, 3
    mov x2, x12
    st_body st346_27, 0, F_ospec_andr32, 12, _
    mov x3, x12
    st_body st346_28, 0, F_ospec_andr32, 2, _
    st_body st346_29, 0, F_ospec_ubfm32, 12, _
    st_body st346_30, 0, F_ospec_orr_lsl32, 12, 3
    st_body st346_31, 1, F_ospec_andr32, 12, _
    st_stub st346_0, 0, F_ospec_ubfm64
    st_stub st346_1, 0, F_ospec_andr32
    st_stub st346_2, 0, F_ospec_andr32
    st_stub st346_3, 0, F_ospec_orr_lsl32
    st_stub st346_4, 0, F_ospec_ubfm64
    st_stub st346_5, 0, F_ospec_andr32
    st_stub st346_6, 0, F_ospec_andr32
    st_stub st346_7, 0, F_ospec_andi32
    st_stub st346_8, 0, F_ospec_ubfm32
    st_stub st346_9, 0, F_ospec_orr_lsl32
    st_stub st346_10, 0, F_ospec_ubfm32
    st_stub st346_11, 0, F_ospec_orr_lsl32
    st_stub st346_12, 0, F_ospec_andr32
    st_stub st346_13, 0, F_ospec_andr32
    st_stub st346_14, 0, F_ospec_ubfm32
    st_stub st346_15, 0, F_ospec_orr_lsl32
    st_stub st346_16, 0, F_ospec_eor_lsr32
    st_stub st346_17, 0, F_ospec_ubfm64
    st_stub st346_18, 0, F_load16_rxl
    st_stub st346_19, 0, F_ospec_eor_lsl32
    st_stub st346_20, 0, F_ospec_andi32
    st_stub st346_21, 0, F_ospec_ubfm64
    st_stub st346_22, 0, F_ospec_orr_lsl32
    st_stub st346_23, 0, F_ospec_andr32
    st_stub st346_24, 0, F_ospec_andr32
    st_stub st346_25, 0, F_ospec_ubfm32
    st_stub st346_26, 0, F_ospec_orr_lsl32
    st_stub st346_27, 0, F_ospec_andr32
    st_stub st346_28, 0, F_ospec_andr32
    st_stub st346_29, 0, F_ospec_ubfm32
    st_stub st346_30, 0, F_ospec_orr_lsl32
    st_stub st346_31, 1, F_ospec_andr32
.gadget stitch_347
    st_body st347_0, 0, F_ospec_subi64, _, _
    st_body st347_1, 0, F_ospec_addr64, _, 12
    st_body st347_2, 1, F_cbz_w, _, _
    st_stub st347_0, 0, F_ospec_subi64
    st_stub st347_1, 0, F_ospec_addr64
    st_stub st347_2, 1, F_cbz_w
.gadget stitch_348
    st_body st348_0, 0, F_load8_fast, _, _
    mov x2, x17
    st_body st348_1, 0, F_ospec_addi64, _, _
    mov x3, x12
    st_body st348_2, 0, F_vspec_umov64, 2, _
    st_body st348_3, 0, F_ospec_ubfm64, 2, _
    st_body st348_4, 0, F_store32_rxl, _, 3
    st_body st348_5, 0, F_load64_rxs, _, _
    st_body st348_6, 1, F_tb_nz, 17, _
    st_stub st348_0, 0, F_load8_fast
    st_stub st348_1, 0, F_ospec_addi64
    st_stub st348_2, 0, F_vspec_umov64
    st_stub st348_3, 0, F_ospec_ubfm64
    st_stub st348_4, 0, F_store32_rxl
    st_stub st348_5, 0, F_load64_rxs
    st_stub st348_6, 1, F_tb_nz
.gadget stitch_349
    st_body st349_0, 0, F_load32_fast, _, _
    st_body st349_1, 0, F_vspec_umov32, 17, _
    st_body st349_2, 0, F_vspec_umov64, _, _
    st_body st349_3, 0, F_vspec_umov64, _, _
    st_body st349_4, 0, F_mov_const, _, _
    st_body st349_5, 0, F_ospec_addi32, _, _
    st_body st349_6, 1, F_bl, _, _
    st_stub st349_0, 0, F_load32_fast
    st_stub st349_1, 0, F_vspec_umov32
    st_stub st349_2, 0, F_vspec_umov64
    st_stub st349_3, 0, F_vspec_umov64
    st_stub st349_4, 0, F_mov_const
    st_stub st349_5, 0, F_ospec_addi32
    st_stub st349_6, 1, F_bl
.gadget stitch_350
    st_body st350_0, 0, F_ospec_addi64, _, _
    st_body st350_1, 0, F_ospec_subsi64, _, _
    st_body st350_2, 1, F_bcond_nf_hi, _, _
    st_stub st350_0, 0, F_ospec_addi64
    st_stub st350_1, 0, F_ospec_subsi64
    st_stub st350_2, 1, F_bcond_nf_hi
.gadget stitch_351
    st_body st351_0, 0, F_ospec_addi64, _, _
    st_body st351_1, 0, F_ospec_andsi64, 12, _
    st_body st351_2, 1, F_bcond_nf_eq, _, _
    st_stub st351_0, 0, F_ospec_addi64
    st_stub st351_1, 0, F_ospec_andsi64
    st_stub st351_2, 1, F_bcond_nf_eq
.gadget stitch_352
    st_body st352_0, 0, F_ldp64_fast, _, _
    st_body st352_1, 0, F_ldp64_fast, _, _
    st_body st352_2, 0, F_ospec_addi64, _, _
    st_body st352_3, 1, F_ret_cached, _, _
    st_stub st352_0, 0, F_ldp64_fast
    st_stub st352_1, 0, F_ldp64_fast
    st_stub st352_2, 0, F_ospec_addi64
    st_stub st352_3, 1, F_ret_cached
.gadget stitch_353
    st_body st353_0, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st353_1, 0, F_load32_fast, _, _
    st_body st353_2, 0, F_ospec_subr64, 17, 2
    st_body st353_3, 0, F_ospec_subr64, 12, _
    mov x2, x12
    st_body st353_4, 0, F_store32_fast, 12, _
    st_body st353_5, 0, F_vspec_umov32, 2, _
    st_body st353_6, 0, F_ospec_ubfm64, 2, _
    st_body st353_7, 0, F_ospec_addi64, _, _
    st_body st353_8, 1, F_fused_cmpr64_ls, _, 12
    st_stub st353_0, 0, F_load32_fast
    st_stub st353_1, 0, F_load32_fast
    st_stub st353_2, 0, F_ospec_subr64
    st_stub st353_3, 0, F_ospec_subr64
    st_stub st353_4, 0, F_store32_fast
    st_stub st353_5, 0, F_vspec_umov32
    st_stub st353_6, 0, F_ospec_ubfm64
    st_stub st353_7, 0, F_ospec_addi64
    st_stub st353_8, 1, F_fused_cmpr64_ls
.gadget stitch_354
    st_body st354_0, 0, F_vspec_umov64, _, _
    st_body st354_1, 0, F_load64_rxl, 12, _
    mov x2, x17
    st_body st354_2, 0, F_mov_const, _, _
    mov x3, x12
    st_body st354_3, 0, F_load64_fast, 2, _
    st_body st354_4, 0, F_ospec_addr64, 17, 3
    st_body st354_5, 0, F_load64_fast, 12, _
    st_body st354_6, 1, F_cbz_x, 17, _
    st_stub st354_0, 0, F_vspec_umov64
    st_stub st354_1, 0, F_load64_rxl
    st_stub st354_2, 0, F_mov_const
    st_stub st354_3, 0, F_load64_fast
    st_stub st354_4, 0, F_ospec_addr64
    st_stub st354_5, 0, F_load64_fast
    st_stub st354_6, 1, F_cbz_x
.gadget stitch_355
    st_body st355_0, 0, F_vspec_umov64, _, _
    mov x2, x12
    st_body st355_1, 0, F_ospec_subr32, _, _
    mov x3, x12
    st_body st355_2, 0, F_ospec_bicr32, _, 12
    st_body st355_3, 0, F_store32_fast, 12, 2
    st_body st355_4, 0, F_ospec_andsr32, 3, _
    st_body st355_5, 1, F_bcond_nf_eq, _, _
    st_stub st355_0, 0, F_vspec_umov64
    st_stub st355_1, 0, F_ospec_subr32
    st_stub st355_2, 0, F_ospec_bicr32
    st_stub st355_3, 0, F_store32_fast
    st_stub st355_4, 0, F_ospec_andsr32
    st_stub st355_5, 1, F_bcond_nf_eq
.gadget stitch_356
    st_body st356_0, 0, F_ldp64_fast, _, _
    st_body st356_1, 0, F_ldp64_fast, _, _
    st_body st356_2, 0, F_ldp64_fast, _, _
    st_body st356_3, 0, F_ldp64_fast, _, _
    st_body st356_4, 0, F_ldp64_fast, _, _
    st_body st356_5, 0, F_ldp64_fast, _, _
    st_body st356_6, 0, F_ldp64_fast, _, _
    st_body st356_7, 0, F_ldp64_fast, _, _
    st_body st356_8, 0, F_ldp64_fast, _, _
    st_body st356_9, 0, F_ldp64_fast, _, _
    st_body st356_10, 0, F_ldp64_fast, _, _
    st_body st356_11, 0, F_ldp64_fast, _, _
    st_body st356_12, 0, F_ldp64_fast, _, _
    st_body st356_13, 0, F_ldp64_fast, _, _
    st_body st356_14, 0, F_ldp64_fast, _, _
    st_body st356_15, 1, F_b, _, _
    st_stub st356_0, 0, F_ldp64_fast
    st_stub st356_1, 0, F_ldp64_fast
    st_stub st356_2, 0, F_ldp64_fast
    st_stub st356_3, 0, F_ldp64_fast
    st_stub st356_4, 0, F_ldp64_fast
    st_stub st356_5, 0, F_ldp64_fast
    st_stub st356_6, 0, F_ldp64_fast
    st_stub st356_7, 0, F_ldp64_fast
    st_stub st356_8, 0, F_ldp64_fast
    st_stub st356_9, 0, F_ldp64_fast
    st_stub st356_10, 0, F_ldp64_fast
    st_stub st356_11, 0, F_ldp64_fast
    st_stub st356_12, 0, F_ldp64_fast
    st_stub st356_13, 0, F_ldp64_fast
    st_stub st356_14, 0, F_ldp64_fast
    st_stub st356_15, 1, F_b
.gadget stitch_357
    st_body st357_0, 0, F_ospec_add_sxtw64, _, _
    st_body st357_1, 0, F_ospec_ubfm64, _, _
    st_body st357_2, 1, F_fused_cmpr64_ls, _, _
    st_stub st357_0, 0, F_ospec_add_sxtw64
    st_stub st357_1, 0, F_ospec_ubfm64
    st_stub st357_2, 1, F_fused_cmpr64_ls
.gadget stitch_358
    st_body st358_0, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st358_1, 0, F_vspec_umov64, _, _
    st_body st358_2, 0, F_load32_fast, _, _
    st_body st358_3, 1, F_fused_cmpr32_lt, 17, 2
    st_stub st358_0, 0, F_load32_fast
    st_stub st358_1, 0, F_vspec_umov64
    st_stub st358_2, 0, F_load32_fast
    st_stub st358_3, 1, F_fused_cmpr32_lt
.gadget stitch_359
    st_body st359_0, 0, F_ldp64_post, _, _
    st_body st359_1, 0, F_mov_const, _, _
    st_body st359_2, 0, F_mov_const, _, _
    st_body st359_3, 0, F_mov_const, _, _
    st_body st359_4, 0, F_mov_const, _, _
    st_body st359_5, 0, F_mov_const, _, _
    st_body st359_6, 1, F_ret_cached, _, _
    st_stub st359_0, 0, F_ldp64_post
    st_stub st359_1, 0, F_mov_const
    st_stub st359_2, 0, F_mov_const
    st_stub st359_3, 0, F_mov_const
    st_stub st359_4, 0, F_mov_const
    st_stub st359_5, 0, F_mov_const
    st_stub st359_6, 1, F_ret_cached
.gadget stitch_360
    st_body st360_0, 0, F_ospec_addi64, _, _
    mov x2, x12
    st_body st360_1, 0, F_ospec_sbfm64, _, _
    st_body st360_2, 0, F_ospec_add_sxtw64, 2, _
    mov x3, x12
    st_body st360_3, 0, F_load32_fast, 2, _
    st_body st360_4, 0, F_load64_fast, 3, _
    st_body st360_5, 1, F_b, _, _
    st_stub st360_0, 0, F_ospec_addi64
    st_stub st360_1, 0, F_ospec_sbfm64
    st_stub st360_2, 0, F_ospec_add_sxtw64
    st_stub st360_3, 0, F_load32_fast
    st_stub st360_4, 0, F_load64_fast
    st_stub st360_5, 1, F_b
.gadget stitch_361
    st_body st361_0, 0, F_ospec_subi64, _, _
    st_body st361_1, 0, F_ospec_subr64, 12, _
    st_body st361_2, 0, F_ospec_andi64, 12, _
    st_body st361_3, 0, F_ospec_addr64, 12, _
    st_body st361_4, 1, F_cbnz_w_bk, _, _
    st_stub st361_0, 0, F_ospec_subi64
    st_stub st361_1, 0, F_ospec_subr64
    st_stub st361_2, 0, F_ospec_andi64
    st_stub st361_3, 0, F_ospec_addr64
    st_stub st361_4, 1, F_cbnz_w_bk
.gadget stitch_362
    st_body st362_0, 0, F_load8_fast, _, _
    mov x2, x17
    st_body st362_1, 0, F_ospec_addr32, _, _
    st_body st362_2, 0, F_ospec_andsi32, 2, _
    st_body st362_3, 1, F_bcond_nf_eq, _, _
    st_stub st362_0, 0, F_load8_fast
    st_stub st362_1, 0, F_ospec_addr32
    st_stub st362_2, 0, F_ospec_andsi32
    st_stub st362_3, 1, F_bcond_nf_eq
.gadget stitch_363
    st_body st363_0, 0, F_ospec_subi64, _, _
    mov x2, x12
    st_body st363_1, 0, F_stp64_fast, 12, _
    st_body st363_2, 0, F_ospec_addi64, 2, _
    st_body st363_3, 0, F_stp64_fast, 2, _
    st_body st363_4, 0, F_vspec_umov64, _, _
    st_body st363_5, 1, F_vspec_umov64, _, _
    st_stub st363_0, 0, F_ospec_subi64
    st_stub st363_1, 0, F_stp64_fast
    st_stub st363_2, 0, F_ospec_addi64
    st_stub st363_3, 0, F_stp64_fast
    st_stub st363_4, 0, F_vspec_umov64
    st_stub st363_5, 1, F_vspec_umov64
.gadget stitch_364
    st_body st364_0, 0, F_store32_fast, _, _
    st_body st364_1, 0, F_ospec_addi64, _, _
    st_body st364_2, 0, F_ospec_addi64, _, _
    st_body st364_3, 0, F_ospec_addi64, _, _
    st_body st364_4, 1, F_loads32_64_fast, _, _
    st_stub st364_0, 0, F_store32_fast
    st_stub st364_1, 0, F_ospec_addi64
    st_stub st364_2, 0, F_ospec_addi64
    st_stub st364_3, 0, F_ospec_addi64
    st_stub st364_4, 1, F_loads32_64_fast
.gadget stitch_365
    st_body st365_0, 0, F_vspec_umov64, _, _
    mov x2, x12
    st_body st365_1, 0, F_vspec_umov64, _, _
    st_body st365_2, 0, F_vspec_umov64, 2, _
    st_body st365_3, 0, F_mov_const, _, _
    st_body st365_4, 1, F_b, _, _
    st_stub st365_0, 0, F_vspec_umov64
    st_stub st365_1, 0, F_vspec_umov64
    st_stub st365_2, 0, F_vspec_umov64
    st_stub st365_3, 0, F_mov_const
    st_stub st365_4, 1, F_b
.gadget stitch_366
    st_body st366_0, 0, F_ospec_addi64, _, _
    st_body st366_1, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st366_2, 0, F_vspec_umov64, _, _
    st_body st366_3, 0, F_ospec_addi64, _, _
    st_body st366_4, 0, F_ospec_addi32, 2, _
    st_body st366_5, 0, F_store32_fast, 12, _
    st_body st366_6, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st366_7, 0, F_vspec_umov64, _, _
    st_body st366_8, 0, F_ospec_addr64, 2, 12
    st_body st366_9, 1, F_b, _, _
    st_stub st366_0, 0, F_ospec_addi64
    st_stub st366_1, 0, F_load32_fast
    st_stub st366_2, 0, F_vspec_umov64
    st_stub st366_3, 0, F_ospec_addi64
    st_stub st366_4, 0, F_ospec_addi32
    st_stub st366_5, 0, F_store32_fast
    st_stub st366_6, 0, F_load64_fast
    st_stub st366_7, 0, F_vspec_umov64
    st_stub st366_8, 0, F_ospec_addr64
    st_stub st366_9, 1, F_b
.gadget stitch_367
    st_body st367_0, 0, F_load8_rxl, _, _
    mov x2, x17
    st_body st367_1, 0, F_store8_fast, _, _
    st_body st367_2, 0, F_store8_rxl, 2, _
    st_body st367_3, 1, F_store8_fast, _, _
    st_stub st367_0, 0, F_load8_rxl
    st_stub st367_1, 0, F_store8_fast
    st_stub st367_2, 0, F_store8_rxl
    st_stub st367_3, 1, F_store8_fast
.gadget stitch_368
    st_body st368_0, 0, F_ospec_addr32, _, _
    st_body st368_1, 1, F_fused_cmpr32_le, 12, _
    st_stub st368_0, 0, F_ospec_addr32
    st_stub st368_1, 1, F_fused_cmpr32_le
.gadget stitch_369
    st_body st369_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st369_1, 0, F_vspec_umov64, _, _
    st_body st369_2, 0, F_stp64_fast, _, _
    st_body st369_3, 0, F_ospec_addi64, _, _
    st_body st369_4, 0, F_load32_fast, _, _
    mov x3, x17
    st_body st369_5, 0, F_load64_fast, 2, _
    st_body st369_6, 0, F_store64_fast, 17, _
    st_body st369_7, 0, F_mov_const, _, _
    st_body st369_8, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st369_9, 0, F_load32_fast, _, _
    mov x4, x17
    st_body st369_10, 0, F_ospec_subr32, 2, 3
    st_body st369_11, 1, F_fused_cmpr32_ls, 4, 12
    st_stub st369_0, 0, F_load64_fast
    st_stub st369_1, 0, F_vspec_umov64
    st_stub st369_2, 0, F_stp64_fast
    st_stub st369_3, 0, F_ospec_addi64
    st_stub st369_4, 0, F_load32_fast
    st_stub st369_5, 0, F_load64_fast
    st_stub st369_6, 0, F_store64_fast
    st_stub st369_7, 0, F_mov_const
    st_stub st369_8, 0, F_load32_fast
    st_stub st369_9, 0, F_load32_fast
    st_stub st369_10, 0, F_ospec_subr32
    st_stub st369_11, 1, F_fused_cmpr32_ls
.gadget stitch_370
    st_body st370_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st370_1, 0, F_stp64_fast, _, _
    st_body st370_2, 0, F_ospec_addi64, _, _
    st_body st370_3, 0, F_stp64_fast, _, _
    st_body st370_4, 0, F_vspec_umov64, _, _
    st_body st370_5, 0, F_vspec_umov64, _, _
    st_body st370_6, 0, F_store64_fast, _, _
    st_body st370_7, 0, F_vspec_umov64, _, _
    st_body st370_8, 0, F_load64_fast, _, _
    mov x3, x17
    st_body st370_9, 0, F_load64_fast, 2, _
    st_body st370_10, 0, F_store64_fast, 17, _
    st_body st370_11, 0, F_mov_const, _, _
    st_body st370_12, 1, F_blr_cached, 3, _
    st_stub st370_0, 0, F_load64_fast
    st_stub st370_1, 0, F_stp64_fast
    st_stub st370_2, 0, F_ospec_addi64
    st_stub st370_3, 0, F_stp64_fast
    st_stub st370_4, 0, F_vspec_umov64
    st_stub st370_5, 0, F_vspec_umov64
    st_stub st370_6, 0, F_store64_fast
    st_stub st370_7, 0, F_vspec_umov64
    st_stub st370_8, 0, F_load64_fast
    st_stub st370_9, 0, F_load64_fast
    st_stub st370_10, 0, F_store64_fast
    st_stub st370_11, 0, F_mov_const
    st_stub st370_12, 1, F_blr_cached
.gadget stitch_371
    st_body st371_0, 0, F_ospec_subsi32, _, _
    st_body st371_1, 1, F_bcond_nf_pl, _, _
    st_stub st371_0, 0, F_ospec_subsi32
    st_stub st371_1, 1, F_bcond_nf_pl
.gadget stitch_372
    st_body st372_0, 0, F_vspec_umov64, _, _
    st_body st372_1, 1, F_ospec_sbfm64, _, _
    st_stub st372_0, 0, F_vspec_umov64
    st_stub st372_1, 1, F_ospec_sbfm64
.gadget stitch_373
    st_body st373_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st373_1, 0, F_load64_fast, _, _
    st_body st373_2, 0, F_ospec_subsr64, 2, 17
    st_body st373_3, 0, F_mov_const, _, _
    st_body st373_4, 1, F_bcond_nf_eq, _, _
    st_stub st373_0, 0, F_load64_fast
    st_stub st373_1, 0, F_load64_fast
    st_stub st373_2, 0, F_ospec_subsr64
    st_stub st373_3, 0, F_mov_const
    st_stub st373_4, 1, F_bcond_nf_eq
.gadget stitch_374
    st_body st374_0, 0, F_ospec_addi64, _, _
    mov x2, x12
    st_body st374_1, 0, F_load64_fast, _, _
    mov x3, x17
    st_body st374_2, 0, F_load64_rxs, 2, _
    st_body st374_3, 0, F_ospec_addr64, 3, 17
    mov x2, x12
    st_body st374_4, 0, F_ospec_addi64, 12, _
    mov x3, x12
    st_body st374_5, 0, F_load64_fast, 2, _
    st_body st374_6, 1, F_fused_cmpr64_eq, 3, 17
    st_stub st374_0, 0, F_ospec_addi64
    st_stub st374_1, 0, F_load64_fast
    st_stub st374_2, 0, F_load64_rxs
    st_stub st374_3, 0, F_ospec_addr64
    st_stub st374_4, 0, F_ospec_addi64
    st_stub st374_5, 0, F_load64_fast
    st_stub st374_6, 1, F_fused_cmpr64_eq
.gadget stitch_375
    st_body st375_0, 0, F_ospec_addr32, _, _
    mov x2, x12
    st_body st375_1, 0, F_ospec_addi32, _, _
    mov x3, x12
    st_body st375_2, 0, F_ospec_ubfm64, 2, _
    st_body st375_3, 0, F_load16_rxl, _, 12
    st_body st375_4, 0, F_ospec_subr32, 17, _
    st_body st375_5, 0, F_store16_rxl, 12, _
    st_body st375_6, 1, F_fused_cmpr32_cc, 3, _
    st_stub st375_0, 0, F_ospec_addr32
    st_stub st375_1, 0, F_ospec_addi32
    st_stub st375_2, 0, F_ospec_ubfm64
    st_stub st375_3, 0, F_load16_rxl
    st_stub st375_4, 0, F_ospec_subr32
    st_stub st375_5, 0, F_store16_rxl
    st_stub st375_6, 1, F_fused_cmpr32_cc
.gadget stitch_376
    st_body st376_0, 0, F_ospec_ubfm64, _, _
    mov x2, x12
    st_body st376_1, 0, F_ospec_addi32, _, _
    mov x3, x12
    st_body st376_2, 0, F_load16_rxl, _, 2
    st_body st376_3, 0, F_ospec_addr32, _, 17
    st_body st376_4, 0, F_store16_rxl, 12, _
    st_body st376_5, 1, F_fused_cmpr32_ne, _, 3
    st_stub st376_0, 0, F_ospec_ubfm64
    st_stub st376_1, 0, F_ospec_addi32
    st_stub st376_2, 0, F_load16_rxl
    st_stub st376_3, 0, F_ospec_addr32
    st_stub st376_4, 0, F_store16_rxl
    st_stub st376_5, 1, F_fused_cmpr32_ne
.gadget stitch_377
    st_body st377_0, 0, F_ospec_addr32, _, _
    mov x2, x12
    st_body st377_1, 0, F_ospec_subi32, _, _
    st_body st377_2, 1, F_fused_cmpr32_eq, 2, 12
    st_stub st377_0, 0, F_ospec_addr32
    st_stub st377_1, 0, F_ospec_subi32
    st_stub st377_2, 1, F_fused_cmpr32_eq
.gadget stitch_378
    st_body st378_0, 0, F_loads8_64_rxl, _, _
    st_body st378_1, 1, F_tb_nz, 17, _
    st_stub st378_0, 0, F_loads8_64_rxl
    st_stub st378_1, 1, F_tb_nz
.gadget stitch_379
    st_body st379_0, 0, F_load64_fast, _, _
    st_body st379_1, 0, F_ospec_andi64, 17, _
    st_body st379_2, 0, F_load64_fast, 12, _
    st_body st379_3, 0, F_ospec_add_sxtw64, 17, _
    st_body st379_4, 0, F_load64_fast, 12, _
    mov x2, x17
    st_body st379_5, 0, F_load32_fast, 17, _
    mov x3, x17
    st_body st379_6, 0, F_store64_fast, _, _
    st_body st379_7, 0, F_ospec_addi32, 3, _
    st_body st379_8, 1, F_store32_fast, 12, 2
    st_stub st379_0, 0, F_load64_fast
    st_stub st379_1, 0, F_ospec_andi64
    st_stub st379_2, 0, F_load64_fast
    st_stub st379_3, 0, F_ospec_add_sxtw64
    st_stub st379_4, 0, F_load64_fast
    st_stub st379_5, 0, F_load32_fast
    st_stub st379_6, 0, F_store64_fast
    st_stub st379_7, 0, F_ospec_addi32
    st_stub st379_8, 1, F_store32_fast
.gadget stitch_380
    st_body st380_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st380_1, 0, F_ospec_ubfm32, _, _
    mov x3, x12
    st_body st380_2, 0, F_store32_fast, 12, _
    st_body st380_3, 0, F_ospec_add_uxtw64, 2, 3
    st_body st380_4, 0, F_store64_fast, 12, _
    st_body st380_5, 1, F_b, _, _
    st_stub st380_0, 0, F_load64_fast
    st_stub st380_1, 0, F_ospec_ubfm32
    st_stub st380_2, 0, F_store32_fast
    st_stub st380_3, 0, F_ospec_add_uxtw64
    st_stub st380_4, 0, F_store64_fast
    st_stub st380_5, 1, F_b
.gadget stitch_381
    st_body st381_0, 0, F_ospec_ror64, _, _
    mov x2, x12
    st_body st381_1, 0, F_ospec_eor_ror64, _, _
    mov x3, x12
    st_body st381_2, 0, F_ospec_addr64, _, 2
    mov x2, x12
    st_body st381_3, 0, F_ospec_eor_ror64, 12, _
    mov x4, x12
    st_body st381_4, 0, F_ospec_ror64, _, _
    mov x5, x12
    st_body st381_5, 0, F_ospec_addr64, 2, 3
    mov x2, x12
    st_body st381_6, 0, F_ospec_addr64, 4, 5
    mov x5, x12
    st_body st381_7, 0, F_ospec_eor_ror64, 2, 3
    mov x2, x12
    st_body st381_8, 0, F_ospec_eor_ror64, 5, 4
    mov x3, x12
    st_body st381_9, 0, F_ospec_addr64, 5, 2
    mov x4, x12
    st_body st381_10, 0, F_ospec_eor_ror64, 12, 2
    st_body st381_11, 0, F_ospec_ror64, 4, _
    st_body st381_12, 1, F_ospec_eor_ror64, 12, 3
    st_stub st381_0, 0, F_ospec_ror64
    st_stub st381_1, 0, F_ospec_eor_ror64
    st_stub st381_2, 0, F_ospec_addr64
    st_stub st381_3, 0, F_ospec_eor_ror64
    st_stub st381_4, 0, F_ospec_ror64
    st_stub st381_5, 0, F_ospec_addr64
    st_stub st381_6, 0, F_ospec_addr64
    st_stub st381_7, 0, F_ospec_eor_ror64
    st_stub st381_8, 0, F_ospec_eor_ror64
    st_stub st381_9, 0, F_ospec_addr64
    st_stub st381_10, 0, F_ospec_eor_ror64
    st_stub st381_11, 0, F_ospec_ror64
    st_stub st381_12, 1, F_ospec_eor_ror64
.gadget stitch_382
    st_body st382_0, 0, F_vspec_umov64, _, _
    st_body st382_1, 0, F_mov_const, _, _
    st_body st382_2, 0, F_mov_const, _, _
    st_body st382_3, 1, F_fused_cmpr64_ne, _, _
    st_stub st382_0, 0, F_vspec_umov64
    st_stub st382_1, 0, F_mov_const
    st_stub st382_2, 0, F_mov_const
    st_stub st382_3, 1, F_fused_cmpr64_ne
.gadget stitch_383
    st_body st383_0, 0, F_ldp64_fast, _, _
    st_body st383_1, 0, F_vspec_umov64, _, _
    st_body st383_2, 0, F_ldp64_fast, _, _
    st_body st383_3, 0, F_ldp64_post, _, _
    st_body st383_4, 1, F_b, _, _
    st_stub st383_0, 0, F_ldp64_fast
    st_stub st383_1, 0, F_vspec_umov64
    st_stub st383_2, 0, F_ldp64_fast
    st_stub st383_3, 0, F_ldp64_post
    st_stub st383_4, 1, F_b
.gadget stitch_384
    st_body st384_0, 0, F_load64_fast, _, _
    st_body st384_1, 0, F_store64_fast, 17, _
    st_body st384_2, 0, F_mov_const, _, _
    st_body st384_3, 0, F_store64_fast, _, _
    st_body st384_4, 1, F_cbnz_x, _, _
    st_stub st384_0, 0, F_load64_fast
    st_stub st384_1, 0, F_store64_fast
    st_stub st384_2, 0, F_mov_const
    st_stub st384_3, 0, F_store64_fast
    st_stub st384_4, 1, F_cbnz_x
.gadget stitch_385
    st_body st385_0, 0, F_ospec_addr64, _, _
    st_body st385_1, 0, F_load64_fast, 12, _
    st_body st385_2, 0, F_store64_fast, 17, _
    st_body st385_3, 0, F_vspec_umov64, _, _
    st_body st385_4, 0, F_ldp64_post, _, _
    st_body st385_5, 1, F_ret_cached, _, _
    st_stub st385_0, 0, F_ospec_addr64
    st_stub st385_1, 0, F_load64_fast
    st_stub st385_2, 0, F_store64_fast
    st_stub st385_3, 0, F_vspec_umov64
    st_stub st385_4, 0, F_ldp64_post
    st_stub st385_5, 1, F_ret_cached
.gadget stitch_386
    st_body st386_0, 0, F_load32_fast, _, _
    st_body st386_1, 0, F_ospec_andr32, 17, _
    st_body st386_2, 1, F_fused_cmpi32_ne, 12, _
    st_stub st386_0, 0, F_load32_fast
    st_stub st386_1, 0, F_ospec_andr32
    st_stub st386_2, 1, F_fused_cmpi32_ne
.gadget stitch_387
    st_body st387_0, 0, F_ospec_eor_lsr32, _, _
    mov x2, x12
    st_body st387_1, 0, F_ospec_addi64, _, _
    mov x3, x12
    st_body st387_2, 0, F_ospec_ubfm64, _, _
    st_body st387_3, 0, F_ospec_ubfm64, 2, _
    st_body st387_4, 0, F_load16_rxl, 3, 12
    mov x2, x17
    st_body st387_5, 0, F_ospec_eor_lsl32, 17, _
    mov x3, x12
    st_body st387_6, 0, F_ospec_andi32, 2, _
    mov x2, x12
    st_body st387_7, 0, F_ospec_ubfm64, 3, _
    st_body st387_8, 0, F_ospec_orr_lsl32, 12, 2
    mov x2, x12
    st_body st387_9, 0, F_ospec_andr32, 12, _
    mov x3, x12
    st_body st387_10, 0, F_ospec_andr32, 2, _
    st_body st387_11, 0, F_ospec_ubfm32, 12, _
    st_body st387_12, 0, F_ospec_orr_lsl32, 12, 3
    mov x2, x12
    st_body st387_13, 0, F_ospec_andr32, 12, _
    mov x3, x12
    st_body st387_14, 0, F_ospec_andr32, 2, _
    st_body st387_15, 0, F_ospec_ubfm32, 12, _
    st_body st387_16, 0, F_ospec_orr_lsl32, 12, 3
    mov x2, x12
    st_body st387_17, 0, F_ospec_andr32, 12, _
    mov x3, x12
    st_body st387_18, 0, F_ospec_andr32, 2, _
    st_body st387_19, 0, F_ospec_ubfm32, 12, _
    st_body st387_20, 0, F_ospec_orr_lsl32, 12, 3
    mov x2, x12
    st_body st387_21, 0, F_ospec_andi32, 12, _
    mov x3, x12
    st_body st387_22, 0, F_ospec_ubfm32, 2, _
    st_body st387_23, 0, F_ospec_orr_lsl32, 12, 3
    mov x2, x12
    st_body st387_24, 0, F_ospec_andr32, 12, _
    mov x3, x12
    st_body st387_25, 0, F_ospec_andr32, 2, _
    st_body st387_26, 0, F_ospec_ubfm32, 12, _
    st_body st387_27, 0, F_ospec_orr_lsl32, 12, 3
    mov x2, x12
    st_body st387_28, 0, F_ospec_andr32, 12, _
    mov x3, x12
    st_body st387_29, 0, F_ospec_andr32, 2, _
    st_body st387_30, 0, F_ospec_ubfm32, 12, _
    st_body st387_31, 1, F_ospec_orr_lsl32, 12, 3
    st_stub st387_0, 0, F_ospec_eor_lsr32
    st_stub st387_1, 0, F_ospec_addi64
    st_stub st387_2, 0, F_ospec_ubfm64
    st_stub st387_3, 0, F_ospec_ubfm64
    st_stub st387_4, 0, F_load16_rxl
    st_stub st387_5, 0, F_ospec_eor_lsl32
    st_stub st387_6, 0, F_ospec_andi32
    st_stub st387_7, 0, F_ospec_ubfm64
    st_stub st387_8, 0, F_ospec_orr_lsl32
    st_stub st387_9, 0, F_ospec_andr32
    st_stub st387_10, 0, F_ospec_andr32
    st_stub st387_11, 0, F_ospec_ubfm32
    st_stub st387_12, 0, F_ospec_orr_lsl32
    st_stub st387_13, 0, F_ospec_andr32
    st_stub st387_14, 0, F_ospec_andr32
    st_stub st387_15, 0, F_ospec_ubfm32
    st_stub st387_16, 0, F_ospec_orr_lsl32
    st_stub st387_17, 0, F_ospec_andr32
    st_stub st387_18, 0, F_ospec_andr32
    st_stub st387_19, 0, F_ospec_ubfm32
    st_stub st387_20, 0, F_ospec_orr_lsl32
    st_stub st387_21, 0, F_ospec_andi32
    st_stub st387_22, 0, F_ospec_ubfm32
    st_stub st387_23, 0, F_ospec_orr_lsl32
    st_stub st387_24, 0, F_ospec_andr32
    st_stub st387_25, 0, F_ospec_andr32
    st_stub st387_26, 0, F_ospec_ubfm32
    st_stub st387_27, 0, F_ospec_orr_lsl32
    st_stub st387_28, 0, F_ospec_andr32
    st_stub st387_29, 0, F_ospec_andr32
    st_stub st387_30, 0, F_ospec_ubfm32
    st_stub st387_31, 1, F_ospec_orr_lsl32
.gadget stitch_388
    st_body st388_0, 0, F_ospec_ubfm64, _, _
    st_body st388_1, 0, F_load64_rxl, _, 12
    st_body st388_2, 1, F_fused_cmpr64_eq, _, 17
    st_stub st388_0, 0, F_ospec_ubfm64
    st_stub st388_1, 0, F_load64_rxl
    st_stub st388_2, 1, F_fused_cmpr64_eq
.gadget stitch_389
    st_body st389_0, 0, F_ldp64_fast, _, _
    st_body st389_1, 0, F_vspec_umov64, _, _
    st_body st389_2, 0, F_ldp64_fast, _, _
    st_body st389_3, 0, F_ldp64_fast, _, _
    st_body st389_4, 0, F_ldp64_fast, _, _
    st_body st389_5, 0, F_ospec_addi64, _, _
    st_body st389_6, 0, F_mov_const, _, _
    st_body st389_7, 0, F_mov_const, _, _
    st_body st389_8, 0, F_mov_const, _, _
    st_body st389_9, 0, F_mov_const, _, _
    st_body st389_10, 0, F_mov_const, _, _
    st_body st389_11, 0, F_mov_const, _, _
    st_body st389_12, 0, F_mov_const, _, _
    st_body st389_13, 0, F_mov_const, _, _
    st_body st389_14, 1, F_ret_cached, _, _
    st_stub st389_0, 0, F_ldp64_fast
    st_stub st389_1, 0, F_vspec_umov64
    st_stub st389_2, 0, F_ldp64_fast
    st_stub st389_3, 0, F_ldp64_fast
    st_stub st389_4, 0, F_ldp64_fast
    st_stub st389_5, 0, F_ospec_addi64
    st_stub st389_6, 0, F_mov_const
    st_stub st389_7, 0, F_mov_const
    st_stub st389_8, 0, F_mov_const
    st_stub st389_9, 0, F_mov_const
    st_stub st389_10, 0, F_mov_const
    st_stub st389_11, 0, F_mov_const
    st_stub st389_12, 0, F_mov_const
    st_stub st389_13, 0, F_mov_const
    st_stub st389_14, 1, F_ret_cached
.gadget stitch_390
    st_body st390_0, 0, F_stp64_fast, _, _
    st_body st390_1, 0, F_ospec_addr64, _, _
    mov x2, x12
    st_body st390_2, 0, F_ospec_ubfm32, _, _
    st_body st390_3, 0, F_ospec_orri32, 12, _
    st_body st390_4, 0, F_store8_fast, 12, _
    st_body st390_5, 0, F_store8_fast, _, 2
    st_body st390_6, 0, F_ldp64_fast, _, _
    st_body st390_7, 0, F_vspec_umov64, _, _
    st_body st390_8, 0, F_ldp64_post, _, _
    st_body st390_9, 1, F_ret_cached, _, _
    st_stub st390_0, 0, F_stp64_fast
    st_stub st390_1, 0, F_ospec_addr64
    st_stub st390_2, 0, F_ospec_ubfm32
    st_stub st390_3, 0, F_ospec_orri32
    st_stub st390_4, 0, F_store8_fast
    st_stub st390_5, 0, F_store8_fast
    st_stub st390_6, 0, F_ldp64_fast
    st_stub st390_7, 0, F_vspec_umov64
    st_stub st390_8, 0, F_ldp64_post
    st_stub st390_9, 1, F_ret_cached
.gadget stitch_391
    st_body st391_0, 0, F_load64_fast, _, _
    st_body st391_1, 0, F_load64_fast, 17, _
    st_body st391_2, 0, F_store64_fast, 17, _
    st_body st391_3, 0, F_mov_const, _, _
    st_body st391_4, 0, F_load64_fast, _, _
    st_body st391_5, 0, F_load64_fast, 17, _
    st_body st391_6, 1, F_tb_z, 17, _
    st_stub st391_0, 0, F_load64_fast
    st_stub st391_1, 0, F_load64_fast
    st_stub st391_2, 0, F_store64_fast
    st_stub st391_3, 0, F_mov_const
    st_stub st391_4, 0, F_load64_fast
    st_stub st391_5, 0, F_load64_fast
    st_stub st391_6, 1, F_tb_z
.gadget stitch_392
    st_body st392_0, 0, F_ospec_add_uxtw64, _, _
    st_body st392_1, 0, F_load32_fast, 12, _
    st_body st392_2, 0, F_ospec_subr32, _, 17
    st_body st392_3, 1, F_bl, _, _
    st_stub st392_0, 0, F_ospec_add_uxtw64
    st_stub st392_1, 0, F_load32_fast
    st_stub st392_2, 0, F_ospec_subr32
    st_stub st392_3, 1, F_bl
.gadget stitch_393
    st_body st393_0, 0, F_vspec_umov64, _, _
    st_body st393_1, 0, F_mov_const, _, _
    st_body st393_2, 1, F_bl, _, _
    st_stub st393_0, 0, F_vspec_umov64
    st_stub st393_1, 0, F_mov_const
    st_stub st393_2, 1, F_bl
.gadget stitch_394
    st_body st394_0, 0, F_ospec_addi64, _, _
    mov x2, x12
    st_body st394_1, 0, F_ospec_addi64, _, _
    mov x3, x12
    st_body st394_2, 0, F_load8_fast, 2, _
    mov x2, x17
    st_body st394_3, 0, F_load8_fast, 3, _
    st_body st394_4, 1, F_fused_cmpr32_ne, 2, 17
    st_stub st394_0, 0, F_ospec_addi64
    st_stub st394_1, 0, F_ospec_addi64
    st_stub st394_2, 0, F_load8_fast
    st_stub st394_3, 0, F_load8_fast
    st_stub st394_4, 1, F_fused_cmpr32_ne
.gadget stitch_395
    st_body st395_0, 0, F_mov_const, _, _
    st_body st395_1, 1, F_fused_cmpi32_eq, _, _
    st_stub st395_0, 0, F_mov_const
    st_stub st395_1, 1, F_fused_cmpi32_eq
.gadget stitch_396
    st_body st396_0, 0, F_stp64_fast, _, _
    st_body st396_1, 0, F_load16_fast, _, _
    st_body st396_2, 0, F_ospec_orri32, 17, _
    st_body st396_3, 0, F_store16_fast, 12, _
    st_body st396_4, 1, F_cbz_w, _, _
    st_stub st396_0, 0, F_stp64_fast
    st_stub st396_1, 0, F_load16_fast
    st_stub st396_2, 0, F_ospec_orri32
    st_stub st396_3, 0, F_store16_fast
    st_stub st396_4, 1, F_cbz_w
.gadget stitch_397
    st_body st397_0, 0, F_ospec_addi64, _, _
    st_body st397_1, 1, F_cbz_w_bk, _, _
    st_stub st397_0, 0, F_ospec_addi64
    st_stub st397_1, 1, F_cbz_w_bk
.gadget stitch_398
    st_body st398_0, 0, F_ospec_subi64, _, _
    st_body st398_1, 1, F_vspec_umov64, _, _
    st_stub st398_0, 0, F_ospec_subi64
    st_stub st398_1, 1, F_vspec_umov64
.gadget stitch_399
    st_body st399_0, 0, F_ospec_add_sxtw64, _, _
    mov x2, x12
    st_body st399_1, 0, F_load8_rxs, _, _
    st_body st399_2, 0, F_vspec_umov32, _, _
    st_body st399_3, 1, F_load8_fast, 2, _
    st_stub st399_0, 0, F_ospec_add_sxtw64
    st_stub st399_1, 0, F_load8_rxs
    st_stub st399_2, 0, F_vspec_umov32
    st_stub st399_3, 1, F_load8_fast
.gadget stitch_400
    st_body st400_0, 0, F_ldp64_fast, _, _
    st_body st400_1, 0, F_ldp64_post, _, _
    st_body st400_2, 0, F_mov_const, _, _
    st_body st400_3, 0, F_mov_const, _, _
    st_body st400_4, 0, F_mov_const, _, _
    st_body st400_5, 0, F_mov_const, _, _
    st_body st400_6, 0, F_mov_const, _, _
    st_body st400_7, 0, F_mov_const, _, _
    st_body st400_8, 0, F_mov_const, _, _
    st_body st400_9, 0, F_mov_const, _, _
    st_body st400_10, 0, F_mov_const, _, _
    st_body st400_11, 0, F_mov_const, _, _
    st_body st400_12, 0, F_mov_const, _, _
    st_body st400_13, 0, F_mov_const, _, _
    st_body st400_14, 0, F_mov_const, _, _
    st_body st400_15, 0, F_mov_const, _, _
    st_body st400_16, 0, F_mov_const, _, _
    st_body st400_17, 0, F_mov_const, _, _
    st_body st400_18, 0, F_mov_const, _, _
    st_body st400_19, 0, F_mov_const, _, _
    st_body st400_20, 1, F_ret_cached, _, _
    st_stub st400_0, 0, F_ldp64_fast
    st_stub st400_1, 0, F_ldp64_post
    st_stub st400_2, 0, F_mov_const
    st_stub st400_3, 0, F_mov_const
    st_stub st400_4, 0, F_mov_const
    st_stub st400_5, 0, F_mov_const
    st_stub st400_6, 0, F_mov_const
    st_stub st400_7, 0, F_mov_const
    st_stub st400_8, 0, F_mov_const
    st_stub st400_9, 0, F_mov_const
    st_stub st400_10, 0, F_mov_const
    st_stub st400_11, 0, F_mov_const
    st_stub st400_12, 0, F_mov_const
    st_stub st400_13, 0, F_mov_const
    st_stub st400_14, 0, F_mov_const
    st_stub st400_15, 0, F_mov_const
    st_stub st400_16, 0, F_mov_const
    st_stub st400_17, 0, F_mov_const
    st_stub st400_18, 0, F_mov_const
    st_stub st400_19, 0, F_mov_const
    st_stub st400_20, 1, F_ret_cached
.gadget stitch_401
    st_body st401_0, 0, F_load64_fast, _, _
    st_body st401_1, 0, F_ldp64_fast, _, _
    st_body st401_2, 0, F_ospec_addi64, _, _
    st_body st401_3, 1, F_ret_cached, _, _
    st_stub st401_0, 0, F_load64_fast
    st_stub st401_1, 0, F_ldp64_fast
    st_stub st401_2, 0, F_ospec_addi64
    st_stub st401_3, 1, F_ret_cached
.gadget stitch_402
    st_body st402_0, 0, F_ospec_addi64, _, _
    mov x4, x12
    st_body st402_1, 0, F_vspec_umov32, _, _
    st_body st402_2, 0, F_ldp64_fast, 4, _
    st_body st402_3, 0, F_ldp64_fast, 4, _
    st_body st402_4, 0, F_ldp64_fast, 4, _
    st_body st402_5, 0, F_ldp64_fast, 4, _
    st_body st402_6, 0, F_ldp64_fast, 4, _
    st_body st402_7, 0, F_ldp64_post, 4, _
    st_body st402_8, 1, F_ret_cached, _, _
    st_stub st402_0, 0, F_ospec_addi64
    st_stub st402_1, 0, F_vspec_umov32
    st_stub st402_2, 0, F_ldp64_fast
    st_stub st402_3, 0, F_ldp64_fast
    st_stub st402_4, 0, F_ldp64_fast
    st_stub st402_5, 0, F_ldp64_fast
    st_stub st402_6, 0, F_ldp64_fast
    st_stub st402_7, 0, F_ldp64_post
    st_stub st402_8, 1, F_ret_cached
.gadget stitch_403
    st_body st403_0, 0, F_load16_fast, _, _
    mov x2, x17
    st_body st403_1, 0, F_ospec_andi32, _, _
    mov x3, x12
    st_body st403_2, 0, F_vspec_umov64, _, _
    st_body st403_3, 0, F_ospec_ubfm32, _, _
    st_body st403_4, 0, F_ospec_addr32, 12, 3
    mov x4, x12
    st_body st403_5, 0, F_ospec_mvn32, 2, _
    st_body st403_6, 1, F_ospec_addr_lsl32, 3, 4
    st_stub st403_0, 0, F_load16_fast
    st_stub st403_1, 0, F_ospec_andi32
    st_stub st403_2, 0, F_vspec_umov64
    st_stub st403_3, 0, F_ospec_ubfm32
    st_stub st403_4, 0, F_ospec_addr32
    st_stub st403_5, 0, F_ospec_mvn32
    st_stub st403_6, 1, F_ospec_addr_lsl32
.gadget stitch_404
    st_body st404_0, 0, F_vspec_umov64, _, _
    st_body st404_1, 0, F_vspec_umov64, _, _
    st_body st404_2, 0, F_vspec_umov64, _, _
    st_body st404_3, 0, F_vspec_umov64, _, _
    st_body st404_4, 0, F_vspec_umov64, _, _
    st_body st404_5, 0, F_vspec_umov64, _, _
    st_body st404_6, 0, F_vspec_umov64, _, _
    st_body st404_7, 0, F_vspec_umov64, _, _
    st_body st404_8, 0, F_vspec_umov64, _, _
    st_body st404_9, 0, F_vspec_umov64, _, _
    st_body st404_10, 0, F_vspec_umov64, _, _
    st_body st404_11, 0, F_vspec_umov64, _, _
    st_body st404_12, 1, F_vspec_umov64, _, _
    st_stub st404_0, 0, F_vspec_umov64
    st_stub st404_1, 0, F_vspec_umov64
    st_stub st404_2, 0, F_vspec_umov64
    st_stub st404_3, 0, F_vspec_umov64
    st_stub st404_4, 0, F_vspec_umov64
    st_stub st404_5, 0, F_vspec_umov64
    st_stub st404_6, 0, F_vspec_umov64
    st_stub st404_7, 0, F_vspec_umov64
    st_stub st404_8, 0, F_vspec_umov64
    st_stub st404_9, 0, F_vspec_umov64
    st_stub st404_10, 0, F_vspec_umov64
    st_stub st404_11, 0, F_vspec_umov64
    st_stub st404_12, 1, F_vspec_umov64
.gadget stitch_405
    st_body st405_0, 0, F_ospec_subi64, _, _
    mov x2, x12
    st_body st405_1, 0, F_ospec_subr64, _, _
    st_body st405_2, 0, F_ospec_andsr64, 12, 2
    st_body st405_3, 1, F_bcond_nf_eq, _, _
    st_stub st405_0, 0, F_ospec_subi64
    st_stub st405_1, 0, F_ospec_subr64
    st_stub st405_2, 0, F_ospec_andsr64
    st_stub st405_3, 1, F_bcond_nf_eq
.gadget stitch_406
    st_body st406_0, 0, F_store8_fast, _, _
    st_body st406_1, 0, F_ospec_addi32, _, _
    st_body st406_2, 0, F_store32_fast, 12, _
    st_body st406_3, 0, F_load64_fast, _, _
    st_body st406_4, 0, F_ldp64_post, _, _
    st_body st406_5, 1, F_ret_cached, _, _
    st_stub st406_0, 0, F_store8_fast
    st_stub st406_1, 0, F_ospec_addi32
    st_stub st406_2, 0, F_store32_fast
    st_stub st406_3, 0, F_load64_fast
    st_stub st406_4, 0, F_ldp64_post
    st_stub st406_5, 1, F_ret_cached
.gadget stitch_407
    st_body st407_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st407_1, 0, F_vspec_umov64, _, _
    st_body st407_2, 0, F_load8_fast, 2, _
    st_body st407_3, 1, F_cbz_w, 17, _
    st_stub st407_0, 0, F_load64_fast
    st_stub st407_1, 0, F_vspec_umov64
    st_stub st407_2, 0, F_load8_fast
    st_stub st407_3, 1, F_cbz_w
.gadget stitch_408
    st_body st408_0, 0, F_load32_fast, _, _
    st_body st408_1, 0, F_ospec_subr32, _, 17
    st_body st408_2, 0, F_ospec_subi32, 12, _
    st_body st408_3, 0, F_store32_fast, 12, _
    st_body st408_4, 0, F_store64_fast, _, _
    st_body st408_5, 0, F_load64_fast, _, _
    st_body st408_6, 1, F_load8_fast, 17, _
    st_stub st408_0, 0, F_load32_fast
    st_stub st408_1, 0, F_ospec_subr32
    st_stub st408_2, 0, F_ospec_subi32
    st_stub st408_3, 0, F_store32_fast
    st_stub st408_4, 0, F_store64_fast
    st_stub st408_5, 0, F_load64_fast
    st_stub st408_6, 1, F_load8_fast
.gadget stitch_409
    st_body st409_0, 0, F_store32_fast, _, _
    st_body st409_1, 0, F_ospec_addr32, _, _
    st_body st409_2, 1, F_store32_fast, _, _
    st_stub st409_0, 0, F_store32_fast
    st_stub st409_1, 0, F_ospec_addr32
    st_stub st409_2, 1, F_store32_fast
.gadget stitch_410
    st_body st410_0, 0, F_vspec_umov32, _, _
    st_body st410_1, 0, F_mov_const, _, _
    st_body st410_2, 0, F_mov_const, _, _
    st_body st410_3, 0, F_mov_const, _, _
    st_body st410_4, 0, F_mov_const, _, _
    st_body st410_5, 0, F_mov_const, _, _
    st_body st410_6, 0, F_mov_const, _, _
    st_body st410_7, 1, F_ret_cached, _, _
    st_stub st410_0, 0, F_vspec_umov32
    st_stub st410_1, 0, F_mov_const
    st_stub st410_2, 0, F_mov_const
    st_stub st410_3, 0, F_mov_const
    st_stub st410_4, 0, F_mov_const
    st_stub st410_5, 0, F_mov_const
    st_stub st410_6, 0, F_mov_const
    st_stub st410_7, 1, F_ret_cached
.gadget stitch_411
    st_body st411_0, 0, F_vspec_umov64, _, _
    st_body st411_1, 0, F_vspec_umov64, _, _
    st_body st411_2, 0, F_vspec_umov64, _, _
    st_body st411_3, 1, F_bl, _, _
    st_stub st411_0, 0, F_vspec_umov64
    st_stub st411_1, 0, F_vspec_umov64
    st_stub st411_2, 0, F_vspec_umov64
    st_stub st411_3, 1, F_bl
.gadget stitch_412
    st_body st412_0, 0, F_load8_fast, _, _
    mov x2, x17
    st_body st412_1, 0, F_load8_fast, _, _
    st_body st412_2, 1, F_fused_cmpr32_ne, 2, 17
    st_stub st412_0, 0, F_load8_fast
    st_stub st412_1, 0, F_load8_fast
    st_stub st412_2, 1, F_fused_cmpr32_ne
.gadget stitch_413
    st_body st413_0, 0, F_ospec_addi64, _, _
    mov x2, x12
    st_body st413_1, 0, F_ospec_addi64, _, _
    mov x3, x12
    st_body st413_2, 0, F_ospec_andi32, _, _
    st_body st413_3, 0, F_load64_rxl, 2, 3
    st_body st413_4, 0, F_ospec_addr64, 17, _
    st_body st413_5, 0, F_store64_rxl, 12, 2
    st_body st413_6, 0, F_mov_const, _, _
    st_body st413_7, 1, F_store64_fast, _, _
    st_stub st413_0, 0, F_ospec_addi64
    st_stub st413_1, 0, F_ospec_addi64
    st_stub st413_2, 0, F_ospec_andi32
    st_stub st413_3, 0, F_load64_rxl
    st_stub st413_4, 0, F_ospec_addr64
    st_stub st413_5, 0, F_store64_rxl
    st_stub st413_6, 0, F_mov_const
    st_stub st413_7, 1, F_store64_fast
.gadget stitch_414
    st_body st414_0, 0, F_ospec_ubfm32, _, _
    st_body st414_1, 0, F_ospec_ubfm32, _, _
    mov x2, x12
    st_body st414_2, 0, F_stp64_fast, _, _
    st_body st414_3, 0, F_store32_fast, 2, _
    st_body st414_4, 0, F_load32_rxl, _, _
    st_body st414_5, 1, F_fused_cmpi32_ne, 17, _
    st_stub st414_0, 0, F_ospec_ubfm32
    st_stub st414_1, 0, F_ospec_ubfm32
    st_stub st414_2, 0, F_stp64_fast
    st_stub st414_3, 0, F_store32_fast
    st_stub st414_4, 0, F_load32_rxl
    st_stub st414_5, 1, F_fused_cmpi32_ne
.gadget stitch_415
    st_body st415_0, 0, F_ospec_subi64, _, _
    mov x2, x12
    st_body st415_1, 0, F_ospec_addr64, _, _
    st_body st415_2, 0, F_ospec_ubfm64, 2, _
    st_body st415_3, 1, F_cbnz_x_bk, 12, _
    st_stub st415_0, 0, F_ospec_subi64
    st_stub st415_1, 0, F_ospec_addr64
    st_stub st415_2, 0, F_ospec_ubfm64
    st_stub st415_3, 1, F_cbnz_x_bk
.gadget stitch_416
    st_body st416_0, 0, F_ospec_addi64, _, _
    st_body st416_1, 0, F_load8_fast, 12, _
    st_body st416_2, 0, F_ospec_ubfm64, 17, _
    mov x2, x12
    st_body st416_3, 0, F_ospec_addr64, _, 12
    mov x3, x12
    st_body st416_4, 0, F_load16_rxl, _, 2
    st_body st416_5, 0, F_load16_fast, 3, _
    st_body st416_6, 1, F_bl, _, _
    st_stub st416_0, 0, F_ospec_addi64
    st_stub st416_1, 0, F_load8_fast
    st_stub st416_2, 0, F_ospec_ubfm64
    st_stub st416_3, 0, F_ospec_addr64
    st_stub st416_4, 0, F_load16_rxl
    st_stub st416_5, 0, F_load16_fast
    st_stub st416_6, 1, F_bl
.gadget stitch_417
    st_body st417_0, 0, F_ldp64_fast, _, _
    st_body st417_1, 0, F_ldp64_fast, _, _
    st_body st417_2, 0, F_ldp64_post, _, _
    st_body st417_3, 0, F_mov_const, _, _
    st_body st417_4, 0, F_mov_const, _, _
    st_body st417_5, 0, F_mov_const, _, _
    st_body st417_6, 0, F_mov_const, _, _
    st_body st417_7, 0, F_mov_const, _, _
    st_body st417_8, 1, F_ret_cached, _, _
    st_stub st417_0, 0, F_ldp64_fast
    st_stub st417_1, 0, F_ldp64_fast
    st_stub st417_2, 0, F_ldp64_post
    st_stub st417_3, 0, F_mov_const
    st_stub st417_4, 0, F_mov_const
    st_stub st417_5, 0, F_mov_const
    st_stub st417_6, 0, F_mov_const
    st_stub st417_7, 0, F_mov_const
    st_stub st417_8, 1, F_ret_cached
.gadget stitch_418
    st_body st418_0, 0, F_load64_fast, _, _
    st_body st418_1, 0, F_vspec_umov64, _, _
    st_body st418_2, 1, F_bl, _, _
    st_stub st418_0, 0, F_load64_fast
    st_stub st418_1, 0, F_vspec_umov64
    st_stub st418_2, 1, F_bl
.gadget stitch_419
    st_body st419_0, 0, F_ospec_ubfm64, _, _
    st_body st419_1, 0, F_ospec_addi64, _, _
    mov x2, x12
    st_body st419_2, 0, F_store64_rxl, _, _
    st_body st419_3, 0, F_load32_fast, _, _
    st_body st419_4, 1, F_fused_cmpr32_gt, 17, 2
    st_stub st419_0, 0, F_ospec_ubfm64
    st_stub st419_1, 0, F_ospec_addi64
    st_stub st419_2, 0, F_store64_rxl
    st_stub st419_3, 0, F_load32_fast
    st_stub st419_4, 1, F_fused_cmpr32_gt
.gadget stitch_420
    st_body st420_0, 0, F_load64_fast, _, _
    st_body st420_1, 0, F_ldp64_fast, _, _
    st_body st420_2, 0, F_ldp64_post, _, _
    st_body st420_3, 0, F_mov_const, _, _
    st_body st420_4, 0, F_mov_const, _, _
    st_body st420_5, 0, F_mov_const, _, _
    st_body st420_6, 0, F_mov_const, _, _
    st_body st420_7, 0, F_mov_const, _, _
    st_body st420_8, 0, F_mov_const, _, _
    st_body st420_9, 1, F_ret_cached, _, _
    st_stub st420_0, 0, F_load64_fast
    st_stub st420_1, 0, F_ldp64_fast
    st_stub st420_2, 0, F_ldp64_post
    st_stub st420_3, 0, F_mov_const
    st_stub st420_4, 0, F_mov_const
    st_stub st420_5, 0, F_mov_const
    st_stub st420_6, 0, F_mov_const
    st_stub st420_7, 0, F_mov_const
    st_stub st420_8, 0, F_mov_const
    st_stub st420_9, 1, F_ret_cached
.gadget stitch_421
    st_body st421_0, 0, F_ospec_subr32, _, _
    st_body st421_1, 0, F_load32_rxl, _, _
    st_body st421_2, 0, F_store32_rxl, _, _
    st_body st421_3, 0, F_store32_rxl, _, _
    st_body st421_4, 0, F_store32_rxl, _, _
    st_body st421_5, 1, F_load32_fast, _, _
    st_stub st421_0, 0, F_ospec_subr32
    st_stub st421_1, 0, F_load32_rxl
    st_stub st421_2, 0, F_store32_rxl
    st_stub st421_3, 0, F_store32_rxl
    st_stub st421_4, 0, F_store32_rxl
    st_stub st421_5, 1, F_load32_fast
.gadget stitch_422
    st_body st422_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st422_1, 0, F_stp64_fast, _, _
    st_body st422_2, 0, F_load64_fast, _, _
    mov x3, x17
    st_body st422_3, 0, F_load64_fast, 2, _
    st_body st422_4, 0, F_store64_fast, 17, _
    st_body st422_5, 0, F_mov_const, _, _
    st_body st422_6, 1, F_cbz_x, 3, _
    st_stub st422_0, 0, F_load64_fast
    st_stub st422_1, 0, F_stp64_fast
    st_stub st422_2, 0, F_load64_fast
    st_stub st422_3, 0, F_load64_fast
    st_stub st422_4, 0, F_store64_fast
    st_stub st422_5, 0, F_mov_const
    st_stub st422_6, 1, F_cbz_x
.gadget stitch_423
    st_body st423_0, 0, F_ospec_addi32, _, _
    mov x2, x12
    st_body st423_1, 0, F_ospec_add_uxtw64, _, _
    st_body st423_2, 0, F_store64_fast, 12, _
    st_body st423_3, 0, F_ospec_addr_lsl32, _, 2
    st_body st423_4, 0, F_store32_fast, 12, _
    st_body st423_5, 0, F_store64_rxu, _, _
    st_body st423_6, 0, F_ldp64_post, _, _
    st_body st423_7, 1, F_ret_cached, _, _
    st_stub st423_0, 0, F_ospec_addi32
    st_stub st423_1, 0, F_ospec_add_uxtw64
    st_stub st423_2, 0, F_store64_fast
    st_stub st423_3, 0, F_ospec_addr_lsl32
    st_stub st423_4, 0, F_store32_fast
    st_stub st423_5, 0, F_store64_rxu
    st_stub st423_6, 0, F_ldp64_post
    st_stub st423_7, 1, F_ret_cached
.gadget stitch_424
    st_body st424_0, 0, F_ospec_subr64, _, _
    st_body st424_1, 0, F_ospec_subi64, 12, _
    st_body st424_2, 1, F_ospec_ubfm64, 12, _
    st_stub st424_0, 0, F_ospec_subr64
    st_stub st424_1, 0, F_ospec_subi64
    st_stub st424_2, 1, F_ospec_ubfm64
.gadget stitch_425
    st_body st425_0, 0, F_ospec_addi64, _, _
    mov x2, x12
    st_body st425_1, 0, F_ospec_addi64, _, _
    st_body st425_2, 1, F_load64_rxl, 12, 2
    st_stub st425_0, 0, F_ospec_addi64
    st_stub st425_1, 0, F_ospec_addi64
    st_stub st425_2, 1, F_load64_rxl
.gadget stitch_426
    st_body st426_0, 0, F_ospec_orri32, _, _
    st_body st426_1, 0, F_ospec_subi32, 12, _
    st_body st426_2, 0, F_ospec_andi32, 12, _
    st_body st426_3, 1, F_fused_cmpi32_ls, 12, _
    st_stub st426_0, 0, F_ospec_orri32
    st_stub st426_1, 0, F_ospec_subi32
    st_stub st426_2, 0, F_ospec_andi32
    st_stub st426_3, 1, F_fused_cmpi32_ls
.gadget stitch_427
    st_body st427_0, 0, F_ospec_mul64, _, _
    mov x2, x12
    st_body st427_1, 0, F_load64_fast, _, _
    mov x3, x17
    st_body st427_2, 0, F_ospec_eorr64, 17, 2
    mov x4, x12
    st_body st427_3, 0, F_ospec_eonr64, 3, 2
    mov x2, x12
    st_body st427_4, 0, F_ospec_addr64, 4, _
    mov x4, x12
    st_body st427_5, 0, F_ospec_addr64, 3, _
    mov x5, x12
    st_body st427_6, 0, F_ospec_andr64, 2, 4
    mov x2, x12
    st_body st427_7, 0, F_ospec_bicr64, 5, 3
    st_body st427_8, 0, F_ospec_orrr64, 12, 2
    st_body st427_9, 0, F_ospec_andsi64, 12, _
    st_body st427_10, 1, F_bcond_nf_ne, _, _
    st_stub st427_0, 0, F_ospec_mul64
    st_stub st427_1, 0, F_load64_fast
    st_stub st427_2, 0, F_ospec_eorr64
    st_stub st427_3, 0, F_ospec_eonr64
    st_stub st427_4, 0, F_ospec_addr64
    st_stub st427_5, 0, F_ospec_addr64
    st_stub st427_6, 0, F_ospec_andr64
    st_stub st427_7, 0, F_ospec_bicr64
    st_stub st427_8, 0, F_ospec_orrr64
    st_stub st427_9, 0, F_ospec_andsi64
    st_stub st427_10, 1, F_bcond_nf_ne
.gadget stitch_428
    st_body st428_0, 0, F_stp64_fast, _, _
    st_body st428_1, 0, F_load64_fast, _, _
    st_body st428_2, 1, F_ospec_subi64, 17, _
    st_stub st428_0, 0, F_stp64_fast
    st_stub st428_1, 0, F_load64_fast
    st_stub st428_2, 1, F_ospec_subi64
.gadget stitch_429
    st_body st429_0, 0, F_ospec_orrr32, _, _
    st_body st429_1, 1, F_fused_cmpi32_ls, _, _
    st_stub st429_0, 0, F_ospec_orrr32
    st_stub st429_1, 1, F_fused_cmpi32_ls
.gadget stitch_430
    st_body st430_0, 0, F_ldp64_fast, _, _
    st_body st430_1, 0, F_ospec_addi64, _, _
    st_body st430_2, 0, F_mov_const, _, _
    st_body st430_3, 0, F_mov_const, _, _
    st_body st430_4, 0, F_mov_const, _, _
    st_body st430_5, 0, F_mov_const, _, _
    st_body st430_6, 0, F_mov_const, _, _
    st_body st430_7, 0, F_mov_const, _, _
    st_body st430_8, 0, F_mov_const, _, _
    st_body st430_9, 0, F_mov_const, _, _
    st_body st430_10, 0, F_mov_const, _, _
    st_body st430_11, 0, F_mov_const, _, _
    st_body st430_12, 1, F_ret_cached, _, _
    st_stub st430_0, 0, F_ldp64_fast
    st_stub st430_1, 0, F_ospec_addi64
    st_stub st430_2, 0, F_mov_const
    st_stub st430_3, 0, F_mov_const
    st_stub st430_4, 0, F_mov_const
    st_stub st430_5, 0, F_mov_const
    st_stub st430_6, 0, F_mov_const
    st_stub st430_7, 0, F_mov_const
    st_stub st430_8, 0, F_mov_const
    st_stub st430_9, 0, F_mov_const
    st_stub st430_10, 0, F_mov_const
    st_stub st430_11, 0, F_mov_const
    st_stub st430_12, 1, F_ret_cached
.gadget stitch_431
    st_body st431_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st431_1, 0, F_stp64_fast, _, _
    st_body st431_2, 0, F_ospec_addi64, _, _
    st_body st431_3, 0, F_stp64_fast, _, _
    st_body st431_4, 0, F_vspec_umov64, _, _
    mov x3, x12
    st_body st431_5, 0, F_vspec_umov64, _, _
    st_body st431_6, 0, F_stp64_fast, _, _
    st_body st431_7, 0, F_vspec_umov64, _, _
    st_body st431_8, 0, F_vspec_umov64, _, _
    st_body st431_9, 0, F_load64_fast, 2, _
    st_body st431_10, 0, F_store64_fast, 17, _
    st_body st431_11, 0, F_mov_const, _, _
    st_body st431_12, 0, F_load64_fast, 3, _
    st_body st431_13, 1, F_cbnz_x, 17, _
    st_stub st431_0, 0, F_load64_fast
    st_stub st431_1, 0, F_stp64_fast
    st_stub st431_2, 0, F_ospec_addi64
    st_stub st431_3, 0, F_stp64_fast
    st_stub st431_4, 0, F_vspec_umov64
    st_stub st431_5, 0, F_vspec_umov64
    st_stub st431_6, 0, F_stp64_fast
    st_stub st431_7, 0, F_vspec_umov64
    st_stub st431_8, 0, F_vspec_umov64
    st_stub st431_9, 0, F_load64_fast
    st_stub st431_10, 0, F_store64_fast
    st_stub st431_11, 0, F_mov_const
    st_stub st431_12, 0, F_load64_fast
    st_stub st431_13, 1, F_cbnz_x
.gadget stitch_432
    st_body st432_0, 0, F_mov_const, _, _
    st_body st432_1, 0, F_vspec_umov32, 12, _
    st_body st432_2, 0, F_mov_const, _, _
    st_body st432_3, 0, F_mov_const, _, _
    st_body st432_4, 0, F_mov_const, _, _
    st_body st432_5, 0, F_mov_const, _, _
    st_body st432_6, 0, F_mov_const, _, _
    st_body st432_7, 0, F_mov_const, _, _
    st_body st432_8, 0, F_mov_const, _, _
    st_body st432_9, 0, F_mov_const, _, _
    st_body st432_10, 0, F_mov_const, _, _
    st_body st432_11, 0, F_mov_const, _, _
    st_body st432_12, 0, F_mov_const, _, _
    st_body st432_13, 1, F_ret_cached, _, _
    st_stub st432_0, 0, F_mov_const
    st_stub st432_1, 0, F_vspec_umov32
    st_stub st432_2, 0, F_mov_const
    st_stub st432_3, 0, F_mov_const
    st_stub st432_4, 0, F_mov_const
    st_stub st432_5, 0, F_mov_const
    st_stub st432_6, 0, F_mov_const
    st_stub st432_7, 0, F_mov_const
    st_stub st432_8, 0, F_mov_const
    st_stub st432_9, 0, F_mov_const
    st_stub st432_10, 0, F_mov_const
    st_stub st432_11, 0, F_mov_const
    st_stub st432_12, 0, F_mov_const
    st_stub st432_13, 1, F_ret_cached
.gadget stitch_433
    st_body st433_0, 0, F_stp64_pre, _, _
    st_body st433_1, 0, F_ospec_addi64, _, _
    st_body st433_2, 0, F_store64_fast, _, _
    st_body st433_3, 0, F_vspec_umov64, _, _
    st_body st433_4, 1, F_bl, _, _
    st_stub st433_0, 0, F_stp64_pre
    st_stub st433_1, 0, F_ospec_addi64
    st_stub st433_2, 0, F_store64_fast
    st_stub st433_3, 0, F_vspec_umov64
    st_stub st433_4, 1, F_bl
.gadget stitch_434
    st_body st434_0, 0, F_mov_const, _, _
    st_body st434_1, 0, F_mov_const, _, _
    st_body st434_2, 0, F_mov_const, _, _
    st_body st434_3, 0, F_mov_const, _, _
    st_body st434_4, 0, F_mov_const, _, _
    st_body st434_5, 0, F_mov_const, _, _
    st_body st434_6, 0, F_mov_const, _, _
    st_body st434_7, 0, F_mov_const, _, _
    st_body st434_8, 0, F_mov_const, _, _
    st_body st434_9, 0, F_mov_const, _, _
    st_body st434_10, 1, F_ret_cached, _, _
    st_stub st434_0, 0, F_mov_const
    st_stub st434_1, 0, F_mov_const
    st_stub st434_2, 0, F_mov_const
    st_stub st434_3, 0, F_mov_const
    st_stub st434_4, 0, F_mov_const
    st_stub st434_5, 0, F_mov_const
    st_stub st434_6, 0, F_mov_const
    st_stub st434_7, 0, F_mov_const
    st_stub st434_8, 0, F_mov_const
    st_stub st434_9, 0, F_mov_const
    st_stub st434_10, 1, F_ret_cached
.gadget stitch_435
    st_body st435_0, 0, F_ospec_andi64, _, _
    st_body st435_1, 0, F_ospec_addi32, _, _
    st_body st435_2, 1, F_tb_nz, _, _
    st_stub st435_0, 0, F_ospec_andi64
    st_stub st435_1, 0, F_ospec_addi32
    st_stub st435_2, 1, F_tb_nz
.gadget stitch_436
    st_body st436_0, 0, F_load64_fast, _, _
    st_body st436_1, 0, F_load64_fast, 17, _
    st_body st436_2, 1, F_tb_z, 17, _
    st_stub st436_0, 0, F_load64_fast
    st_stub st436_1, 0, F_load64_fast
    st_stub st436_2, 1, F_tb_z
.gadget stitch_437
    st_body st437_0, 0, F_stp64_fast, _, _
    st_body st437_1, 0, F_vspec_umov64, _, _
    mov x2, x12
    st_body st437_2, 0, F_stp64_fast, _, _
    st_body st437_3, 0, F_ospec_sbfm64, _, _
    st_body st437_4, 0, F_load32_fast, _, _
    st_body st437_5, 0, F_ospec_addi32, 17, _
    st_body st437_6, 0, F_store32_fast, 12, _
    st_body st437_7, 0, F_load64_fast, 2, _
    mov x2, x17
    st_body st437_8, 0, F_vspec_umov64, _, _
    st_body st437_9, 0, F_load32_rxl, 2, 12
    st_body st437_10, 1, F_b, _, _
    st_stub st437_0, 0, F_stp64_fast
    st_stub st437_1, 0, F_vspec_umov64
    st_stub st437_2, 0, F_stp64_fast
    st_stub st437_3, 0, F_ospec_sbfm64
    st_stub st437_4, 0, F_load32_fast
    st_stub st437_5, 0, F_ospec_addi32
    st_stub st437_6, 0, F_store32_fast
    st_stub st437_7, 0, F_load64_fast
    st_stub st437_8, 0, F_vspec_umov64
    st_stub st437_9, 0, F_load32_rxl
    st_stub st437_10, 1, F_b
.gadget stitch_438
    st_body st438_0, 0, F_ospec_subr32, _, _
    mov x2, x12
    st_body st438_1, 0, F_ospec_mvn32, _, _
    mov x3, x12
    st_body st438_2, 0, F_ospec_subi64, _, _
    mov x4, x12
    st_body st438_3, 0, F_ospec_subi64, _, _
    mov x5, x12
    st_body st438_4, 0, F_ospec_add_sxtw64, _, 2
    mov x2, x12
    st_body st438_5, 0, F_ospec_subi64, _, _
    st_body st438_6, 0, F_store64_fast, 2, 12
    st_body st438_7, 0, F_ospec_sbfm64, 3, _
    mov x2, x12
    st_body st438_8, 0, F_store64_fast, 12, 4
    st_body st438_9, 0, F_ospec_addr64, _, 2
    st_body st438_10, 0, F_store64_fast, 12, 5
    st_body st438_11, 0, F_load64_rxl, _, 2
    mov x2, x17
    st_body st438_12, 0, F_mov_const, _, _
    st_body st438_13, 0, F_ospec_subr32, 12, _
    mov x3, x12
    st_body st438_14, 0, F_store64_fast, _, _
    st_body st438_15, 0, F_vspec_umov64, 2, _
    st_body st438_16, 0, F_ospec_addi64, _, _
    st_body st438_17, 0, F_ospec_sbfm64, 3, _
    st_body st438_18, 0, F_ospec_add_sxtw64, _, 3
    st_body st438_19, 0, F_store64_fast, 12, _
    st_body st438_20, 1, F_fused_cmpi64_eq, 2, _
    st_stub st438_0, 0, F_ospec_subr32
    st_stub st438_1, 0, F_ospec_mvn32
    st_stub st438_2, 0, F_ospec_subi64
    st_stub st438_3, 0, F_ospec_subi64
    st_stub st438_4, 0, F_ospec_add_sxtw64
    st_stub st438_5, 0, F_ospec_subi64
    st_stub st438_6, 0, F_store64_fast
    st_stub st438_7, 0, F_ospec_sbfm64
    st_stub st438_8, 0, F_store64_fast
    st_stub st438_9, 0, F_ospec_addr64
    st_stub st438_10, 0, F_store64_fast
    st_stub st438_11, 0, F_load64_rxl
    st_stub st438_12, 0, F_mov_const
    st_stub st438_13, 0, F_ospec_subr32
    st_stub st438_14, 0, F_store64_fast
    st_stub st438_15, 0, F_vspec_umov64
    st_stub st438_16, 0, F_ospec_addi64
    st_stub st438_17, 0, F_ospec_sbfm64
    st_stub st438_18, 0, F_ospec_add_sxtw64
    st_stub st438_19, 0, F_store64_fast
    st_stub st438_20, 1, F_fused_cmpi64_eq
.gadget stitch_439
    st_body st439_0, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st439_1, 0, F_vspec_umov64, _, _
    st_body st439_2, 1, F_tb_z, 2, _
    st_stub st439_0, 0, F_load32_fast
    st_stub st439_1, 0, F_vspec_umov64
    st_stub st439_2, 1, F_tb_z
.gadget stitch_440
    st_body st440_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st440_1, 0, F_ospec_addi32, _, _
    st_body st440_2, 0, F_load64_fast, 2, _
    st_body st440_3, 0, F_loads8_32_fast, 17, _
    st_body st440_4, 0, F_ospec_andi32, 17, _
    st_body st440_5, 0, F_ospec_addr32, _, 12
    st_body st440_6, 0, F_ospec_andi32, 12, _
    st_body st440_7, 1, F_b, _, _
    st_stub st440_0, 0, F_load64_fast
    st_stub st440_1, 0, F_ospec_addi32
    st_stub st440_2, 0, F_load64_fast
    st_stub st440_3, 0, F_loads8_32_fast
    st_stub st440_4, 0, F_ospec_andi32
    st_stub st440_5, 0, F_ospec_addr32
    st_stub st440_6, 0, F_ospec_andi32
    st_stub st440_7, 1, F_b
.gadget stitch_441
    st_body st441_0, 0, F_stp64_fast, _, _
    st_body st441_1, 0, F_ospec_subr64, _, _
    st_body st441_2, 0, F_ospec_addr64, _, _
    st_body st441_3, 1, F_cbz_x, _, _
    st_stub st441_0, 0, F_stp64_fast
    st_stub st441_1, 0, F_ospec_subr64
    st_stub st441_2, 0, F_ospec_addr64
    st_stub st441_3, 1, F_cbz_x
.gadget stitch_442
    st_body st442_0, 0, F_ospec_addi32, _, _
    mov x2, x12
    st_body st442_1, 0, F_store64_rxl, _, _
    st_body st442_2, 0, F_ospec_andi32, 2, _
    mov x2, x12
    st_body st442_3, 0, F_store8_fast, 12, _
    st_body st442_4, 1, F_fused_cmpi32_ne, 2, _
    st_stub st442_0, 0, F_ospec_addi32
    st_stub st442_1, 0, F_store64_rxl
    st_stub st442_2, 0, F_ospec_andi32
    st_stub st442_3, 0, F_store8_fast
    st_stub st442_4, 1, F_fused_cmpi32_ne
.gadget stitch_443
    st_body st443_0, 0, F_load64_rxs, _, _
    st_body st443_1, 0, F_ospec_andi64, 17, _
    st_body st443_2, 0, F_load64_fast, 12, _
    mov x2, x17
    st_body st443_3, 0, F_ospec_subi64, 17, _
    st_body st443_4, 1, F_ospec_andsi64, 2, _
    st_stub st443_0, 0, F_load64_rxs
    st_stub st443_1, 0, F_ospec_andi64
    st_stub st443_2, 0, F_load64_fast
    st_stub st443_3, 0, F_ospec_subi64
    st_stub st443_4, 1, F_ospec_andsi64
.gadget stitch_444
    st_body st444_0, 0, F_load64_fast, _, _
    st_body st444_1, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st444_2, 0, F_load64_fast, _, _
    st_body st444_3, 0, F_ospec_andi32, 2, _
    st_body st444_4, 0, F_vspec_umov32, 12, _
    st_body st444_5, 1, F_tb_nz, 2, _
    st_stub st444_0, 0, F_load64_fast
    st_stub st444_1, 0, F_load64_fast
    st_stub st444_2, 0, F_load64_fast
    st_stub st444_3, 0, F_ospec_andi32
    st_stub st444_4, 0, F_vspec_umov32
    st_stub st444_5, 1, F_tb_nz
.gadget stitch_445
    st_body st445_0, 0, F_load32_fast, _, _
    st_body st445_1, 0, F_ospec_orri32, 17, _
    st_body st445_2, 0, F_store32_fast, 12, _
    st_body st445_3, 0, F_vspec_umov64, _, _
    st_body st445_4, 1, F_bl, _, _
    st_stub st445_0, 0, F_load32_fast
    st_stub st445_1, 0, F_ospec_orri32
    st_stub st445_2, 0, F_store32_fast
    st_stub st445_3, 0, F_vspec_umov64
    st_stub st445_4, 1, F_bl
.gadget stitch_446
    st_body st446_0, 0, F_vspec_umov64, _, _
    st_body st446_1, 0, F_load64_rxl, 12, _
    st_body st446_2, 0, F_load64_fast, 17, _
    mov x2, x17
    st_body st446_3, 0, F_load64_fast, 17, _
    mov x3, x17
    st_body st446_4, 0, F_ospec_addr64, 2, _
    st_body st446_5, 1, F_fused_cmpi64_hi, 3, _
    st_stub st446_0, 0, F_vspec_umov64
    st_stub st446_1, 0, F_load64_rxl
    st_stub st446_2, 0, F_load64_fast
    st_stub st446_3, 0, F_load64_fast
    st_stub st446_4, 0, F_ospec_addr64
    st_stub st446_5, 1, F_fused_cmpi64_hi
.gadget stitch_447
    st_body st447_0, 0, F_ospec_subr64, _, _
    st_body st447_1, 0, F_ospec_subr32, _, 12
    st_body st447_2, 1, F_fused_cmpr32_ge, _, 12
    st_stub st447_0, 0, F_ospec_subr64
    st_stub st447_1, 0, F_ospec_subr32
    st_stub st447_2, 1, F_fused_cmpr32_ge
.gadget stitch_448
    st_body st448_0, 0, F_vspec_umov64, _, _
    mov x2, x12
    st_body st448_1, 0, F_ldp64_fast, _, _
    st_body st448_2, 0, F_vspec_umov64, 2, _
    st_body st448_3, 0, F_ldp64_post, _, _
    st_body st448_4, 0, F_mov_const, _, _
    st_body st448_5, 0, F_mov_const, _, _
    st_body st448_6, 0, F_mov_const, _, _
    st_body st448_7, 0, F_mov_const, _, _
    st_body st448_8, 0, F_mov_const, _, _
    st_body st448_9, 0, F_mov_const, _, _
    st_body st448_10, 0, F_mov_const, _, _
    st_body st448_11, 1, F_ret_cached, _, _
    st_stub st448_0, 0, F_vspec_umov64
    st_stub st448_1, 0, F_ldp64_fast
    st_stub st448_2, 0, F_vspec_umov64
    st_stub st448_3, 0, F_ldp64_post
    st_stub st448_4, 0, F_mov_const
    st_stub st448_5, 0, F_mov_const
    st_stub st448_6, 0, F_mov_const
    st_stub st448_7, 0, F_mov_const
    st_stub st448_8, 0, F_mov_const
    st_stub st448_9, 0, F_mov_const
    st_stub st448_10, 0, F_mov_const
    st_stub st448_11, 1, F_ret_cached
.gadget stitch_449
    st_body st449_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st449_1, 0, F_load64_fast, _, _
    mov x3, x17
    st_body st449_2, 0, F_vspec_umov64, 2, _
    mov x4, x12
    st_body st449_3, 0, F_ospec_subi64, 2, _
    mov x2, x12
    st_body st449_4, 0, F_ospec_subi64, 3, _
    mov x5, x12
    st_body st449_5, 0, F_load64_fast, 4, _
    mov x4, x17
    st_body st449_6, 0, F_store64_fast, 2, _
    st_body st449_7, 0, F_store64_fast, 5, _
    st_body st449_8, 0, F_store64_fast, 4, 3
    st_body st449_9, 0, F_load64_fast, _, _
    st_body st449_10, 1, F_cbnz_x, 17, _
    st_stub st449_0, 0, F_load64_fast
    st_stub st449_1, 0, F_load64_fast
    st_stub st449_2, 0, F_vspec_umov64
    st_stub st449_3, 0, F_ospec_subi64
    st_stub st449_4, 0, F_ospec_subi64
    st_stub st449_5, 0, F_load64_fast
    st_stub st449_6, 0, F_store64_fast
    st_stub st449_7, 0, F_store64_fast
    st_stub st449_8, 0, F_store64_fast
    st_stub st449_9, 0, F_load64_fast
    st_stub st449_10, 1, F_cbnz_x
.gadget stitch_450
    st_body st450_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st450_1, 0, F_load32_fast, _, _
    mov x3, x17
    st_body st450_2, 0, F_load32_fast, _, _
    mov x4, x17
    st_body st450_3, 0, F_ospec_addi32, 3, _
    st_body st450_4, 0, F_store32_fast, 12, _
    st_body st450_5, 0, F_store8_rxu, 4, 2
    st_body st450_6, 0, F_load32_fast, _, _
    st_body st450_7, 1, F_fused_cmpi32_ne, 17, _
    st_stub st450_0, 0, F_load64_fast
    st_stub st450_1, 0, F_load32_fast
    st_stub st450_2, 0, F_load32_fast
    st_stub st450_3, 0, F_ospec_addi32
    st_stub st450_4, 0, F_store32_fast
    st_stub st450_5, 0, F_store8_rxu
    st_stub st450_6, 0, F_load32_fast
    st_stub st450_7, 1, F_fused_cmpi32_ne
.gadget stitch_451
    st_body st451_0, 0, F_load32_fast, _, _
    st_body st451_1, 0, F_ospec_addi32, 17, _
    st_body st451_2, 0, F_store32_fast, 12, _
    st_body st451_3, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st451_4, 0, F_vspec_umov64, _, _
    mov x3, x12
    st_body st451_5, 0, F_ospec_addr_lsl64, 2, _
    st_body st451_6, 1, F_ospec_addr64, 12, 3
    st_stub st451_0, 0, F_load32_fast
    st_stub st451_1, 0, F_ospec_addi32
    st_stub st451_2, 0, F_store32_fast
    st_stub st451_3, 0, F_load64_fast
    st_stub st451_4, 0, F_vspec_umov64
    st_stub st451_5, 0, F_ospec_addr_lsl64
    st_stub st451_6, 1, F_ospec_addr64
.gadget stitch_452
    st_body st452_0, 0, F_ospec_subi64, _, _
    mov x2, x12
    st_body st452_1, 0, F_ospec_subi64, _, _
    mov x3, x12
    st_body st452_2, 0, F_load64_fast, 2, _
    mov x4, x17
    st_body st452_3, 0, F_load64_fast, 3, _
    mov x3, x17
    st_body st452_4, 0, F_load64_fast, 2, _
    mov x2, x17
    st_body st452_5, 0, F_ospec_addi64, 3, _
    mov x3, x12
    st_body st452_6, 0, F_load16_fast, 4, _
    mov x4, x17
    st_body st452_7, 0, F_load64_fast, 2, _
    mov x2, x17
    st_body st452_8, 0, F_ospec_ubfm32, 4, _
    st_body st452_9, 0, F_ospec_andi32, 4, _
    mov x4, x12
    st_body st452_10, 0, F_ospec_subi64, 2, _
    st_body st452_11, 0, F_load64_rxs, 3, 4
    mov x2, x17
    st_body st452_12, 0, F_ospec_subi64, _, _
    st_body st452_13, 0, F_load64_fast, 12, _
    st_body st452_14, 1, F_br_cached, 2, _
    st_stub st452_0, 0, F_ospec_subi64
    st_stub st452_1, 0, F_ospec_subi64
    st_stub st452_2, 0, F_load64_fast
    st_stub st452_3, 0, F_load64_fast
    st_stub st452_4, 0, F_load64_fast
    st_stub st452_5, 0, F_ospec_addi64
    st_stub st452_6, 0, F_load16_fast
    st_stub st452_7, 0, F_load64_fast
    st_stub st452_8, 0, F_ospec_ubfm32
    st_stub st452_9, 0, F_ospec_andi32
    st_stub st452_10, 0, F_ospec_subi64
    st_stub st452_11, 0, F_load64_rxs
    st_stub st452_12, 0, F_ospec_subi64
    st_stub st452_13, 0, F_load64_fast
    st_stub st452_14, 1, F_br_cached
.gadget stitch_453
    st_body st453_0, 0, F_stp64_pre, _, _
    st_body st453_1, 0, F_vspec_umov64, _, _
    st_body st453_2, 0, F_ospec_andi32, _, _
    st_body st453_3, 0, F_ospec_addi64, _, _
    st_body st453_4, 0, F_stp64_fast, _, _
    st_body st453_5, 0, F_mov_const, _, _
    st_body st453_6, 0, F_ldp64_fast, _, _
    st_body st453_7, 0, F_ospec_andi64, _, _
    mov x2, x12
    st_body st453_8, 0, F_ospec_ubfm64, _, _
    st_body st453_9, 0, F_ospec_andi32, 12, _
    mov x3, x12
    st_body st453_10, 0, F_ospec_addi64, 2, _
    st_body st453_11, 1, F_ospec_subi32, 3, _
    st_stub st453_0, 0, F_stp64_pre
    st_stub st453_1, 0, F_vspec_umov64
    st_stub st453_2, 0, F_ospec_andi32
    st_stub st453_3, 0, F_ospec_addi64
    st_stub st453_4, 0, F_stp64_fast
    st_stub st453_5, 0, F_mov_const
    st_stub st453_6, 0, F_ldp64_fast
    st_stub st453_7, 0, F_ospec_andi64
    st_stub st453_8, 0, F_ospec_ubfm64
    st_stub st453_9, 0, F_ospec_andi32
    st_stub st453_10, 0, F_ospec_addi64
    st_stub st453_11, 1, F_ospec_subi32
.gadget stitch_454
    st_body st454_0, 0, F_load64_fast, _, _
    st_body st454_1, 0, F_store64_fast, 17, _
    st_body st454_2, 0, F_load64_fast, _, _
    st_body st454_3, 0, F_vspec_umov64, _, _
    st_body st454_4, 0, F_vspec_umov64, _, _
    st_body st454_5, 0, F_store64_fast, _, _
    st_body st454_6, 1, F_bl, _, _
    st_stub st454_0, 0, F_load64_fast
    st_stub st454_1, 0, F_store64_fast
    st_stub st454_2, 0, F_load64_fast
    st_stub st454_3, 0, F_vspec_umov64
    st_stub st454_4, 0, F_vspec_umov64
    st_stub st454_5, 0, F_store64_fast
    st_stub st454_6, 1, F_bl
.gadget stitch_455
    st_body st455_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st455_1, 0, F_ospec_addi64, _, _
    st_body st455_2, 1, F_cbz_x, 2, _
    st_stub st455_0, 0, F_load64_fast
    st_stub st455_1, 0, F_ospec_addi64
    st_stub st455_2, 1, F_cbz_x
.gadget stitch_456
    st_body st456_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st456_1, 0, F_ospec_addr64, 17, _
    st_body st456_2, 0, F_ospec_bicr64, 12, 2
    st_body st456_3, 0, F_ospec_andsi64, 12, _
    st_body st456_4, 1, F_bcond_nf_eq, _, _
    st_stub st456_0, 0, F_load64_fast
    st_stub st456_1, 0, F_ospec_addr64
    st_stub st456_2, 0, F_ospec_bicr64
    st_stub st456_3, 0, F_ospec_andsi64
    st_stub st456_4, 1, F_bcond_nf_eq
.gadget stitch_457
    st_body st457_0, 0, F_ospec_subsi32, _, _
    st_body st457_1, 1, F_bcond_nf_eq, _, _
    st_stub st457_0, 0, F_ospec_subsi32
    st_stub st457_1, 1, F_bcond_nf_eq
.gadget stitch_458
    st_body st458_0, 0, F_stp64_pre, _, _
    st_body st458_1, 0, F_ospec_addi64, _, _
    st_body st458_2, 0, F_stp64_fast, _, _
    st_body st458_3, 0, F_vspec_umov64, _, _
    st_body st458_4, 0, F_stp64_fast, _, _
    st_body st458_5, 0, F_vspec_umov32, _, _
    st_body st458_6, 0, F_vspec_umov32, _, _
    st_body st458_7, 1, F_bl, _, _
    st_stub st458_0, 0, F_stp64_pre
    st_stub st458_1, 0, F_ospec_addi64
    st_stub st458_2, 0, F_stp64_fast
    st_stub st458_3, 0, F_vspec_umov64
    st_stub st458_4, 0, F_stp64_fast
    st_stub st458_5, 0, F_vspec_umov32
    st_stub st458_6, 0, F_vspec_umov32
    st_stub st458_7, 1, F_bl
.gadget stitch_459
    st_body st459_0, 0, F_ospec_addi64, _, _
    mov x2, x12
    st_body st459_1, 0, F_mov_const, _, _
    st_body st459_2, 0, F_vspec_umov64, _, _
    mov x3, x12
    st_body st459_3, 0, F_vspec_umov64, _, _
    st_body st459_4, 0, F_ospec_addr64, 3, 12
    st_body st459_5, 0, F_load64_fast, 12, _
    st_body st459_6, 0, F_load32_fast, 17, _
    st_body st459_7, 1, F_load32_fast, 2, _
    st_stub st459_0, 0, F_ospec_addi64
    st_stub st459_1, 0, F_mov_const
    st_stub st459_2, 0, F_vspec_umov64
    st_stub st459_3, 0, F_vspec_umov64
    st_stub st459_4, 0, F_ospec_addr64
    st_stub st459_5, 0, F_load64_fast
    st_stub st459_6, 0, F_load32_fast
    st_stub st459_7, 1, F_load32_fast
.gadget stitch_460
    st_body st460_0, 0, F_ldp64_fast, _, _
    st_body st460_1, 0, F_ospec_addi64, _, _
    st_body st460_2, 1, F_ret_cached, _, _
    st_stub st460_0, 0, F_ldp64_fast
    st_stub st460_1, 0, F_ospec_addi64
    st_stub st460_2, 1, F_ret_cached
.gadget stitch_461
    st_body st461_0, 0, F_load32_fast, _, _
    st_body st461_1, 0, F_ospec_addi32, 17, _
    st_body st461_2, 0, F_ospec_subi32, _, _
    st_body st461_3, 0, F_ospec_andi32, 12, _
    st_body st461_4, 1, F_fused_cmpi32_ls, 12, _
    st_stub st461_0, 0, F_load32_fast
    st_stub st461_1, 0, F_ospec_addi32
    st_stub st461_2, 0, F_ospec_subi32
    st_stub st461_3, 0, F_ospec_andi32
    st_stub st461_4, 1, F_fused_cmpi32_ls
.gadget stitch_462
    st_body st462_0, 0, F_loads16_32_rxu, _, _
    st_body st462_1, 0, F_ospec_mul32, 17, _
    st_body st462_2, 0, F_store32_rxu, 12, _
    st_body st462_3, 0, F_ospec_addi32, _, _
    st_body st462_4, 1, F_fused_cmpr32_ne, _, 12
    st_stub st462_0, 0, F_loads16_32_rxu
    st_stub st462_1, 0, F_ospec_mul32
    st_stub st462_2, 0, F_store32_rxu
    st_stub st462_3, 0, F_ospec_addi32
    st_stub st462_4, 1, F_fused_cmpr32_ne
.gadget stitch_463
    st_body st463_0, 0, F_load8_fast, _, _
    mov x2, x17
    st_body st463_1, 0, F_ospec_ubfm64, 17, _
    st_body st463_2, 1, F_cbz_w, 2, _
    st_stub st463_0, 0, F_load8_fast
    st_stub st463_1, 0, F_ospec_ubfm64
    st_stub st463_2, 1, F_cbz_w
.gadget stitch_464
    st_body st464_0, 0, F_ldp64_fast, _, _
    st_body st464_1, 0, F_mov_const, _, _
    st_body st464_2, 0, F_load8_fast, _, _
    mov x2, x17
    st_body st464_3, 0, F_ospec_addi64, _, _
    st_body st464_4, 1, F_ospec_ubfm64, 2, _
    st_stub st464_0, 0, F_ldp64_fast
    st_stub st464_1, 0, F_mov_const
    st_stub st464_2, 0, F_load8_fast
    st_stub st464_3, 0, F_ospec_addi64
    st_stub st464_4, 1, F_ospec_ubfm64
.gadget stitch_465
    st_body st465_0, 0, F_ospec_addi64, _, _
    mov x2, x12
    st_body st465_1, 0, F_mov_const, _, _
    st_body st465_2, 0, F_vspec_umov64, 2, _
    st_body st465_3, 0, F_mov_const, _, _
    st_body st465_4, 0, F_stp64_fast, _, _
    st_body st465_5, 1, F_bl, _, _
    st_stub st465_0, 0, F_ospec_addi64
    st_stub st465_1, 0, F_mov_const
    st_stub st465_2, 0, F_vspec_umov64
    st_stub st465_3, 0, F_mov_const
    st_stub st465_4, 0, F_stp64_fast
    st_stub st465_5, 1, F_bl
.gadget stitch_466
    st_body st466_0, 0, F_vspec_umov64, _, _
    st_body st466_1, 0, F_load64_rxl, 12, _
    st_body st466_2, 0, F_load64_fast, 17, _
    st_body st466_3, 0, F_ospec_add_sxtw64, 17, _
    mov x2, x12
    st_body st466_4, 0, F_load64_fast, 12, _
    st_body st466_5, 0, F_store64_fast, 17, _
    st_body st466_6, 0, F_store64_fast, _, 2
    st_body st466_7, 0, F_load64_fast, _, _
    st_body st466_8, 0, F_vspec_umov64, _, _
    st_body st466_9, 0, F_ldp64_fast, _, _
    st_body st466_10, 0, F_ldp64_fast, _, _
    st_body st466_11, 0, F_ldp64_post, _, _
    st_body st466_12, 1, F_ret_cached, _, _
    st_stub st466_0, 0, F_vspec_umov64
    st_stub st466_1, 0, F_load64_rxl
    st_stub st466_2, 0, F_load64_fast
    st_stub st466_3, 0, F_ospec_add_sxtw64
    st_stub st466_4, 0, F_load64_fast
    st_stub st466_5, 0, F_store64_fast
    st_stub st466_6, 0, F_store64_fast
    st_stub st466_7, 0, F_load64_fast
    st_stub st466_8, 0, F_vspec_umov64
    st_stub st466_9, 0, F_ldp64_fast
    st_stub st466_10, 0, F_ldp64_fast
    st_stub st466_11, 0, F_ldp64_post
    st_stub st466_12, 1, F_ret_cached
.gadget stitch_467
    st_body st467_0, 0, F_stp64_fast, _, _
    st_body st467_1, 0, F_ospec_addr_lsr64, _, _
    st_body st467_2, 0, F_ospec_ubfm64, 12, _
    mov x2, x12
    st_body st467_3, 0, F_vspec_umov64, _, _
    st_body st467_4, 0, F_load64_fast, 2, _
    mov x2, x17
    st_body st467_5, 0, F_vspec_umov64, _, _
    st_body st467_6, 0, F_vspec_umov64, 12, _
    st_body st467_7, 0, F_store64_fast, _, _
    st_body st467_8, 0, F_ospec_subi64, 2, _
    st_body st467_9, 1, F_ospec_andsi64, 2, _
    st_stub st467_0, 0, F_stp64_fast
    st_stub st467_1, 0, F_ospec_addr_lsr64
    st_stub st467_2, 0, F_ospec_ubfm64
    st_stub st467_3, 0, F_vspec_umov64
    st_stub st467_4, 0, F_load64_fast
    st_stub st467_5, 0, F_vspec_umov64
    st_stub st467_6, 0, F_vspec_umov64
    st_stub st467_7, 0, F_store64_fast
    st_stub st467_8, 0, F_ospec_subi64
    st_stub st467_9, 1, F_ospec_andsi64
.gadget stitch_468
    st_body st468_0, 0, F_ospec_ubfm64, _, _
    st_body st468_1, 0, F_load8_rxl, _, 12
    st_body st468_2, 0, F_load8_rxs, _, 17
    st_body st468_3, 1, F_cbz_w_bk, 17, _
    st_stub st468_0, 0, F_ospec_ubfm64
    st_stub st468_1, 0, F_load8_rxl
    st_stub st468_2, 0, F_load8_rxs
    st_stub st468_3, 1, F_cbz_w_bk
.gadget stitch_469
    st_body st469_0, 0, F_stp64_pre, _, _
    st_body st469_1, 0, F_ospec_addi64, _, _
    st_body st469_2, 0, F_stp64_fast, _, _
    st_body st469_3, 1, F_cbz_x, _, _
    st_stub st469_0, 0, F_stp64_pre
    st_stub st469_1, 0, F_ospec_addi64
    st_stub st469_2, 0, F_stp64_fast
    st_stub st469_3, 1, F_cbz_x
.gadget stitch_470
    st_body st470_0, 0, F_store32_rxl, _, _
    st_body st470_1, 0, F_ospec_addi64, _, _
    st_body st470_2, 1, F_fused_cmpi64_ne, 12, _
    st_stub st470_0, 0, F_store32_rxl
    st_stub st470_1, 0, F_ospec_addi64
    st_stub st470_2, 1, F_fused_cmpi64_ne
.gadget stitch_471
    st_body st471_0, 0, F_load16_fast, _, _
    st_body st471_1, 0, F_ospec_andi64, 17, _
    st_body st471_2, 0, F_ospec_orrr64, _, 12
    st_body st471_3, 1, F_ospec_subi64, _, _
    st_stub st471_0, 0, F_load16_fast
    st_stub st471_1, 0, F_ospec_andi64
    st_stub st471_2, 0, F_ospec_orrr64
    st_stub st471_3, 1, F_ospec_subi64
.gadget stitch_472
    st_body st472_0, 0, F_store16_fast, _, _
    st_body st472_1, 0, F_loads16_32_fast, _, _
    mov x2, x17
    st_body st472_2, 0, F_loads16_32_fast, _, _
    st_body st472_3, 0, F_ospec_subr32, 2, 17
    st_body st472_4, 1, F_ret_cached, _, _
    st_stub st472_0, 0, F_store16_fast
    st_stub st472_1, 0, F_loads16_32_fast
    st_stub st472_2, 0, F_loads16_32_fast
    st_stub st472_3, 0, F_ospec_subr32
    st_stub st472_4, 1, F_ret_cached
.gadget stitch_473
    st_body st473_0, 0, F_ldp64_post, _, _
    st_body st473_1, 0, F_mov_const, _, _
    st_body st473_2, 0, F_mov_const, _, _
    st_body st473_3, 0, F_mov_const, _, _
    st_body st473_4, 0, F_mov_const, _, _
    st_body st473_5, 0, F_mov_const, _, _
    st_body st473_6, 0, F_mov_const, _, _
    st_body st473_7, 0, F_mov_const, _, _
    st_body st473_8, 0, F_mov_const, _, _
    st_body st473_9, 1, F_ret_cached, _, _
    st_stub st473_0, 0, F_ldp64_post
    st_stub st473_1, 0, F_mov_const
    st_stub st473_2, 0, F_mov_const
    st_stub st473_3, 0, F_mov_const
    st_stub st473_4, 0, F_mov_const
    st_stub st473_5, 0, F_mov_const
    st_stub st473_6, 0, F_mov_const
    st_stub st473_7, 0, F_mov_const
    st_stub st473_8, 0, F_mov_const
    st_stub st473_9, 1, F_ret_cached
.gadget stitch_474
    st_body st474_0, 0, F_ospec_eor_lsl32, _, _
    mov x2, x12
    st_body st474_1, 0, F_ospec_andi32, _, _
    mov x3, x12
    st_body st474_2, 0, F_ospec_ubfm64, 2, _
    st_body st474_3, 0, F_ospec_orr_lsl32, 12, 3
    mov x2, x12
    st_body st474_4, 0, F_ospec_andr32, 12, _
    mov x3, x12
    st_body st474_5, 0, F_ospec_andr32, 2, _
    st_body st474_6, 0, F_ospec_ubfm32, 12, _
    st_body st474_7, 0, F_ospec_orr_lsl32, 12, 3
    mov x2, x12
    st_body st474_8, 0, F_ospec_andr32, 12, _
    mov x3, x12
    st_body st474_9, 0, F_ospec_andr32, 2, _
    st_body st474_10, 0, F_ospec_ubfm32, 12, _
    st_body st474_11, 0, F_ospec_orr_lsl32, 12, 3
    mov x2, x12
    st_body st474_12, 0, F_ospec_andr32, 12, _
    mov x3, x12
    st_body st474_13, 0, F_ospec_andr32, 2, _
    st_body st474_14, 0, F_ospec_ubfm32, 12, _
    st_body st474_15, 0, F_ospec_orr_lsl32, 12, 3
    mov x2, x12
    st_body st474_16, 0, F_ospec_andi32, 12, _
    mov x3, x12
    st_body st474_17, 0, F_ospec_ubfm32, 2, _
    st_body st474_18, 0, F_ospec_orr_lsl32, 12, 3
    mov x2, x12
    st_body st474_19, 0, F_ospec_andr32, 12, _
    st_body st474_20, 0, F_ospec_andr32, 2, _
    st_body st474_21, 0, F_ospec_ubfm32, 12, _
    st_body st474_22, 1, F_b, _, _
    st_stub st474_0, 0, F_ospec_eor_lsl32
    st_stub st474_1, 0, F_ospec_andi32
    st_stub st474_2, 0, F_ospec_ubfm64
    st_stub st474_3, 0, F_ospec_orr_lsl32
    st_stub st474_4, 0, F_ospec_andr32
    st_stub st474_5, 0, F_ospec_andr32
    st_stub st474_6, 0, F_ospec_ubfm32
    st_stub st474_7, 0, F_ospec_orr_lsl32
    st_stub st474_8, 0, F_ospec_andr32
    st_stub st474_9, 0, F_ospec_andr32
    st_stub st474_10, 0, F_ospec_ubfm32
    st_stub st474_11, 0, F_ospec_orr_lsl32
    st_stub st474_12, 0, F_ospec_andr32
    st_stub st474_13, 0, F_ospec_andr32
    st_stub st474_14, 0, F_ospec_ubfm32
    st_stub st474_15, 0, F_ospec_orr_lsl32
    st_stub st474_16, 0, F_ospec_andi32
    st_stub st474_17, 0, F_ospec_ubfm32
    st_stub st474_18, 0, F_ospec_orr_lsl32
    st_stub st474_19, 0, F_ospec_andr32
    st_stub st474_20, 0, F_ospec_andr32
    st_stub st474_21, 0, F_ospec_ubfm32
    st_stub st474_22, 1, F_b
.gadget stitch_475
    st_body st475_0, 0, F_load32_fast, _, _
    st_body st475_1, 1, F_fused_cmpr32_ls, 17, _
    st_stub st475_0, 0, F_load32_fast
    st_stub st475_1, 1, F_fused_cmpr32_ls
.gadget stitch_476
    st_body st476_0, 0, F_ospec_ubfm32, _, _
    mov x2, x12
    st_body st476_1, 0, F_mov_const, _, _
    st_body st476_2, 0, F_ospec_sub_sxtw64, 12, 2
    mov x2, x12
    st_body st476_3, 0, F_ospec_addr64, _, 12
    mov x3, x12
    st_body st476_4, 0, F_load64_rxl, _, 2
    st_body st476_5, 0, F_load64_fast, 17, _
    st_body st476_6, 1, F_fused_cmpr64_eq, 3, 17
    st_stub st476_0, 0, F_ospec_ubfm32
    st_stub st476_1, 0, F_mov_const
    st_stub st476_2, 0, F_ospec_sub_sxtw64
    st_stub st476_3, 0, F_ospec_addr64
    st_stub st476_4, 0, F_load64_rxl
    st_stub st476_5, 0, F_load64_fast
    st_stub st476_6, 1, F_fused_cmpr64_eq
.gadget stitch_477
    st_body st477_0, 0, F_ldp64_fast, _, _
    st_body st477_1, 0, F_ldp64_fast, _, _
    st_body st477_2, 0, F_ldp64_fast, _, _
    st_body st477_3, 0, F_ldp64_post, _, _
    st_body st477_4, 0, F_mov_const, _, _
    st_body st477_5, 0, F_mov_const, _, _
    st_body st477_6, 0, F_mov_const, _, _
    st_body st477_7, 0, F_mov_const, _, _
    st_body st477_8, 0, F_mov_const, _, _
    st_body st477_9, 0, F_mov_const, _, _
    st_body st477_10, 0, F_mov_const, _, _
    st_body st477_11, 0, F_mov_const, _, _
    st_body st477_12, 1, F_ret_cached, _, _
    st_stub st477_0, 0, F_ldp64_fast
    st_stub st477_1, 0, F_ldp64_fast
    st_stub st477_2, 0, F_ldp64_fast
    st_stub st477_3, 0, F_ldp64_post
    st_stub st477_4, 0, F_mov_const
    st_stub st477_5, 0, F_mov_const
    st_stub st477_6, 0, F_mov_const
    st_stub st477_7, 0, F_mov_const
    st_stub st477_8, 0, F_mov_const
    st_stub st477_9, 0, F_mov_const
    st_stub st477_10, 0, F_mov_const
    st_stub st477_11, 0, F_mov_const
    st_stub st477_12, 1, F_ret_cached
.gadget stitch_478
    st_body st478_0, 0, F_ospec_add_sxtw64, _, _
    mov x2, x12
    st_body st478_1, 0, F_load16_fast, 12, _
    st_body st478_2, 0, F_ospec_addi32, 17, _
    st_body st478_3, 0, F_store16_fast, 12, 2
    st_body st478_4, 0, F_load8_fast, _, _
    st_body st478_5, 0, F_ospec_ubfm32, 17, _
    st_body st478_6, 0, F_store8_fast, 12, _
    st_body st478_7, 0, F_load32_fast, _, _
    st_body st478_8, 0, F_ospec_andsi64, 17, _
    st_body st478_9, 1, F_bcond_nf_ne, _, _
    st_stub st478_0, 0, F_ospec_add_sxtw64
    st_stub st478_1, 0, F_load16_fast
    st_stub st478_2, 0, F_ospec_addi32
    st_stub st478_3, 0, F_store16_fast
    st_stub st478_4, 0, F_load8_fast
    st_stub st478_5, 0, F_ospec_ubfm32
    st_stub st478_6, 0, F_store8_fast
    st_stub st478_7, 0, F_load32_fast
    st_stub st478_8, 0, F_ospec_andsi64
    st_stub st478_9, 1, F_bcond_nf_ne
.gadget stitch_479
    st_body st479_0, 0, F_stp64_pre, _, _
    st_body st479_1, 0, F_vspec_umov64, _, _
    st_body st479_2, 0, F_ospec_addi64, _, _
    st_body st479_3, 0, F_stp64_fast, _, _
    st_body st479_4, 0, F_vspec_umov64, _, _
    st_body st479_5, 0, F_vspec_umov32, _, _
    mov x2, x12
    st_body st479_6, 0, F_store64_fast, _, _
    st_body st479_7, 0, F_ospec_andi32, _, _
    st_body st479_8, 1, F_tb_nz, 2, _
    st_stub st479_0, 0, F_stp64_pre
    st_stub st479_1, 0, F_vspec_umov64
    st_stub st479_2, 0, F_ospec_addi64
    st_stub st479_3, 0, F_stp64_fast
    st_stub st479_4, 0, F_vspec_umov64
    st_stub st479_5, 0, F_vspec_umov32
    st_stub st479_6, 0, F_store64_fast
    st_stub st479_7, 0, F_ospec_andi32
    st_stub st479_8, 1, F_tb_nz
.gadget stitch_480
    st_body st480_0, 0, F_load64_fast, _, _
    st_body st480_1, 0, F_ospec_subr64, _, 17
    st_body st480_2, 1, F_fused_cmpr64_cc, 12, _
    st_stub st480_0, 0, F_load64_fast
    st_stub st480_1, 0, F_ospec_subr64
    st_stub st480_2, 1, F_fused_cmpr64_cc
.gadget stitch_481
    st_body st481_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st481_1, 0, F_ospec_addi32, _, _
    st_body st481_2, 0, F_ospec_andi32, 12, _
    st_body st481_3, 0, F_ospec_andsi32, 2, _
    st_body st481_4, 1, F_load64_fast, _, _
    st_stub st481_0, 0, F_load64_fast
    st_stub st481_1, 0, F_ospec_addi32
    st_stub st481_2, 0, F_ospec_andi32
    st_stub st481_3, 0, F_ospec_andsi32
    st_stub st481_4, 1, F_load64_fast
.gadget stitch_482
    st_body st482_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st482_1, 0, F_load64_fast, _, _
    st_body st482_2, 0, F_ospec_subi64, 2, _
    st_body st482_3, 0, F_stp64_fast, _, _
    st_body st482_4, 0, F_mov_const, _, _
    st_body st482_5, 1, F_store64_fast, 12, _
    st_stub st482_0, 0, F_load64_fast
    st_stub st482_1, 0, F_load64_fast
    st_stub st482_2, 0, F_ospec_subi64
    st_stub st482_3, 0, F_stp64_fast
    st_stub st482_4, 0, F_mov_const
    st_stub st482_5, 1, F_store64_fast
.gadget stitch_483
    st_body st483_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st483_1, 0, F_vspec_umov64, _, _
    st_body st483_2, 0, F_vspec_umov64, _, _
    st_body st483_3, 0, F_load32_fast, 2, _
    st_body st483_4, 0, F_ospec_mvn64, 17, _
    st_body st483_5, 0, F_ospec_addr64, _, 12
    st_body st483_6, 1, F_bl, _, _
    st_stub st483_0, 0, F_load64_fast
    st_stub st483_1, 0, F_vspec_umov64
    st_stub st483_2, 0, F_vspec_umov64
    st_stub st483_3, 0, F_load32_fast
    st_stub st483_4, 0, F_ospec_mvn64
    st_stub st483_5, 0, F_ospec_addr64
    st_stub st483_6, 1, F_bl
.gadget stitch_484
    st_body st484_0, 0, F_ospec_addr_lsl32, _, _
    mov x2, x12
    st_body st484_1, 0, F_store32_fast, _, _
    st_body st484_2, 0, F_ospec_addr64, _, _
    st_body st484_3, 0, F_store64_fast, 12, _
    st_body st484_4, 0, F_ospec_ubfm64, 2, _
    mov x2, x12
    st_body st484_5, 0, F_ospec_andi32, _, _
    st_body st484_6, 0, F_store32_fast, 12, _
    st_body st484_7, 0, F_ospec_addr64, _, 2
    st_body st484_8, 0, F_store64_fast, 12, _
    st_body st484_9, 0, F_ospec_addi64, _, _
    st_body st484_10, 0, F_store64_fast, 12, _
    st_body st484_11, 0, F_ospec_ubfm32, _, _
    st_body st484_12, 0, F_ospec_addi64, _, _
    st_body st484_13, 1, F_fused_cmpi32_ls, _, _
    st_stub st484_0, 0, F_ospec_addr_lsl32
    st_stub st484_1, 0, F_store32_fast
    st_stub st484_2, 0, F_ospec_addr64
    st_stub st484_3, 0, F_store64_fast
    st_stub st484_4, 0, F_ospec_ubfm64
    st_stub st484_5, 0, F_ospec_andi32
    st_stub st484_6, 0, F_store32_fast
    st_stub st484_7, 0, F_ospec_addr64
    st_stub st484_8, 0, F_store64_fast
    st_stub st484_9, 0, F_ospec_addi64
    st_stub st484_10, 0, F_store64_fast
    st_stub st484_11, 0, F_ospec_ubfm32
    st_stub st484_12, 0, F_ospec_addi64
    st_stub st484_13, 1, F_fused_cmpi32_ls
.gadget stitch_485
    st_body st485_0, 0, F_ldp64_fast, _, _
    st_body st485_1, 0, F_ldp64_post, _, _
    st_body st485_2, 0, F_mov_const, _, _
    st_body st485_3, 0, F_mov_const, _, _
    st_body st485_4, 0, F_mov_const, _, _
    st_body st485_5, 0, F_mov_const, _, _
    st_body st485_6, 0, F_mov_const, _, _
    st_body st485_7, 0, F_mov_const, _, _
    st_body st485_8, 0, F_mov_const, _, _
    st_body st485_9, 0, F_mov_const, _, _
    st_body st485_10, 0, F_mov_const, _, _
    st_body st485_11, 1, F_ret_cached, _, _
    st_stub st485_0, 0, F_ldp64_fast
    st_stub st485_1, 0, F_ldp64_post
    st_stub st485_2, 0, F_mov_const
    st_stub st485_3, 0, F_mov_const
    st_stub st485_4, 0, F_mov_const
    st_stub st485_5, 0, F_mov_const
    st_stub st485_6, 0, F_mov_const
    st_stub st485_7, 0, F_mov_const
    st_stub st485_8, 0, F_mov_const
    st_stub st485_9, 0, F_mov_const
    st_stub st485_10, 0, F_mov_const
    st_stub st485_11, 1, F_ret_cached
.gadget stitch_486
    st_body st486_0, 0, F_ospec_addi64, _, _
    st_body st486_1, 0, F_load16_rxs, 12, _
    st_body st486_2, 0, F_ospec_ubfm64, 17, _
    mov x2, x12
    st_body st486_3, 0, F_ospec_addi64, _, _
    st_body st486_4, 0, F_vspec_umov32, _, _
    mov x3, x12
    st_body st486_5, 0, F_ospec_ubfm32, _, _
    st_body st486_6, 0, F_ospec_madd64, 3, 2
    mov x3, x12
    st_body st486_7, 0, F_ospec_subi64, 2, _
    st_body st486_8, 0, F_ospec_addr64, 3, 12
    st_body st486_9, 1, F_fused_cmpi32_ls, _, _
    st_stub st486_0, 0, F_ospec_addi64
    st_stub st486_1, 0, F_load16_rxs
    st_stub st486_2, 0, F_ospec_ubfm64
    st_stub st486_3, 0, F_ospec_addi64
    st_stub st486_4, 0, F_vspec_umov32
    st_stub st486_5, 0, F_ospec_ubfm32
    st_stub st486_6, 0, F_ospec_madd64
    st_stub st486_7, 0, F_ospec_subi64
    st_stub st486_8, 0, F_ospec_addr64
    st_stub st486_9, 1, F_fused_cmpi32_ls
.gadget stitch_487
    st_body st487_0, 0, F_vspec_umov32, _, _
    st_body st487_1, 0, F_vspec_umov64, _, _
    st_body st487_2, 1, F_bl, _, _
    st_stub st487_0, 0, F_vspec_umov32
    st_stub st487_1, 0, F_vspec_umov64
    st_stub st487_2, 1, F_bl
.gadget stitch_488
    st_body st488_0, 0, F_load8_fast, _, _
    st_body st488_1, 0, F_ospec_subi32, 17, _
    st_body st488_2, 1, F_fused_cmpi32_hi, 12, _
    st_stub st488_0, 0, F_load8_fast
    st_stub st488_1, 0, F_ospec_subi32
    st_stub st488_2, 1, F_fused_cmpi32_hi
.gadget stitch_489
    st_body st489_0, 0, F_vspec_umov32, _, _
    st_body st489_1, 1, F_fused_cmpr64_cs, _, _
    st_stub st489_0, 0, F_vspec_umov32
    st_stub st489_1, 1, F_fused_cmpr64_cs
.gadget stitch_490
    st_body st490_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st490_1, 0, F_store64_fast, 17, _
    st_body st490_2, 0, F_mov_const, _, _
    mov x3, x12
    st_body st490_3, 0, F_load32_fast, 2, _
    st_body st490_4, 1, F_fused_cmpr32_ls, 17, 3
    st_stub st490_0, 0, F_load64_fast
    st_stub st490_1, 0, F_store64_fast
    st_stub st490_2, 0, F_mov_const
    st_stub st490_3, 0, F_load32_fast
    st_stub st490_4, 1, F_fused_cmpr32_ls
.gadget stitch_491
    st_body st491_0, 0, F_vspec_umov64, _, _
    st_body st491_1, 0, F_vspec_umov64, _, _
    st_body st491_2, 0, F_ospec_sbfm64, _, _
    st_body st491_3, 0, F_store32_fast, _, _
    st_body st491_4, 0, F_store64_fast, _, _
    st_body st491_5, 1, F_bl, _, _
    st_stub st491_0, 0, F_vspec_umov64
    st_stub st491_1, 0, F_vspec_umov64
    st_stub st491_2, 0, F_ospec_sbfm64
    st_stub st491_3, 0, F_store32_fast
    st_stub st491_4, 0, F_store64_fast
    st_stub st491_5, 1, F_bl
.gadget stitch_492
    st_body st492_0, 0, F_load32_fast, _, _
    st_body st492_1, 1, F_bl, _, _
    st_stub st492_0, 0, F_load32_fast
    st_stub st492_1, 1, F_bl
.gadget stitch_493
    st_body st493_0, 0, F_stp64_pre, _, _
    st_body st493_1, 0, F_ospec_addi64, _, _
    st_body st493_2, 0, F_stp64_fast, _, _
    st_body st493_3, 0, F_vspec_umov32, _, _
    st_body st493_4, 0, F_vspec_umov64, _, _
    st_body st493_5, 0, F_load64_fast, _, _
    st_body st493_6, 1, F_tb_nz, 17, _
    st_stub st493_0, 0, F_stp64_pre
    st_stub st493_1, 0, F_ospec_addi64
    st_stub st493_2, 0, F_stp64_fast
    st_stub st493_3, 0, F_vspec_umov32
    st_stub st493_4, 0, F_vspec_umov64
    st_stub st493_5, 0, F_load64_fast
    st_stub st493_6, 1, F_tb_nz
.gadget stitch_494
    st_body st494_0, 0, F_vspec_umov64, _, _
    st_body st494_1, 0, F_ospec_sbfm64, _, _
    st_body st494_2, 0, F_vspec_umov64, _, _
    st_body st494_3, 0, F_store64_fast, _, _
    st_body st494_4, 0, F_store64_fast, _, _
    st_body st494_5, 1, F_bl, _, _
    st_stub st494_0, 0, F_vspec_umov64
    st_stub st494_1, 0, F_ospec_sbfm64
    st_stub st494_2, 0, F_vspec_umov64
    st_stub st494_3, 0, F_store64_fast
    st_stub st494_4, 0, F_store64_fast
    st_stub st494_5, 1, F_bl
.gadget stitch_495
    st_body st495_0, 0, F_load32_fast, _, _
    st_body st495_1, 0, F_ospec_orr_lsl32, 17, _
    st_body st495_2, 0, F_store32_fast, 12, _
    st_body st495_3, 0, F_vspec_umov64, _, _
    st_body st495_4, 1, F_bl, _, _
    st_stub st495_0, 0, F_load32_fast
    st_stub st495_1, 0, F_ospec_orr_lsl32
    st_stub st495_2, 0, F_store32_fast
    st_stub st495_3, 0, F_vspec_umov64
    st_stub st495_4, 1, F_bl
.gadget stitch_496
    st_body st496_0, 0, F_ldp64_fast, _, _
    st_body st496_1, 0, F_vspec_umov64, _, _
    st_body st496_2, 0, F_ldp64_fast, _, _
    st_body st496_3, 0, F_ldp64_fast, _, _
    st_body st496_4, 0, F_ldp64_fast, _, _
    st_body st496_5, 0, F_ldp64_fast, _, _
    st_body st496_6, 0, F_ldp64_post, _, _
    st_body st496_7, 0, F_mov_const, _, _
    st_body st496_8, 0, F_mov_const, _, _
    st_body st496_9, 0, F_mov_const, _, _
    st_body st496_10, 0, F_mov_const, _, _
    st_body st496_11, 0, F_mov_const, _, _
    st_body st496_12, 0, F_mov_const, _, _
    st_body st496_13, 0, F_mov_const, _, _
    st_body st496_14, 0, F_mov_const, _, _
    st_body st496_15, 0, F_mov_const, _, _
    st_body st496_16, 0, F_mov_const, _, _
    st_body st496_17, 0, F_mov_const, _, _
    st_body st496_18, 0, F_mov_const, _, _
    st_body st496_19, 0, F_mov_const, _, _
    st_body st496_20, 0, F_mov_const, _, _
    st_body st496_21, 0, F_mov_const, _, _
    st_body st496_22, 0, F_mov_const, _, _
    st_body st496_23, 0, F_mov_const, _, _
    st_body st496_24, 1, F_ret_cached, _, _
    st_stub st496_0, 0, F_ldp64_fast
    st_stub st496_1, 0, F_vspec_umov64
    st_stub st496_2, 0, F_ldp64_fast
    st_stub st496_3, 0, F_ldp64_fast
    st_stub st496_4, 0, F_ldp64_fast
    st_stub st496_5, 0, F_ldp64_fast
    st_stub st496_6, 0, F_ldp64_post
    st_stub st496_7, 0, F_mov_const
    st_stub st496_8, 0, F_mov_const
    st_stub st496_9, 0, F_mov_const
    st_stub st496_10, 0, F_mov_const
    st_stub st496_11, 0, F_mov_const
    st_stub st496_12, 0, F_mov_const
    st_stub st496_13, 0, F_mov_const
    st_stub st496_14, 0, F_mov_const
    st_stub st496_15, 0, F_mov_const
    st_stub st496_16, 0, F_mov_const
    st_stub st496_17, 0, F_mov_const
    st_stub st496_18, 0, F_mov_const
    st_stub st496_19, 0, F_mov_const
    st_stub st496_20, 0, F_mov_const
    st_stub st496_21, 0, F_mov_const
    st_stub st496_22, 0, F_mov_const
    st_stub st496_23, 0, F_mov_const
    st_stub st496_24, 1, F_ret_cached
.gadget stitch_497
    st_body st497_0, 0, F_ospec_subi64, _, _
    mov x2, x12
    st_body st497_1, 0, F_stp64_fast, 12, _
    st_body st497_2, 0, F_ospec_addi64, 2, _
    st_body st497_3, 0, F_stp64_fast, 2, _
    st_body st497_4, 0, F_vspec_umov64, _, _
    st_body st497_5, 0, F_vspec_umov32, _, _
    st_body st497_6, 0, F_stp64_fast, 2, _
    st_body st497_7, 0, F_mov_const, _, _
    st_body st497_8, 0, F_stp64_fast, 2, _
    st_body st497_9, 0, F_vspec_umov64, _, _
    st_body st497_10, 0, F_vspec_umov64, _, _
    st_body st497_11, 0, F_stp64_fast, 2, _
    st_body st497_12, 0, F_ospec_addi64, 2, _
    st_body st497_13, 0, F_ospec_subr64, _, _
    st_body st497_14, 0, F_stp64_fast, 2, _
    st_body st497_15, 0, F_vspec_umov64, _, _
    st_body st497_16, 0, F_stp64_fast, _, _
    st_body st497_17, 1, F_b, _, _
    st_stub st497_0, 0, F_ospec_subi64
    st_stub st497_1, 0, F_stp64_fast
    st_stub st497_2, 0, F_ospec_addi64
    st_stub st497_3, 0, F_stp64_fast
    st_stub st497_4, 0, F_vspec_umov64
    st_stub st497_5, 0, F_vspec_umov32
    st_stub st497_6, 0, F_stp64_fast
    st_stub st497_7, 0, F_mov_const
    st_stub st497_8, 0, F_stp64_fast
    st_stub st497_9, 0, F_vspec_umov64
    st_stub st497_10, 0, F_vspec_umov64
    st_stub st497_11, 0, F_stp64_fast
    st_stub st497_12, 0, F_ospec_addi64
    st_stub st497_13, 0, F_ospec_subr64
    st_stub st497_14, 0, F_stp64_fast
    st_stub st497_15, 0, F_vspec_umov64
    st_stub st497_16, 0, F_stp64_fast
    st_stub st497_17, 1, F_b
.gadget stitch_498
    st_body st498_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st498_1, 0, F_vspec_umov32, _, _
    st_body st498_2, 0, F_ospec_subi32, _, _
    st_body st498_3, 0, F_ospec_sbfm64, _, _
    st_body st498_4, 1, F_ospec_addi64, 2, _
    st_stub st498_0, 0, F_load64_fast
    st_stub st498_1, 0, F_vspec_umov32
    st_stub st498_2, 0, F_ospec_subi32
    st_stub st498_3, 0, F_ospec_sbfm64
    st_stub st498_4, 1, F_ospec_addi64
.gadget stitch_499
    st_body st499_0, 0, F_ospec_sbfm32, _, _
    st_body st499_1, 1, F_tb_nz, 12, _
    st_stub st499_0, 0, F_ospec_sbfm32
    st_stub st499_1, 1, F_tb_nz
.gadget stitch_500
    st_body st500_0, 0, F_ospec_andi64, _, _
    mov x2, x12
    st_body st500_1, 0, F_mov_const, _, _
    mov x3, x12
    st_body st500_2, 0, F_ospec_andi64, 2, _
    st_body st500_3, 1, F_fused_cmpr64_eq, 12, 3
    st_stub st500_0, 0, F_ospec_andi64
    st_stub st500_1, 0, F_mov_const
    st_stub st500_2, 0, F_ospec_andi64
    st_stub st500_3, 1, F_fused_cmpr64_eq
.gadget stitch_501
    st_body st501_0, 0, F_ospec_addi64, _, _
    st_body st501_1, 0, F_mov_const, _, _
    st_body st501_2, 0, F_mov_const, _, _
    st_body st501_3, 0, F_mov_const, _, _
    st_body st501_4, 1, F_b, _, _
    st_stub st501_0, 0, F_ospec_addi64
    st_stub st501_1, 0, F_mov_const
    st_stub st501_2, 0, F_mov_const
    st_stub st501_3, 0, F_mov_const
    st_stub st501_4, 1, F_b
.gadget stitch_502
    st_body st502_0, 0, F_stp64_pre, _, _
    st_body st502_1, 0, F_ospec_addi64, _, _
    st_body st502_2, 0, F_ospec_andi64, 12, _
    st_body st502_3, 1, F_stp64_fast, _, _
    st_stub st502_0, 0, F_stp64_pre
    st_stub st502_1, 0, F_ospec_addi64
    st_stub st502_2, 0, F_ospec_andi64
    st_stub st502_3, 1, F_stp64_fast
.gadget stitch_503
    st_body st503_0, 0, F_load64_fast, _, _
    st_body st503_1, 0, F_load64_fast, 17, _
    st_body st503_2, 0, F_load64_fast, 17, _
    mov x2, x17
    st_body st503_3, 0, F_store64_fast, _, _
    st_body st503_4, 1, F_fused_cmpr64_cs, 2, _
    st_stub st503_0, 0, F_load64_fast
    st_stub st503_1, 0, F_load64_fast
    st_stub st503_2, 0, F_load64_fast
    st_stub st503_3, 0, F_store64_fast
    st_stub st503_4, 1, F_fused_cmpr64_cs
.gadget stitch_504
    st_body st504_0, 0, F_ospec_orri32, _, _
    st_body st504_1, 0, F_ospec_sbfm64, 12, _
    mov x2, x12
    st_body st504_2, 0, F_ospec_addi64, 12, _
    mov x3, x12
    st_body st504_3, 0, F_ospec_addi64, 2, _
    mov x2, x12
    st_body st504_4, 0, F_load64_rxl, _, 3
    st_body st504_5, 0, F_load64_rxl, _, 2
    st_body st504_6, 1, F_cbz_x, 17, _
    st_stub st504_0, 0, F_ospec_orri32
    st_stub st504_1, 0, F_ospec_sbfm64
    st_stub st504_2, 0, F_ospec_addi64
    st_stub st504_3, 0, F_ospec_addi64
    st_stub st504_4, 0, F_load64_rxl
    st_stub st504_5, 0, F_load64_rxl
    st_stub st504_6, 1, F_cbz_x
.gadget stitch_505
    st_body st505_0, 0, F_vspec_umov32, _, _
    st_body st505_1, 0, F_mov_const, _, _
    st_body st505_2, 0, F_mov_const, _, _
    st_body st505_3, 1, F_b, _, _
    st_stub st505_0, 0, F_vspec_umov32
    st_stub st505_1, 0, F_mov_const
    st_stub st505_2, 0, F_mov_const
    st_stub st505_3, 1, F_b
.gadget stitch_506
    st_body st506_0, 0, F_ldp64_fast, _, _
    st_body st506_1, 0, F_vspec_umov64, _, _
    st_body st506_2, 1, F_bl, _, _
    st_stub st506_0, 0, F_ldp64_fast
    st_stub st506_1, 0, F_vspec_umov64
    st_stub st506_2, 1, F_bl
.gadget stitch_507
    st_body st507_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st507_1, 0, F_load32_fast, _, _
    st_body st507_2, 0, F_ospec_addi32, 17, _
    st_body st507_3, 0, F_store32_fast, 12, _
    st_body st507_4, 0, F_load64_fast, _, _
    mov x3, x17
    st_body st507_5, 0, F_load64_fast, 2, _
    st_body st507_6, 0, F_ospec_subsr64, 3, 17
    st_body st507_7, 0, F_mov_const, _, _
    st_body st507_8, 1, F_bcond_nf_ne, _, _
    st_stub st507_0, 0, F_load64_fast
    st_stub st507_1, 0, F_load32_fast
    st_stub st507_2, 0, F_ospec_addi32
    st_stub st507_3, 0, F_store32_fast
    st_stub st507_4, 0, F_load64_fast
    st_stub st507_5, 0, F_load64_fast
    st_stub st507_6, 0, F_ospec_subsr64
    st_stub st507_7, 0, F_mov_const
    st_stub st507_8, 1, F_bcond_nf_ne
.gadget stitch_508
    st_body st508_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st508_1, 0, F_stp64_fast, _, _
    st_body st508_2, 0, F_ospec_addi64, _, _
    st_body st508_3, 0, F_load64_fast, 2, _
    st_body st508_4, 0, F_store64_fast, 17, _
    st_body st508_5, 0, F_mov_const, _, _
    st_body st508_6, 0, F_ospec_subr32, _, _
    st_body st508_7, 1, F_store32_rxu, _, _
    st_stub st508_0, 0, F_load64_fast
    st_stub st508_1, 0, F_stp64_fast
    st_stub st508_2, 0, F_ospec_addi64
    st_stub st508_3, 0, F_load64_fast
    st_stub st508_4, 0, F_store64_fast
    st_stub st508_5, 0, F_mov_const
    st_stub st508_6, 0, F_ospec_subr32
    st_stub st508_7, 1, F_store32_rxu
.gadget stitch_509
    st_body st509_0, 0, F_ospec_ubfm32, _, _
    mov x2, x12
    st_body st509_1, 0, F_ospec_ubfm64, _, _
    mov x3, x12
    st_body st509_2, 0, F_ospec_andr32, 2, _
    mov x4, x12
    st_body st509_3, 0, F_store32_rxl, 3, _
    st_body st509_4, 0, F_ospec_addr_lsr32, 4, _
    mov x3, x12
    st_body st509_5, 0, F_ospec_ubfm32, _, _
    mov x4, x12
    st_body st509_6, 0, F_ospec_addr32, 3, _
    mov x3, x12
    st_body st509_7, 0, F_ospec_eonr32, 2, 4
    st_body st509_8, 0, F_ospec_andr32, _, 12
    st_body st509_9, 0, F_vspec_umov64, _, _
    st_body st509_10, 0, F_ospec_addr_lsl64, _, 3
    st_body st509_11, 0, F_store64_rxl, 12, _
    st_body st509_12, 0, F_ospec_addi64, _, _
    st_body st509_13, 1, F_fused_cmpr32_ls, 4, _
    st_stub st509_0, 0, F_ospec_ubfm32
    st_stub st509_1, 0, F_ospec_ubfm64
    st_stub st509_2, 0, F_ospec_andr32
    st_stub st509_3, 0, F_store32_rxl
    st_stub st509_4, 0, F_ospec_addr_lsr32
    st_stub st509_5, 0, F_ospec_ubfm32
    st_stub st509_6, 0, F_ospec_addr32
    st_stub st509_7, 0, F_ospec_eonr32
    st_stub st509_8, 0, F_ospec_andr32
    st_stub st509_9, 0, F_vspec_umov64
    st_stub st509_10, 0, F_ospec_addr_lsl64
    st_stub st509_11, 0, F_store64_rxl
    st_stub st509_12, 0, F_ospec_addi64
    st_stub st509_13, 1, F_fused_cmpr32_ls
.gadget stitch_510
    st_body st510_0, 0, F_ldp64_post, _, _
    st_body st510_1, 0, F_mov_const, _, _
    st_body st510_2, 0, F_mov_const, _, _
    st_body st510_3, 0, F_mov_const, _, _
    st_body st510_4, 0, F_mov_const, _, _
    st_body st510_5, 0, F_mov_const, _, _
    st_body st510_6, 0, F_mov_const, _, _
    st_body st510_7, 0, F_mov_const, _, _
    st_body st510_8, 0, F_mov_const, _, _
    st_body st510_9, 0, F_mov_const, _, _
    st_body st510_10, 1, F_ret_cached, _, _
    st_stub st510_0, 0, F_ldp64_post
    st_stub st510_1, 0, F_mov_const
    st_stub st510_2, 0, F_mov_const
    st_stub st510_3, 0, F_mov_const
    st_stub st510_4, 0, F_mov_const
    st_stub st510_5, 0, F_mov_const
    st_stub st510_6, 0, F_mov_const
    st_stub st510_7, 0, F_mov_const
    st_stub st510_8, 0, F_mov_const
    st_stub st510_9, 0, F_mov_const
    st_stub st510_10, 1, F_ret_cached
.gadget stitch_511
    st_body st511_0, 0, F_ospec_subi32, _, _
    mov x2, x12
    st_body st511_1, 0, F_load32_fast, _, _
    mov x3, x17
    st_body st511_2, 0, F_load64_fast, _, _
    mov x4, x17
    st_body st511_3, 0, F_ospec_ubfm64, 2, _
    mov x5, x12
    st_body st511_4, 0, F_ospec_addr_lsl64, 4, 2
    st_body st511_5, 0, F_load32_rxl, 4, 5
    st_body st511_6, 1, F_fused_cmpr32_eq, 3, 17
    st_stub st511_0, 0, F_ospec_subi32
    st_stub st511_1, 0, F_load32_fast
    st_stub st511_2, 0, F_load64_fast
    st_stub st511_3, 0, F_ospec_ubfm64
    st_stub st511_4, 0, F_ospec_addr_lsl64
    st_stub st511_5, 0, F_load32_rxl
    st_stub st511_6, 1, F_fused_cmpr32_eq
.gadget stitch_512
    st_body st512_0, 0, F_stp64_pre, _, _
    st_body st512_1, 0, F_vspec_umov64, _, _
    st_body st512_2, 0, F_ospec_addi64, _, _
    st_body st512_3, 0, F_stp64_fast, _, _
    st_body st512_4, 0, F_mov_const, _, _
    st_body st512_5, 0, F_vspec_umov64, _, _
    st_body st512_6, 1, F_stp64_fast, _, _
    st_stub st512_0, 0, F_stp64_pre
    st_stub st512_1, 0, F_vspec_umov64
    st_stub st512_2, 0, F_ospec_addi64
    st_stub st512_3, 0, F_stp64_fast
    st_stub st512_4, 0, F_mov_const
    st_stub st512_5, 0, F_vspec_umov64
    st_stub st512_6, 1, F_stp64_fast
.gadget stitch_513
    st_body st513_0, 0, F_stp64_pre, _, _
    st_body st513_1, 0, F_ospec_addi64, _, _
    st_body st513_2, 0, F_ospec_addi64, _, _
    st_body st513_3, 0, F_stp64_fast, _, _
    st_body st513_4, 0, F_ospec_addi64, _, _
    st_body st513_5, 0, F_vspec_umov64, _, _
    st_body st513_6, 0, F_stp64_fast, _, _
    st_body st513_7, 0, F_ospec_addi64, _, _
    st_body st513_8, 0, F_mov_const, _, _
    st_body st513_9, 0, F_store64_fast, _, _
    st_body st513_10, 0, F_vspec_umov64, _, _
    st_body st513_11, 0, F_stp64_fast, _, _
    st_body st513_12, 0, F_stp64_fast, _, _
    st_body st513_13, 1, F_store64_fast, _, _
    st_stub st513_0, 0, F_stp64_pre
    st_stub st513_1, 0, F_ospec_addi64
    st_stub st513_2, 0, F_ospec_addi64
    st_stub st513_3, 0, F_stp64_fast
    st_stub st513_4, 0, F_ospec_addi64
    st_stub st513_5, 0, F_vspec_umov64
    st_stub st513_6, 0, F_stp64_fast
    st_stub st513_7, 0, F_ospec_addi64
    st_stub st513_8, 0, F_mov_const
    st_stub st513_9, 0, F_store64_fast
    st_stub st513_10, 0, F_vspec_umov64
    st_stub st513_11, 0, F_stp64_fast
    st_stub st513_12, 0, F_stp64_fast
    st_stub st513_13, 1, F_store64_fast
.gadget stitch_514
    st_body st514_0, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st514_1, 0, F_ospec_subi32, _, _
    mov x3, x12
    st_body st514_2, 0, F_mov_const, _, _
    mov x4, x12
    st_body st514_3, 0, F_ospec_addi32, 2, _
    st_body st514_4, 0, F_store32_fast, 12, _
    st_body st514_5, 0, F_ospec_andsr32, 3, 4
    st_body st514_6, 1, F_bcond_nf_ne, _, _
    st_stub st514_0, 0, F_load32_fast
    st_stub st514_1, 0, F_ospec_subi32
    st_stub st514_2, 0, F_mov_const
    st_stub st514_3, 0, F_ospec_addi32
    st_stub st514_4, 0, F_store32_fast
    st_stub st514_5, 0, F_ospec_andsr32
    st_stub st514_6, 1, F_bcond_nf_ne
.gadget stitch_515
    st_body st515_0, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st515_1, 0, F_load32_fast, _, _
    mov x3, x17
    st_body st515_2, 0, F_store32_fast, 2, _
    st_body st515_3, 0, F_store32_fast, 3, _
    st_body st515_4, 1, F_ret_cached, _, _
    st_stub st515_0, 0, F_load32_fast
    st_stub st515_1, 0, F_load32_fast
    st_stub st515_2, 0, F_store32_fast
    st_stub st515_3, 0, F_store32_fast
    st_stub st515_4, 1, F_ret_cached
.gadget stitch_516
    st_body st516_0, 0, F_mov_const, _, _
    st_body st516_1, 0, F_mov_const, _, _
    st_body st516_2, 0, F_mov_const, _, _
    st_body st516_3, 0, F_mov_const, _, _
    st_body st516_4, 0, F_mov_const, _, _
    st_body st516_5, 0, F_mov_const, _, _
    st_body st516_6, 0, F_mov_const, _, _
    st_body st516_7, 0, F_mov_const, _, _
    st_body st516_8, 0, F_mov_const, _, _
    st_body st516_9, 0, F_mov_const, _, _
    st_body st516_10, 0, F_mov_const, _, _
    st_body st516_11, 0, F_mov_const, _, _
    st_body st516_12, 0, F_mov_const, _, _
    st_body st516_13, 0, F_mov_const, _, _
    st_body st516_14, 0, F_mov_const, _, _
    st_body st516_15, 0, F_mov_const, _, _
    st_body st516_16, 1, F_ret_cached, _, _
    st_stub st516_0, 0, F_mov_const
    st_stub st516_1, 0, F_mov_const
    st_stub st516_2, 0, F_mov_const
    st_stub st516_3, 0, F_mov_const
    st_stub st516_4, 0, F_mov_const
    st_stub st516_5, 0, F_mov_const
    st_stub st516_6, 0, F_mov_const
    st_stub st516_7, 0, F_mov_const
    st_stub st516_8, 0, F_mov_const
    st_stub st516_9, 0, F_mov_const
    st_stub st516_10, 0, F_mov_const
    st_stub st516_11, 0, F_mov_const
    st_stub st516_12, 0, F_mov_const
    st_stub st516_13, 0, F_mov_const
    st_stub st516_14, 0, F_mov_const
    st_stub st516_15, 0, F_mov_const
    st_stub st516_16, 1, F_ret_cached
.gadget stitch_517
    st_body st517_0, 0, F_ospec_addi64, _, _
    mov x2, x12
    st_body st517_1, 0, F_store64_fast, _, _
    st_body st517_2, 0, F_vspec_umov64, _, _
    st_body st517_3, 0, F_load16_rxs, 2, _
    st_body st517_4, 1, F_bl, _, _
    st_stub st517_0, 0, F_ospec_addi64
    st_stub st517_1, 0, F_store64_fast
    st_stub st517_2, 0, F_vspec_umov64
    st_stub st517_3, 0, F_load16_rxs
    st_stub st517_4, 1, F_bl
.gadget stitch_518
    st_body st518_0, 0, F_ospec_addi64, _, _
    mov x2, x12
    st_body st518_1, 0, F_ospec_ubfm32, 12, _
    st_body st518_2, 0, F_ospec_orr_lsr32, 12, 2
    st_body st518_3, 0, F_ospec_orr_lsr32, 12, 12
    st_body st518_4, 0, F_ospec_orr_lsr32, 12, 12
    st_body st518_5, 1, F_ospec_orr_lsr32, 12, 12
    st_stub st518_0, 0, F_ospec_addi64
    st_stub st518_1, 0, F_ospec_ubfm32
    st_stub st518_2, 0, F_ospec_orr_lsr32
    st_stub st518_3, 0, F_ospec_orr_lsr32
    st_stub st518_4, 0, F_ospec_orr_lsr32
    st_stub st518_5, 1, F_ospec_orr_lsr32
.gadget stitch_519
    st_body st519_0, 0, F_ospec_addi64, _, _
    st_body st519_1, 0, F_store64_fast, 12, _
    st_body st519_2, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st519_3, 0, F_mov_const, _, _
    mov x3, x12
    st_body st519_4, 0, F_load64_fast, _, _
    st_body st519_5, 0, F_ospec_subr32, 17, 2
    st_body st519_6, 0, F_load64_fast, _, _
    st_body st519_7, 0, F_ospec_addr64, _, 3
    st_body st519_8, 1, F_bl, _, _
    st_stub st519_0, 0, F_ospec_addi64
    st_stub st519_1, 0, F_store64_fast
    st_stub st519_2, 0, F_load64_fast
    st_stub st519_3, 0, F_mov_const
    st_stub st519_4, 0, F_load64_fast
    st_stub st519_5, 0, F_ospec_subr32
    st_stub st519_6, 0, F_load64_fast
    st_stub st519_7, 0, F_ospec_addr64
    st_stub st519_8, 1, F_bl
.gadget stitch_520
    st_body st520_0, 0, F_ospec_subi32, _, _
    mov x2, x12
    st_body st520_1, 0, F_ospec_subi32, _, _
    st_body st520_2, 0, F_ospec_subr32, 2, _
    st_body st520_3, 1, F_bl, _, _
    st_stub st520_0, 0, F_ospec_subi32
    st_stub st520_1, 0, F_ospec_subi32
    st_stub st520_2, 0, F_ospec_subr32
    st_stub st520_3, 1, F_bl
.gadget stitch_521
    st_body st521_0, 0, F_ospec_addi32, _, _
    st_body st521_1, 0, F_ospec_ubfm64, 12, _
    st_body st521_2, 0, F_ospec_addr64, _, 12
    st_body st521_3, 0, F_load64_fast, 12, _
    st_body st521_4, 0, F_ospec_andi64, 17, _
    st_body st521_5, 1, F_fused_cmpi64_eq, 12, _
    st_stub st521_0, 0, F_ospec_addi32
    st_stub st521_1, 0, F_ospec_ubfm64
    st_stub st521_2, 0, F_ospec_addr64
    st_stub st521_3, 0, F_load64_fast
    st_stub st521_4, 0, F_ospec_andi64
    st_stub st521_5, 1, F_fused_cmpi64_eq
.gadget stitch_522
    st_body st522_0, 0, F_stp64_pre, _, _
    st_body st522_1, 0, F_ospec_addi64, _, _
    st_body st522_2, 0, F_stp64_fast, _, _
    st_body st522_3, 0, F_vspec_umov64, _, _
    st_body st522_4, 0, F_ospec_ubfm64, _, _
    mov x2, x12
    st_body st522_5, 0, F_stp64_fast, _, _
    st_body st522_6, 0, F_vspec_umov64, _, _
    mov x3, x12
    st_body st522_7, 0, F_ospec_addr64, _, 2
    st_body st522_8, 0, F_stp64_fast, _, _
    st_body st522_9, 0, F_ospec_addi64, _, _
    mov x2, x12
    st_body st522_10, 0, F_ospec_add_uxtw64, 3, _
    st_body st522_11, 0, F_store64_fast, _, _
    st_body st522_12, 0, F_mov_const, _, _
    st_body st522_13, 0, F_store64_rxl, 2, 3
    st_body st522_14, 1, F_b, _, _
    st_stub st522_0, 0, F_stp64_pre
    st_stub st522_1, 0, F_ospec_addi64
    st_stub st522_2, 0, F_stp64_fast
    st_stub st522_3, 0, F_vspec_umov64
    st_stub st522_4, 0, F_ospec_ubfm64
    st_stub st522_5, 0, F_stp64_fast
    st_stub st522_6, 0, F_vspec_umov64
    st_stub st522_7, 0, F_ospec_addr64
    st_stub st522_8, 0, F_stp64_fast
    st_stub st522_9, 0, F_ospec_addi64
    st_stub st522_10, 0, F_ospec_add_uxtw64
    st_stub st522_11, 0, F_store64_fast
    st_stub st522_12, 0, F_mov_const
    st_stub st522_13, 0, F_store64_rxl
    st_stub st522_14, 1, F_b
.gadget stitch_523
    st_body st523_0, 0, F_ospec_ror32, _, _
    st_body st523_1, 1, F_ospec_addr32, 12, _
    st_stub st523_0, 0, F_ospec_ror32
    st_stub st523_1, 1, F_ospec_addr32
.gadget stitch_524
    st_body st524_0, 0, F_ospec_andr32, _, _
    st_body st524_1, 1, F_ospec_eorr32, 12, _
    st_stub st524_0, 0, F_ospec_andr32
    st_stub st524_1, 1, F_ospec_eorr32
.gadget stitch_525
    st_body st525_0, 0, F_ospec_addr32, _, _
    mov x2, x12
    st_body st525_1, 0, F_mov_const, _, _
    st_body st525_2, 0, F_ospec_addr32, 2, _
    st_body st525_3, 1, F_ospec_eorr32, _, _
    st_stub st525_0, 0, F_ospec_addr32
    st_stub st525_1, 0, F_mov_const
    st_stub st525_2, 0, F_ospec_addr32
    st_stub st525_3, 1, F_ospec_eorr32
.gadget stitch_526
    st_body st526_0, 0, F_stp64_fast, _, _
    st_body st526_1, 0, F_vspec_umov32, _, _
    st_body st526_2, 0, F_vspec_umov64, _, _
    st_body st526_3, 0, F_stp64_fast, _, _
    st_body st526_4, 0, F_vspec_umov64, _, _
    st_body st526_5, 0, F_load64_fast, _, _
    st_body st526_6, 0, F_store64_fast, 17, _
    st_body st526_7, 0, F_mov_const, _, _
    st_body st526_8, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st526_9, 0, F_store64_fast, _, _
    st_body st526_10, 1, F_vspec_umov32, 2, _
    st_stub st526_0, 0, F_stp64_fast
    st_stub st526_1, 0, F_vspec_umov32
    st_stub st526_2, 0, F_vspec_umov64
    st_stub st526_3, 0, F_stp64_fast
    st_stub st526_4, 0, F_vspec_umov64
    st_stub st526_5, 0, F_load64_fast
    st_stub st526_6, 0, F_store64_fast
    st_stub st526_7, 0, F_mov_const
    st_stub st526_8, 0, F_load32_fast
    st_stub st526_9, 0, F_store64_fast
    st_stub st526_10, 1, F_vspec_umov32
.gadget stitch_527
    st_body st527_0, 0, F_ospec_ubfm64, _, _
    mov x2, x12
    st_body st527_1, 0, F_ospec_addi32, _, _
    st_body st527_2, 0, F_ospec_andi32, 12, _
    mov x3, x12
    st_body st527_3, 0, F_load64_rxl, _, 2
    mov x2, x17
    st_body st527_4, 0, F_store8_fast, 3, _
    st_body st527_5, 0, F_ospec_addi64, 2, _
    st_body st527_6, 0, F_store64_fast, 12, _
    st_body st527_7, 0, F_ospec_ubfm64, 3, _
    st_body st527_8, 1, F_fused_cmpr32_cs, 3, _
    st_stub st527_0, 0, F_ospec_ubfm64
    st_stub st527_1, 0, F_ospec_addi32
    st_stub st527_2, 0, F_ospec_andi32
    st_stub st527_3, 0, F_load64_rxl
    st_stub st527_4, 0, F_store8_fast
    st_stub st527_5, 0, F_ospec_addi64
    st_stub st527_6, 0, F_store64_fast
    st_stub st527_7, 0, F_ospec_ubfm64
    st_stub st527_8, 1, F_fused_cmpr32_cs
.gadget stitch_528
    st_body st528_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st528_1, 0, F_ospec_addi32, _, _
    st_body st528_2, 0, F_ospec_ubfm64, _, _
    st_body st528_3, 0, F_vspec_umov64, 2, _
    st_body st528_4, 0, F_store64_rxl, _, 2
    st_body st528_5, 1, F_fused_cmpi64_ne, _, _
    st_stub st528_0, 0, F_load64_fast
    st_stub st528_1, 0, F_ospec_addi32
    st_stub st528_2, 0, F_ospec_ubfm64
    st_stub st528_3, 0, F_vspec_umov64
    st_stub st528_4, 0, F_store64_rxl
    st_stub st528_5, 1, F_fused_cmpi64_ne
.gadget stitch_529
    st_body st529_0, 0, F_ospec_addi64, _, _
    st_body st529_1, 0, F_ospec_add_sxtw64, 12, _
    st_body st529_2, 0, F_load64_fast, 12, _
    st_body st529_3, 0, F_load64_fast, 17, _
    st_body st529_4, 1, F_ospec_andi64, 17, _
    st_stub st529_0, 0, F_ospec_addi64
    st_stub st529_1, 0, F_ospec_add_sxtw64
    st_stub st529_2, 0, F_load64_fast
    st_stub st529_3, 0, F_load64_fast
    st_stub st529_4, 1, F_ospec_andi64
.gadget stitch_530
    st_body st530_0, 0, F_ospec_ubfm64, _, _
    st_body st530_1, 0, F_load64_rxs, _, 12
    st_body st530_2, 1, F_cbz_x, 17, _
    st_stub st530_0, 0, F_ospec_ubfm64
    st_stub st530_1, 0, F_load64_rxs
    st_stub st530_2, 1, F_cbz_x
.gadget stitch_531
    st_body st531_0, 0, F_stp64_pre, _, _
    st_body st531_1, 0, F_vspec_umov64, _, _
    st_body st531_2, 1, F_ospec_addi64, _, _
    st_stub st531_0, 0, F_stp64_pre
    st_stub st531_1, 0, F_vspec_umov64
    st_stub st531_2, 1, F_ospec_addi64
.gadget stitch_532
    st_body st532_0, 0, F_ldp64_fast, _, _
    st_body st532_1, 0, F_vspec_umov64, _, _
    st_body st532_2, 0, F_ldp64_post, _, _
    st_body st532_3, 0, F_mov_const, _, _
    st_body st532_4, 0, F_mov_const, _, _
    st_body st532_5, 0, F_mov_const, _, _
    st_body st532_6, 0, F_mov_const, _, _
    st_body st532_7, 0, F_mov_const, _, _
    st_body st532_8, 0, F_mov_const, _, _
    st_body st532_9, 1, F_ret_cached, _, _
    st_stub st532_0, 0, F_ldp64_fast
    st_stub st532_1, 0, F_vspec_umov64
    st_stub st532_2, 0, F_ldp64_post
    st_stub st532_3, 0, F_mov_const
    st_stub st532_4, 0, F_mov_const
    st_stub st532_5, 0, F_mov_const
    st_stub st532_6, 0, F_mov_const
    st_stub st532_7, 0, F_mov_const
    st_stub st532_8, 0, F_mov_const
    st_stub st532_9, 1, F_ret_cached
.gadget stitch_533
    st_body st533_0, 0, F_load32_fast, _, _
    st_body st533_1, 0, F_ospec_addi32, 17, _
    st_body st533_2, 0, F_store32_fast, 12, _
    st_body st533_3, 1, F_b, _, _
    st_stub st533_0, 0, F_load32_fast
    st_stub st533_1, 0, F_ospec_addi32
    st_stub st533_2, 0, F_store32_fast
    st_stub st533_3, 1, F_b
.gadget stitch_534
    st_body st534_0, 0, F_load64_fast, _, _
    st_body st534_1, 0, F_store64_fast, 17, _
    st_body st534_2, 0, F_store32_fast, _, _
    st_body st534_3, 1, F_tb_z, _, _
    st_stub st534_0, 0, F_load64_fast
    st_stub st534_1, 0, F_store64_fast
    st_stub st534_2, 0, F_store32_fast
    st_stub st534_3, 1, F_tb_z
.gadget stitch_535
    st_body st535_0, 0, F_ospec_sbfm64, _, _
    mov x2, x12
    st_body st535_1, 0, F_ospec_addi64, _, _
    mov x3, x12
    st_body st535_2, 0, F_ospec_addi64, 2, _
    st_body st535_3, 0, F_load64_rxl, 3, 12
    st_body st535_4, 1, F_fused_cmpr64_eq, _, _
    st_stub st535_0, 0, F_ospec_sbfm64
    st_stub st535_1, 0, F_ospec_addi64
    st_stub st535_2, 0, F_ospec_addi64
    st_stub st535_3, 0, F_load64_rxl
    st_stub st535_4, 1, F_fused_cmpr64_eq
.gadget stitch_536
    st_body st536_0, 0, F_ldp64_fast, _, _
    st_body st536_1, 0, F_stp64_fast, _, _
    st_body st536_2, 0, F_stp64_fast, _, _
    st_body st536_3, 0, F_store64_fast, _, _
    st_body st536_4, 0, F_ospec_addi64, _, _
    st_body st536_5, 0, F_load64_fast, 12, _
    st_body st536_6, 1, F_cbz_x, 17, _
    st_stub st536_0, 0, F_ldp64_fast
    st_stub st536_1, 0, F_stp64_fast
    st_stub st536_2, 0, F_stp64_fast
    st_stub st536_3, 0, F_store64_fast
    st_stub st536_4, 0, F_ospec_addi64
    st_stub st536_5, 0, F_load64_fast
    st_stub st536_6, 1, F_cbz_x
.gadget stitch_537
    st_body st537_0, 0, F_ospec_ubfm32, _, _
    st_body st537_1, 0, F_ospec_addi32, 12, _
    st_body st537_2, 0, F_ospec_addr64, _, 12
    st_body st537_3, 1, F_b, _, _
    st_stub st537_0, 0, F_ospec_ubfm32
    st_stub st537_1, 0, F_ospec_addi32
    st_stub st537_2, 0, F_ospec_addr64
    st_stub st537_3, 1, F_b
.gadget stitch_538
    st_body st538_0, 0, F_ospec_addr64, _, _
    st_body st538_1, 0, F_ospec_bicr64, 12, _
    st_body st538_2, 0, F_ospec_andsi64, 12, _
    st_body st538_3, 1, F_bcond_nf_ne, _, _
    st_stub st538_0, 0, F_ospec_addr64
    st_stub st538_1, 0, F_ospec_bicr64
    st_stub st538_2, 0, F_ospec_andsi64
    st_stub st538_3, 1, F_bcond_nf_ne
.gadget stitch_539
    st_body st539_0, 0, F_load64_fast, _, _
    st_body st539_1, 0, F_vspec_umov64, _, _
    st_body st539_2, 0, F_ospec_ubfm64, _, _
    st_body st539_3, 0, F_ospec_ubfm64, _, _
    st_body st539_4, 0, F_ospec_andi64, _, _
    st_body st539_5, 1, F_b, _, _
    st_stub st539_0, 0, F_load64_fast
    st_stub st539_1, 0, F_vspec_umov64
    st_stub st539_2, 0, F_ospec_ubfm64
    st_stub st539_3, 0, F_ospec_ubfm64
    st_stub st539_4, 0, F_ospec_andi64
    st_stub st539_5, 1, F_b
.gadget stitch_540
    st_body st540_0, 0, F_load64_fast, _, _
    st_body st540_1, 0, F_ospec_andsi64, 17, _
    st_body st540_2, 1, F_bcond_nf_ne, _, _
    st_stub st540_0, 0, F_load64_fast
    st_stub st540_1, 0, F_ospec_andsi64
    st_stub st540_2, 1, F_bcond_nf_ne
.gadget stitch_541
    st_body st541_0, 0, F_load16_fast, _, _
    st_body st541_1, 0, F_ospec_addi32, 17, _
    st_body st541_2, 0, F_ospec_andi32, 12, _
    st_body st541_3, 0, F_load8_fast, _, _
    st_body st541_4, 1, F_cbnz_w_bk, 17, _
    st_stub st541_0, 0, F_load16_fast
    st_stub st541_1, 0, F_ospec_addi32
    st_stub st541_2, 0, F_ospec_andi32
    st_stub st541_3, 0, F_load8_fast
    st_stub st541_4, 1, F_cbnz_w_bk
.gadget stitch_542
    st_body st542_0, 0, F_ospec_add_sxtw64, _, _
    st_body st542_1, 1, F_load8_fast, 12, _
    st_stub st542_0, 0, F_ospec_add_sxtw64
    st_stub st542_1, 1, F_load8_fast
.gadget stitch_543
    st_body st543_0, 0, F_ospec_addi64, _, _
    mov x2, x12
    st_body st543_1, 0, F_ospec_addi32, _, _
    st_body st543_2, 0, F_load32_fast, 2, _
    st_body st543_3, 0, F_ospec_orri32, 17, _
    st_body st543_4, 1, F_fused_cmpr32_ne, _, 12
    st_stub st543_0, 0, F_ospec_addi64
    st_stub st543_1, 0, F_ospec_addi32
    st_stub st543_2, 0, F_load32_fast
    st_stub st543_3, 0, F_ospec_orri32
    st_stub st543_4, 1, F_fused_cmpr32_ne
.gadget stitch_544
    st_body st544_0, 0, F_ospec_ubfm32, _, _
    st_body st544_1, 0, F_ospec_andi32, _, _
    st_body st544_2, 0, F_load64_rxs, _, 12
    st_body st544_3, 1, F_br_cached, 17, _
    st_stub st544_0, 0, F_ospec_ubfm32
    st_stub st544_1, 0, F_ospec_andi32
    st_stub st544_2, 0, F_load64_rxs
    st_stub st544_3, 1, F_br_cached
.gadget stitch_545
    st_body st545_0, 0, F_ldp64_post, _, _
    st_body st545_1, 0, F_mov_const, _, _
    st_body st545_2, 0, F_mov_const, _, _
    st_body st545_3, 0, F_mov_const, _, _
    st_body st545_4, 0, F_mov_const, _, _
    st_body st545_5, 1, F_ret_cached, _, _
    st_stub st545_0, 0, F_ldp64_post
    st_stub st545_1, 0, F_mov_const
    st_stub st545_2, 0, F_mov_const
    st_stub st545_3, 0, F_mov_const
    st_stub st545_4, 0, F_mov_const
    st_stub st545_5, 1, F_ret_cached
.gadget stitch_546
    st_body st546_0, 0, F_load64_fast, _, _
    st_body st546_1, 1, F_tb_z_bk, 17, _
    st_stub st546_0, 0, F_load64_fast
    st_stub st546_1, 1, F_tb_z_bk
.gadget stitch_547
    st_body st547_0, 0, F_stp64_pre, _, _
    st_body st547_1, 0, F_load64_fast, _, _
    st_body st547_2, 0, F_load64_fast, 17, _
    st_body st547_3, 0, F_load64_fast, 17, _
    st_body st547_4, 1, F_fused_cmpr64_cs, 17, _
    st_stub st547_0, 0, F_stp64_pre
    st_stub st547_1, 0, F_load64_fast
    st_stub st547_2, 0, F_load64_fast
    st_stub st547_3, 0, F_load64_fast
    st_stub st547_4, 1, F_fused_cmpr64_cs
.gadget stitch_548
    st_body st548_0, 0, F_mov_const, _, _
    st_body st548_1, 0, F_mov_const, _, _
    st_body st548_2, 0, F_mov_const, _, _
    st_body st548_3, 0, F_mov_const, _, _
    st_body st548_4, 0, F_mov_const, _, _
    st_body st548_5, 0, F_mov_const, _, _
    st_body st548_6, 0, F_mov_const, _, _
    st_body st548_7, 0, F_mov_const, _, _
    st_body st548_8, 0, F_mov_const, _, _
    st_body st548_9, 0, F_mov_const, _, _
    st_body st548_10, 0, F_mov_const, _, _
    st_body st548_11, 0, F_mov_const, _, _
    st_body st548_12, 0, F_mov_const, _, _
    st_body st548_13, 0, F_mov_const, _, _
    st_body st548_14, 0, F_mov_const, _, _
    st_body st548_15, 0, F_mov_const, _, _
    st_body st548_16, 0, F_mov_const, _, _
    st_body st548_17, 0, F_mov_const, _, _
    st_body st548_18, 1, F_ret_cached, _, _
    st_stub st548_0, 0, F_mov_const
    st_stub st548_1, 0, F_mov_const
    st_stub st548_2, 0, F_mov_const
    st_stub st548_3, 0, F_mov_const
    st_stub st548_4, 0, F_mov_const
    st_stub st548_5, 0, F_mov_const
    st_stub st548_6, 0, F_mov_const
    st_stub st548_7, 0, F_mov_const
    st_stub st548_8, 0, F_mov_const
    st_stub st548_9, 0, F_mov_const
    st_stub st548_10, 0, F_mov_const
    st_stub st548_11, 0, F_mov_const
    st_stub st548_12, 0, F_mov_const
    st_stub st548_13, 0, F_mov_const
    st_stub st548_14, 0, F_mov_const
    st_stub st548_15, 0, F_mov_const
    st_stub st548_16, 0, F_mov_const
    st_stub st548_17, 0, F_mov_const
    st_stub st548_18, 1, F_ret_cached
.gadget stitch_549
    st_body st549_0, 0, F_stp64_pre, _, _
    st_body st549_1, 0, F_load64_fast, _, _
    st_body st549_2, 0, F_load64_fast, 17, _
    st_body st549_3, 0, F_load64_fast, 17, _
    st_body st549_4, 0, F_ospec_subr64, _, 17
    st_body st549_5, 0, F_ospec_addr64, 12, _
    st_body st549_6, 1, F_bl, _, _
    st_stub st549_0, 0, F_stp64_pre
    st_stub st549_1, 0, F_load64_fast
    st_stub st549_2, 0, F_load64_fast
    st_stub st549_3, 0, F_load64_fast
    st_stub st549_4, 0, F_ospec_subr64
    st_stub st549_5, 0, F_ospec_addr64
    st_stub st549_6, 1, F_bl
.gadget stitch_550
    st_body st550_0, 0, F_ospec_add_sxtw64, _, _
    mov x2, x12
    st_body st550_1, 0, F_mov_const, _, _
    st_body st550_2, 0, F_load64_fast, 2, _
    st_body st550_3, 1, F_cbz_x, _, _
    st_stub st550_0, 0, F_ospec_add_sxtw64
    st_stub st550_1, 0, F_mov_const
    st_stub st550_2, 0, F_load64_fast
    st_stub st550_3, 1, F_cbz_x
.gadget stitch_551
    st_body st551_0, 0, F_ospec_subr32, _, _
    mov x2, x12
    st_body st551_1, 0, F_ospec_addi64, _, _
    mov x3, x12
    st_body st551_2, 0, F_ospec_add_sxtw64, _, 2
    st_body st551_3, 0, F_load16_fast, 12, _
    mov x2, x17
    st_body st551_4, 0, F_ospec_ubfm32, 17, _
    st_body st551_5, 0, F_ospec_andi32, 2, _
    st_body st551_6, 0, F_load64_rxs, 3, 12
    st_body st551_7, 1, F_br_cached, 17, _
    st_stub st551_0, 0, F_ospec_subr32
    st_stub st551_1, 0, F_ospec_addi64
    st_stub st551_2, 0, F_ospec_add_sxtw64
    st_stub st551_3, 0, F_load16_fast
    st_stub st551_4, 0, F_ospec_ubfm32
    st_stub st551_5, 0, F_ospec_andi32
    st_stub st551_6, 0, F_load64_rxs
    st_stub st551_7, 1, F_br_cached
.gadget stitch_552
    st_body st552_0, 0, F_ospec_addi64, _, _
    mov x2, x12
    st_body st552_1, 0, F_vspec_umov64, _, _
    st_body st552_2, 0, F_vspec_umov64, _, _
    st_body st552_3, 0, F_stp64_fast, _, _
    st_body st552_4, 0, F_ospec_addi64, _, _
    st_body st552_5, 0, F_stp64_fast, _, _
    st_body st552_6, 0, F_vspec_umov64, _, _
    mov x3, x12
    st_body st552_7, 0, F_load64_fast, 2, _
    st_body st552_8, 0, F_store64_fast, 17, _
    st_body st552_9, 0, F_mov_const, _, _
    st_body st552_10, 1, F_cbz_x, 3, _
    st_stub st552_0, 0, F_ospec_addi64
    st_stub st552_1, 0, F_vspec_umov64
    st_stub st552_2, 0, F_vspec_umov64
    st_stub st552_3, 0, F_stp64_fast
    st_stub st552_4, 0, F_ospec_addi64
    st_stub st552_5, 0, F_stp64_fast
    st_stub st552_6, 0, F_vspec_umov64
    st_stub st552_7, 0, F_load64_fast
    st_stub st552_8, 0, F_store64_fast
    st_stub st552_9, 0, F_mov_const
    st_stub st552_10, 1, F_cbz_x
.gadget stitch_553
    st_body st553_0, 0, F_load64_fast, _, _
    st_body st553_1, 0, F_ospec_andi64, 17, _
    st_body st553_2, 1, F_fused_cmpr64_eq, _, 12
    st_stub st553_0, 0, F_load64_fast
    st_stub st553_1, 0, F_ospec_andi64
    st_stub st553_2, 1, F_fused_cmpr64_eq
.gadget stitch_554
    st_body st554_0, 0, F_store64_rxl, _, _
    st_body st554_1, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st554_2, 0, F_mov_const, _, _
    st_body st554_3, 0, F_load32_fast, _, _
    st_body st554_4, 1, F_ospec_ubfm64, 2, _
    st_stub st554_0, 0, F_store64_rxl
    st_stub st554_1, 0, F_load64_fast
    st_stub st554_2, 0, F_mov_const
    st_stub st554_3, 0, F_load32_fast
    st_stub st554_4, 1, F_ospec_ubfm64
.gadget stitch_555
    st_body st555_0, 0, F_ospec_addi64, _, _
    mov x2, x12
    st_body st555_1, 0, F_ospec_subi64, _, _
    st_body st555_2, 0, F_ospec_andsi64, 2, _
    st_body st555_3, 1, F_bcond_nf_eq, _, _
    st_stub st555_0, 0, F_ospec_addi64
    st_stub st555_1, 0, F_ospec_subi64
    st_stub st555_2, 0, F_ospec_andsi64
    st_stub st555_3, 1, F_bcond_nf_eq
.gadget stitch_556
    st_body st556_0, 0, F_stp64_pre, _, _
    st_body st556_1, 0, F_ospec_ubfm64, _, _
    st_body st556_2, 0, F_ospec_addi64, _, _
    st_body st556_3, 1, F_tb_nz, _, _
    st_stub st556_0, 0, F_stp64_pre
    st_stub st556_1, 0, F_ospec_ubfm64
    st_stub st556_2, 0, F_ospec_addi64
    st_stub st556_3, 1, F_tb_nz
.gadget stitch_557
    st_body st557_0, 0, F_load32_fast, _, _
    st_body st557_1, 1, F_fused_cmpi32_gt, 17, _
    st_stub st557_0, 0, F_load32_fast
    st_stub st557_1, 1, F_fused_cmpi32_gt
.gadget stitch_558
    st_body st558_0, 0, F_load64_fast, _, _
    st_body st558_1, 0, F_vspec_umov64, _, _
    st_body st558_2, 0, F_ldp64_fast, _, _
    st_body st558_3, 0, F_ldp64_fast, _, _
    st_body st558_4, 0, F_ldp64_post, _, _
    st_body st558_5, 1, F_ret_cached, _, _
    st_stub st558_0, 0, F_load64_fast
    st_stub st558_1, 0, F_vspec_umov64
    st_stub st558_2, 0, F_ldp64_fast
    st_stub st558_3, 0, F_ldp64_fast
    st_stub st558_4, 0, F_ldp64_post
    st_stub st558_5, 1, F_ret_cached
.gadget stitch_559
    st_body st559_0, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st559_1, 0, F_ospec_addi64, _, _
    mov x3, x12
    st_body st559_2, 0, F_ospec_ubfm32, _, _
    st_body st559_3, 1, F_fused_cmpr32_hi, 2, 3
    st_stub st559_0, 0, F_load32_fast
    st_stub st559_1, 0, F_ospec_addi64
    st_stub st559_2, 0, F_ospec_ubfm32
    st_stub st559_3, 1, F_fused_cmpr32_hi
.gadget stitch_560
    st_body st560_0, 0, F_store64_fast, _, _
    st_body st560_1, 0, F_ospec_addi64, _, _
    st_body st560_2, 0, F_load16_fast, 12, _
    mov x2, x17
    st_body st560_3, 0, F_ldp64_fast, _, _
    st_body st560_4, 1, F_fused_cmpi32_ls, 2, _
    st_stub st560_0, 0, F_store64_fast
    st_stub st560_1, 0, F_ospec_addi64
    st_stub st560_2, 0, F_load16_fast
    st_stub st560_3, 0, F_ldp64_fast
    st_stub st560_4, 1, F_fused_cmpi32_ls
.gadget stitch_561
    st_body st561_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st561_1, 0, F_vspec_umov64, _, _
    st_body st561_2, 0, F_stp64_fast, _, _
    st_body st561_3, 0, F_ospec_addi64, _, _
    st_body st561_4, 0, F_load64_fast, 2, _
    st_body st561_5, 0, F_store64_fast, 17, _
    st_body st561_6, 0, F_mov_const, _, _
    st_body st561_7, 0, F_load64_fast, _, _
    st_body st561_8, 1, F_cbz_x, 17, _
    st_stub st561_0, 0, F_load64_fast
    st_stub st561_1, 0, F_vspec_umov64
    st_stub st561_2, 0, F_stp64_fast
    st_stub st561_3, 0, F_ospec_addi64
    st_stub st561_4, 0, F_load64_fast
    st_stub st561_5, 0, F_store64_fast
    st_stub st561_6, 0, F_mov_const
    st_stub st561_7, 0, F_load64_fast
    st_stub st561_8, 1, F_cbz_x
.gadget stitch_562
    st_body st562_0, 0, F_mov_const, _, _
    st_body st562_1, 0, F_ospec_andr32, _, 12
    st_body st562_2, 1, F_fused_cmpi32_ne, 12, _
    st_stub st562_0, 0, F_mov_const
    st_stub st562_1, 0, F_ospec_andr32
    st_stub st562_2, 1, F_fused_cmpi32_ne
.gadget stitch_563
    st_body st563_0, 0, F_ospec_addi64, _, _
    st_body st563_1, 0, F_ospec_addi64, _, _
    st_body st563_2, 0, F_ospec_addi64, _, _
    st_body st563_3, 0, F_mov_const, _, _
    st_body st563_4, 1, F_b, _, _
    st_stub st563_0, 0, F_ospec_addi64
    st_stub st563_1, 0, F_ospec_addi64
    st_stub st563_2, 0, F_ospec_addi64
    st_stub st563_3, 0, F_mov_const
    st_stub st563_4, 1, F_b
.gadget stitch_564
    st_body st564_0, 0, F_stp64_fast, _, _
    st_body st564_1, 0, F_stp64_fast, _, _
    st_body st564_2, 0, F_mov_const, _, _
    st_body st564_3, 0, F_store64_fast, 12, _
    st_body st564_4, 0, F_ospec_addi64, _, _
    st_body st564_5, 0, F_stp64_fast, _, _
    st_body st564_6, 0, F_mov_const, _, _
    st_body st564_7, 0, F_store32_fast, 12, _
    st_body st564_8, 0, F_ospec_addi64, _, _
    st_body st564_9, 1, F_bl, _, _
    st_stub st564_0, 0, F_stp64_fast
    st_stub st564_1, 0, F_stp64_fast
    st_stub st564_2, 0, F_mov_const
    st_stub st564_3, 0, F_store64_fast
    st_stub st564_4, 0, F_ospec_addi64
    st_stub st564_5, 0, F_stp64_fast
    st_stub st564_6, 0, F_mov_const
    st_stub st564_7, 0, F_store32_fast
    st_stub st564_8, 0, F_ospec_addi64
    st_stub st564_9, 1, F_bl
.gadget stitch_565
    st_body st565_0, 0, F_mov_const, _, _
    st_body st565_1, 0, F_mov_const, _, _
    st_body st565_2, 0, F_mov_const, _, _
    st_body st565_3, 0, F_mov_const, _, _
    st_body st565_4, 0, F_mov_const, _, _
    st_body st565_5, 0, F_mov_const, _, _
    st_body st565_6, 0, F_mov_const, _, _
    st_body st565_7, 0, F_mov_const, _, _
    st_body st565_8, 1, F_ret_cached, _, _
    st_stub st565_0, 0, F_mov_const
    st_stub st565_1, 0, F_mov_const
    st_stub st565_2, 0, F_mov_const
    st_stub st565_3, 0, F_mov_const
    st_stub st565_4, 0, F_mov_const
    st_stub st565_5, 0, F_mov_const
    st_stub st565_6, 0, F_mov_const
    st_stub st565_7, 0, F_mov_const
    st_stub st565_8, 1, F_ret_cached
.gadget stitch_566
    st_body st566_0, 0, F_stp64_pre, _, _
    st_body st566_1, 0, F_ospec_addi64, _, _
    st_body st566_2, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st566_3, 0, F_load64_fast, _, _
    st_body st566_4, 0, F_load64_fast, 2, _
    mov x2, x17
    st_body st566_5, 0, F_store64_fast, _, _
    st_body st566_6, 1, F_cbz_x, 2, _
    st_stub st566_0, 0, F_stp64_pre
    st_stub st566_1, 0, F_ospec_addi64
    st_stub st566_2, 0, F_load64_fast
    st_stub st566_3, 0, F_load64_fast
    st_stub st566_4, 0, F_load64_fast
    st_stub st566_5, 0, F_store64_fast
    st_stub st566_6, 1, F_cbz_x
.gadget stitch_567
    st_body st567_0, 0, F_stp64_fast, _, _
    st_body st567_1, 0, F_vspec_umov64, _, _
    st_body st567_2, 0, F_vspec_umov64, _, _
    st_body st567_3, 0, F_load64_rxs, _, _
    st_body st567_4, 1, F_fused_cmpr64_ne, _, _
    st_stub st567_0, 0, F_stp64_fast
    st_stub st567_1, 0, F_vspec_umov64
    st_stub st567_2, 0, F_vspec_umov64
    st_stub st567_3, 0, F_load64_rxs
    st_stub st567_4, 1, F_fused_cmpr64_ne
.gadget stitch_568
    st_body st568_0, 0, F_stp64_pre, _, _
    st_body st568_1, 0, F_mov_const, _, _
    st_body st568_2, 0, F_ospec_addi64, _, _
    st_body st568_3, 0, F_stp64_fast, _, _
    st_body st568_4, 0, F_vspec_umov64, _, _
    st_body st568_5, 0, F_vspec_umov64, _, _
    st_body st568_6, 1, F_bl, _, _
    st_stub st568_0, 0, F_stp64_pre
    st_stub st568_1, 0, F_mov_const
    st_stub st568_2, 0, F_ospec_addi64
    st_stub st568_3, 0, F_stp64_fast
    st_stub st568_4, 0, F_vspec_umov64
    st_stub st568_5, 0, F_vspec_umov64
    st_stub st568_6, 1, F_bl
.gadget stitch_569
    st_body st569_0, 0, F_ospec_subi64, _, _
    mov x2, x12
    st_body st569_1, 0, F_load64_fast, 12, _
    mov x3, x17
    st_body st569_2, 0, F_load64_fast, 2, _
    st_body st569_3, 0, F_load64_fast, 3, _
    mov x3, x17
    st_body st569_4, 0, F_load64_fast, 2, _
    st_body st569_5, 0, F_vspec_umov64, 3, _
    st_body st569_6, 1, F_cbz_x, _, _
    st_stub st569_0, 0, F_ospec_subi64
    st_stub st569_1, 0, F_load64_fast
    st_stub st569_2, 0, F_load64_fast
    st_stub st569_3, 0, F_load64_fast
    st_stub st569_4, 0, F_load64_fast
    st_stub st569_5, 0, F_vspec_umov64
    st_stub st569_6, 1, F_cbz_x
.gadget stitch_570
    st_body st570_0, 0, F_ospec_addi64, _, _
    st_body st570_1, 0, F_vspec_umov64, 12, _
    st_body st570_2, 1, F_b, _, _
    st_stub st570_0, 0, F_ospec_addi64
    st_stub st570_1, 0, F_vspec_umov64
    st_stub st570_2, 1, F_b
.gadget stitch_571
    st_body st571_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st571_1, 0, F_vspec_umov64, _, _
    st_body st571_2, 0, F_stp64_fast, _, _
    st_body st571_3, 0, F_ospec_addi64, _, _
    st_body st571_4, 0, F_load64_fast, 2, _
    st_body st571_5, 0, F_store64_fast, 17, _
    st_body st571_6, 0, F_mov_const, _, _
    st_body st571_7, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st571_8, 0, F_load64_fast, _, _
    mov x3, x17
    st_body st571_9, 0, F_ospec_ubfm64, 2, _
    mov x2, x12
    st_body st571_10, 0, F_ospec_ubfm64, 3, _
    st_body st571_11, 1, F_fused_cmpi64_ne, 2, _
    st_stub st571_0, 0, F_load64_fast
    st_stub st571_1, 0, F_vspec_umov64
    st_stub st571_2, 0, F_stp64_fast
    st_stub st571_3, 0, F_ospec_addi64
    st_stub st571_4, 0, F_load64_fast
    st_stub st571_5, 0, F_store64_fast
    st_stub st571_6, 0, F_mov_const
    st_stub st571_7, 0, F_load64_fast
    st_stub st571_8, 0, F_load64_fast
    st_stub st571_9, 0, F_ospec_ubfm64
    st_stub st571_10, 0, F_ospec_ubfm64
    st_stub st571_11, 1, F_fused_cmpi64_ne
.gadget stitch_572
    st_body st572_0, 0, F_ldp64_fast, _, _
    st_body st572_1, 0, F_ldp64_fast, _, _
    st_body st572_2, 0, F_ldp64_post, _, _
    st_body st572_3, 1, F_ret_cached, _, _
    st_stub st572_0, 0, F_ldp64_fast
    st_stub st572_1, 0, F_ldp64_fast
    st_stub st572_2, 0, F_ldp64_post
    st_stub st572_3, 1, F_ret_cached
.gadget stitch_573
    st_body st573_0, 0, F_ldp64_fast, _, _
    st_body st573_1, 0, F_ldp64_fast, _, _
    st_body st573_2, 0, F_ldp64_post, _, _
    st_body st573_3, 0, F_mov_const, _, _
    st_body st573_4, 0, F_mov_const, _, _
    st_body st573_5, 0, F_mov_const, _, _
    st_body st573_6, 0, F_mov_const, _, _
    st_body st573_7, 0, F_mov_const, _, _
    st_body st573_8, 0, F_mov_const, _, _
    st_body st573_9, 1, F_ret_cached, _, _
    st_stub st573_0, 0, F_ldp64_fast
    st_stub st573_1, 0, F_ldp64_fast
    st_stub st573_2, 0, F_ldp64_post
    st_stub st573_3, 0, F_mov_const
    st_stub st573_4, 0, F_mov_const
    st_stub st573_5, 0, F_mov_const
    st_stub st573_6, 0, F_mov_const
    st_stub st573_7, 0, F_mov_const
    st_stub st573_8, 0, F_mov_const
    st_stub st573_9, 1, F_ret_cached
.gadget stitch_574
    st_body st574_0, 0, F_load16_fast, _, _
    mov x2, x17
    st_body st574_1, 0, F_ospec_addi64, _, _
    mov x3, x12
    st_body st574_2, 0, F_ospec_ubfm32, 2, _
    st_body st574_3, 0, F_ospec_andi32, 2, _
    st_body st574_4, 0, F_load64_rxs, 3, 12
    st_body st574_5, 1, F_br_cached, 17, _
    st_stub st574_0, 0, F_load16_fast
    st_stub st574_1, 0, F_ospec_addi64
    st_stub st574_2, 0, F_ospec_ubfm32
    st_stub st574_3, 0, F_ospec_andi32
    st_stub st574_4, 0, F_load64_rxs
    st_stub st574_5, 1, F_br_cached
.gadget stitch_575
    st_body st575_0, 0, F_mov_const, _, _
    mov x2, x12
    st_body st575_1, 0, F_store32_fast, _, _
    st_body st575_2, 0, F_ospec_ubfm32, _, _
    mov x3, x12
    st_body st575_3, 0, F_ospec_addi64, _, _
    mov x4, x12
    st_body st575_4, 0, F_ospec_add_uxtw64, 2, _
    mov x2, x12
    st_body st575_5, 0, F_store64_fast, 4, _
    st_body st575_6, 0, F_ospec_addr64, _, 2
    mov x2, x12
    st_body st575_7, 0, F_ospec_addi32, 3, _
    mov x4, x12
    st_body st575_8, 0, F_store32_fast, 3, _
    st_body st575_9, 0, F_ospec_ubfm64, _, _
    mov x3, x12
    st_body st575_10, 0, F_ospec_addi64, 2, _
    st_body st575_11, 0, F_store64_fast, 12, _
    st_body st575_12, 0, F_ospec_ubfm32, 4, _
    mov x5, x12
    st_body st575_13, 0, F_store32_fast, 3, _
    st_body st575_14, 0, F_ospec_addr64, 2, 5
    mov x5, x12
    st_body st575_15, 0, F_ospec_addr_lsl32, 3, 4
    mov x3, x12
    st_body st575_16, 0, F_store64_fast, 5, _
    st_body st575_17, 0, F_ospec_andi32, _, _
    st_body st575_18, 0, F_store32_fast, 12, _
    st_body st575_19, 0, F_ospec_addi64, _, _
    st_body st575_20, 0, F_ospec_addr_lsl64, 2, 3
    st_body st575_21, 0, F_store64_fast, 12, _
    st_body st575_22, 1, F_b, _, _
    st_stub st575_0, 0, F_mov_const
    st_stub st575_1, 0, F_store32_fast
    st_stub st575_2, 0, F_ospec_ubfm32
    st_stub st575_3, 0, F_ospec_addi64
    st_stub st575_4, 0, F_ospec_add_uxtw64
    st_stub st575_5, 0, F_store64_fast
    st_stub st575_6, 0, F_ospec_addr64
    st_stub st575_7, 0, F_ospec_addi32
    st_stub st575_8, 0, F_store32_fast
    st_stub st575_9, 0, F_ospec_ubfm64
    st_stub st575_10, 0, F_ospec_addi64
    st_stub st575_11, 0, F_store64_fast
    st_stub st575_12, 0, F_ospec_ubfm32
    st_stub st575_13, 0, F_store32_fast
    st_stub st575_14, 0, F_ospec_addr64
    st_stub st575_15, 0, F_ospec_addr_lsl32
    st_stub st575_16, 0, F_store64_fast
    st_stub st575_17, 0, F_ospec_andi32
    st_stub st575_18, 0, F_store32_fast
    st_stub st575_19, 0, F_ospec_addi64
    st_stub st575_20, 0, F_ospec_addr_lsl64
    st_stub st575_21, 0, F_store64_fast
    st_stub st575_22, 1, F_b
.gadget stitch_576
    st_body st576_0, 0, F_ldp64_fast, _, _
    st_body st576_1, 0, F_vspec_umov64, _, _
    st_body st576_2, 0, F_ldp64_fast, _, _
    st_body st576_3, 0, F_ldp64_fast, _, _
    st_body st576_4, 0, F_ldp64_fast, _, _
    st_body st576_5, 0, F_ldp64_fast, _, _
    st_body st576_6, 0, F_ldp64_post, _, _
    st_body st576_7, 0, F_mov_const, _, _
    st_body st576_8, 0, F_mov_const, _, _
    st_body st576_9, 0, F_mov_const, _, _
    st_body st576_10, 0, F_mov_const, _, _
    st_body st576_11, 0, F_mov_const, _, _
    st_body st576_12, 0, F_mov_const, _, _
    st_body st576_13, 0, F_mov_const, _, _
    st_body st576_14, 0, F_mov_const, _, _
    st_body st576_15, 0, F_mov_const, _, _
    st_body st576_16, 0, F_mov_const, _, _
    st_body st576_17, 0, F_mov_const, _, _
    st_body st576_18, 0, F_mov_const, _, _
    st_body st576_19, 0, F_mov_const, _, _
    st_body st576_20, 0, F_mov_const, _, _
    st_body st576_21, 1, F_ret_cached, _, _
    st_stub st576_0, 0, F_ldp64_fast
    st_stub st576_1, 0, F_vspec_umov64
    st_stub st576_2, 0, F_ldp64_fast
    st_stub st576_3, 0, F_ldp64_fast
    st_stub st576_4, 0, F_ldp64_fast
    st_stub st576_5, 0, F_ldp64_fast
    st_stub st576_6, 0, F_ldp64_post
    st_stub st576_7, 0, F_mov_const
    st_stub st576_8, 0, F_mov_const
    st_stub st576_9, 0, F_mov_const
    st_stub st576_10, 0, F_mov_const
    st_stub st576_11, 0, F_mov_const
    st_stub st576_12, 0, F_mov_const
    st_stub st576_13, 0, F_mov_const
    st_stub st576_14, 0, F_mov_const
    st_stub st576_15, 0, F_mov_const
    st_stub st576_16, 0, F_mov_const
    st_stub st576_17, 0, F_mov_const
    st_stub st576_18, 0, F_mov_const
    st_stub st576_19, 0, F_mov_const
    st_stub st576_20, 0, F_mov_const
    st_stub st576_21, 1, F_ret_cached
.gadget stitch_577
    st_body st577_0, 0, F_ospec_addi64, _, _
    st_body st577_1, 1, F_ospec_subr32, _, _
    st_stub st577_0, 0, F_ospec_addi64
    st_stub st577_1, 1, F_ospec_subr32
.gadget stitch_578
    st_body st578_0, 0, F_load32_fast, _, _
    st_body st578_1, 0, F_ospec_ubfm64, _, _
    st_body st578_2, 0, F_ospec_addi64, 12, _
    st_body st578_3, 1, F_ospec_addr64, _, 12
    st_stub st578_0, 0, F_load32_fast
    st_stub st578_1, 0, F_ospec_ubfm64
    st_stub st578_2, 0, F_ospec_addi64
    st_stub st578_3, 1, F_ospec_addr64
.gadget stitch_579
    st_body st579_0, 0, F_ospec_msub32, _, _
    st_body st579_1, 0, F_load32_rxl, _, 12
    st_body st579_2, 1, F_cbz_w, 17, _
    st_stub st579_0, 0, F_ospec_msub32
    st_stub st579_1, 0, F_load32_rxl
    st_stub st579_2, 1, F_cbz_w
.gadget stitch_580
    st_body st580_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st580_1, 0, F_vspec_umov64, _, _
    st_body st580_2, 0, F_vspec_umov32, 12, _
    st_body st580_3, 0, F_vspec_umov64, _, _
    st_body st580_4, 1, F_tb_z_bk, 2, _
    st_stub st580_0, 0, F_load64_fast
    st_stub st580_1, 0, F_vspec_umov64
    st_stub st580_2, 0, F_vspec_umov32
    st_stub st580_3, 0, F_vspec_umov64
    st_stub st580_4, 1, F_tb_z_bk
.gadget stitch_581
    st_body st581_0, 0, F_load32_fast, _, _
    st_body st581_1, 0, F_ospec_orri32, 17, _
    st_body st581_2, 1, F_fused_cmpr32_ne, _, 12
    st_stub st581_0, 0, F_load32_fast
    st_stub st581_1, 0, F_ospec_orri32
    st_stub st581_2, 1, F_fused_cmpr32_ne
.gadget stitch_582
    st_body st582_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st582_1, 0, F_vspec_umov64, _, _
    st_body st582_2, 0, F_load64_fast, _, _
    st_body st582_3, 0, F_mov_const, _, _
    st_body st582_4, 0, F_load64_fast, 2, _
    st_body st582_5, 0, F_load64_fast, _, _
    st_body st582_6, 1, F_blr_cached, 17, _
    st_stub st582_0, 0, F_load64_fast
    st_stub st582_1, 0, F_vspec_umov64
    st_stub st582_2, 0, F_load64_fast
    st_stub st582_3, 0, F_mov_const
    st_stub st582_4, 0, F_load64_fast
    st_stub st582_5, 0, F_load64_fast
    st_stub st582_6, 1, F_blr_cached
.gadget stitch_583
    st_body st583_0, 0, F_ldp64_fast, _, _
    st_body st583_1, 0, F_ldp64_fast, _, _
    st_body st583_2, 0, F_ldp64_post, _, _
    st_body st583_3, 0, F_mov_const, _, _
    st_body st583_4, 0, F_mov_const, _, _
    st_body st583_5, 0, F_mov_const, _, _
    st_body st583_6, 0, F_mov_const, _, _
    st_body st583_7, 0, F_mov_const, _, _
    st_body st583_8, 0, F_mov_const, _, _
    st_body st583_9, 0, F_mov_const, _, _
    st_body st583_10, 0, F_mov_const, _, _
    st_body st583_11, 0, F_mov_const, _, _
    st_body st583_12, 1, F_ret_cached, _, _
    st_stub st583_0, 0, F_ldp64_fast
    st_stub st583_1, 0, F_ldp64_fast
    st_stub st583_2, 0, F_ldp64_post
    st_stub st583_3, 0, F_mov_const
    st_stub st583_4, 0, F_mov_const
    st_stub st583_5, 0, F_mov_const
    st_stub st583_6, 0, F_mov_const
    st_stub st583_7, 0, F_mov_const
    st_stub st583_8, 0, F_mov_const
    st_stub st583_9, 0, F_mov_const
    st_stub st583_10, 0, F_mov_const
    st_stub st583_11, 0, F_mov_const
    st_stub st583_12, 1, F_ret_cached
.gadget stitch_584
    st_body st584_0, 0, F_vspec_umov64, _, _
    st_body st584_1, 0, F_stp64_fast, _, _
    st_body st584_2, 0, F_stp64_fast, _, _
    st_body st584_3, 0, F_stp64_fast, _, _
    st_body st584_4, 0, F_ospec_subsi64, _, _
    st_body st584_5, 0, F_stp64_fast, _, _
    st_body st584_6, 0, F_ospec_addi64, _, _
    st_body st584_7, 1, F_bcond_ge, _, _
    st_stub st584_0, 0, F_vspec_umov64
    st_stub st584_1, 0, F_stp64_fast
    st_stub st584_2, 0, F_stp64_fast
    st_stub st584_3, 0, F_stp64_fast
    st_stub st584_4, 0, F_ospec_subsi64
    st_stub st584_5, 0, F_stp64_fast
    st_stub st584_6, 0, F_ospec_addi64
    st_stub st584_7, 1, F_bcond_ge
.gadget stitch_585
    st_body st585_0, 0, F_ospec_addi64, _, _
    st_body st585_1, 0, F_load8_fast, 12, _
    st_body st585_2, 0, F_ospec_andsi32, 17, _
    st_body st585_3, 1, F_bcond_nf_ne, _, _
    st_stub st585_0, 0, F_ospec_addi64
    st_stub st585_1, 0, F_load8_fast
    st_stub st585_2, 0, F_ospec_andsi32
    st_stub st585_3, 1, F_bcond_nf_ne
.gadget stitch_586
    st_body st586_0, 0, F_stp64_pre, _, _
    st_body st586_1, 0, F_vspec_umov64, _, _
    st_body st586_2, 0, F_ospec_addi64, _, _
    st_body st586_3, 0, F_load64_fast, _, _
    st_body st586_4, 1, F_cbz_x, 17, _
    st_stub st586_0, 0, F_stp64_pre
    st_stub st586_1, 0, F_vspec_umov64
    st_stub st586_2, 0, F_ospec_addi64
    st_stub st586_3, 0, F_load64_fast
    st_stub st586_4, 1, F_cbz_x
.gadget stitch_587
    st_body st587_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st587_1, 0, F_stp64_fast, _, _
    st_body st587_2, 0, F_ospec_addi64, _, _
    st_body st587_3, 0, F_load64_fast, 2, _
    st_body st587_4, 0, F_store64_fast, 17, _
    st_body st587_5, 0, F_mov_const, _, _
    st_body st587_6, 0, F_load32_fast, _, _
    st_body st587_7, 1, F_tb_nz, 17, _
    st_stub st587_0, 0, F_load64_fast
    st_stub st587_1, 0, F_stp64_fast
    st_stub st587_2, 0, F_ospec_addi64
    st_stub st587_3, 0, F_load64_fast
    st_stub st587_4, 0, F_store64_fast
    st_stub st587_5, 0, F_mov_const
    st_stub st587_6, 0, F_load32_fast
    st_stub st587_7, 1, F_tb_nz
.gadget stitch_588
    st_body st588_0, 0, F_ospec_addi32, _, _
    mov x2, x12
    st_body st588_1, 0, F_ospec_addi32, _, _
    st_body st588_2, 0, F_mov_const, _, _
    st_body st588_3, 1, F_fused_cmpr32_hi, _, 2
    st_stub st588_0, 0, F_ospec_addi32
    st_stub st588_1, 0, F_ospec_addi32
    st_stub st588_2, 0, F_mov_const
    st_stub st588_3, 1, F_fused_cmpr32_hi
.gadget stitch_589
    st_body st589_0, 0, F_ospec_addi32, _, _
    mov x2, x12
    st_body st589_1, 0, F_ospec_addi32, _, _
    st_body st589_2, 0, F_mov_const, _, _
    st_body st589_3, 1, F_fused_cmpr32_ne, 2, _
    st_stub st589_0, 0, F_ospec_addi32
    st_stub st589_1, 0, F_ospec_addi32
    st_stub st589_2, 0, F_mov_const
    st_stub st589_3, 1, F_fused_cmpr32_ne
.gadget stitch_590
    st_body st590_0, 0, F_ospec_ubfm64, _, _
    mov x2, x12
    st_body st590_1, 0, F_load64_fast, _, _
    st_body st590_2, 0, F_vspec_umov32, 2, _
    st_body st590_3, 1, F_cbnz_x_bk, 2, _
    st_stub st590_0, 0, F_ospec_ubfm64
    st_stub st590_1, 0, F_load64_fast
    st_stub st590_2, 0, F_vspec_umov32
    st_stub st590_3, 1, F_cbnz_x_bk
.gadget stitch_591
    st_body st591_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st591_1, 0, F_load64_fast, _, _
    st_body st591_2, 0, F_ospec_addr64, 17, 2
    st_body st591_3, 1, F_fused_cmpi64_ne, _, _
    st_stub st591_0, 0, F_load64_fast
    st_stub st591_1, 0, F_load64_fast
    st_stub st591_2, 0, F_ospec_addr64
    st_stub st591_3, 1, F_fused_cmpi64_ne
.gadget stitch_592
    st_body st592_0, 0, F_vspec_umov64, _, _
    st_body st592_1, 0, F_stp64_fast, _, _
    st_body st592_2, 0, F_stp64_fast, _, _
    st_body st592_3, 0, F_store64_fast, _, _
    st_body st592_4, 1, F_bl, _, _
    st_stub st592_0, 0, F_vspec_umov64
    st_stub st592_1, 0, F_stp64_fast
    st_stub st592_2, 0, F_stp64_fast
    st_stub st592_3, 0, F_store64_fast
    st_stub st592_4, 1, F_bl
.gadget stitch_593
    st_body st593_0, 0, F_store64_fast, _, _
    st_body st593_1, 0, F_load64_fast, _, _
    st_body st593_2, 0, F_ldp64_fast, _, _
    st_body st593_3, 0, F_ldp64_fast, _, _
    st_body st593_4, 1, F_cbnz_x, _, _
    st_stub st593_0, 0, F_store64_fast
    st_stub st593_1, 0, F_load64_fast
    st_stub st593_2, 0, F_ldp64_fast
    st_stub st593_3, 0, F_ldp64_fast
    st_stub st593_4, 1, F_cbnz_x
.gadget stitch_594
    st_body st594_0, 0, F_ospec_subi64, _, _
    mov x2, x12
    st_body st594_1, 0, F_load64_fast, 12, _
    mov x3, x17
    st_body st594_2, 0, F_load64_fast, 2, _
    st_body st594_3, 0, F_load64_fast, 3, _
    st_body st594_4, 0, F_load64_fast, 2, _
    st_body st594_5, 1, F_cbz_x_bk, _, _
    st_stub st594_0, 0, F_ospec_subi64
    st_stub st594_1, 0, F_load64_fast
    st_stub st594_2, 0, F_load64_fast
    st_stub st594_3, 0, F_load64_fast
    st_stub st594_4, 0, F_load64_fast
    st_stub st594_5, 1, F_cbz_x_bk
.gadget stitch_595
    st_body st595_0, 0, F_ospec_addi64, _, _
    st_body st595_1, 0, F_ospec_addi64, _, _
    st_body st595_2, 0, F_vspec_umov64, _, _
    st_body st595_3, 0, F_vspec_umov64, _, _
    st_body st595_4, 1, F_bl, _, _
    st_stub st595_0, 0, F_ospec_addi64
    st_stub st595_1, 0, F_ospec_addi64
    st_stub st595_2, 0, F_vspec_umov64
    st_stub st595_3, 0, F_vspec_umov64
    st_stub st595_4, 1, F_bl
.gadget stitch_596
    st_body st596_0, 0, F_vspec_umov64, _, _
    mov x2, x12
    st_body st596_1, 0, F_store64_fast, _, _
    st_body st596_2, 0, F_ospec_ubfm32, _, _
    st_body st596_3, 1, F_load64_rxl, 2, _
    st_stub st596_0, 0, F_vspec_umov64
    st_stub st596_1, 0, F_store64_fast
    st_stub st596_2, 0, F_ospec_ubfm32
    st_stub st596_3, 1, F_load64_rxl
.gadget stitch_597
    st_body st597_0, 0, F_load64_fast, _, _
    st_body st597_1, 0, F_ospec_subr64, _, 17
    st_body st597_2, 1, F_ospec_sbfm64, 12, _
    st_stub st597_0, 0, F_load64_fast
    st_stub st597_1, 0, F_ospec_subr64
    st_stub st597_2, 1, F_ospec_sbfm64
.gadget stitch_598
    st_body st598_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st598_1, 0, F_load64_fast, _, _
    st_body st598_2, 0, F_ospec_addr64, 2, 17
    st_body st598_3, 1, F_fused_cmpi32_eq, _, _
    st_stub st598_0, 0, F_load64_fast
    st_stub st598_1, 0, F_load64_fast
    st_stub st598_2, 0, F_ospec_addr64
    st_stub st598_3, 1, F_fused_cmpi32_eq
.gadget stitch_599
    st_body st599_0, 0, F_ospec_andr64, _, _
    mov x2, x12
    st_body st599_1, 0, F_ospec_subi64, _, _
    st_body st599_2, 1, F_fused_cmpr64_eq, 2, 12
    st_stub st599_0, 0, F_ospec_andr64
    st_stub st599_1, 0, F_ospec_subi64
    st_stub st599_2, 1, F_fused_cmpr64_eq
.gadget stitch_600
    st_body st600_0, 0, F_ospec_addr_lsl64, _, _
    mov x2, x12
    st_body st600_1, 0, F_ospec_addr_lsl64, _, _
    mov x3, x12
    st_body st600_2, 0, F_mov_const, _, _
    st_body st600_3, 0, F_ospec_addr64, _, 12
    mov x4, x12
    st_body st600_4, 0, F_mov_const, _, _
    st_body st600_5, 0, F_store32_fast, 12, 2
    st_body st600_6, 0, F_ospec_ubfm64, 4, _
    st_body st600_7, 0, F_store64_fast, _, 3
    st_body st600_8, 0, F_ospec_addr_lsl64, _, 4
    st_body st600_9, 1, F_fused_cmpi32_hi, _, _
    st_stub st600_0, 0, F_ospec_addr_lsl64
    st_stub st600_1, 0, F_ospec_addr_lsl64
    st_stub st600_2, 0, F_mov_const
    st_stub st600_3, 0, F_ospec_addr64
    st_stub st600_4, 0, F_mov_const
    st_stub st600_5, 0, F_store32_fast
    st_stub st600_6, 0, F_ospec_ubfm64
    st_stub st600_7, 0, F_store64_fast
    st_stub st600_8, 0, F_ospec_addr_lsl64
    st_stub st600_9, 1, F_fused_cmpi32_hi
.gadget stitch_601
    st_body st601_0, 0, F_ospec_and_lsr64, _, _
    mov x2, x12
    st_body st601_1, 0, F_ospec_ubfm32, _, _
    mov x3, x12
    st_body st601_2, 0, F_ospec_mul64, 2, _
    mov x2, x12
    st_body st601_3, 0, F_ospec_add_uxtw64, _, 3
    st_body st601_4, 0, F_ospec_eorr64, 2, _
    st_body st601_5, 0, F_ospec_mul64, 12, _
    st_body st601_6, 1, F_ospec_ubfm64, 12, _
    st_stub st601_0, 0, F_ospec_and_lsr64
    st_stub st601_1, 0, F_ospec_ubfm32
    st_stub st601_2, 0, F_ospec_mul64
    st_stub st601_3, 0, F_ospec_add_uxtw64
    st_stub st601_4, 0, F_ospec_eorr64
    st_stub st601_5, 0, F_ospec_mul64
    st_stub st601_6, 1, F_ospec_ubfm64
.gadget stitch_602
    st_body st602_0, 0, F_mov_const, _, _
    st_body st602_1, 0, F_ospec_andsr64, _, 12
    st_body st602_2, 1, F_bcond_nf_ne, _, _
    st_stub st602_0, 0, F_mov_const
    st_stub st602_1, 0, F_ospec_andsr64
    st_stub st602_2, 1, F_bcond_nf_ne
.gadget stitch_603
    st_body st603_0, 0, F_stp64_pre, _, _
    st_body st603_1, 0, F_vspec_umov64, _, _
    st_body st603_2, 0, F_vspec_umov64, _, _
    st_body st603_3, 0, F_ospec_addi64, _, _
    st_body st603_4, 1, F_tb_nz, _, _
    st_stub st603_0, 0, F_stp64_pre
    st_stub st603_1, 0, F_vspec_umov64
    st_stub st603_2, 0, F_vspec_umov64
    st_stub st603_3, 0, F_ospec_addi64
    st_stub st603_4, 1, F_tb_nz
.gadget stitch_604
    st_body st604_0, 0, F_load64_fast, _, _
    st_body st604_1, 0, F_load64_fast, 17, _
    st_body st604_2, 1, F_cbz_x, 17, _
    st_stub st604_0, 0, F_load64_fast
    st_stub st604_1, 0, F_load64_fast
    st_stub st604_2, 1, F_cbz_x
.gadget stitch_605
    st_body st605_0, 0, F_ospec_andsi64, _, _
    st_body st605_1, 1, F_cbz_x, 12, _
    st_stub st605_0, 0, F_ospec_andsi64
    st_stub st605_1, 1, F_cbz_x
.gadget stitch_606
    st_body st606_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st606_1, 0, F_ospec_subr64, _, _
    st_body st606_2, 0, F_ospec_ubfm64, 12, _
    st_body st606_3, 0, F_vspec_umov32, 12, _
    st_body st606_4, 1, F_tb_nz, 2, _
    st_stub st606_0, 0, F_load64_fast
    st_stub st606_1, 0, F_ospec_subr64
    st_stub st606_2, 0, F_ospec_ubfm64
    st_stub st606_3, 0, F_vspec_umov32
    st_stub st606_4, 1, F_tb_nz
.gadget stitch_607
    st_body st607_0, 0, F_load32_rxl, _, _
    st_body st607_1, 0, F_ospec_mvn64, 17, _
    st_body st607_2, 0, F_ospec_addr64, _, 12
    st_body st607_3, 1, F_fused_cmpr64_cs, _, _
    st_stub st607_0, 0, F_load32_rxl
    st_stub st607_1, 0, F_ospec_mvn64
    st_stub st607_2, 0, F_ospec_addr64
    st_stub st607_3, 1, F_fused_cmpr64_cs
.gadget stitch_608
    st_body st608_0, 0, F_ospec_andsi64, _, _
    st_body st608_1, 0, F_ospec_addi64, _, _
    st_body st608_2, 1, F_bcond_nf_ne, _, _
    st_stub st608_0, 0, F_ospec_andsi64
    st_stub st608_1, 0, F_ospec_addi64
    st_stub st608_2, 1, F_bcond_nf_ne
.gadget stitch_609
    st_body st609_0, 0, F_load8_fast, _, _
    st_body st609_1, 0, F_vspec_umov32, _, _
    st_body st609_2, 1, F_ospec_addi64, _, _
    st_stub st609_0, 0, F_load8_fast
    st_stub st609_1, 0, F_vspec_umov32
    st_stub st609_2, 1, F_ospec_addi64
.gadget stitch_610
    st_body st610_0, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st610_1, 0, F_vspec_umov64, _, _
    st_body st610_2, 1, F_ospec_subr32, 2, _
    st_stub st610_0, 0, F_load32_fast
    st_stub st610_1, 0, F_vspec_umov64
    st_stub st610_2, 1, F_ospec_subr32
.gadget stitch_611
    st_body st611_0, 0, F_ospec_subi32, _, _
    st_body st611_1, 1, F_fused_cmpr32_cs, 12, _
    st_stub st611_0, 0, F_ospec_subi32
    st_stub st611_1, 1, F_fused_cmpr32_cs
.gadget stitch_612
    st_body st612_0, 0, F_ospec_addi64, _, _
    st_body st612_1, 1, F_ret_cached, _, _
    st_stub st612_0, 0, F_ospec_addi64
    st_stub st612_1, 1, F_ret_cached
.gadget stitch_613
    st_body st613_0, 0, F_mov_const, _, _
    st_body st613_1, 0, F_store64_fast, 12, _
    st_body st613_2, 0, F_vspec_umov64, _, _
    st_body st613_3, 0, F_ldp64_post, _, _
    st_body st613_4, 1, F_ret_cached, _, _
    st_stub st613_0, 0, F_mov_const
    st_stub st613_1, 0, F_store64_fast
    st_stub st613_2, 0, F_vspec_umov64
    st_stub st613_3, 0, F_ldp64_post
    st_stub st613_4, 1, F_ret_cached
.gadget stitch_614
    st_body st614_0, 0, F_load32_rxl, _, _
    st_body st614_1, 0, F_load64_fast, _, _
    st_body st614_2, 1, F_fused_cmpr64_eq, _, 17
    st_stub st614_0, 0, F_load32_rxl
    st_stub st614_1, 0, F_load64_fast
    st_stub st614_2, 1, F_fused_cmpr64_eq
.gadget stitch_615
    st_body st615_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st615_1, 0, F_ospec_andi64, _, _
    st_body st615_2, 0, F_load32_fast, 2, _
    st_body st615_3, 0, F_ospec_addi32, 17, _
    st_body st615_4, 1, F_fused_cmpi32_ne, _, _
    st_stub st615_0, 0, F_load64_fast
    st_stub st615_1, 0, F_ospec_andi64
    st_stub st615_2, 0, F_load32_fast
    st_stub st615_3, 0, F_ospec_addi32
    st_stub st615_4, 1, F_fused_cmpi32_ne
.gadget stitch_616
    st_body st616_0, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st616_1, 0, F_ospec_addi64, _, _
    st_body st616_2, 0, F_ospec_subi32, 2, _
    st_body st616_3, 0, F_store32_fast, 12, _
    st_body st616_4, 1, F_ldp64_fast, _, _
    st_stub st616_0, 0, F_load32_fast
    st_stub st616_1, 0, F_ospec_addi64
    st_stub st616_2, 0, F_ospec_subi32
    st_stub st616_3, 0, F_store32_fast
    st_stub st616_4, 1, F_ldp64_fast
.gadget stitch_617
    st_body st617_0, 0, F_ospec_add_uxtw64, _, _
    st_body st617_1, 0, F_ospec_ubfm64, _, _
    st_body st617_2, 0, F_ospec_addr64, _, 12
    st_body st617_3, 1, F_fused_cmpr64_ne, 12, _
    st_stub st617_0, 0, F_ospec_add_uxtw64
    st_stub st617_1, 0, F_ospec_ubfm64
    st_stub st617_2, 0, F_ospec_addr64
    st_stub st617_3, 1, F_fused_cmpr64_ne
.gadget stitch_618
    st_body st618_0, 0, F_load64_fast, _, _
    st_body st618_1, 0, F_load8_rxl, 17, _
    st_body st618_2, 1, F_tb_nz, _, _
    st_stub st618_0, 0, F_load64_fast
    st_stub st618_1, 0, F_load8_rxl
    st_stub st618_2, 1, F_tb_nz
.gadget stitch_619
    st_body st619_0, 0, F_ospec_addi64, _, _
    st_body st619_1, 0, F_store64_fast, _, _
    st_body st619_2, 0, F_store32_fast, _, _
    st_body st619_3, 0, F_store64_fast, _, _
    st_body st619_4, 1, F_bl, _, _
    st_stub st619_0, 0, F_ospec_addi64
    st_stub st619_1, 0, F_store64_fast
    st_stub st619_2, 0, F_store32_fast
    st_stub st619_3, 0, F_store64_fast
    st_stub st619_4, 1, F_bl
.gadget stitch_620
    st_body st620_0, 0, F_stp64_pre, _, _
    st_body st620_1, 0, F_vspec_umov64, _, _
    st_body st620_2, 0, F_ospec_addi64, _, _
    st_body st620_3, 0, F_stp64_fast, _, _
    st_body st620_4, 0, F_vspec_umov64, _, _
    st_body st620_5, 0, F_vspec_umov64, _, _
    st_body st620_6, 0, F_mov_const, _, _
    st_body st620_7, 1, F_bl, _, _
    st_stub st620_0, 0, F_stp64_pre
    st_stub st620_1, 0, F_vspec_umov64
    st_stub st620_2, 0, F_ospec_addi64
    st_stub st620_3, 0, F_stp64_fast
    st_stub st620_4, 0, F_vspec_umov64
    st_stub st620_5, 0, F_vspec_umov64
    st_stub st620_6, 0, F_mov_const
    st_stub st620_7, 1, F_bl
.gadget stitch_621
    st_body st621_0, 0, F_ospec_andi64, _, _
    mov x2, x12
    st_body st621_1, 0, F_ospec_subr_lsl64, _, 12
    st_body st621_2, 0, F_store64_fast, _, 12
    st_body st621_3, 1, F_fused_cmpi64_cc, 2, _
    st_stub st621_0, 0, F_ospec_andi64
    st_stub st621_1, 0, F_ospec_subr_lsl64
    st_stub st621_2, 0, F_store64_fast
    st_stub st621_3, 1, F_fused_cmpi64_cc
.gadget stitch_622
    st_body st622_0, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st622_1, 0, F_load32_fast, _, _
    st_body st622_2, 1, F_cbnz_w, 2, _
    st_stub st622_0, 0, F_load32_fast
    st_stub st622_1, 0, F_load32_fast
    st_stub st622_2, 1, F_cbnz_w
.gadget stitch_623
    st_body st623_0, 0, F_vspec_umov32, _, _
    st_body st623_1, 0, F_store8_rxl, _, _
    st_body st623_2, 0, F_ospec_addi64, _, _
    st_body st623_3, 0, F_ospec_addi64, _, _
    st_body st623_4, 1, F_fused_cmpr64_ne, _, 12
    st_stub st623_0, 0, F_vspec_umov32
    st_stub st623_1, 0, F_store8_rxl
    st_stub st623_2, 0, F_ospec_addi64
    st_stub st623_3, 0, F_ospec_addi64
    st_stub st623_4, 1, F_fused_cmpr64_ne
.gadget stitch_624
    st_body st624_0, 0, F_ospec_andi32, _, _
    st_body st624_1, 0, F_ospec_eor_ror32, 12, _
    st_body st624_2, 0, F_store32_fast, 12, _
    st_body st624_3, 0, F_ospec_addi64, _, _
    mov x4, x12
    st_body st624_4, 0, F_ldp64_fast, 12, _
    st_body st624_5, 0, F_ldp64_post, 4, _
    st_body st624_6, 0, F_mov_const, _, _
    st_body st624_7, 0, F_mov_const, _, _
    st_body st624_8, 0, F_mov_const, _, _
    st_body st624_9, 0, F_mov_const, _, _
    st_body st624_10, 0, F_mov_const, _, _
    st_body st624_11, 1, F_ret_cached, _, _
    st_stub st624_0, 0, F_ospec_andi32
    st_stub st624_1, 0, F_ospec_eor_ror32
    st_stub st624_2, 0, F_store32_fast
    st_stub st624_3, 0, F_ospec_addi64
    st_stub st624_4, 0, F_ldp64_fast
    st_stub st624_5, 0, F_ldp64_post
    st_stub st624_6, 0, F_mov_const
    st_stub st624_7, 0, F_mov_const
    st_stub st624_8, 0, F_mov_const
    st_stub st624_9, 0, F_mov_const
    st_stub st624_10, 0, F_mov_const
    st_stub st624_11, 1, F_ret_cached
.gadget stitch_625
    st_body st625_0, 0, F_store32_fast, _, _
    st_body st625_1, 0, F_ldp64_fast, _, _
    st_body st625_2, 0, F_ldp64_post, _, _
    st_body st625_3, 1, F_ret_cached, _, _
    st_stub st625_0, 0, F_store32_fast
    st_stub st625_1, 0, F_ldp64_fast
    st_stub st625_2, 0, F_ldp64_post
    st_stub st625_3, 1, F_ret_cached
.gadget stitch_626
    st_body st626_0, 0, F_ospec_subr64, _, _
    mov x2, x12
    st_body st626_1, 0, F_ospec_addi64, _, _
    st_body st626_2, 1, F_ospec_subi64, 2, _
    st_stub st626_0, 0, F_ospec_subr64
    st_stub st626_1, 0, F_ospec_addi64
    st_stub st626_2, 1, F_ospec_subi64
.gadget stitch_627
    st_body st627_0, 0, F_ospec_addr64, _, _
    st_body st627_1, 0, F_ospec_addr64, _, _
    st_body st627_2, 0, F_ospec_addi64, 12, _
    st_body st627_3, 1, F_fused_cmpr64_hi, _, 12
    st_stub st627_0, 0, F_ospec_addr64
    st_stub st627_1, 0, F_ospec_addr64
    st_stub st627_2, 0, F_ospec_addi64
    st_stub st627_3, 1, F_fused_cmpr64_hi
.gadget stitch_628
    st_body st628_0, 0, F_load8_rxl, _, _
    st_body st628_1, 1, F_cbz_w, _, _
    st_stub st628_0, 0, F_load8_rxl
    st_stub st628_1, 1, F_cbz_w
.gadget stitch_629
    st_body st629_0, 0, F_load32_fast, _, _
    st_body st629_1, 0, F_ospec_andsi32, 17, _
    st_body st629_2, 1, F_bcond_nf_ne, _, _
    st_stub st629_0, 0, F_load32_fast
    st_stub st629_1, 0, F_ospec_andsi32
    st_stub st629_2, 1, F_bcond_nf_ne
.gadget stitch_630
    st_body st630_0, 0, F_ospec_addr32, _, _
    st_body st630_1, 1, F_fused_cmpr32_eq, 12, _
    st_stub st630_0, 0, F_ospec_addr32
    st_stub st630_1, 1, F_fused_cmpr32_eq
.gadget stitch_631
    st_body st631_0, 0, F_ldp64_fast, _, _
    st_body st631_1, 0, F_vspec_umov32, _, _
    st_body st631_2, 0, F_ldp64_fast, _, _
    st_body st631_3, 0, F_ldp64_fast, _, _
    st_body st631_4, 0, F_ldp64_fast, _, _
    st_body st631_5, 0, F_ospec_addi64, _, _
    st_body st631_6, 0, F_mov_const, _, _
    st_body st631_7, 0, F_mov_const, _, _
    st_body st631_8, 0, F_mov_const, _, _
    st_body st631_9, 0, F_mov_const, _, _
    st_body st631_10, 0, F_mov_const, _, _
    st_body st631_11, 0, F_mov_const, _, _
    st_body st631_12, 0, F_mov_const, _, _
    st_body st631_13, 0, F_mov_const, _, _
    st_body st631_14, 0, F_mov_const, _, _
    st_body st631_15, 0, F_mov_const, _, _
    st_body st631_16, 0, F_mov_const, _, _
    st_body st631_17, 0, F_mov_const, _, _
    st_body st631_18, 0, F_mov_const, _, _
    st_body st631_19, 1, F_ret_cached, _, _
    st_stub st631_0, 0, F_ldp64_fast
    st_stub st631_1, 0, F_vspec_umov32
    st_stub st631_2, 0, F_ldp64_fast
    st_stub st631_3, 0, F_ldp64_fast
    st_stub st631_4, 0, F_ldp64_fast
    st_stub st631_5, 0, F_ospec_addi64
    st_stub st631_6, 0, F_mov_const
    st_stub st631_7, 0, F_mov_const
    st_stub st631_8, 0, F_mov_const
    st_stub st631_9, 0, F_mov_const
    st_stub st631_10, 0, F_mov_const
    st_stub st631_11, 0, F_mov_const
    st_stub st631_12, 0, F_mov_const
    st_stub st631_13, 0, F_mov_const
    st_stub st631_14, 0, F_mov_const
    st_stub st631_15, 0, F_mov_const
    st_stub st631_16, 0, F_mov_const
    st_stub st631_17, 0, F_mov_const
    st_stub st631_18, 0, F_mov_const
    st_stub st631_19, 1, F_ret_cached
.gadget stitch_632
    st_body st632_0, 0, F_load32_fast, _, _
    st_body st632_1, 1, F_fused_cmpr32_hi, _, 17
    st_stub st632_0, 0, F_load32_fast
    st_stub st632_1, 1, F_fused_cmpr32_hi
.gadget stitch_633
    st_body st633_0, 0, F_ospec_subi32, _, _
    mov x2, x12
    st_body st633_1, 0, F_vspec_umov64, _, _
    st_body st633_2, 0, F_vspec_umov64, _, _
    st_body st633_3, 0, F_load64_rxl, _, 2
    st_body st633_4, 0, F_load64_fast, _, _
    st_body st633_5, 0, F_ospec_addr64, _, 17
    st_body st633_6, 1, F_blr_cached, _, _
    st_stub st633_0, 0, F_ospec_subi32
    st_stub st633_1, 0, F_vspec_umov64
    st_stub st633_2, 0, F_vspec_umov64
    st_stub st633_3, 0, F_load64_rxl
    st_stub st633_4, 0, F_load64_fast
    st_stub st633_5, 0, F_ospec_addr64
    st_stub st633_6, 1, F_blr_cached
.gadget stitch_634
    st_body st634_0, 0, F_load64_fast, _, _
    st_body st634_1, 0, F_mov_const, _, _
    st_body st634_2, 1, F_bl, _, _
    st_stub st634_0, 0, F_load64_fast
    st_stub st634_1, 0, F_mov_const
    st_stub st634_2, 1, F_bl
.gadget stitch_635
    st_body st635_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st635_1, 0, F_ospec_ubfm32, _, _
    mov x3, x12
    st_body st635_2, 0, F_load64_fast, _, _
    st_body st635_3, 0, F_ospec_andi32, 3, _
    mov x3, x12
    st_body st635_4, 0, F_load64_fast, 2, _
    mov x2, x17
    st_body st635_5, 0, F_ospec_orri32, 3, _
    st_body st635_6, 0, F_vspec_umov64, 2, _
    st_body st635_7, 1, F_bl, _, _
    st_stub st635_0, 0, F_load64_fast
    st_stub st635_1, 0, F_ospec_ubfm32
    st_stub st635_2, 0, F_load64_fast
    st_stub st635_3, 0, F_ospec_andi32
    st_stub st635_4, 0, F_load64_fast
    st_stub st635_5, 0, F_ospec_orri32
    st_stub st635_6, 0, F_vspec_umov64
    st_stub st635_7, 1, F_bl
.gadget stitch_636
    st_body st636_0, 0, F_vspec_umov32, _, _
    st_body st636_1, 0, F_vspec_umov64, _, _
    st_body st636_2, 0, F_store32_fast, _, _
    st_body st636_3, 0, F_stp64_fast, _, _
    st_body st636_4, 1, F_bl, _, _
    st_stub st636_0, 0, F_vspec_umov32
    st_stub st636_1, 0, F_vspec_umov64
    st_stub st636_2, 0, F_store32_fast
    st_stub st636_3, 0, F_stp64_fast
    st_stub st636_4, 1, F_bl
.gadget stitch_637
    st_body st637_0, 0, F_stp64_fast, _, _
    st_body st637_1, 0, F_ospec_addi64, _, _
    st_body st637_2, 0, F_stp64_fast, _, _
    st_body st637_3, 0, F_vspec_umov64, _, _
    st_body st637_4, 0, F_vspec_umov64, _, _
    mov x2, x12
    st_body st637_5, 0, F_stp64_fast, _, _
    st_body st637_6, 0, F_stp64_fast, _, _
    st_body st637_7, 0, F_vspec_umov64, _, _
    mov x3, x12
    st_body st637_8, 0, F_load64_fast, _, _
    st_body st637_9, 0, F_store64_fast, 17, _
    st_body st637_10, 0, F_mov_const, _, _
    st_body st637_11, 0, F_store64_fast, _, _
    st_body st637_12, 0, F_ospec_addi64, _, _
    st_body st637_13, 0, F_vspec_umov64, 3, _
    st_body st637_14, 0, F_vspec_umov64, 2, _
    st_body st637_15, 1, F_bl, _, _
    st_stub st637_0, 0, F_stp64_fast
    st_stub st637_1, 0, F_ospec_addi64
    st_stub st637_2, 0, F_stp64_fast
    st_stub st637_3, 0, F_vspec_umov64
    st_stub st637_4, 0, F_vspec_umov64
    st_stub st637_5, 0, F_stp64_fast
    st_stub st637_6, 0, F_stp64_fast
    st_stub st637_7, 0, F_vspec_umov64
    st_stub st637_8, 0, F_load64_fast
    st_stub st637_9, 0, F_store64_fast
    st_stub st637_10, 0, F_mov_const
    st_stub st637_11, 0, F_store64_fast
    st_stub st637_12, 0, F_ospec_addi64
    st_stub st637_13, 0, F_vspec_umov64
    st_stub st637_14, 0, F_vspec_umov64
    st_stub st637_15, 1, F_bl
.gadget stitch_638
    st_body st638_0, 0, F_vspec_umov64, _, _
    st_body st638_1, 0, F_vspec_umov64, _, _
    st_body st638_2, 0, F_mov_const, _, _
    st_body st638_3, 1, F_tb_z_bk, _, _
    st_stub st638_0, 0, F_vspec_umov64
    st_stub st638_1, 0, F_vspec_umov64
    st_stub st638_2, 0, F_mov_const
    st_stub st638_3, 1, F_tb_z_bk
.gadget stitch_639
    st_body st639_0, 0, F_load64_rxs, _, _
    mov x2, x17
    st_body st639_1, 0, F_vspec_umov64, _, _
    st_body st639_2, 0, F_load64_fast, _, _
    st_body st639_3, 0, F_ospec_subr64, _, 2
    st_body st639_4, 0, F_vspec_umov64, 12, _
    st_body st639_5, 1, F_blr_cached, _, _
    st_stub st639_0, 0, F_load64_rxs
    st_stub st639_1, 0, F_vspec_umov64
    st_stub st639_2, 0, F_load64_fast
    st_stub st639_3, 0, F_ospec_subr64
    st_stub st639_4, 0, F_vspec_umov64
    st_stub st639_5, 1, F_blr_cached
.gadget stitch_640
    st_body st640_0, 0, F_vspec_umov64, _, _
    st_body st640_1, 0, F_mov_const, _, _
    st_body st640_2, 0, F_mov_const, _, _
    st_body st640_3, 1, F_bl, _, _
    st_stub st640_0, 0, F_vspec_umov64
    st_stub st640_1, 0, F_mov_const
    st_stub st640_2, 0, F_mov_const
    st_stub st640_3, 1, F_bl
.gadget stitch_641
    st_body st641_0, 0, F_ospec_subi32, _, _
    mov x2, x12
    st_body st641_1, 0, F_store64_rxl, _, _
    st_body st641_2, 1, F_fused_cmpi32_le, 2, _
    st_stub st641_0, 0, F_ospec_subi32
    st_stub st641_1, 0, F_store64_rxl
    st_stub st641_2, 1, F_fused_cmpi32_le
.gadget stitch_642
    st_body st642_0, 0, F_load64_fast, _, _
    st_body st642_1, 0, F_store64_fast, _, _
    st_body st642_2, 0, F_stp64_fast, _, _
    st_body st642_3, 0, F_load32_fast, _, _
    st_body st642_4, 0, F_load32_fast, _, _
    st_body st642_5, 0, F_store32_fast, _, _
    st_body st642_6, 1, F_bl, _, _
    st_stub st642_0, 0, F_load64_fast
    st_stub st642_1, 0, F_store64_fast
    st_stub st642_2, 0, F_stp64_fast
    st_stub st642_3, 0, F_load32_fast
    st_stub st642_4, 0, F_load32_fast
    st_stub st642_5, 0, F_store32_fast
    st_stub st642_6, 1, F_bl
.gadget stitch_643
    st_body st643_0, 0, F_vspec_umov32, _, _
    mov x2, x12
    st_body st643_1, 0, F_load8_rxu, _, _
    mov x3, x17
    st_body st643_2, 0, F_ospec_subr64, _, 2
    st_body st643_3, 0, F_load8_fast, 12, _
    st_body st643_4, 1, F_fused_cmpr32_eq, 17, 3
    st_stub st643_0, 0, F_vspec_umov32
    st_stub st643_1, 0, F_load8_rxu
    st_stub st643_2, 0, F_ospec_subr64
    st_stub st643_3, 0, F_load8_fast
    st_stub st643_4, 1, F_fused_cmpr32_eq
.gadget stitch_644
    st_body st644_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st644_1, 0, F_ospec_ubfm64, _, _
    mov x3, x12
    st_body st644_2, 0, F_ospec_andi64, 2, _
    st_body st644_3, 0, F_ospec_orrr64, 12, 3
    st_body st644_4, 0, F_ospec_orri64, 12, _
    st_body st644_5, 0, F_store64_fast, 12, _
    st_body st644_6, 1, F_fused_cmpr64_ne, _, _
    st_stub st644_0, 0, F_load64_fast
    st_stub st644_1, 0, F_ospec_ubfm64
    st_stub st644_2, 0, F_ospec_andi64
    st_stub st644_3, 0, F_ospec_orrr64
    st_stub st644_4, 0, F_ospec_orri64
    st_stub st644_5, 0, F_store64_fast
    st_stub st644_6, 1, F_fused_cmpr64_ne
.gadget stitch_645
    st_body st645_0, 0, F_load64_fast, _, _
    st_body st645_1, 1, F_fused_cmpr64_hi, _, 17
    st_stub st645_0, 0, F_load64_fast
    st_stub st645_1, 1, F_fused_cmpr64_hi
.gadget stitch_646
    st_body st646_0, 0, F_ospec_subi64, _, _
    mov x2, x12
    st_body st646_1, 0, F_store64_rxl, _, _
    st_body st646_2, 0, F_ospec_addi64, _, _
    st_body st646_3, 1, F_fused_cmpi64_hi, 2, _
    st_stub st646_0, 0, F_ospec_subi64
    st_stub st646_1, 0, F_store64_rxl
    st_stub st646_2, 0, F_ospec_addi64
    st_stub st646_3, 1, F_fused_cmpi64_hi
.gadget stitch_647
    st_body st647_0, 0, F_ldp64_fast, _, _
    st_body st647_1, 0, F_ldp64_fast, _, _
    st_body st647_2, 0, F_stp64_fast, _, _
    st_body st647_3, 0, F_stp64_fast, _, _
    st_body st647_4, 1, F_ret_cached, _, _
    st_stub st647_0, 0, F_ldp64_fast
    st_stub st647_1, 0, F_ldp64_fast
    st_stub st647_2, 0, F_stp64_fast
    st_stub st647_3, 0, F_stp64_fast
    st_stub st647_4, 1, F_ret_cached
.gadget stitch_648
    st_body st648_0, 0, F_ospec_andi64, _, _
    st_body st648_1, 0, F_ospec_subi32, 12, _
    st_body st648_2, 0, F_vspec_umov32, 12, _
    st_body st648_3, 0, F_ldp64_fast, _, _
    st_body st648_4, 0, F_ldp64_fast, _, _
    st_body st648_5, 0, F_ldp64_post, _, _
    st_body st648_6, 0, F_mov_const, _, _
    st_body st648_7, 0, F_mov_const, _, _
    st_body st648_8, 0, F_mov_const, _, _
    st_body st648_9, 0, F_mov_const, _, _
    st_body st648_10, 0, F_mov_const, _, _
    st_body st648_11, 0, F_mov_const, _, _
    st_body st648_12, 0, F_mov_const, _, _
    st_body st648_13, 0, F_mov_const, _, _
    st_body st648_14, 1, F_ret_cached, _, _
    st_stub st648_0, 0, F_ospec_andi64
    st_stub st648_1, 0, F_ospec_subi32
    st_stub st648_2, 0, F_vspec_umov32
    st_stub st648_3, 0, F_ldp64_fast
    st_stub st648_4, 0, F_ldp64_fast
    st_stub st648_5, 0, F_ldp64_post
    st_stub st648_6, 0, F_mov_const
    st_stub st648_7, 0, F_mov_const
    st_stub st648_8, 0, F_mov_const
    st_stub st648_9, 0, F_mov_const
    st_stub st648_10, 0, F_mov_const
    st_stub st648_11, 0, F_mov_const
    st_stub st648_12, 0, F_mov_const
    st_stub st648_13, 0, F_mov_const
    st_stub st648_14, 1, F_ret_cached
.gadget stitch_649
    st_body st649_0, 0, F_load64_fast, _, _
    st_body st649_1, 0, F_load64_fast, 17, _
    mov x2, x17
    st_body st649_2, 0, F_ospec_andi64, 17, _
    st_body st649_3, 1, F_tb_nz, 2, _
    st_stub st649_0, 0, F_load64_fast
    st_stub st649_1, 0, F_load64_fast
    st_stub st649_2, 0, F_ospec_andi64
    st_stub st649_3, 1, F_tb_nz
.gadget stitch_650
    st_body st650_0, 0, F_ospec_umulh, _, _
    st_body st650_1, 0, F_ospec_ubfm64, 12, _
    mov x2, x12
    st_body st650_2, 0, F_ospec_addr_lsl64, 12, 12
    st_body st650_3, 0, F_ospec_subr_lsl64, _, 12
    mov x3, x12
    st_body st650_4, 0, F_vspec_umov64, 2, _
    st_body st650_5, 1, F_ospec_addi32, 3, _
    st_stub st650_0, 0, F_ospec_umulh
    st_stub st650_1, 0, F_ospec_ubfm64
    st_stub st650_2, 0, F_ospec_addr_lsl64
    st_stub st650_3, 0, F_ospec_subr_lsl64
    st_stub st650_4, 0, F_vspec_umov64
    st_stub st650_5, 1, F_ospec_addi32
.gadget stitch_651
    st_body st651_0, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st651_1, 0, F_ospec_addi32, _, _
    st_body st651_2, 1, F_cbnz_w, 2, _
    st_stub st651_0, 0, F_load32_fast
    st_stub st651_1, 0, F_ospec_addi32
    st_stub st651_2, 1, F_cbnz_w
.gadget stitch_652
    st_body st652_0, 0, F_ospec_sbfm64, _, _
    mov x2, x12
    st_body st652_1, 0, F_mov_const, _, _
    mov x3, x12
    st_body st652_2, 0, F_ospec_andi64, _, _
    mov x4, x12
    st_body st652_3, 0, F_mov_const, _, _
    st_body st652_4, 0, F_ospec_addr64, _, _
    st_body st652_5, 0, F_ospec_addr64, _, 4
    st_body st652_6, 1, F_ospec_mul64, 2, 3
    st_stub st652_0, 0, F_ospec_sbfm64
    st_stub st652_1, 0, F_mov_const
    st_stub st652_2, 0, F_ospec_andi64
    st_stub st652_3, 0, F_mov_const
    st_stub st652_4, 0, F_ospec_addr64
    st_stub st652_5, 0, F_ospec_addr64
    st_stub st652_6, 1, F_ospec_mul64
.gadget stitch_653
    st_body st653_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st653_1, 0, F_vspec_umov64, _, _
    st_body st653_2, 0, F_vspec_umov64, _, _
    st_body st653_3, 0, F_ospec_subr64, 2, _
    st_body st653_4, 0, F_ospec_addr64, _, 12
    st_body st653_5, 1, F_blr_cached, _, _
    st_stub st653_0, 0, F_load64_fast
    st_stub st653_1, 0, F_vspec_umov64
    st_stub st653_2, 0, F_vspec_umov64
    st_stub st653_3, 0, F_ospec_subr64
    st_stub st653_4, 0, F_ospec_addr64
    st_stub st653_5, 1, F_blr_cached
.gadget stitch_654
    st_body st654_0, 0, F_ospec_addi64, _, _
    st_body st654_1, 0, F_store64_fast, 12, _
    st_body st654_2, 0, F_load8_fast, _, _
    st_body st654_3, 0, F_load32_fast, _, _
    st_body st654_4, 0, F_ospec_addi32, 17, _
    mov x2, x12
    st_body st654_5, 0, F_store32_fast, 12, _
    st_body st654_6, 1, F_fused_cmpi32_gt, 2, _
    st_stub st654_0, 0, F_ospec_addi64
    st_stub st654_1, 0, F_store64_fast
    st_stub st654_2, 0, F_load8_fast
    st_stub st654_3, 0, F_load32_fast
    st_stub st654_4, 0, F_ospec_addi32
    st_stub st654_5, 0, F_store32_fast
    st_stub st654_6, 1, F_fused_cmpi32_gt
.gadget stitch_655
    st_body st655_0, 0, F_ospec_addi64, _, _
    st_body st655_1, 0, F_load64_rxl, 12, _
    st_body st655_2, 1, F_cbz_x, 17, _
    st_stub st655_0, 0, F_ospec_addi64
    st_stub st655_1, 0, F_load64_rxl
    st_stub st655_2, 1, F_cbz_x
.gadget stitch_656
    st_body st656_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st656_1, 0, F_ospec_andi64, _, _
    st_body st656_2, 0, F_load64_fast, 12, _
    mov x3, x17
    st_body st656_3, 0, F_store64_fast, _, _
    st_body st656_4, 0, F_ospec_addi64, _, _
    st_body st656_5, 1, F_fused_cmpr64_ne, 3, 2
    st_stub st656_0, 0, F_load64_fast
    st_stub st656_1, 0, F_ospec_andi64
    st_stub st656_2, 0, F_load64_fast
    st_stub st656_3, 0, F_store64_fast
    st_stub st656_4, 0, F_ospec_addi64
    st_stub st656_5, 1, F_fused_cmpr64_ne
.gadget stitch_657
    st_body st657_0, 0, F_stp64_pre, _, _
    st_body st657_1, 0, F_ospec_addi64, _, _
    st_body st657_2, 0, F_stp64_fast, _, _
    st_body st657_3, 0, F_vspec_umov64, _, _
    st_body st657_4, 0, F_load64_fast, _, _
    st_body st657_5, 0, F_load32_fast, _, _
    st_body st657_6, 1, F_tb_z, 17, _
    st_stub st657_0, 0, F_stp64_pre
    st_stub st657_1, 0, F_ospec_addi64
    st_stub st657_2, 0, F_stp64_fast
    st_stub st657_3, 0, F_vspec_umov64
    st_stub st657_4, 0, F_load64_fast
    st_stub st657_5, 0, F_load32_fast
    st_stub st657_6, 1, F_tb_z
.gadget stitch_658
    st_body st658_0, 0, F_ospec_addi64, _, _
    st_body st658_1, 0, F_stp64_fast, _, _
    st_body st658_2, 0, F_vspec_umov64, _, _
    st_body st658_3, 0, F_ospec_addi64, _, _
    st_body st658_4, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st658_5, 0, F_store32_fast, _, _
    st_body st658_6, 0, F_stp64_fast, _, _
    st_body st658_7, 0, F_stp64_fast, _, _
    st_body st658_8, 0, F_stp64_fast, _, _
    st_body st658_9, 0, F_store64_fast, _, _
    st_body st658_10, 0, F_load64_fast, 2, _
    st_body st658_11, 0, F_store64_fast, 17, _
    st_body st658_12, 0, F_mov_const, _, _
    st_body st658_13, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st658_14, 0, F_load64_fast, _, _
    mov x3, x17
    st_body st658_15, 0, F_load64_fast, 2, _
    mov x2, x17
    st_body st658_16, 0, F_load64_fast, 3, _
    mov x3, x17
    st_body st658_17, 0, F_vspec_umov64, _, _
    st_body st658_18, 0, F_load32_fast, _, _
    mov x4, x17
    st_body st658_19, 0, F_store32_fast, 17, 2
    st_body st658_20, 0, F_store32_fast, 4, 3
    st_body st658_21, 0, F_load64_fast, 2, _
    st_body st658_22, 1, F_store64_fast, 17, _
    st_stub st658_0, 0, F_ospec_addi64
    st_stub st658_1, 0, F_stp64_fast
    st_stub st658_2, 0, F_vspec_umov64
    st_stub st658_3, 0, F_ospec_addi64
    st_stub st658_4, 0, F_load64_fast
    st_stub st658_5, 0, F_store32_fast
    st_stub st658_6, 0, F_stp64_fast
    st_stub st658_7, 0, F_stp64_fast
    st_stub st658_8, 0, F_stp64_fast
    st_stub st658_9, 0, F_store64_fast
    st_stub st658_10, 0, F_load64_fast
    st_stub st658_11, 0, F_store64_fast
    st_stub st658_12, 0, F_mov_const
    st_stub st658_13, 0, F_load64_fast
    st_stub st658_14, 0, F_load64_fast
    st_stub st658_15, 0, F_load64_fast
    st_stub st658_16, 0, F_load64_fast
    st_stub st658_17, 0, F_vspec_umov64
    st_stub st658_18, 0, F_load32_fast
    st_stub st658_19, 0, F_store32_fast
    st_stub st658_20, 0, F_store32_fast
    st_stub st658_21, 0, F_load64_fast
    st_stub st658_22, 1, F_store64_fast
.gadget stitch_659
    st_body st659_0, 0, F_ospec_orrr32, _, _
    st_body st659_1, 1, F_cbnz_w, 12, _
    st_stub st659_0, 0, F_ospec_orrr32
    st_stub st659_1, 1, F_cbnz_w
.gadget stitch_660
    st_body st660_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st660_1, 0, F_stp64_fast, _, _
    st_body st660_2, 0, F_ospec_addi64, _, _
    st_body st660_3, 0, F_stp64_fast, _, _
    st_body st660_4, 0, F_vspec_umov64, _, _
    st_body st660_5, 0, F_load64_fast, 2, _
    st_body st660_6, 0, F_store64_fast, 17, _
    st_body st660_7, 0, F_mov_const, _, _
    st_body st660_8, 1, F_cbz_x, _, _
    st_stub st660_0, 0, F_load64_fast
    st_stub st660_1, 0, F_stp64_fast
    st_stub st660_2, 0, F_ospec_addi64
    st_stub st660_3, 0, F_stp64_fast
    st_stub st660_4, 0, F_vspec_umov64
    st_stub st660_5, 0, F_load64_fast
    st_stub st660_6, 0, F_store64_fast
    st_stub st660_7, 0, F_mov_const
    st_stub st660_8, 1, F_cbz_x
.gadget stitch_661
    st_body st661_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st661_1, 0, F_vspec_umov64, _, _
    st_body st661_2, 0, F_load32_fast, _, _
    st_body st661_3, 0, F_ospec_addr64, 2, _
    st_body st661_4, 0, F_load8_rxl, 2, _
    st_body st661_5, 1, F_cbz_w_bk, 17, _
    st_stub st661_0, 0, F_load64_fast
    st_stub st661_1, 0, F_vspec_umov64
    st_stub st661_2, 0, F_load32_fast
    st_stub st661_3, 0, F_ospec_addr64
    st_stub st661_4, 0, F_load8_rxl
    st_stub st661_5, 1, F_cbz_w_bk
.gadget stitch_662
    st_body st662_0, 0, F_ospec_subi64, _, _
    mov x2, x12
    st_body st662_1, 0, F_ospec_addi32, _, _
    mov x3, x12
    st_body st662_2, 0, F_ospec_addr_lsl64, 2, 2
    mov x4, x12
    st_body st662_3, 0, F_load32_rxl, _, 2
    mov x2, x17
    st_body st662_4, 0, F_ospec_add_sxtw64, 4, 3
    st_body st662_5, 1, F_fused_cmpi32_ls, 2, _
    st_stub st662_0, 0, F_ospec_subi64
    st_stub st662_1, 0, F_ospec_addi32
    st_stub st662_2, 0, F_ospec_addr_lsl64
    st_stub st662_3, 0, F_load32_rxl
    st_stub st662_4, 0, F_ospec_add_sxtw64
    st_stub st662_5, 1, F_fused_cmpi32_ls
.gadget stitch_663
    st_body st663_0, 0, F_load64_fast, _, _
    st_body st663_1, 0, F_ospec_addr64, 17, _
    st_body st663_2, 0, F_store64_fast, 12, _
    st_body st663_3, 0, F_ldp64_fast, _, _
    st_body st663_4, 0, F_mov_const, _, _
    st_body st663_5, 0, F_ldp64_fast, _, _
    st_body st663_6, 0, F_ldp64_fast, _, _
    st_body st663_7, 0, F_ldp64_fast, _, _
    st_body st663_8, 0, F_ldp64_fast, _, _
    st_body st663_9, 0, F_ldp64_post, _, _
    st_body st663_10, 1, F_ret_cached, _, _
    st_stub st663_0, 0, F_load64_fast
    st_stub st663_1, 0, F_ospec_addr64
    st_stub st663_2, 0, F_store64_fast
    st_stub st663_3, 0, F_ldp64_fast
    st_stub st663_4, 0, F_mov_const
    st_stub st663_5, 0, F_ldp64_fast
    st_stub st663_6, 0, F_ldp64_fast
    st_stub st663_7, 0, F_ldp64_fast
    st_stub st663_8, 0, F_ldp64_fast
    st_stub st663_9, 0, F_ldp64_post
    st_stub st663_10, 1, F_ret_cached
.gadget stitch_664
    st_body st664_0, 0, F_ospec_eorr64, _, _
    mov x2, x12
    st_body st664_1, 0, F_load32_fast, _, _
    st_body st664_2, 0, F_ospec_andi32, _, _
    mov x3, x12
    st_body st664_3, 0, F_load32_fast, _, _
    st_body st664_4, 0, F_ospec_subr32, _, 3
    st_body st664_5, 0, F_ospec_andsi64, 2, _
    st_body st664_6, 1, F_bcond_nf_ne, _, _
    st_stub st664_0, 0, F_ospec_eorr64
    st_stub st664_1, 0, F_load32_fast
    st_stub st664_2, 0, F_ospec_andi32
    st_stub st664_3, 0, F_load32_fast
    st_stub st664_4, 0, F_ospec_subr32
    st_stub st664_5, 0, F_ospec_andsi64
    st_stub st664_6, 1, F_bcond_nf_ne
.gadget stitch_665
    st_body st665_0, 0, F_ospec_subi32, _, _
    mov x2, x12
    st_body st665_1, 0, F_ospec_andsi64, _, _
    st_body st665_2, 0, F_ospec_andr32, 2, _
    st_body st665_3, 1, F_store8_fast, 12, _
    st_stub st665_0, 0, F_ospec_subi32
    st_stub st665_1, 0, F_ospec_andsi64
    st_stub st665_2, 0, F_ospec_andr32
    st_stub st665_3, 1, F_store8_fast
.gadget stitch_666
    st_body st666_0, 0, F_ospec_addr64, _, _
    st_body st666_1, 0, F_store64_fast, 12, _
    st_body st666_2, 0, F_load64_fast, _, _
    st_body st666_3, 0, F_ospec_subr64, _, 17
    mov x2, x12
    st_body st666_4, 0, F_load32_fast, _, _
    st_body st666_5, 1, F_ospec_subr32, 2, _
    st_stub st666_0, 0, F_ospec_addr64
    st_stub st666_1, 0, F_store64_fast
    st_stub st666_2, 0, F_load64_fast
    st_stub st666_3, 0, F_ospec_subr64
    st_stub st666_4, 0, F_load32_fast
    st_stub st666_5, 1, F_ospec_subr32
.gadget stitch_667
    st_body st667_0, 0, F_ospec_umull, _, _
    mov x2, x12
    st_body st667_1, 0, F_ospec_subi64, _, _
    st_body st667_2, 0, F_ospec_ubfm64, 2, _
    st_body st667_3, 0, F_ospec_addr_lsl32, 12, 12
    st_body st667_4, 0, F_ospec_subr_lsl32, _, 12
    st_body st667_5, 0, F_ospec_addi32, 12, _
    st_body st667_6, 0, F_store8_fast, 12, _
    st_body st667_7, 1, F_fused_cmpi32_ls, _, _
    st_stub st667_0, 0, F_ospec_umull
    st_stub st667_1, 0, F_ospec_subi64
    st_stub st667_2, 0, F_ospec_ubfm64
    st_stub st667_3, 0, F_ospec_addr_lsl32
    st_stub st667_4, 0, F_ospec_subr_lsl32
    st_stub st667_5, 0, F_ospec_addi32
    st_stub st667_6, 0, F_store8_fast
    st_stub st667_7, 1, F_fused_cmpi32_ls
.gadget stitch_668
    st_body st668_0, 0, F_load8_fast, _, _
    st_body st668_1, 0, F_mov_const, _, _
    st_body st668_2, 1, F_ospec_addr_lsl64, _, _
    st_stub st668_0, 0, F_load8_fast
    st_stub st668_1, 0, F_mov_const
    st_stub st668_2, 1, F_ospec_addr_lsl64
.gadget stitch_669
    st_body st669_0, 0, F_load32_rxl, _, _
    st_body st669_1, 1, F_cbz_w, 17, _
    st_stub st669_0, 0, F_load32_rxl
    st_stub st669_1, 1, F_cbz_w
.gadget stitch_670
    st_body st670_0, 0, F_mov_const, _, _
    mov x2, x12
    st_body st670_1, 0, F_vspec_umov64, _, _
    st_body st670_2, 0, F_vspec_umov64, _, _
    st_body st670_3, 0, F_store32_fast, 2, _
    st_body st670_4, 1, F_bl, _, _
    st_stub st670_0, 0, F_mov_const
    st_stub st670_1, 0, F_vspec_umov64
    st_stub st670_2, 0, F_vspec_umov64
    st_stub st670_3, 0, F_store32_fast
    st_stub st670_4, 1, F_bl
.gadget stitch_671
    st_body st671_0, 0, F_ospec_addi64, _, _
    st_body st671_1, 1, F_store8_fast, _, _
    st_stub st671_0, 0, F_ospec_addi64
    st_stub st671_1, 1, F_store8_fast
.gadget stitch_672
    st_body st672_0, 0, F_mov_const, _, _
    st_body st672_1, 0, F_ospec_addr64, _, 12
    mov x2, x12
    st_body st672_2, 0, F_mov_const, _, _
    st_body st672_3, 1, F_fused_cmpr64_hi, 2, 12
    st_stub st672_0, 0, F_mov_const
    st_stub st672_1, 0, F_ospec_addr64
    st_stub st672_2, 0, F_mov_const
    st_stub st672_3, 1, F_fused_cmpr64_hi
.gadget stitch_673
    st_body st673_0, 0, F_ospec_subi64, _, _
    mov x2, x12
    st_body st673_1, 0, F_ospec_subi64, _, _
    mov x3, x12
    st_body st673_2, 0, F_store64_fast, _, 2
    st_body st673_3, 0, F_store64_fast, _, 2
    st_body st673_4, 0, F_store64_fast, _, 2
    st_body st673_5, 0, F_store32_fast, _, 2
    st_body st673_6, 0, F_store64_fast, _, 2
    st_body st673_7, 0, F_store64_fast, _, 2
    st_body st673_8, 0, F_ospec_subi32, _, _
    mov x2, x12
    st_body st673_9, 0, F_ospec_sbfm64, _, _
    st_body st673_10, 0, F_store64_fast, _, 3
    st_body st673_11, 0, F_store64_fast, _, 3
    st_body st673_12, 0, F_store32_fast, 2, 3
    st_body st673_13, 0, F_ospec_subi64, _, _
    st_body st673_14, 1, F_bl, _, _
    st_stub st673_0, 0, F_ospec_subi64
    st_stub st673_1, 0, F_ospec_subi64
    st_stub st673_2, 0, F_store64_fast
    st_stub st673_3, 0, F_store64_fast
    st_stub st673_4, 0, F_store64_fast
    st_stub st673_5, 0, F_store32_fast
    st_stub st673_6, 0, F_store64_fast
    st_stub st673_7, 0, F_store64_fast
    st_stub st673_8, 0, F_ospec_subi32
    st_stub st673_9, 0, F_ospec_sbfm64
    st_stub st673_10, 0, F_store64_fast
    st_stub st673_11, 0, F_store64_fast
    st_stub st673_12, 0, F_store32_fast
    st_stub st673_13, 0, F_ospec_subi64
    st_stub st673_14, 1, F_bl
.gadget stitch_674
    st_body st674_0, 0, F_load8_rxu, _, _
    mov x2, x17
    st_body st674_1, 0, F_load8_fast, _, _
    st_body st674_2, 1, F_fused_cmpr32_ne, 2, 17
    st_stub st674_0, 0, F_load8_rxu
    st_stub st674_1, 0, F_load8_fast
    st_stub st674_2, 1, F_fused_cmpr32_ne
.gadget stitch_675
    st_body st675_0, 0, F_load32_fast, _, _
    st_body st675_1, 0, F_ospec_addi32, 17, _
    st_body st675_2, 1, F_store32_fast, 12, _
    st_stub st675_0, 0, F_load32_fast
    st_stub st675_1, 0, F_ospec_addi32
    st_stub st675_2, 1, F_store32_fast
.gadget stitch_676
    st_body st676_0, 0, F_ospec_eorr64, _, _
    mov x2, x12
    st_body st676_1, 0, F_ospec_addr64, _, _
    mov x3, x12
    st_body st676_2, 0, F_ospec_eor_ror64, 12, _
    mov x4, x12
    st_body st676_3, 0, F_ospec_addr64, 2, _
    mov x5, x12
    st_body st676_4, 0, F_ospec_eor_ror64, 12, 2
    mov x2, x12
    st_body st676_5, 0, F_ospec_ror64, 3, _
    mov x3, x12
    st_body st676_6, 0, F_ospec_addr64, 5, 4
    mov x5, x12
    st_body st676_7, 0, F_ospec_addr64, 2, 3
    mov x3, x12
    st_body st676_8, 0, F_ospec_eor_ror64, 5, 4
    mov x4, x12
    st_body st676_9, 0, F_ospec_eor_ror64, 3, 2
    mov x2, x12
    st_body st676_10, 0, F_ospec_ror64, 5, _
    mov x5, x12
    st_body st676_11, 0, F_ospec_eorr64, 3, _
    mov x3, x12
    st_body st676_12, 0, F_ospec_eori64, 5, _
    mov x5, x12
    st_body st676_13, 0, F_ospec_addr64, 4, 3
    mov x3, x12
    st_body st676_14, 0, F_ospec_addr64, 2, 5
    mov x5, x12
    st_body st676_15, 0, F_ospec_eor_ror64, 3, 4
    mov x4, x12
    st_body st676_16, 0, F_ospec_eor_ror64, 5, 2
    mov x2, x12
    st_body st676_17, 0, F_ospec_addr64, 5, 4
    mov x5, x12
    st_body st676_18, 0, F_ospec_ror64, 3, _
    mov x3, x12
    st_body st676_19, 0, F_ospec_eor_ror64, 5, 4
    mov x4, x12
    st_body st676_20, 0, F_ospec_addr64, 2, 3
    mov x3, x12
    st_body st676_21, 0, F_ospec_eor_ror64, 12, 2
    mov x2, x12
    st_body st676_22, 0, F_ospec_ror64, 5, _
    mov x5, x12
    st_body st676_23, 0, F_ospec_addr64, 3, 4
    mov x3, x12
    st_body st676_24, 0, F_ospec_addr64, 2, 5
    mov x5, x12
    st_body st676_25, 0, F_ospec_eor_ror64, 3, 4
    mov x4, x12
    st_body st676_26, 0, F_ospec_eor_ror64, 5, 2
    mov x2, x12
    st_body st676_27, 0, F_ospec_addr64, 5, 4
    mov x5, x12
    st_body st676_28, 0, F_ospec_ror64, 3, _
    mov x3, x12
    st_body st676_29, 0, F_ospec_eor_ror64, 5, 4
    st_body st676_30, 0, F_ospec_addr64, 2, 3
    st_body st676_31, 1, F_ospec_eor_ror64, 12, 2
    st_stub st676_0, 0, F_ospec_eorr64
    st_stub st676_1, 0, F_ospec_addr64
    st_stub st676_2, 0, F_ospec_eor_ror64
    st_stub st676_3, 0, F_ospec_addr64
    st_stub st676_4, 0, F_ospec_eor_ror64
    st_stub st676_5, 0, F_ospec_ror64
    st_stub st676_6, 0, F_ospec_addr64
    st_stub st676_7, 0, F_ospec_addr64
    st_stub st676_8, 0, F_ospec_eor_ror64
    st_stub st676_9, 0, F_ospec_eor_ror64
    st_stub st676_10, 0, F_ospec_ror64
    st_stub st676_11, 0, F_ospec_eorr64
    st_stub st676_12, 0, F_ospec_eori64
    st_stub st676_13, 0, F_ospec_addr64
    st_stub st676_14, 0, F_ospec_addr64
    st_stub st676_15, 0, F_ospec_eor_ror64
    st_stub st676_16, 0, F_ospec_eor_ror64
    st_stub st676_17, 0, F_ospec_addr64
    st_stub st676_18, 0, F_ospec_ror64
    st_stub st676_19, 0, F_ospec_eor_ror64
    st_stub st676_20, 0, F_ospec_addr64
    st_stub st676_21, 0, F_ospec_eor_ror64
    st_stub st676_22, 0, F_ospec_ror64
    st_stub st676_23, 0, F_ospec_addr64
    st_stub st676_24, 0, F_ospec_addr64
    st_stub st676_25, 0, F_ospec_eor_ror64
    st_stub st676_26, 0, F_ospec_eor_ror64
    st_stub st676_27, 0, F_ospec_addr64
    st_stub st676_28, 0, F_ospec_ror64
    st_stub st676_29, 0, F_ospec_eor_ror64
    st_stub st676_30, 0, F_ospec_addr64
    st_stub st676_31, 1, F_ospec_eor_ror64
.gadget stitch_677
    st_body st677_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st677_1, 0, F_load8_fast, _, _
    mov x3, x17
    st_body st677_2, 0, F_ospec_andi64, 2, _
    st_body st677_3, 1, F_fused_cmpr64_ne, 3, 12
    st_stub st677_0, 0, F_load64_fast
    st_stub st677_1, 0, F_load8_fast
    st_stub st677_2, 0, F_ospec_andi64
    st_stub st677_3, 1, F_fused_cmpr64_ne
.gadget stitch_678
    st_body st678_0, 0, F_ospec_subr32, _, _
    st_body st678_1, 0, F_ospec_addi32, 12, _
    st_body st678_2, 1, F_tb_nz, _, _
    st_stub st678_0, 0, F_ospec_subr32
    st_stub st678_1, 0, F_ospec_addi32
    st_stub st678_2, 1, F_tb_nz
.gadget stitch_679
    st_body st679_0, 0, F_mov_const, _, _
    st_body st679_1, 0, F_stp64_fast, _, _
    st_body st679_2, 0, F_mov_const, _, _
    st_body st679_3, 0, F_mov_const, _, _
    st_body st679_4, 1, F_fused_cmpi64_eq, _, _
    st_stub st679_0, 0, F_mov_const
    st_stub st679_1, 0, F_stp64_fast
    st_stub st679_2, 0, F_mov_const
    st_stub st679_3, 0, F_mov_const
    st_stub st679_4, 1, F_fused_cmpi64_eq
.gadget stitch_680
    st_body st680_0, 0, F_ldp64_post, _, _
    st_body st680_1, 0, F_mov_const, _, _
    st_body st680_2, 0, F_mov_const, _, _
    st_body st680_3, 0, F_mov_const, _, _
    st_body st680_4, 0, F_mov_const, _, _
    st_body st680_5, 0, F_mov_const, _, _
    st_body st680_6, 0, F_mov_const, _, _
    st_body st680_7, 0, F_mov_const, _, _
    st_body st680_8, 0, F_mov_const, _, _
    st_body st680_9, 0, F_mov_const, _, _
    st_body st680_10, 0, F_mov_const, _, _
    st_body st680_11, 0, F_mov_const, _, _
    st_body st680_12, 0, F_mov_const, _, _
    st_body st680_13, 1, F_ret_cached, _, _
    st_stub st680_0, 0, F_ldp64_post
    st_stub st680_1, 0, F_mov_const
    st_stub st680_2, 0, F_mov_const
    st_stub st680_3, 0, F_mov_const
    st_stub st680_4, 0, F_mov_const
    st_stub st680_5, 0, F_mov_const
    st_stub st680_6, 0, F_mov_const
    st_stub st680_7, 0, F_mov_const
    st_stub st680_8, 0, F_mov_const
    st_stub st680_9, 0, F_mov_const
    st_stub st680_10, 0, F_mov_const
    st_stub st680_11, 0, F_mov_const
    st_stub st680_12, 0, F_mov_const
    st_stub st680_13, 1, F_ret_cached
.gadget stitch_681
    st_body st681_0, 0, F_ospec_ubfm64, _, _
    st_body st681_1, 0, F_load32_fast, _, _
    st_body st681_2, 1, F_ospec_ubfm64, _, _
    st_stub st681_0, 0, F_ospec_ubfm64
    st_stub st681_1, 0, F_load32_fast
    st_stub st681_2, 1, F_ospec_ubfm64
.gadget stitch_682
    st_body st682_0, 0, F_load8_fast, _, _
    st_body st682_1, 0, F_mov_const, _, _
    mov x2, x12
    st_body st682_2, 0, F_store32_fast, _, _
    st_body st682_3, 0, F_ospec_subi32, _, _
    st_body st682_4, 0, F_store64_fast, _, _
    st_body st682_5, 0, F_ospec_subi32, _, _
    mov x3, x12
    st_body st682_6, 0, F_store32_fast, _, _
    st_body st682_7, 0, F_ospec_addr64, _, 2
    st_body st682_8, 1, F_fused_cmpi32_hi, 3, _
    st_stub st682_0, 0, F_load8_fast
    st_stub st682_1, 0, F_mov_const
    st_stub st682_2, 0, F_store32_fast
    st_stub st682_3, 0, F_ospec_subi32
    st_stub st682_4, 0, F_store64_fast
    st_stub st682_5, 0, F_ospec_subi32
    st_stub st682_6, 0, F_store32_fast
    st_stub st682_7, 0, F_ospec_addr64
    st_stub st682_8, 1, F_fused_cmpi32_hi
.gadget stitch_683
    st_body st683_0, 0, F_stp64_pre, _, _
    st_body st683_1, 0, F_ospec_addi64, _, _
    st_body st683_2, 0, F_stp64_fast, _, _
    st_body st683_3, 0, F_vspec_umov32, _, _
    st_body st683_4, 0, F_vspec_umov64, _, _
    st_body st683_5, 0, F_load32_fast, _, _
    st_body st683_6, 1, F_cbnz_w, 17, _
    st_stub st683_0, 0, F_stp64_pre
    st_stub st683_1, 0, F_ospec_addi64
    st_stub st683_2, 0, F_stp64_fast
    st_stub st683_3, 0, F_vspec_umov32
    st_stub st683_4, 0, F_vspec_umov64
    st_stub st683_5, 0, F_load32_fast
    st_stub st683_6, 1, F_cbnz_w
.gadget stitch_684
    st_body st684_0, 0, F_load64_fast, _, _
    st_body st684_1, 0, F_ospec_add_sxtw64, 17, _
    st_body st684_2, 1, F_b, _, _
    st_stub st684_0, 0, F_load64_fast
    st_stub st684_1, 0, F_ospec_add_sxtw64
    st_stub st684_2, 1, F_b
.gadget stitch_685
    st_body st685_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st685_1, 0, F_mov_const, _, _
    st_body st685_2, 0, F_ospec_addi64, _, _
    st_body st685_3, 0, F_load64_fast, 2, _
    st_body st685_4, 1, F_ospec_ubfm64, 17, _
    st_stub st685_0, 0, F_load64_fast
    st_stub st685_1, 0, F_mov_const
    st_stub st685_2, 0, F_ospec_addi64
    st_stub st685_3, 0, F_load64_fast
    st_stub st685_4, 1, F_ospec_ubfm64
.gadget stitch_686
    st_body st686_0, 0, F_ospec_subr32, _, _
    mov x2, x12
    st_body st686_1, 0, F_mov_const, _, _
    st_body st686_2, 1, F_fused_cmpr32_hi, 2, 12
    st_stub st686_0, 0, F_ospec_subr32
    st_stub st686_1, 0, F_mov_const
    st_stub st686_2, 1, F_fused_cmpr32_hi
.gadget stitch_687
    st_body st687_0, 0, F_load64_fast, _, _
    st_body st687_1, 0, F_store64_fast, 17, _
    st_body st687_2, 0, F_ospec_addi64, _, _
    st_body st687_3, 0, F_stp64_fast, _, _
    st_body st687_4, 0, F_ldp64_post, _, _
    st_body st687_5, 1, F_ret_cached, _, _
    st_stub st687_0, 0, F_load64_fast
    st_stub st687_1, 0, F_store64_fast
    st_stub st687_2, 0, F_ospec_addi64
    st_stub st687_3, 0, F_stp64_fast
    st_stub st687_4, 0, F_ldp64_post
    st_stub st687_5, 1, F_ret_cached
.gadget stitch_688
    st_body st688_0, 0, F_vspec_umov64, _, _
    st_body st688_1, 0, F_mov_const, _, _
    st_body st688_2, 0, F_ospec_subr32, 12, _
    st_body st688_3, 1, F_fused_cmpr32_lt, 12, _
    st_stub st688_0, 0, F_vspec_umov64
    st_stub st688_1, 0, F_mov_const
    st_stub st688_2, 0, F_ospec_subr32
    st_stub st688_3, 1, F_fused_cmpr32_lt
.gadget stitch_689
    st_body st689_0, 0, F_ospec_subi64, _, _
    st_body st689_1, 0, F_ospec_addr_lsl64, 12, _
    st_body st689_2, 0, F_ospec_subr_lsl64, 12, _
    st_body st689_3, 1, F_tb_nz, 12, _
    st_stub st689_0, 0, F_ospec_subi64
    st_stub st689_1, 0, F_ospec_addr_lsl64
    st_stub st689_2, 0, F_ospec_subr_lsl64
    st_stub st689_3, 1, F_tb_nz
.gadget stitch_690
    st_body st690_0, 0, F_load64_fast, _, _
    st_body st690_1, 0, F_mov_const, _, _
    st_body st690_2, 0, F_load32_fast, _, _
    st_body st690_3, 0, F_load32_fast, _, _
    st_body st690_4, 1, F_b, _, _
    st_stub st690_0, 0, F_load64_fast
    st_stub st690_1, 0, F_mov_const
    st_stub st690_2, 0, F_load32_fast
    st_stub st690_3, 0, F_load32_fast
    st_stub st690_4, 1, F_b
.gadget stitch_691
    st_body st691_0, 0, F_load64_fast, _, _
    st_body st691_1, 0, F_ospec_addi64, _, _
    st_body st691_2, 0, F_store64_fast, _, _
    st_body st691_3, 0, F_store32_fast, _, _
    st_body st691_4, 0, F_store32_fast, _, _
    st_body st691_5, 1, F_bl, _, _
    st_stub st691_0, 0, F_load64_fast
    st_stub st691_1, 0, F_ospec_addi64
    st_stub st691_2, 0, F_store64_fast
    st_stub st691_3, 0, F_store32_fast
    st_stub st691_4, 0, F_store32_fast
    st_stub st691_5, 1, F_bl
.gadget stitch_692
    st_body st692_0, 0, F_stp64_pre, _, _
    st_body st692_1, 0, F_ospec_addi64, _, _
    st_body st692_2, 0, F_stp64_fast, _, _
    st_body st692_3, 0, F_vspec_umov64, _, _
    st_body st692_4, 0, F_stp64_fast, _, _
    st_body st692_5, 0, F_vspec_umov32, _, _
    st_body st692_6, 0, F_vspec_umov32, _, _
    st_body st692_7, 1, F_load64_fast, _, _
    st_stub st692_0, 0, F_stp64_pre
    st_stub st692_1, 0, F_ospec_addi64
    st_stub st692_2, 0, F_stp64_fast
    st_stub st692_3, 0, F_vspec_umov64
    st_stub st692_4, 0, F_stp64_fast
    st_stub st692_5, 0, F_vspec_umov32
    st_stub st692_6, 0, F_vspec_umov32
    st_stub st692_7, 1, F_load64_fast
.gadget stitch_693
    st_body st693_0, 0, F_ldp64_fast, _, _
    st_body st693_1, 0, F_vspec_umov64, _, _
    st_body st693_2, 0, F_ldp64_fast, _, _
    st_body st693_3, 0, F_ldp64_fast, _, _
    st_body st693_4, 0, F_ldp64_fast, _, _
    st_body st693_5, 0, F_ospec_addi64, _, _
    st_body st693_6, 0, F_mov_const, _, _
    st_body st693_7, 0, F_mov_const, _, _
    st_body st693_8, 0, F_mov_const, _, _
    st_body st693_9, 0, F_mov_const, _, _
    st_body st693_10, 0, F_mov_const, _, _
    st_body st693_11, 0, F_mov_const, _, _
    st_body st693_12, 0, F_mov_const, _, _
    st_body st693_13, 0, F_mov_const, _, _
    st_body st693_14, 0, F_mov_const, _, _
    st_body st693_15, 0, F_mov_const, _, _
    st_body st693_16, 0, F_mov_const, _, _
    st_body st693_17, 1, F_ret_cached, _, _
    st_stub st693_0, 0, F_ldp64_fast
    st_stub st693_1, 0, F_vspec_umov64
    st_stub st693_2, 0, F_ldp64_fast
    st_stub st693_3, 0, F_ldp64_fast
    st_stub st693_4, 0, F_ldp64_fast
    st_stub st693_5, 0, F_ospec_addi64
    st_stub st693_6, 0, F_mov_const
    st_stub st693_7, 0, F_mov_const
    st_stub st693_8, 0, F_mov_const
    st_stub st693_9, 0, F_mov_const
    st_stub st693_10, 0, F_mov_const
    st_stub st693_11, 0, F_mov_const
    st_stub st693_12, 0, F_mov_const
    st_stub st693_13, 0, F_mov_const
    st_stub st693_14, 0, F_mov_const
    st_stub st693_15, 0, F_mov_const
    st_stub st693_16, 0, F_mov_const
    st_stub st693_17, 1, F_ret_cached
.gadget stitch_694
    st_body st694_0, 0, F_ospec_addr_lsl32, _, _
    mov x2, x12
    st_body st694_1, 0, F_ospec_addi64, _, _
    mov x3, x12
    st_body st694_2, 0, F_ospec_addr32, 2, _
    mov x2, x12
    st_body st694_3, 0, F_store32_fast, _, _
    st_body st694_4, 0, F_ospec_sbfm64, 2, _
    mov x2, x12
    st_body st694_5, 0, F_ospec_addi64, 12, _
    mov x4, x12
    st_body st694_6, 0, F_ospec_addr_lsl64, _, 2
    mov x2, x12
    st_body st694_7, 0, F_ospec_addr_lsl64, _, 4
    st_body st694_8, 0, F_vspec_umov64, 12, _
    st_body st694_9, 0, F_load64_fast, 2, _
    mov x2, x17
    st_body st694_10, 0, F_vspec_umov64, 3, _
    st_body st694_11, 0, F_vspec_umov64, 2, _
    st_body st694_12, 1, F_bl, _, _
    st_stub st694_0, 0, F_ospec_addr_lsl32
    st_stub st694_1, 0, F_ospec_addi64
    st_stub st694_2, 0, F_ospec_addr32
    st_stub st694_3, 0, F_store32_fast
    st_stub st694_4, 0, F_ospec_sbfm64
    st_stub st694_5, 0, F_ospec_addi64
    st_stub st694_6, 0, F_ospec_addr_lsl64
    st_stub st694_7, 0, F_ospec_addr_lsl64
    st_stub st694_8, 0, F_vspec_umov64
    st_stub st694_9, 0, F_load64_fast
    st_stub st694_10, 0, F_vspec_umov64
    st_stub st694_11, 0, F_vspec_umov64
    st_stub st694_12, 1, F_bl
.gadget stitch_695
    st_body st695_0, 0, F_ospec_ubfm64, _, _
    mov x2, x12
    st_body st695_1, 0, F_load64_fast, _, _
    st_body st695_2, 0, F_ospec_subr_asr64, 2, 17
    st_body st695_3, 1, F_mov_const, _, _
    st_stub st695_0, 0, F_ospec_ubfm64
    st_stub st695_1, 0, F_load64_fast
    st_stub st695_2, 0, F_ospec_subr_asr64
    st_stub st695_3, 1, F_mov_const
.gadget stitch_696
    st_body st696_0, 0, F_ldp64_fast, _, _
    st_body st696_1, 0, F_ldp64_post, _, _
    st_body st696_2, 0, F_mov_const, _, _
    st_body st696_3, 0, F_mov_const, _, _
    st_body st696_4, 0, F_mov_const, _, _
    st_body st696_5, 0, F_mov_const, _, _
    st_body st696_6, 0, F_mov_const, _, _
    st_body st696_7, 1, F_ret_cached, _, _
    st_stub st696_0, 0, F_ldp64_fast
    st_stub st696_1, 0, F_ldp64_post
    st_stub st696_2, 0, F_mov_const
    st_stub st696_3, 0, F_mov_const
    st_stub st696_4, 0, F_mov_const
    st_stub st696_5, 0, F_mov_const
    st_stub st696_6, 0, F_mov_const
    st_stub st696_7, 1, F_ret_cached
.gadget stitch_697
    st_body st697_0, 0, F_load64_fast, _, _
    st_body st697_1, 0, F_vspec_umov64, _, _
    st_body st697_2, 0, F_vspec_umov64, _, _
    st_body st697_3, 0, F_mov_const, _, _
    st_body st697_4, 0, F_store64_fast, _, _
    st_body st697_5, 1, F_bl, _, _
    st_stub st697_0, 0, F_load64_fast
    st_stub st697_1, 0, F_vspec_umov64
    st_stub st697_2, 0, F_vspec_umov64
    st_stub st697_3, 0, F_mov_const
    st_stub st697_4, 0, F_store64_fast
    st_stub st697_5, 1, F_bl
.gadget stitch_698
    st_body st698_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st698_1, 0, F_ospec_addi64, _, _
    st_body st698_2, 0, F_ospec_andsi32, 2, _
    st_body st698_3, 1, F_ospec_addi64, _, _
    st_stub st698_0, 0, F_load64_fast
    st_stub st698_1, 0, F_ospec_addi64
    st_stub st698_2, 0, F_ospec_andsi32
    st_stub st698_3, 1, F_ospec_addi64
.gadget stitch_699
    st_body st699_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st699_1, 0, F_load32_fast, _, _
    st_body st699_2, 0, F_load64_fast, 2, _
    mov x2, x17
    st_body st699_3, 0, F_ospec_addi64, _, _
    st_body st699_4, 1, F_tb_nz, 2, _
    st_stub st699_0, 0, F_load64_fast
    st_stub st699_1, 0, F_load32_fast
    st_stub st699_2, 0, F_load64_fast
    st_stub st699_3, 0, F_ospec_addi64
    st_stub st699_4, 1, F_tb_nz
.gadget stitch_700
    st_body st700_0, 0, F_load64_fast, _, _
    st_body st700_1, 0, F_load64_fast, 17, _
    st_body st700_2, 0, F_ospec_andsi64, 17, _
    st_body st700_3, 1, F_bcond_nf_ne, _, _
    st_stub st700_0, 0, F_load64_fast
    st_stub st700_1, 0, F_load64_fast
    st_stub st700_2, 0, F_ospec_andsi64
    st_stub st700_3, 1, F_bcond_nf_ne
.gadget stitch_701
    st_body st701_0, 0, F_ospec_addr_lsl64, _, _
    st_body st701_1, 0, F_load64_fast, 12, _
    mov x2, x17
    st_body st701_2, 0, F_ospec_subi64, 17, _
    st_body st701_3, 1, F_ospec_andsi64, 2, _
    st_stub st701_0, 0, F_ospec_addr_lsl64
    st_stub st701_1, 0, F_load64_fast
    st_stub st701_2, 0, F_ospec_subi64
    st_stub st701_3, 1, F_ospec_andsi64
.gadget stitch_702
    st_body st702_0, 0, F_vspec_umov64, _, _
    st_body st702_1, 0, F_vspec_umov64, _, _
    st_body st702_2, 0, F_vspec_umov64, _, _
    st_body st702_3, 1, F_blr_cached, _, _
    st_stub st702_0, 0, F_vspec_umov64
    st_stub st702_1, 0, F_vspec_umov64
    st_stub st702_2, 0, F_vspec_umov64
    st_stub st702_3, 1, F_blr_cached
.gadget stitch_703
    st_body st703_0, 0, F_vspec_umov64, _, _
    mov x2, x12
    st_body st703_1, 0, F_vspec_umov64, _, _
    st_body st703_2, 0, F_store8_rxl, _, 2
    st_body st703_3, 0, F_mov_const, _, _
    st_body st703_4, 0, F_mov_const, _, _
    st_body st703_5, 0, F_mov_const, _, _
    st_body st703_6, 0, F_mov_const, _, _
    st_body st703_7, 0, F_mov_const, _, _
    st_body st703_8, 0, F_mov_const, _, _
    st_body st703_9, 0, F_mov_const, _, _
    st_body st703_10, 0, F_mov_const, _, _
    st_body st703_11, 1, F_ret_cached, _, _
    st_stub st703_0, 0, F_vspec_umov64
    st_stub st703_1, 0, F_vspec_umov64
    st_stub st703_2, 0, F_store8_rxl
    st_stub st703_3, 0, F_mov_const
    st_stub st703_4, 0, F_mov_const
    st_stub st703_5, 0, F_mov_const
    st_stub st703_6, 0, F_mov_const
    st_stub st703_7, 0, F_mov_const
    st_stub st703_8, 0, F_mov_const
    st_stub st703_9, 0, F_mov_const
    st_stub st703_10, 0, F_mov_const
    st_stub st703_11, 1, F_ret_cached
.gadget stitch_704
    st_body st704_0, 0, F_load8_fast, _, _
    mov x2, x17
    st_body st704_1, 0, F_ospec_addr32, _, _
    st_body st704_2, 1, F_cbz_w, 2, _
    st_stub st704_0, 0, F_load8_fast
    st_stub st704_1, 0, F_ospec_addr32
    st_stub st704_2, 1, F_cbz_w
.gadget stitch_705
    st_body st705_0, 0, F_vspec_umov32, _, _
    st_body st705_1, 0, F_vspec_umov32, _, _
    st_body st705_2, 0, F_vspec_umov64, _, _
    st_body st705_3, 1, F_bl, _, _
    st_stub st705_0, 0, F_vspec_umov32
    st_stub st705_1, 0, F_vspec_umov32
    st_stub st705_2, 0, F_vspec_umov64
    st_stub st705_3, 1, F_bl
.gadget stitch_706
    st_body st706_0, 0, F_stp64_fast, _, _
    st_body st706_1, 0, F_store64_rxl, _, _
    st_body st706_2, 1, F_b, _, _
    st_stub st706_0, 0, F_stp64_fast
    st_stub st706_1, 0, F_store64_rxl
    st_stub st706_2, 1, F_b
.gadget stitch_707
    st_body st707_0, 0, F_ospec_addi64, _, _
    st_body st707_1, 1, F_cbz_x, _, _
    st_stub st707_0, 0, F_ospec_addi64
    st_stub st707_1, 1, F_cbz_x
.gadget stitch_708
    st_body st708_0, 0, F_ospec_addi64, _, _
    st_body st708_1, 0, F_store64_fast, _, _
    st_body st708_2, 1, F_bl, _, _
    st_stub st708_0, 0, F_ospec_addi64
    st_stub st708_1, 0, F_store64_fast
    st_stub st708_2, 1, F_bl
.gadget stitch_709
    st_body st709_0, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st709_1, 0, F_store32_fast, _, _
    st_body st709_2, 1, F_fused_cmpr32_ls, 2, _
    st_stub st709_0, 0, F_load32_fast
    st_stub st709_1, 0, F_store32_fast
    st_stub st709_2, 1, F_fused_cmpr32_ls
.gadget stitch_710
    st_body st710_0, 0, F_ldp64_fast, _, _
    st_body st710_1, 0, F_vspec_umov32, _, _
    st_body st710_2, 0, F_ldp64_fast, _, _
    st_body st710_3, 0, F_store64_fast, _, _
    st_body st710_4, 0, F_stp64_fast, _, _
    st_body st710_5, 0, F_ldp64_fast, _, _
    st_body st710_6, 0, F_store64_rxl, _, _
    st_body st710_7, 0, F_ldp64_post, _, _
    st_body st710_8, 0, F_mov_const, _, _
    st_body st710_9, 0, F_mov_const, _, _
    st_body st710_10, 0, F_mov_const, _, _
    st_body st710_11, 0, F_mov_const, _, _
    st_body st710_12, 0, F_mov_const, _, _
    st_body st710_13, 0, F_mov_const, _, _
    st_body st710_14, 0, F_mov_const, _, _
    st_body st710_15, 0, F_mov_const, _, _
    st_body st710_16, 0, F_mov_const, _, _
    st_body st710_17, 0, F_mov_const, _, _
    st_body st710_18, 0, F_mov_const, _, _
    st_body st710_19, 0, F_mov_const, _, _
    st_body st710_20, 0, F_mov_const, _, _
    st_body st710_21, 0, F_mov_const, _, _
    st_body st710_22, 0, F_mov_const, _, _
    st_body st710_23, 0, F_mov_const, _, _
    st_body st710_24, 1, F_ret_cached, _, _
    st_stub st710_0, 0, F_ldp64_fast
    st_stub st710_1, 0, F_vspec_umov32
    st_stub st710_2, 0, F_ldp64_fast
    st_stub st710_3, 0, F_store64_fast
    st_stub st710_4, 0, F_stp64_fast
    st_stub st710_5, 0, F_ldp64_fast
    st_stub st710_6, 0, F_store64_rxl
    st_stub st710_7, 0, F_ldp64_post
    st_stub st710_8, 0, F_mov_const
    st_stub st710_9, 0, F_mov_const
    st_stub st710_10, 0, F_mov_const
    st_stub st710_11, 0, F_mov_const
    st_stub st710_12, 0, F_mov_const
    st_stub st710_13, 0, F_mov_const
    st_stub st710_14, 0, F_mov_const
    st_stub st710_15, 0, F_mov_const
    st_stub st710_16, 0, F_mov_const
    st_stub st710_17, 0, F_mov_const
    st_stub st710_18, 0, F_mov_const
    st_stub st710_19, 0, F_mov_const
    st_stub st710_20, 0, F_mov_const
    st_stub st710_21, 0, F_mov_const
    st_stub st710_22, 0, F_mov_const
    st_stub st710_23, 0, F_mov_const
    st_stub st710_24, 1, F_ret_cached
.gadget stitch_711
    st_body st711_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st711_1, 0, F_stp64_fast, _, _
    st_body st711_2, 0, F_vspec_umov64, _, _
    st_body st711_3, 0, F_load32_fast, _, _
    mov x3, x17
    st_body st711_4, 0, F_load64_fast, 2, _
    st_body st711_5, 0, F_store64_fast, 17, _
    st_body st711_6, 0, F_mov_const, _, _
    st_body st711_7, 0, F_load32_fast, _, _
    st_body st711_8, 0, F_vspec_umov64, _, _
    st_body st711_9, 1, F_cbz_w, 3, _
    st_stub st711_0, 0, F_load64_fast
    st_stub st711_1, 0, F_stp64_fast
    st_stub st711_2, 0, F_vspec_umov64
    st_stub st711_3, 0, F_load32_fast
    st_stub st711_4, 0, F_load64_fast
    st_stub st711_5, 0, F_store64_fast
    st_stub st711_6, 0, F_mov_const
    st_stub st711_7, 0, F_load32_fast
    st_stub st711_8, 0, F_vspec_umov64
    st_stub st711_9, 1, F_cbz_w
.gadget stitch_712
    st_body st712_0, 0, F_ospec_addi64, _, _
    st_body st712_1, 0, F_stp64_pre, _, _
    st_body st712_2, 0, F_ospec_addi64, _, _
    st_body st712_3, 0, F_load32_fast, _, _
    st_body st712_4, 1, F_cbz_w, 17, _
    st_stub st712_0, 0, F_ospec_addi64
    st_stub st712_1, 0, F_stp64_pre
    st_stub st712_2, 0, F_ospec_addi64
    st_stub st712_3, 0, F_load32_fast
    st_stub st712_4, 1, F_cbz_w
.gadget stitch_713
    st_body st713_0, 0, F_ospec_eor_lsr32, _, _
    mov x2, x12
    st_body st713_1, 0, F_ospec_and_lsl32, _, 12
    st_body st713_2, 0, F_ospec_eorr32, 2, 12
    mov x2, x12
    st_body st713_3, 0, F_mov_const, _, _
    st_body st713_4, 0, F_ospec_and_lsl32, 12, 2
    st_body st713_5, 0, F_ospec_eorr32, 2, 12
    st_body st713_6, 0, F_ospec_eor_lsr32, 12, 12
    st_body st713_7, 1, F_ret_cached, _, _
    st_stub st713_0, 0, F_ospec_eor_lsr32
    st_stub st713_1, 0, F_ospec_and_lsl32
    st_stub st713_2, 0, F_ospec_eorr32
    st_stub st713_3, 0, F_mov_const
    st_stub st713_4, 0, F_ospec_and_lsl32
    st_stub st713_5, 0, F_ospec_eorr32
    st_stub st713_6, 0, F_ospec_eor_lsr32
    st_stub st713_7, 1, F_ret_cached
.gadget stitch_714
    st_body st714_0, 0, F_load64_fast, _, _
    st_body st714_1, 0, F_store64_fast, _, 17
    st_body st714_2, 0, F_load64_fast, _, _
    st_body st714_3, 0, F_store64_fast, 17, _
    st_body st714_4, 0, F_load64_fast, _, _
    st_body st714_5, 1, F_fused_cmpr64_ne, _, 17
    st_stub st714_0, 0, F_load64_fast
    st_stub st714_1, 0, F_store64_fast
    st_stub st714_2, 0, F_load64_fast
    st_stub st714_3, 0, F_store64_fast
    st_stub st714_4, 0, F_load64_fast
    st_stub st714_5, 1, F_fused_cmpr64_ne
.gadget stitch_715
    st_body st715_0, 0, F_ospec_and_lsr64, _, _
    mov x2, x12
    st_body st715_1, 0, F_ospec_addr_lsr64, _, _
    mov x3, x12
    st_body st715_2, 0, F_ospec_eorr64, 2, _
    mov x2, x12
    st_body st715_3, 0, F_ospec_addr64, _, 3
    st_body st715_4, 0, F_ospec_mul64, 2, _
    st_body st715_5, 0, F_ospec_eorr64, 12, _
    st_body st715_6, 0, F_ospec_mul64, 12, _
    st_body st715_7, 1, F_ospec_ubfm64, 12, _
    st_stub st715_0, 0, F_ospec_and_lsr64
    st_stub st715_1, 0, F_ospec_addr_lsr64
    st_stub st715_2, 0, F_ospec_eorr64
    st_stub st715_3, 0, F_ospec_addr64
    st_stub st715_4, 0, F_ospec_mul64
    st_stub st715_5, 0, F_ospec_eorr64
    st_stub st715_6, 0, F_ospec_mul64
    st_stub st715_7, 1, F_ospec_ubfm64
.gadget stitch_716
    st_body st716_0, 0, F_mov_const, _, _
    st_body st716_1, 0, F_store64_rxl, 12, _
    st_body st716_2, 0, F_ospec_andsi64, _, _
    st_body st716_3, 1, F_bcond_nf_eq, _, _
    st_stub st716_0, 0, F_mov_const
    st_stub st716_1, 0, F_store64_rxl
    st_stub st716_2, 0, F_ospec_andsi64
    st_stub st716_3, 1, F_bcond_nf_eq
.gadget stitch_717
    st_body st717_0, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st717_1, 0, F_mov_const, _, _
    st_body st717_2, 1, F_fused_cmpr32_hi, 2, 12
    st_stub st717_0, 0, F_load32_fast
    st_stub st717_1, 0, F_mov_const
    st_stub st717_2, 1, F_fused_cmpr32_hi
.gadget stitch_718
    st_body st718_0, 0, F_load64_fast, _, _
    st_body st718_1, 0, F_load64_fast, 17, _
    mov x2, x17
    st_body st718_2, 0, F_load32_fast, 17, _
    st_body st718_3, 0, F_ospec_subi32, 17, _
    mov x3, x12
    st_body st718_4, 0, F_store32_fast, 12, 2
    st_body st718_5, 1, F_cbnz_w, 3, _
    st_stub st718_0, 0, F_load64_fast
    st_stub st718_1, 0, F_load64_fast
    st_stub st718_2, 0, F_load32_fast
    st_stub st718_3, 0, F_ospec_subi32
    st_stub st718_4, 0, F_store32_fast
    st_stub st718_5, 1, F_cbnz_w
.gadget stitch_719
    st_body st719_0, 0, F_ldp64_fast, _, _
    st_body st719_1, 0, F_ldp64_post, _, _
    st_body st719_2, 0, F_mov_const, _, _
    st_body st719_3, 0, F_mov_const, _, _
    st_body st719_4, 0, F_mov_const, _, _
    st_body st719_5, 0, F_mov_const, _, _
    st_body st719_6, 0, F_mov_const, _, _
    st_body st719_7, 0, F_mov_const, _, _
    st_body st719_8, 0, F_mov_const, _, _
    st_body st719_9, 1, F_ret_cached, _, _
    st_stub st719_0, 0, F_ldp64_fast
    st_stub st719_1, 0, F_ldp64_post
    st_stub st719_2, 0, F_mov_const
    st_stub st719_3, 0, F_mov_const
    st_stub st719_4, 0, F_mov_const
    st_stub st719_5, 0, F_mov_const
    st_stub st719_6, 0, F_mov_const
    st_stub st719_7, 0, F_mov_const
    st_stub st719_8, 0, F_mov_const
    st_stub st719_9, 1, F_ret_cached
.gadget stitch_720
    st_body st720_0, 0, F_store64_fast, _, _
    st_body st720_1, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st720_2, 0, F_store64_fast, 17, _
    st_body st720_3, 0, F_store64_fast, _, 2
    st_body st720_4, 0, F_load64_fast, _, _
    st_body st720_5, 0, F_store64_fast, _, 17
    st_body st720_6, 0, F_ldp64_post, _, _
    st_body st720_7, 1, F_ret_cached, _, _
    st_stub st720_0, 0, F_store64_fast
    st_stub st720_1, 0, F_load64_fast
    st_stub st720_2, 0, F_store64_fast
    st_stub st720_3, 0, F_store64_fast
    st_stub st720_4, 0, F_load64_fast
    st_stub st720_5, 0, F_store64_fast
    st_stub st720_6, 0, F_ldp64_post
    st_stub st720_7, 1, F_ret_cached
.gadget stitch_721
    st_body st721_0, 0, F_stp64_fast, _, _
    st_body st721_1, 0, F_stp64_fast, _, _
    st_body st721_2, 0, F_mov_const, _, _
    st_body st721_3, 0, F_stp64_fast, _, _
    st_body st721_4, 0, F_mov_const, _, _
    st_body st721_5, 1, F_stp64_fast, _, _
    st_stub st721_0, 0, F_stp64_fast
    st_stub st721_1, 0, F_stp64_fast
    st_stub st721_2, 0, F_mov_const
    st_stub st721_3, 0, F_stp64_fast
    st_stub st721_4, 0, F_mov_const
    st_stub st721_5, 1, F_stp64_fast
.gadget stitch_722
    st_body st722_0, 0, F_ospec_addi64, _, _
    st_body st722_1, 1, F_fused_cmpr64_le, _, 12
    st_stub st722_0, 0, F_ospec_addi64
    st_stub st722_1, 1, F_fused_cmpr64_le
.gadget stitch_723
    st_body st723_0, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st723_1, 0, F_vspec_umov32, _, _
    st_body st723_2, 0, F_mov_const, _, _
    mov x3, x12
    st_body st723_3, 0, F_ospec_subi32, 2, _
    mov x4, x12
    st_body st723_4, 0, F_ospec_subi32, 2, _
    st_body st723_5, 0, F_ospec_addr_lsl64, _, 4
    st_body st723_6, 0, F_load32_fast, 12, _
    st_body st723_7, 1, F_fused_cmpr32_hi, 2, 3
    st_stub st723_0, 0, F_load32_fast
    st_stub st723_1, 0, F_vspec_umov32
    st_stub st723_2, 0, F_mov_const
    st_stub st723_3, 0, F_ospec_subi32
    st_stub st723_4, 0, F_ospec_subi32
    st_stub st723_5, 0, F_ospec_addr_lsl64
    st_stub st723_6, 0, F_load32_fast
    st_stub st723_7, 1, F_fused_cmpr32_hi
.gadget stitch_724
    st_body st724_0, 0, F_vspec_umov64, _, _
    st_body st724_1, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st724_2, 0, F_load32_fast, _, _
    st_body st724_3, 1, F_ospec_subr64, _, 2
    st_stub st724_0, 0, F_vspec_umov64
    st_stub st724_1, 0, F_load64_fast
    st_stub st724_2, 0, F_load32_fast
    st_stub st724_3, 1, F_ospec_subr64
.gadget stitch_725
    st_body st725_0, 0, F_load64_fast, _, _
    st_body st725_1, 0, F_mov_const, _, _
    st_body st725_2, 1, F_b, _, _
    st_stub st725_0, 0, F_load64_fast
    st_stub st725_1, 0, F_mov_const
    st_stub st725_2, 1, F_b
.gadget stitch_726
    st_body st726_0, 0, F_mov_const, _, _
    mov x2, x12
    st_body st726_1, 0, F_load8_rxl, _, 12
    mov x3, x17
    st_body st726_2, 0, F_load8_rxl, _, 2
    st_body st726_3, 1, F_fused_cmpr32_eq, 3, 17
    st_stub st726_0, 0, F_mov_const
    st_stub st726_1, 0, F_load8_rxl
    st_stub st726_2, 0, F_load8_rxl
    st_stub st726_3, 1, F_fused_cmpr32_eq
.gadget stitch_727
    st_body st727_0, 0, F_ospec_ubfm64, _, _
    st_body st727_1, 0, F_ospec_sbfm64, _, _
    st_body st727_2, 1, F_fused_cmpi32_eq, _, _
    st_stub st727_0, 0, F_ospec_ubfm64
    st_stub st727_1, 0, F_ospec_sbfm64
    st_stub st727_2, 1, F_fused_cmpi32_eq
.gadget stitch_728
    st_body st728_0, 0, F_ospec_andi32, _, _
    st_body st728_1, 0, F_ospec_andsi64, _, _
    st_body st728_2, 1, F_bcond_nf_ne, _, _
    st_stub st728_0, 0, F_ospec_andi32
    st_stub st728_1, 0, F_ospec_andsi64
    st_stub st728_2, 1, F_bcond_nf_ne
.gadget stitch_729
    st_body st729_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st729_1, 0, F_ospec_eorr64, _, _
    st_body st729_2, 0, F_load64_fast, _, _
    mov x3, x17
    st_body st729_3, 0, F_load64_fast, 2, _
    st_body st729_4, 0, F_ospec_subsr64, 3, 17
    st_body st729_5, 0, F_mov_const, _, _
    st_body st729_6, 1, F_bcond_nf_ne, _, _
    st_stub st729_0, 0, F_load64_fast
    st_stub st729_1, 0, F_ospec_eorr64
    st_stub st729_2, 0, F_load64_fast
    st_stub st729_3, 0, F_load64_fast
    st_stub st729_4, 0, F_ospec_subsr64
    st_stub st729_5, 0, F_mov_const
    st_stub st729_6, 1, F_bcond_nf_ne
.gadget stitch_730
    st_body st730_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st730_1, 0, F_stp64_fast, _, _
    st_body st730_2, 0, F_ospec_addi64, _, _
    st_body st730_3, 0, F_load64_fast, 2, _
    st_body st730_4, 0, F_store64_fast, 17, _
    st_body st730_5, 0, F_mov_const, _, _
    st_body st730_6, 0, F_mov_const, _, _
    st_body st730_7, 1, F_mov_const, _, _
    st_stub st730_0, 0, F_load64_fast
    st_stub st730_1, 0, F_stp64_fast
    st_stub st730_2, 0, F_ospec_addi64
    st_stub st730_3, 0, F_load64_fast
    st_stub st730_4, 0, F_store64_fast
    st_stub st730_5, 0, F_mov_const
    st_stub st730_6, 0, F_mov_const
    st_stub st730_7, 1, F_mov_const
.gadget stitch_731
    st_body st731_0, 0, F_vspec_umov64, _, _
    mov x2, x12
    st_body st731_1, 0, F_vspec_umov64, _, _
    st_body st731_2, 0, F_load64_fast, _, _
    st_body st731_3, 0, F_load64_fast, 17, _
    mov x3, x17
    st_body st731_4, 0, F_load64_fast, 17, _
    st_body st731_5, 0, F_store64_fast, 17, 2
    st_body st731_6, 0, F_load64_fast, 3, _
    st_body st731_7, 0, F_store64_fast, 17, 2
    st_body st731_8, 0, F_load64_fast, 3, _
    st_body st731_9, 0, F_store64_fast, 17, 2
    st_body st731_10, 1, F_b, _, _
    st_stub st731_0, 0, F_vspec_umov64
    st_stub st731_1, 0, F_vspec_umov64
    st_stub st731_2, 0, F_load64_fast
    st_stub st731_3, 0, F_load64_fast
    st_stub st731_4, 0, F_load64_fast
    st_stub st731_5, 0, F_store64_fast
    st_stub st731_6, 0, F_load64_fast
    st_stub st731_7, 0, F_store64_fast
    st_stub st731_8, 0, F_load64_fast
    st_stub st731_9, 0, F_store64_fast
    st_stub st731_10, 1, F_b
.gadget stitch_732
    st_body st732_0, 0, F_ospec_addi32, _, _
    mov x2, x12
    st_body st732_1, 0, F_ospec_subi32, _, _
    st_body st732_2, 0, F_store32_fast, 2, _
    st_body st732_3, 1, F_b, _, _
    st_stub st732_0, 0, F_ospec_addi32
    st_stub st732_1, 0, F_ospec_subi32
    st_stub st732_2, 0, F_store32_fast
    st_stub st732_3, 1, F_b
.gadget stitch_733
    st_body st733_0, 0, F_ospec_addi32, _, _
    st_body st733_1, 0, F_store32_fast, 12, _
    st_body st733_2, 0, F_load64_fast, _, _
    st_body st733_3, 0, F_load16_rxu, 17, _
    st_body st733_4, 1, F_fused_cmpi32_hi, 17, _
    st_stub st733_0, 0, F_ospec_addi32
    st_stub st733_1, 0, F_store32_fast
    st_stub st733_2, 0, F_load64_fast
    st_stub st733_3, 0, F_load16_rxu
    st_stub st733_4, 1, F_fused_cmpi32_hi
.gadget stitch_734
    st_body st734_0, 0, F_load32_fast, _, _
    st_body st734_1, 0, F_load8_rxu, _, 17
    st_body st734_2, 1, F_cbz_w, 17, _
    st_stub st734_0, 0, F_load32_fast
    st_stub st734_1, 0, F_load8_rxu
    st_stub st734_2, 1, F_cbz_w
.gadget stitch_735
    st_body st735_0, 0, F_ospec_addi64, _, _
    st_body st735_1, 0, F_store64_fast, 12, _
    st_body st735_2, 0, F_store8_fast, _, _
    st_body st735_3, 1, F_cbz_x_bk, _, _
    st_stub st735_0, 0, F_ospec_addi64
    st_stub st735_1, 0, F_store64_fast
    st_stub st735_2, 0, F_store8_fast
    st_stub st735_3, 1, F_cbz_x_bk
.gadget stitch_736
    st_body st736_0, 0, F_load64_fast, _, _
    st_body st736_1, 1, F_bcond_eq, _, _
    st_stub st736_0, 0, F_load64_fast
    st_stub st736_1, 1, F_bcond_eq
.gadget stitch_737
    st_body st737_0, 0, F_load64_fast, _, _
    st_body st737_1, 0, F_load64_fast, 17, _
    mov x2, x17
    st_body st737_2, 0, F_load32_fast, 17, _
    mov x3, x17
    st_body st737_3, 0, F_store64_fast, _, _
    st_body st737_4, 0, F_ospec_addi32, 3, _
    st_body st737_5, 0, F_store32_fast, 12, 2
    st_body st737_6, 0, F_load64_fast, _, _
    st_body st737_7, 0, F_load64_fast, 17, _
    mov x2, x17
    st_body st737_8, 0, F_load64_fast, _, _
    mov x3, x17
    st_body st737_9, 0, F_load64_fast, 2, _
    st_body st737_10, 1, F_fused_cmpr64_ne, 17, 3
    st_stub st737_0, 0, F_load64_fast
    st_stub st737_1, 0, F_load64_fast
    st_stub st737_2, 0, F_load32_fast
    st_stub st737_3, 0, F_store64_fast
    st_stub st737_4, 0, F_ospec_addi32
    st_stub st737_5, 0, F_store32_fast
    st_stub st737_6, 0, F_load64_fast
    st_stub st737_7, 0, F_load64_fast
    st_stub st737_8, 0, F_load64_fast
    st_stub st737_9, 0, F_load64_fast
    st_stub st737_10, 1, F_fused_cmpr64_ne
.gadget stitch_738
    st_body st738_0, 0, F_ospec_subr32, _, _
    st_body st738_1, 0, F_vspec_umov32, _, _
    st_body st738_2, 1, F_ospec_subi32, _, _
    st_stub st738_0, 0, F_ospec_subr32
    st_stub st738_1, 0, F_vspec_umov32
    st_stub st738_2, 1, F_ospec_subi32
.gadget stitch_739
    st_body st739_0, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st739_1, 0, F_ospec_subi32, _, _
    st_body st739_2, 0, F_ospec_andi32, 12, _
    mov x3, x12
    st_body st739_3, 0, F_ospec_addi32, 2, _
    st_body st739_4, 0, F_store32_fast, 12, _
    st_body st739_5, 1, F_fused_cmpi32_ls, 3, _
    st_stub st739_0, 0, F_load32_fast
    st_stub st739_1, 0, F_ospec_subi32
    st_stub st739_2, 0, F_ospec_andi32
    st_stub st739_3, 0, F_ospec_addi32
    st_stub st739_4, 0, F_store32_fast
    st_stub st739_5, 1, F_fused_cmpi32_ls
.gadget stitch_740
    st_body st740_0, 0, F_mov_const, _, _
    st_body st740_1, 0, F_store64_fast, 12, _
    st_body st740_2, 0, F_store32_fast, _, _
    st_body st740_3, 0, F_vspec_umov64, _, _
    st_body st740_4, 0, F_ldp64_post, _, _
    st_body st740_5, 1, F_ret_cached, _, _
    st_stub st740_0, 0, F_mov_const
    st_stub st740_1, 0, F_store64_fast
    st_stub st740_2, 0, F_store32_fast
    st_stub st740_3, 0, F_vspec_umov64
    st_stub st740_4, 0, F_ldp64_post
    st_stub st740_5, 1, F_ret_cached
.gadget stitch_741
    st_body st741_0, 0, F_ospec_addi64, _, _
    mov x2, x12
    st_body st741_1, 0, F_ospec_addi64, _, _
    st_body st741_2, 0, F_load64_rxl, 2, 12
    st_body st741_3, 1, F_cbz_x_bk, 17, _
    st_stub st741_0, 0, F_ospec_addi64
    st_stub st741_1, 0, F_ospec_addi64
    st_stub st741_2, 0, F_load64_rxl
    st_stub st741_3, 1, F_cbz_x_bk
.gadget stitch_742
    st_body st742_0, 0, F_vspec_umov32, _, _
    st_body st742_1, 0, F_stp64_fast, _, _
    st_body st742_2, 0, F_store32_fast, _, _
    st_body st742_3, 0, F_store64_fast, _, _
    st_body st742_4, 1, F_bl, _, _
    st_stub st742_0, 0, F_vspec_umov32
    st_stub st742_1, 0, F_stp64_fast
    st_stub st742_2, 0, F_store32_fast
    st_stub st742_3, 0, F_store64_fast
    st_stub st742_4, 1, F_bl
.gadget stitch_743
    st_body st743_0, 0, F_ospec_ubfm64, _, _
    mov x2, x12
    st_body st743_1, 0, F_ospec_addi64, _, _
    st_body st743_2, 0, F_vspec_umov32, 2, _
    st_body st743_3, 1, F_fused_cmpi64_ls, _, _
    st_stub st743_0, 0, F_ospec_ubfm64
    st_stub st743_1, 0, F_ospec_addi64
    st_stub st743_2, 0, F_vspec_umov32
    st_stub st743_3, 1, F_fused_cmpi64_ls
.gadget stitch_744
    st_body st744_0, 0, F_load8_fast, _, _
    mov x2, x17
    st_body st744_1, 0, F_vspec_umov64, _, _
    st_body st744_2, 1, F_cbnz_w, 2, _
    st_stub st744_0, 0, F_load8_fast
    st_stub st744_1, 0, F_vspec_umov64
    st_stub st744_2, 1, F_cbnz_w
.gadget stitch_745
    st_body st745_0, 0, F_ospec_ubfm64, _, _
    mov x2, x12
    st_body st745_1, 0, F_mov_const, _, _
    st_body st745_2, 0, F_store8_fast, 2, _
    st_body st745_3, 1, F_b, _, _
    st_stub st745_0, 0, F_ospec_ubfm64
    st_stub st745_1, 0, F_mov_const
    st_stub st745_2, 0, F_store8_fast
    st_stub st745_3, 1, F_b
.gadget stitch_746
    st_body st746_0, 0, F_ldp64_post, _, _
    st_body st746_1, 0, F_mov_const, _, _
    st_body st746_2, 0, F_mov_const, _, _
    st_body st746_3, 0, F_mov_const, _, _
    st_body st746_4, 0, F_mov_const, _, _
    st_body st746_5, 0, F_mov_const, _, _
    st_body st746_6, 0, F_mov_const, _, _
    st_body st746_7, 0, F_mov_const, _, _
    st_body st746_8, 0, F_mov_const, _, _
    st_body st746_9, 0, F_mov_const, _, _
    st_body st746_10, 0, F_mov_const, _, _
    st_body st746_11, 1, F_ret_cached, _, _
    st_stub st746_0, 0, F_ldp64_post
    st_stub st746_1, 0, F_mov_const
    st_stub st746_2, 0, F_mov_const
    st_stub st746_3, 0, F_mov_const
    st_stub st746_4, 0, F_mov_const
    st_stub st746_5, 0, F_mov_const
    st_stub st746_6, 0, F_mov_const
    st_stub st746_7, 0, F_mov_const
    st_stub st746_8, 0, F_mov_const
    st_stub st746_9, 0, F_mov_const
    st_stub st746_10, 0, F_mov_const
    st_stub st746_11, 1, F_ret_cached
.gadget stitch_747
    st_body st747_0, 0, F_stp64_fast, _, _
    st_body st747_1, 0, F_stp64_fast, _, _
    st_body st747_2, 0, F_stp64_fast, _, _
    st_body st747_3, 0, F_ospec_subi64, _, _
    st_body st747_4, 0, F_vspec_umov64, _, _
    st_body st747_5, 0, F_vspec_umov64, _, _
    st_body st747_6, 0, F_load64_fast, _, _
    st_body st747_7, 0, F_load64_fast, 17, _
    st_body st747_8, 0, F_store64_fast, 17, _
    st_body st747_9, 0, F_mov_const, _, _
    st_body st747_10, 1, F_bl, _, _
    st_stub st747_0, 0, F_stp64_fast
    st_stub st747_1, 0, F_stp64_fast
    st_stub st747_2, 0, F_stp64_fast
    st_stub st747_3, 0, F_ospec_subi64
    st_stub st747_4, 0, F_vspec_umov64
    st_stub st747_5, 0, F_vspec_umov64
    st_stub st747_6, 0, F_load64_fast
    st_stub st747_7, 0, F_load64_fast
    st_stub st747_8, 0, F_store64_fast
    st_stub st747_9, 0, F_mov_const
    st_stub st747_10, 1, F_bl
.gadget stitch_748
    st_body st748_0, 0, F_load64_fast, _, _
    st_body st748_1, 0, F_load64_fast, 17, _
    st_body st748_2, 1, F_tb_z_bk, 17, _
    st_stub st748_0, 0, F_load64_fast
    st_stub st748_1, 0, F_load64_fast
    st_stub st748_2, 1, F_tb_z_bk
.gadget stitch_749
    st_body st749_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st749_1, 0, F_stp64_fast, _, _
    st_body st749_2, 0, F_ospec_addi64, _, _
    st_body st749_3, 0, F_load64_fast, 2, _
    st_body st749_4, 0, F_store64_fast, 17, _
    st_body st749_5, 0, F_mov_const, _, _
    st_body st749_6, 0, F_load64_fast, _, _
    st_body st749_7, 0, F_load64_fast, 17, _
    st_body st749_8, 1, F_tb_z, 17, _
    st_stub st749_0, 0, F_load64_fast
    st_stub st749_1, 0, F_stp64_fast
    st_stub st749_2, 0, F_ospec_addi64
    st_stub st749_3, 0, F_load64_fast
    st_stub st749_4, 0, F_store64_fast
    st_stub st749_5, 0, F_mov_const
    st_stub st749_6, 0, F_load64_fast
    st_stub st749_7, 0, F_load64_fast
    st_stub st749_8, 1, F_tb_z
.gadget stitch_750
    st_body st750_0, 0, F_ospec_andi32, _, _
    st_body st750_1, 0, F_stp64_fast, _, _
    st_body st750_2, 0, F_vspec_umov64, _, _
    st_body st750_3, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st750_4, 0, F_stp64_fast, _, _
    st_body st750_5, 0, F_stp64_fast, _, _
    st_body st750_6, 0, F_store64_fast, _, _
    st_body st750_7, 0, F_load64_fast, 2, _
    st_body st750_8, 0, F_store64_fast, 17, _
    st_body st750_9, 0, F_mov_const, _, _
    st_body st750_10, 0, F_load64_fast, _, _
    st_body st750_11, 1, F_fused_cmpr64_ne, 17, _
    st_stub st750_0, 0, F_ospec_andi32
    st_stub st750_1, 0, F_stp64_fast
    st_stub st750_2, 0, F_vspec_umov64
    st_stub st750_3, 0, F_load64_fast
    st_stub st750_4, 0, F_stp64_fast
    st_stub st750_5, 0, F_stp64_fast
    st_stub st750_6, 0, F_store64_fast
    st_stub st750_7, 0, F_load64_fast
    st_stub st750_8, 0, F_store64_fast
    st_stub st750_9, 0, F_mov_const
    st_stub st750_10, 0, F_load64_fast
    st_stub st750_11, 1, F_fused_cmpr64_ne
.gadget stitch_751
    st_body st751_0, 0, F_load8_fast, _, _
    mov x2, x17
    st_body st751_1, 0, F_store64_fast, _, _
    st_body st751_2, 0, F_ospec_andi32, 2, _
    st_body st751_3, 1, F_bl, _, _
    st_stub st751_0, 0, F_load8_fast
    st_stub st751_1, 0, F_store64_fast
    st_stub st751_2, 0, F_ospec_andi32
    st_stub st751_3, 1, F_bl
.gadget stitch_752
    st_body st752_0, 0, F_stp64_pre, _, _
    st_body st752_1, 0, F_ospec_addi64, _, _
    st_body st752_2, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st752_3, 0, F_stp64_fast, _, _
    st_body st752_4, 0, F_vspec_umov64, 2, _
    st_body st752_5, 1, F_bl, _, _
    st_stub st752_0, 0, F_stp64_pre
    st_stub st752_1, 0, F_ospec_addi64
    st_stub st752_2, 0, F_load64_fast
    st_stub st752_3, 0, F_stp64_fast
    st_stub st752_4, 0, F_vspec_umov64
    st_stub st752_5, 1, F_bl
.gadget stitch_753
    st_body st753_0, 0, F_load8_fast, _, _
    st_body st753_1, 0, F_ospec_subi32, 17, _
    st_body st753_2, 1, F_fused_cmpi32_ls, 12, _
    st_stub st753_0, 0, F_load8_fast
    st_stub st753_1, 0, F_ospec_subi32
    st_stub st753_2, 1, F_fused_cmpi32_ls
.gadget stitch_754
    st_body st754_0, 0, F_ospec_madd64, _, _
    st_body st754_1, 0, F_ospec_addi64, _, _
    st_body st754_2, 1, F_b, _, _
    st_stub st754_0, 0, F_ospec_madd64
    st_stub st754_1, 0, F_ospec_addi64
    st_stub st754_2, 1, F_b
.gadget stitch_755
    st_body st755_0, 0, F_vspec_umov64, _, _
    st_body st755_1, 0, F_mov_const, _, _
    st_body st755_2, 0, F_mov_const, _, _
    st_body st755_3, 0, F_mov_const, _, _
    st_body st755_4, 0, F_mov_const, _, _
    st_body st755_5, 0, F_mov_const, _, _
    st_body st755_6, 0, F_mov_const, _, _
    st_body st755_7, 0, F_mov_const, _, _
    st_body st755_8, 1, F_ret_cached, _, _
    st_stub st755_0, 0, F_vspec_umov64
    st_stub st755_1, 0, F_mov_const
    st_stub st755_2, 0, F_mov_const
    st_stub st755_3, 0, F_mov_const
    st_stub st755_4, 0, F_mov_const
    st_stub st755_5, 0, F_mov_const
    st_stub st755_6, 0, F_mov_const
    st_stub st755_7, 0, F_mov_const
    st_stub st755_8, 1, F_ret_cached
.gadget stitch_756
    st_body st756_0, 0, F_ospec_sbfm32, _, _
    st_body st756_1, 0, F_ospec_addi32, 12, _
    st_body st756_2, 0, F_ospec_add_sxtw64, _, 12
    st_body st756_3, 1, F_b, _, _
    st_stub st756_0, 0, F_ospec_sbfm32
    st_stub st756_1, 0, F_ospec_addi32
    st_stub st756_2, 0, F_ospec_add_sxtw64
    st_stub st756_3, 1, F_b
.gadget stitch_757
    st_body st757_0, 0, F_ospec_andsi64, _, _
    st_body st757_1, 0, F_ospec_andi64, _, _
    st_body st757_2, 0, F_load32_fast, _, _
    st_body st757_3, 1, F_load64_fast, _, _
    st_stub st757_0, 0, F_ospec_andsi64
    st_stub st757_1, 0, F_ospec_andi64
    st_stub st757_2, 0, F_load32_fast
    st_stub st757_3, 1, F_load64_fast
.gadget stitch_758
    st_body st758_0, 0, F_ospec_addi64, _, _
    st_body st758_1, 0, F_ospec_addi64, _, _
    st_body st758_2, 0, F_vspec_umov32, _, _
    st_body st758_3, 0, F_mov_const, _, _
    st_body st758_4, 0, F_mov_const, _, _
    st_body st758_5, 1, F_bl, _, _
    st_stub st758_0, 0, F_ospec_addi64
    st_stub st758_1, 0, F_ospec_addi64
    st_stub st758_2, 0, F_vspec_umov32
    st_stub st758_3, 0, F_mov_const
    st_stub st758_4, 0, F_mov_const
    st_stub st758_5, 1, F_bl
.gadget stitch_759
    st_body st759_0, 0, F_ospec_andi32, _, _
    st_body st759_1, 0, F_ospec_addi32, 12, _
    st_body st759_2, 0, F_store32_fast, 12, _
    st_body st759_3, 0, F_ospec_add_uxtw64, _, _
    mov x2, x12
    st_body st759_4, 0, F_ospec_andi32, _, _
    mov x3, x12
    st_body st759_5, 0, F_ospec_addi32, 12, _
    mov x4, x12
    st_body st759_6, 0, F_ospec_ubfm64, _, _
    mov x5, x12
    st_body st759_7, 0, F_ospec_addr_lsl64, _, 2
    mov x1, x12
    st_body st759_8, 0, F_ospec_addr_lsl64, _, 2
    mov x2, x12
    st_body st759_9, 0, F_mov_const, _, _
    st_body st759_10, 0, F_ospec_addr64, _, 12
    st_body st759_11, 0, F_ospec_ubfm64, 4, _
    st_body st759_12, 0, F_mov_const, _, _
    st_body st759_13, 0, F_store32_fast, 3, 1
    st_body st759_14, 0, F_ospec_addr64, _, _
    mov x3, x12
    st_body st759_15, 0, F_store64_fast, _, 2
    st_body st759_16, 0, F_ospec_addr_lsl32, 5, 4
    mov x4, x12
    st_body st759_17, 0, F_store32_fast, 5, 1
    st_body st759_18, 0, F_ospec_ubfm64, _, _
    mov x5, x12
    st_body st759_19, 0, F_ospec_addr64, 3, _
    st_body st759_20, 0, F_store64_fast, 12, 2
    st_body st759_21, 0, F_ospec_addr_lsl32, 5, 4
    mov x2, x12
    st_body st759_22, 0, F_ospec_ubfm64, 4, _
    mov x4, x12
    st_body st759_23, 0, F_store32_fast, 5, _
    st_body st759_24, 0, F_ospec_addr64, 3, 4
    st_body st759_25, 0, F_store64_fast, 12, _
    st_body st759_26, 0, F_ospec_addi64, _, _
    st_body st759_27, 0, F_ospec_ubfm64, _, _
    mov x3, x12
    st_body st759_28, 0, F_ospec_ubfm64, 2, _
    mov x2, x12
    st_body st759_29, 0, F_store32_fast, 3, _
    st_body st759_30, 0, F_ospec_addr64, _, 2
    st_body st759_31, 1, F_store64_fast, 12, _
    st_stub st759_0, 0, F_ospec_andi32
    st_stub st759_1, 0, F_ospec_addi32
    st_stub st759_2, 0, F_store32_fast
    st_stub st759_3, 0, F_ospec_add_uxtw64
    st_stub st759_4, 0, F_ospec_andi32
    st_stub st759_5, 0, F_ospec_addi32
    st_stub st759_6, 0, F_ospec_ubfm64
    st_stub st759_7, 0, F_ospec_addr_lsl64
    st_stub st759_8, 0, F_ospec_addr_lsl64
    st_stub st759_9, 0, F_mov_const
    st_stub st759_10, 0, F_ospec_addr64
    st_stub st759_11, 0, F_ospec_ubfm64
    st_stub st759_12, 0, F_mov_const
    st_stub st759_13, 0, F_store32_fast
    st_stub st759_14, 0, F_ospec_addr64
    st_stub st759_15, 0, F_store64_fast
    st_stub st759_16, 0, F_ospec_addr_lsl32
    st_stub st759_17, 0, F_store32_fast
    st_stub st759_18, 0, F_ospec_ubfm64
    st_stub st759_19, 0, F_ospec_addr64
    st_stub st759_20, 0, F_store64_fast
    st_stub st759_21, 0, F_ospec_addr_lsl32
    st_stub st759_22, 0, F_ospec_ubfm64
    st_stub st759_23, 0, F_store32_fast
    st_stub st759_24, 0, F_ospec_addr64
    st_stub st759_25, 0, F_store64_fast
    st_stub st759_26, 0, F_ospec_addi64
    st_stub st759_27, 0, F_ospec_ubfm64
    st_stub st759_28, 0, F_ospec_ubfm64
    st_stub st759_29, 0, F_store32_fast
    st_stub st759_30, 0, F_ospec_addr64
    st_stub st759_31, 1, F_store64_fast
.gadget stitch_760
    st_body st760_0, 0, F_ospec_eorr64, _, _
    st_body st760_1, 1, F_cbnz_x, 12, _
    st_stub st760_0, 0, F_ospec_eorr64
    st_stub st760_1, 1, F_cbnz_x
.gadget stitch_761
    st_body st761_0, 0, F_load64_fast, _, _
    st_body st761_1, 0, F_ldp64_fast, _, _
    st_body st761_2, 0, F_ldp64_post, _, _
    st_body st761_3, 0, F_mov_const, _, _
    st_body st761_4, 0, F_mov_const, _, _
    st_body st761_5, 0, F_mov_const, _, _
    st_body st761_6, 0, F_mov_const, _, _
    st_body st761_7, 0, F_mov_const, _, _
    st_body st761_8, 1, F_ret_cached, _, _
    st_stub st761_0, 0, F_load64_fast
    st_stub st761_1, 0, F_ldp64_fast
    st_stub st761_2, 0, F_ldp64_post
    st_stub st761_3, 0, F_mov_const
    st_stub st761_4, 0, F_mov_const
    st_stub st761_5, 0, F_mov_const
    st_stub st761_6, 0, F_mov_const
    st_stub st761_7, 0, F_mov_const
    st_stub st761_8, 1, F_ret_cached
.gadget stitch_762
    st_body st762_0, 0, F_ospec_andr32, _, _
    mov x2, x12
    st_body st762_1, 0, F_ospec_andr32, _, _
    st_body st762_2, 0, F_ospec_orr_lsl32, _, _
    st_body st762_3, 0, F_ospec_ubfm64, _, _
    st_body st762_4, 1, F_ospec_ubfm32, 2, _
    st_stub st762_0, 0, F_ospec_andr32
    st_stub st762_1, 0, F_ospec_andr32
    st_stub st762_2, 0, F_ospec_orr_lsl32
    st_stub st762_3, 0, F_ospec_ubfm64
    st_stub st762_4, 1, F_ospec_ubfm32
.gadget stitch_763
    st_body st763_0, 0, F_ldp64_post, _, _
    st_body st763_1, 0, F_mov_const, _, _
    st_body st763_2, 0, F_mov_const, _, _
    st_body st763_3, 0, F_mov_const, _, _
    st_body st763_4, 0, F_mov_const, _, _
    st_body st763_5, 0, F_mov_const, _, _
    st_body st763_6, 0, F_mov_const, _, _
    st_body st763_7, 0, F_mov_const, _, _
    st_body st763_8, 0, F_mov_const, _, _
    st_body st763_9, 0, F_mov_const, _, _
    st_body st763_10, 0, F_mov_const, _, _
    st_body st763_11, 0, F_mov_const, _, _
    st_body st763_12, 0, F_mov_const, _, _
    st_body st763_13, 0, F_mov_const, _, _
    st_body st763_14, 0, F_mov_const, _, _
    st_body st763_15, 0, F_mov_const, _, _
    st_body st763_16, 0, F_mov_const, _, _
    st_body st763_17, 1, F_ret_cached, _, _
    st_stub st763_0, 0, F_ldp64_post
    st_stub st763_1, 0, F_mov_const
    st_stub st763_2, 0, F_mov_const
    st_stub st763_3, 0, F_mov_const
    st_stub st763_4, 0, F_mov_const
    st_stub st763_5, 0, F_mov_const
    st_stub st763_6, 0, F_mov_const
    st_stub st763_7, 0, F_mov_const
    st_stub st763_8, 0, F_mov_const
    st_stub st763_9, 0, F_mov_const
    st_stub st763_10, 0, F_mov_const
    st_stub st763_11, 0, F_mov_const
    st_stub st763_12, 0, F_mov_const
    st_stub st763_13, 0, F_mov_const
    st_stub st763_14, 0, F_mov_const
    st_stub st763_15, 0, F_mov_const
    st_stub st763_16, 0, F_mov_const
    st_stub st763_17, 1, F_ret_cached
.gadget stitch_764
    st_body st764_0, 0, F_load64_fast, _, _
    st_body st764_1, 0, F_ospec_addi64, _, _
    st_body st764_2, 0, F_load64_fast, _, _
    st_body st764_3, 0, F_mov_const, _, _
    st_body st764_4, 0, F_ospec_ubfm32, _, _
    mov x2, x12
    st_body st764_5, 0, F_ospec_andi64, _, _
    st_body st764_6, 0, F_ospec_ubfm64, _, _
    st_body st764_7, 1, F_fused_cmpi32_hi, 2, _
    st_stub st764_0, 0, F_load64_fast
    st_stub st764_1, 0, F_ospec_addi64
    st_stub st764_2, 0, F_load64_fast
    st_stub st764_3, 0, F_mov_const
    st_stub st764_4, 0, F_ospec_ubfm32
    st_stub st764_5, 0, F_ospec_andi64
    st_stub st764_6, 0, F_ospec_ubfm64
    st_stub st764_7, 1, F_fused_cmpi32_hi
.gadget stitch_765
    st_body st765_0, 0, F_ospec_andsr64, _, _
    st_body st765_1, 1, F_bcond_nf_ne, _, _
    st_stub st765_0, 0, F_ospec_andsr64
    st_stub st765_1, 1, F_bcond_nf_ne
.gadget stitch_766
    st_body st766_0, 0, F_vspec_umov32, _, _
    st_body st766_1, 0, F_vspec_umov64, _, _
    st_body st766_2, 0, F_vspec_umov64, _, _
    st_body st766_3, 1, F_bl, _, _
    st_stub st766_0, 0, F_vspec_umov32
    st_stub st766_1, 0, F_vspec_umov64
    st_stub st766_2, 0, F_vspec_umov64
    st_stub st766_3, 1, F_bl
.gadget stitch_767
    st_body st767_0, 0, F_mov_const, _, _
    st_body st767_1, 0, F_store64_fast, 12, _
    st_body st767_2, 0, F_ospec_andsi64, _, _
    st_body st767_3, 1, F_bcond_nf_eq, _, _
    st_stub st767_0, 0, F_mov_const
    st_stub st767_1, 0, F_store64_fast
    st_stub st767_2, 0, F_ospec_andsi64
    st_stub st767_3, 1, F_bcond_nf_eq
.gadget stitch_768
    st_body st768_0, 0, F_ldp64_fast, _, _
    st_body st768_1, 0, F_vspec_umov64, _, _
    st_body st768_2, 0, F_ldp64_fast, _, _
    st_body st768_3, 0, F_ospec_addi64, _, _
    st_body st768_4, 1, F_ret_cached, _, _
    st_stub st768_0, 0, F_ldp64_fast
    st_stub st768_1, 0, F_vspec_umov64
    st_stub st768_2, 0, F_ldp64_fast
    st_stub st768_3, 0, F_ospec_addi64
    st_stub st768_4, 1, F_ret_cached
.gadget stitch_769
    st_body st769_0, 0, F_ldp64_fast, _, _
    st_body st769_1, 0, F_vspec_umov64, _, _
    st_body st769_2, 0, F_ldp64_fast, _, _
    st_body st769_3, 0, F_ldp64_fast, _, _
    st_body st769_4, 0, F_ldp64_fast, _, _
    st_body st769_5, 0, F_ospec_addi64, _, _
    st_body st769_6, 0, F_mov_const, _, _
    st_body st769_7, 0, F_mov_const, _, _
    st_body st769_8, 0, F_mov_const, _, _
    st_body st769_9, 0, F_mov_const, _, _
    st_body st769_10, 0, F_mov_const, _, _
    st_body st769_11, 1, F_ret_cached, _, _
    st_stub st769_0, 0, F_ldp64_fast
    st_stub st769_1, 0, F_vspec_umov64
    st_stub st769_2, 0, F_ldp64_fast
    st_stub st769_3, 0, F_ldp64_fast
    st_stub st769_4, 0, F_ldp64_fast
    st_stub st769_5, 0, F_ospec_addi64
    st_stub st769_6, 0, F_mov_const
    st_stub st769_7, 0, F_mov_const
    st_stub st769_8, 0, F_mov_const
    st_stub st769_9, 0, F_mov_const
    st_stub st769_10, 0, F_mov_const
    st_stub st769_11, 1, F_ret_cached
.gadget stitch_770
    st_body st770_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st770_1, 0, F_mov_const, _, _
    st_body st770_2, 0, F_store64_fast, 12, _
    st_body st770_3, 1, F_cbnz_x, 2, _
    st_stub st770_0, 0, F_load64_fast
    st_stub st770_1, 0, F_mov_const
    st_stub st770_2, 0, F_store64_fast
    st_stub st770_3, 1, F_cbnz_x
.gadget stitch_771
    st_body st771_0, 0, F_vspec_umov32, _, _
    st_body st771_1, 1, F_cbz_x, _, _
    st_stub st771_0, 0, F_vspec_umov32
    st_stub st771_1, 1, F_cbz_x
.gadget stitch_772
    st_body st772_0, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st772_1, 0, F_vspec_umov32, _, _
    st_body st772_2, 0, F_ospec_addi32, 2, _
    st_body st772_3, 0, F_store32_fast, 12, _
    st_body st772_4, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st772_5, 0, F_vspec_umov64, _, _
    st_body st772_6, 0, F_ospec_addr64, 2, 12
    st_body st772_7, 1, F_b, _, _
    st_stub st772_0, 0, F_load32_fast
    st_stub st772_1, 0, F_vspec_umov32
    st_stub st772_2, 0, F_ospec_addi32
    st_stub st772_3, 0, F_store32_fast
    st_stub st772_4, 0, F_load64_fast
    st_stub st772_5, 0, F_vspec_umov64
    st_stub st772_6, 0, F_ospec_addr64
    st_stub st772_7, 1, F_b
.gadget stitch_773
    st_body st773_0, 0, F_load64_fast, _, _
    st_body st773_1, 0, F_ospec_ubfm32, 17, _
    st_body st773_2, 0, F_ospec_subi32, 12, _
    st_body st773_3, 1, F_fused_cmpi32_hi, 12, _
    st_stub st773_0, 0, F_load64_fast
    st_stub st773_1, 0, F_ospec_ubfm32
    st_stub st773_2, 0, F_ospec_subi32
    st_stub st773_3, 1, F_fused_cmpi32_hi
.gadget stitch_774
    st_body st774_0, 0, F_vspec_umov32, _, _
    mov x2, x12
    st_body st774_1, 0, F_store32_fast, _, _
    st_body st774_2, 0, F_stp64_fast, _, _
    st_body st774_3, 0, F_ospec_mul64, 2, _
    st_body st774_4, 0, F_stp64_fast, _, _
    st_body st774_5, 0, F_stp64_fast, _, _
    st_body st774_6, 0, F_store64_fast, _, _
    st_body st774_7, 1, F_bl, _, _
    st_stub st774_0, 0, F_vspec_umov32
    st_stub st774_1, 0, F_store32_fast
    st_stub st774_2, 0, F_stp64_fast
    st_stub st774_3, 0, F_ospec_mul64
    st_stub st774_4, 0, F_stp64_fast
    st_stub st774_5, 0, F_stp64_fast
    st_stub st774_6, 0, F_store64_fast
    st_stub st774_7, 1, F_bl
.gadget stitch_775
    st_body st775_0, 0, F_ldp64_fast, _, _
    st_body st775_1, 0, F_store64_fast, _, _
    st_body st775_2, 0, F_load64_fast, _, _
    st_body st775_3, 0, F_load64_fast, 17, _
    st_body st775_4, 0, F_load64_fast, 17, _
    st_body st775_5, 0, F_store64_fast, 17, _
    st_body st775_6, 0, F_load32_fast, _, _
    st_body st775_7, 1, F_bl, _, _
    st_stub st775_0, 0, F_ldp64_fast
    st_stub st775_1, 0, F_store64_fast
    st_stub st775_2, 0, F_load64_fast
    st_stub st775_3, 0, F_load64_fast
    st_stub st775_4, 0, F_load64_fast
    st_stub st775_5, 0, F_store64_fast
    st_stub st775_6, 0, F_load32_fast
    st_stub st775_7, 1, F_bl
.gadget stitch_776
    st_body st776_0, 0, F_load64_fast, _, _
    st_body st776_1, 0, F_store64_fast, _, 17
    st_body st776_2, 0, F_store64_fast, _, _
    st_body st776_3, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st776_4, 0, F_load64_fast, _, _
    mov x3, x17
    st_body st776_5, 0, F_load64_fast, 2, _
    st_body st776_6, 0, F_ospec_subsr64, 3, 17
    st_body st776_7, 0, F_mov_const, _, _
    st_body st776_8, 1, F_bcond_nf_eq, _, _
    st_stub st776_0, 0, F_load64_fast
    st_stub st776_1, 0, F_store64_fast
    st_stub st776_2, 0, F_store64_fast
    st_stub st776_3, 0, F_load64_fast
    st_stub st776_4, 0, F_load64_fast
    st_stub st776_5, 0, F_load64_fast
    st_stub st776_6, 0, F_ospec_subsr64
    st_stub st776_7, 0, F_mov_const
    st_stub st776_8, 1, F_bcond_nf_eq
.gadget stitch_777
    st_body st777_0, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st777_1, 0, F_ospec_andi64, 17, _
    mov x3, x12
    st_body st777_2, 0, F_vspec_umov32, 2, _
    mov x2, x12
    st_body st777_3, 0, F_ospec_subr64, _, 3
    st_body st777_4, 0, F_ospec_orrr64, 12, 2
    st_body st777_5, 0, F_ldp64_post, _, _
    st_body st777_6, 1, F_ret_cached, _, _
    st_stub st777_0, 0, F_load32_fast
    st_stub st777_1, 0, F_ospec_andi64
    st_stub st777_2, 0, F_vspec_umov32
    st_stub st777_3, 0, F_ospec_subr64
    st_stub st777_4, 0, F_ospec_orrr64
    st_stub st777_5, 0, F_ldp64_post
    st_stub st777_6, 1, F_ret_cached
.gadget stitch_778
    st_body st778_0, 0, F_ospec_subi64, _, _
    mov x2, x12
    st_body st778_1, 0, F_stp64_fast, 12, _
    st_body st778_2, 0, F_ospec_addi64, 2, _
    st_body st778_3, 0, F_stp64_fast, 2, _
    st_body st778_4, 0, F_vspec_umov32, _, _
    st_body st778_5, 0, F_mov_const, _, _
    st_body st778_6, 0, F_stp64_fast, 2, _
    st_body st778_7, 0, F_vspec_umov64, _, _
    st_body st778_8, 0, F_stp64_fast, 2, _
    st_body st778_9, 0, F_vspec_umov64, _, _
    st_body st778_10, 0, F_stp64_fast, 2, _
    st_body st778_11, 0, F_vspec_umov64, _, _
    st_body st778_12, 0, F_vspec_umov32, _, _
    st_body st778_13, 0, F_stp64_fast, 2, _
    st_body st778_14, 0, F_vspec_umov64, _, _
    st_body st778_15, 0, F_store64_fast, _, 2
    st_body st778_16, 0, F_ldp64_fast, _, _
    st_body st778_17, 0, F_store64_fast, _, _
    st_body st778_18, 0, F_ospec_subr64, _, _
    st_body st778_19, 0, F_store64_fast, 12, _
    st_body st778_20, 0, F_ospec_addi64, _, _
    st_body st778_21, 0, F_store64_fast, 12, _
    st_body st778_22, 1, F_b, _, _
    st_stub st778_0, 0, F_ospec_subi64
    st_stub st778_1, 0, F_stp64_fast
    st_stub st778_2, 0, F_ospec_addi64
    st_stub st778_3, 0, F_stp64_fast
    st_stub st778_4, 0, F_vspec_umov32
    st_stub st778_5, 0, F_mov_const
    st_stub st778_6, 0, F_stp64_fast
    st_stub st778_7, 0, F_vspec_umov64
    st_stub st778_8, 0, F_stp64_fast
    st_stub st778_9, 0, F_vspec_umov64
    st_stub st778_10, 0, F_stp64_fast
    st_stub st778_11, 0, F_vspec_umov64
    st_stub st778_12, 0, F_vspec_umov32
    st_stub st778_13, 0, F_stp64_fast
    st_stub st778_14, 0, F_vspec_umov64
    st_stub st778_15, 0, F_store64_fast
    st_stub st778_16, 0, F_ldp64_fast
    st_stub st778_17, 0, F_store64_fast
    st_stub st778_18, 0, F_ospec_subr64
    st_stub st778_19, 0, F_store64_fast
    st_stub st778_20, 0, F_ospec_addi64
    st_stub st778_21, 0, F_store64_fast
    st_stub st778_22, 1, F_b
.gadget stitch_779
    st_body st779_0, 0, F_ospec_andsi32, _, _
    st_body st779_1, 0, F_vspec_umov64, _, _
    st_body st779_2, 1, F_bcond_nf_eq, _, _
    st_stub st779_0, 0, F_ospec_andsi32
    st_stub st779_1, 0, F_vspec_umov64
    st_stub st779_2, 1, F_bcond_nf_eq
.gadget stitch_780
    st_body st780_0, 0, F_load64_fast, _, _
    st_body st780_1, 0, F_store32_fast, _, 17
    st_body st780_2, 0, F_ldp64_post, _, _
    st_body st780_3, 0, F_mov_const, _, _
    st_body st780_4, 0, F_mov_const, _, _
    st_body st780_5, 0, F_mov_const, _, _
    st_body st780_6, 0, F_mov_const, _, _
    st_body st780_7, 0, F_mov_const, _, _
    st_body st780_8, 0, F_mov_const, _, _
    st_body st780_9, 1, F_ret_cached, _, _
    st_stub st780_0, 0, F_load64_fast
    st_stub st780_1, 0, F_store32_fast
    st_stub st780_2, 0, F_ldp64_post
    st_stub st780_3, 0, F_mov_const
    st_stub st780_4, 0, F_mov_const
    st_stub st780_5, 0, F_mov_const
    st_stub st780_6, 0, F_mov_const
    st_stub st780_7, 0, F_mov_const
    st_stub st780_8, 0, F_mov_const
    st_stub st780_9, 1, F_ret_cached
.gadget stitch_781
    st_body st781_0, 0, F_ospec_subi64, _, _
    mov x2, x12
    st_body st781_1, 0, F_ospec_subi64, _, _
    st_body st781_2, 0, F_store64_fast, 12, _
    st_body st781_3, 0, F_store64_fast, _, 2
    st_body st781_4, 0, F_store64_fast, _, 2
    st_body st781_5, 0, F_store64_fast, _, 2
    st_body st781_6, 0, F_store64_fast, _, 2
    st_body st781_7, 0, F_store64_fast, _, 2
    st_body st781_8, 0, F_ldp64_fast, _, _
    st_body st781_9, 0, F_ospec_addr64, _, _
    st_body st781_10, 0, F_store64_fast, 12, _
    st_body st781_11, 1, F_bl, _, _
    st_stub st781_0, 0, F_ospec_subi64
    st_stub st781_1, 0, F_ospec_subi64
    st_stub st781_2, 0, F_store64_fast
    st_stub st781_3, 0, F_store64_fast
    st_stub st781_4, 0, F_store64_fast
    st_stub st781_5, 0, F_store64_fast
    st_stub st781_6, 0, F_store64_fast
    st_stub st781_7, 0, F_store64_fast
    st_stub st781_8, 0, F_ldp64_fast
    st_stub st781_9, 0, F_ospec_addr64
    st_stub st781_10, 0, F_store64_fast
    st_stub st781_11, 1, F_bl
.gadget stitch_782
    st_body st782_0, 0, F_ldp64_fast, _, _
    st_body st782_1, 0, F_ospec_addi64, _, _
    st_body st782_2, 0, F_mov_const, _, _
    st_body st782_3, 0, F_mov_const, _, _
    st_body st782_4, 0, F_mov_const, _, _
    st_body st782_5, 0, F_mov_const, _, _
    st_body st782_6, 0, F_mov_const, _, _
    st_body st782_7, 0, F_mov_const, _, _
    st_body st782_8, 1, F_ret_cached, _, _
    st_stub st782_0, 0, F_ldp64_fast
    st_stub st782_1, 0, F_ospec_addi64
    st_stub st782_2, 0, F_mov_const
    st_stub st782_3, 0, F_mov_const
    st_stub st782_4, 0, F_mov_const
    st_stub st782_5, 0, F_mov_const
    st_stub st782_6, 0, F_mov_const
    st_stub st782_7, 0, F_mov_const
    st_stub st782_8, 1, F_ret_cached
.gadget stitch_783
    st_body st783_0, 0, F_mov_const, _, _
    st_body st783_1, 0, F_mov_const, _, _
    st_body st783_2, 0, F_mov_const, _, _
    st_body st783_3, 0, F_mov_const, _, _
    st_body st783_4, 0, F_mov_const, _, _
    st_body st783_5, 1, F_ret_cached, _, _
    st_stub st783_0, 0, F_mov_const
    st_stub st783_1, 0, F_mov_const
    st_stub st783_2, 0, F_mov_const
    st_stub st783_3, 0, F_mov_const
    st_stub st783_4, 0, F_mov_const
    st_stub st783_5, 1, F_ret_cached
.gadget stitch_784
    st_body st784_0, 0, F_stp64_pre, _, _
    st_body st784_1, 0, F_vspec_umov64, _, _
    st_body st784_2, 0, F_ospec_addi64, _, _
    st_body st784_3, 0, F_load64_fast, _, _
    st_body st784_4, 1, F_cbnz_x, 17, _
    st_stub st784_0, 0, F_stp64_pre
    st_stub st784_1, 0, F_vspec_umov64
    st_stub st784_2, 0, F_ospec_addi64
    st_stub st784_3, 0, F_load64_fast
    st_stub st784_4, 1, F_cbnz_x
.gadget stitch_785
    st_body st785_0, 0, F_stp64_pre, _, _
    st_body st785_1, 0, F_ospec_addi64, _, _
    st_body st785_2, 0, F_stp64_fast, _, _
    st_body st785_3, 0, F_vspec_umov64, _, _
    st_body st785_4, 0, F_vspec_umov64, _, _
    st_body st785_5, 0, F_store64_fast, _, _
    st_body st785_6, 0, F_vspec_umov64, _, _
    st_body st785_7, 1, F_bl, _, _
    st_stub st785_0, 0, F_stp64_pre
    st_stub st785_1, 0, F_ospec_addi64
    st_stub st785_2, 0, F_stp64_fast
    st_stub st785_3, 0, F_vspec_umov64
    st_stub st785_4, 0, F_vspec_umov64
    st_stub st785_5, 0, F_store64_fast
    st_stub st785_6, 0, F_vspec_umov64
    st_stub st785_7, 1, F_bl
.gadget stitch_786
    st_body st786_0, 0, F_load16_fast, _, _
    mov x2, x17
    st_body st786_1, 0, F_ospec_addi64, _, _
    mov x3, x12
    st_body st786_2, 0, F_ospec_andi64, 2, _
    st_body st786_3, 0, F_ospec_orrr64, _, 12
    st_body st786_4, 0, F_load64_fast, 3, _
    st_body st786_5, 0, F_ospec_andsi32, 17, _
    st_body st786_6, 1, F_bcond_nf_ne, _, _
    st_stub st786_0, 0, F_load16_fast
    st_stub st786_1, 0, F_ospec_addi64
    st_stub st786_2, 0, F_ospec_andi64
    st_stub st786_3, 0, F_ospec_orrr64
    st_stub st786_4, 0, F_load64_fast
    st_stub st786_5, 0, F_ospec_andsi32
    st_stub st786_6, 1, F_bcond_nf_ne
.gadget stitch_787
    st_body st787_0, 0, F_ospec_addr64, _, _
    st_body st787_1, 0, F_stp64_fast, 12, _
    st_body st787_2, 1, F_ret_cached, _, _
    st_stub st787_0, 0, F_ospec_addr64
    st_stub st787_1, 0, F_stp64_fast
    st_stub st787_2, 1, F_ret_cached
.gadget stitch_788
    st_body st788_0, 0, F_ldp64_fast, _, _
    st_body st788_1, 0, F_ldp64_fast, _, _
    st_body st788_2, 0, F_ldp64_fast, _, _
    st_body st788_3, 0, F_ldp64_fast, _, _
    st_body st788_4, 0, F_ldp64_post, _, _
    st_body st788_5, 0, F_mov_const, _, _
    st_body st788_6, 0, F_mov_const, _, _
    st_body st788_7, 0, F_mov_const, _, _
    st_body st788_8, 0, F_mov_const, _, _
    st_body st788_9, 0, F_mov_const, _, _
    st_body st788_10, 0, F_mov_const, _, _
    st_body st788_11, 0, F_mov_const, _, _
    st_body st788_12, 0, F_mov_const, _, _
    st_body st788_13, 0, F_mov_const, _, _
    st_body st788_14, 0, F_mov_const, _, _
    st_body st788_15, 1, F_ret_cached, _, _
    st_stub st788_0, 0, F_ldp64_fast
    st_stub st788_1, 0, F_ldp64_fast
    st_stub st788_2, 0, F_ldp64_fast
    st_stub st788_3, 0, F_ldp64_fast
    st_stub st788_4, 0, F_ldp64_post
    st_stub st788_5, 0, F_mov_const
    st_stub st788_6, 0, F_mov_const
    st_stub st788_7, 0, F_mov_const
    st_stub st788_8, 0, F_mov_const
    st_stub st788_9, 0, F_mov_const
    st_stub st788_10, 0, F_mov_const
    st_stub st788_11, 0, F_mov_const
    st_stub st788_12, 0, F_mov_const
    st_stub st788_13, 0, F_mov_const
    st_stub st788_14, 0, F_mov_const
    st_stub st788_15, 1, F_ret_cached
.gadget stitch_789
    st_body st789_0, 0, F_vspec_umov32, _, _
    st_body st789_1, 0, F_ldp64_fast, _, _
    st_body st789_2, 0, F_ldp64_post, _, _
    st_body st789_3, 0, F_mov_const, _, _
    st_body st789_4, 0, F_mov_const, _, _
    st_body st789_5, 0, F_mov_const, _, _
    st_body st789_6, 0, F_mov_const, _, _
    st_body st789_7, 0, F_mov_const, _, _
    st_body st789_8, 0, F_mov_const, _, _
    st_body st789_9, 0, F_mov_const, _, _
    st_body st789_10, 1, F_ret_cached, _, _
    st_stub st789_0, 0, F_vspec_umov32
    st_stub st789_1, 0, F_ldp64_fast
    st_stub st789_2, 0, F_ldp64_post
    st_stub st789_3, 0, F_mov_const
    st_stub st789_4, 0, F_mov_const
    st_stub st789_5, 0, F_mov_const
    st_stub st789_6, 0, F_mov_const
    st_stub st789_7, 0, F_mov_const
    st_stub st789_8, 0, F_mov_const
    st_stub st789_9, 0, F_mov_const
    st_stub st789_10, 1, F_ret_cached
.gadget stitch_790
    st_body st790_0, 0, F_mov_const, _, _
    mov x2, x12
    st_body st790_1, 0, F_store32_fast, _, _
    st_body st790_2, 0, F_ospec_ubfm32, _, _
    mov x3, x12
    st_body st790_3, 0, F_ospec_add_uxtw64, 2, _
    mov x2, x12
    st_body st790_4, 0, F_store64_fast, _, _
    st_body st790_5, 0, F_ospec_addr64, _, 2
    mov x2, x12
    st_body st790_6, 0, F_ospec_addi32, 3, _
    mov x4, x12
    st_body st790_7, 0, F_store32_fast, 3, _
    st_body st790_8, 0, F_ospec_ubfm64, _, _
    mov x3, x12
    st_body st790_9, 0, F_ospec_addi64, 2, _
    st_body st790_10, 0, F_store64_fast, 12, _
    st_body st790_11, 0, F_ospec_ubfm32, 4, _
    mov x5, x12
    st_body st790_12, 0, F_store32_fast, 3, _
    st_body st790_13, 0, F_ospec_addr64, 2, 5
    mov x5, x12
    st_body st790_14, 0, F_ospec_addr_lsl32, 3, 4
    mov x3, x12
    st_body st790_15, 0, F_store64_fast, 5, _
    st_body st790_16, 0, F_ospec_andi32, _, _
    st_body st790_17, 0, F_store32_fast, 12, _
    st_body st790_18, 0, F_ospec_addi64, _, _
    st_body st790_19, 0, F_ospec_addr_lsl64, 2, 3
    st_body st790_20, 0, F_store64_fast, 12, _
    st_body st790_21, 1, F_tb_nz, _, _
    st_stub st790_0, 0, F_mov_const
    st_stub st790_1, 0, F_store32_fast
    st_stub st790_2, 0, F_ospec_ubfm32
    st_stub st790_3, 0, F_ospec_add_uxtw64
    st_stub st790_4, 0, F_store64_fast
    st_stub st790_5, 0, F_ospec_addr64
    st_stub st790_6, 0, F_ospec_addi32
    st_stub st790_7, 0, F_store32_fast
    st_stub st790_8, 0, F_ospec_ubfm64
    st_stub st790_9, 0, F_ospec_addi64
    st_stub st790_10, 0, F_store64_fast
    st_stub st790_11, 0, F_ospec_ubfm32
    st_stub st790_12, 0, F_store32_fast
    st_stub st790_13, 0, F_ospec_addr64
    st_stub st790_14, 0, F_ospec_addr_lsl32
    st_stub st790_15, 0, F_store64_fast
    st_stub st790_16, 0, F_ospec_andi32
    st_stub st790_17, 0, F_store32_fast
    st_stub st790_18, 0, F_ospec_addi64
    st_stub st790_19, 0, F_ospec_addr_lsl64
    st_stub st790_20, 0, F_store64_fast
    st_stub st790_21, 1, F_tb_nz
.gadget stitch_791
    st_body st791_0, 0, F_vspec_umov32, _, _
    mov x2, x12
    st_body st791_1, 0, F_vspec_umov32, _, _
    mov x3, x12
    st_body st791_2, 0, F_ospec_madd64, 2, _
    mov x4, x12
    st_body st791_3, 0, F_ospec_madd64, 3, _
    mov x3, x12
    st_body st791_4, 0, F_ospec_mul64, 2, _
    st_body st791_5, 1, F_fused_cmpr64_cs, 4, 3
    st_stub st791_0, 0, F_vspec_umov32
    st_stub st791_1, 0, F_vspec_umov32
    st_stub st791_2, 0, F_ospec_madd64
    st_stub st791_3, 0, F_ospec_madd64
    st_stub st791_4, 0, F_ospec_mul64
    st_stub st791_5, 1, F_fused_cmpr64_cs
.gadget stitch_792
    st_body st792_0, 0, F_vspec_umov64, _, _
    st_body st792_1, 0, F_vspec_umov64, _, _
    st_body st792_2, 0, F_mov_const, _, _
    st_body st792_3, 1, F_bl, _, _
    st_stub st792_0, 0, F_vspec_umov64
    st_stub st792_1, 0, F_vspec_umov64
    st_stub st792_2, 0, F_mov_const
    st_stub st792_3, 1, F_bl
.gadget stitch_793
    st_body st793_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st793_1, 0, F_ospec_subi64, _, _
    st_body st793_2, 0, F_store64_fast, _, 2
    st_body st793_3, 0, F_load8_fast, _, _
    mov x2, x17
    st_body st793_4, 0, F_load8_fast, _, _
    st_body st793_5, 0, F_ospec_subsi32, 2, _
    st_body st793_6, 1, F_bcond_nf_ne, _, _
    st_stub st793_0, 0, F_load64_fast
    st_stub st793_1, 0, F_ospec_subi64
    st_stub st793_2, 0, F_store64_fast
    st_stub st793_3, 0, F_load8_fast
    st_stub st793_4, 0, F_load8_fast
    st_stub st793_5, 0, F_ospec_subsi32
    st_stub st793_6, 1, F_bcond_nf_ne
.gadget stitch_794
    st_body st794_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st794_1, 0, F_load64_fast, _, _
    mov x3, x17
    st_body st794_2, 0, F_ospec_ubfm64, 2, _
    st_body st794_3, 0, F_ospec_subr_asr64, 12, 3
    st_body st794_4, 1, F_mov_const, _, _
    st_stub st794_0, 0, F_load64_fast
    st_stub st794_1, 0, F_load64_fast
    st_stub st794_2, 0, F_ospec_ubfm64
    st_stub st794_3, 0, F_ospec_subr_asr64
    st_stub st794_4, 1, F_mov_const
.gadget stitch_795
    st_body st795_0, 0, F_load64_rxl, _, _
    st_body st795_1, 1, F_fused_cmpr64_cc, 17, _
    st_stub st795_0, 0, F_load64_rxl
    st_stub st795_1, 1, F_fused_cmpr64_cc
.gadget stitch_796
    st_body st796_0, 0, F_vspec_umov32, _, _
    st_body st796_1, 0, F_ospec_subi32, _, _
    mov x2, x12
    st_body st796_2, 0, F_vspec_umov32, _, _
    mov x3, x12
    st_body st796_3, 0, F_ospec_add_uxtw64, _, 2
    st_body st796_4, 0, F_load32_fast, 12, _
    st_body st796_5, 0, F_ospec_addi32, 17, _
    st_body st796_6, 1, F_fused_cmpr32_eq, 12, 3
    st_stub st796_0, 0, F_vspec_umov32
    st_stub st796_1, 0, F_ospec_subi32
    st_stub st796_2, 0, F_vspec_umov32
    st_stub st796_3, 0, F_ospec_add_uxtw64
    st_stub st796_4, 0, F_load32_fast
    st_stub st796_5, 0, F_ospec_addi32
    st_stub st796_6, 1, F_fused_cmpr32_eq
.gadget stitch_797
    st_body st797_0, 0, F_ospec_orrr64, _, _
    st_body st797_1, 0, F_store64_fast, 12, _
    st_body st797_2, 0, F_load64_fast, _, _
    st_body st797_3, 0, F_store64_rxl, 17, _
    st_body st797_4, 1, F_b, _, _
    st_stub st797_0, 0, F_ospec_orrr64
    st_stub st797_1, 0, F_store64_fast
    st_stub st797_2, 0, F_load64_fast
    st_stub st797_3, 0, F_store64_rxl
    st_stub st797_4, 1, F_b
.gadget stitch_798
    st_body st798_0, 0, F_ospec_addi64, _, _
    st_body st798_1, 0, F_ospec_addr64, _, 12
    st_body st798_2, 0, F_store64_fast, 12, _
    st_body st798_3, 0, F_ospec_andi32, _, _
    st_body st798_4, 0, F_store32_fast, 12, _
    st_body st798_5, 1, F_tb_z, _, _
    st_stub st798_0, 0, F_ospec_addi64
    st_stub st798_1, 0, F_ospec_addr64
    st_stub st798_2, 0, F_store64_fast
    st_stub st798_3, 0, F_ospec_andi32
    st_stub st798_4, 0, F_store32_fast
    st_stub st798_5, 1, F_tb_z
.gadget stitch_799
    st_body st799_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st799_1, 0, F_ospec_addr64, _, _
    st_body st799_2, 0, F_load64_fast, _, _
    mov x3, x17
    st_body st799_3, 0, F_load64_fast, 2, _
    st_body st799_4, 0, F_ospec_subsr64, 3, 17
    st_body st799_5, 0, F_mov_const, _, _
    st_body st799_6, 1, F_bcond_nf_eq, _, _
    st_stub st799_0, 0, F_load64_fast
    st_stub st799_1, 0, F_ospec_addr64
    st_stub st799_2, 0, F_load64_fast
    st_stub st799_3, 0, F_load64_fast
    st_stub st799_4, 0, F_ospec_subsr64
    st_stub st799_5, 0, F_mov_const
    st_stub st799_6, 1, F_bcond_nf_eq
.gadget stitch_800
    st_body st800_0, 0, F_mov_const, _, _
    st_body st800_1, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st800_2, 0, F_vspec_umov64, _, _
    st_body st800_3, 0, F_load64_rxl, _, 2
    mov x2, x17
    st_body st800_4, 0, F_vspec_umov64, _, _
    st_body st800_5, 0, F_store64_fast, 2, _
    st_body st800_6, 1, F_bl, _, _
    st_stub st800_0, 0, F_mov_const
    st_stub st800_1, 0, F_load32_fast
    st_stub st800_2, 0, F_vspec_umov64
    st_stub st800_3, 0, F_load64_rxl
    st_stub st800_4, 0, F_vspec_umov64
    st_stub st800_5, 0, F_store64_fast
    st_stub st800_6, 1, F_bl
.gadget stitch_801
    st_body st801_0, 0, F_load64_fast, _, _
    st_body st801_1, 1, F_ospec_andsi64, 17, _
    st_stub st801_0, 0, F_load64_fast
    st_stub st801_1, 1, F_ospec_andsi64
.gadget stitch_802
    st_body st802_0, 0, F_load64_fast, _, _
    st_body st802_1, 0, F_ldp64_fast, _, _
    st_body st802_2, 0, F_ldp64_post, _, _
    st_body st802_3, 0, F_mov_const, _, _
    st_body st802_4, 0, F_mov_const, _, _
    st_body st802_5, 0, F_mov_const, _, _
    st_body st802_6, 0, F_mov_const, _, _
    st_body st802_7, 0, F_mov_const, _, _
    st_body st802_8, 0, F_mov_const, _, _
    st_body st802_9, 0, F_mov_const, _, _
    st_body st802_10, 0, F_mov_const, _, _
    st_body st802_11, 0, F_mov_const, _, _
    st_body st802_12, 0, F_mov_const, _, _
    st_body st802_13, 0, F_mov_const, _, _
    st_body st802_14, 0, F_mov_const, _, _
    st_body st802_15, 0, F_mov_const, _, _
    st_body st802_16, 0, F_mov_const, _, _
    st_body st802_17, 0, F_mov_const, _, _
    st_body st802_18, 0, F_mov_const, _, _
    st_body st802_19, 0, F_mov_const, _, _
    st_body st802_20, 0, F_mov_const, _, _
    st_body st802_21, 1, F_ret_cached, _, _
    st_stub st802_0, 0, F_load64_fast
    st_stub st802_1, 0, F_ldp64_fast
    st_stub st802_2, 0, F_ldp64_post
    st_stub st802_3, 0, F_mov_const
    st_stub st802_4, 0, F_mov_const
    st_stub st802_5, 0, F_mov_const
    st_stub st802_6, 0, F_mov_const
    st_stub st802_7, 0, F_mov_const
    st_stub st802_8, 0, F_mov_const
    st_stub st802_9, 0, F_mov_const
    st_stub st802_10, 0, F_mov_const
    st_stub st802_11, 0, F_mov_const
    st_stub st802_12, 0, F_mov_const
    st_stub st802_13, 0, F_mov_const
    st_stub st802_14, 0, F_mov_const
    st_stub st802_15, 0, F_mov_const
    st_stub st802_16, 0, F_mov_const
    st_stub st802_17, 0, F_mov_const
    st_stub st802_18, 0, F_mov_const
    st_stub st802_19, 0, F_mov_const
    st_stub st802_20, 0, F_mov_const
    st_stub st802_21, 1, F_ret_cached
.gadget stitch_803
    st_body st803_0, 0, F_vspec_umov64, _, _
    mov x2, x12
    st_body st803_1, 0, F_store8_rxl, _, _
    st_body st803_2, 0, F_vspec_umov64, 2, _
    st_body st803_3, 0, F_ldp64_fast, _, _
    st_body st803_4, 0, F_ldp64_fast, _, _
    st_body st803_5, 0, F_ldp64_fast, _, _
    st_body st803_6, 0, F_ldp64_post, _, _
    st_body st803_7, 1, F_ret_cached, _, _
    st_stub st803_0, 0, F_vspec_umov64
    st_stub st803_1, 0, F_store8_rxl
    st_stub st803_2, 0, F_vspec_umov64
    st_stub st803_3, 0, F_ldp64_fast
    st_stub st803_4, 0, F_ldp64_fast
    st_stub st803_5, 0, F_ldp64_fast
    st_stub st803_6, 0, F_ldp64_post
    st_stub st803_7, 1, F_ret_cached
.gadget stitch_804
    st_body st804_0, 0, F_load16_fast, _, _
    mov x2, x17
    st_body st804_1, 0, F_ospec_addi64, _, _
    mov x3, x12
    st_body st804_2, 0, F_load64_fast, _, _
    mov x4, x17
    st_body st804_3, 0, F_ospec_ubfm32, 2, _
    st_body st804_4, 0, F_ospec_andi32, 2, _
    mov x2, x12
    st_body st804_5, 0, F_ospec_subi64, 4, _
    st_body st804_6, 0, F_load64_rxs, 3, 2
    st_body st804_7, 1, F_br_cached, 17, _
    st_stub st804_0, 0, F_load16_fast
    st_stub st804_1, 0, F_ospec_addi64
    st_stub st804_2, 0, F_load64_fast
    st_stub st804_3, 0, F_ospec_ubfm32
    st_stub st804_4, 0, F_ospec_andi32
    st_stub st804_5, 0, F_ospec_subi64
    st_stub st804_6, 0, F_load64_rxs
    st_stub st804_7, 1, F_br_cached
.gadget stitch_805
    st_body st805_0, 0, F_loads32_64_fast, _, _
    st_body st805_1, 0, F_ospec_ubfm64, 17, _
    st_body st805_2, 0, F_store64_rxl, _, _
    st_body st805_3, 0, F_loads32_64_fast, _, _
    st_body st805_4, 0, F_ospec_addr_lsl64, _, 17
    st_body st805_5, 0, F_store64_fast, _, 12
    st_body st805_6, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st805_7, 0, F_load64_fast, _, _
    st_body st805_8, 1, F_fused_cmpr64_eq, 2, 17
    st_stub st805_0, 0, F_loads32_64_fast
    st_stub st805_1, 0, F_ospec_ubfm64
    st_stub st805_2, 0, F_store64_rxl
    st_stub st805_3, 0, F_loads32_64_fast
    st_stub st805_4, 0, F_ospec_addr_lsl64
    st_stub st805_5, 0, F_store64_fast
    st_stub st805_6, 0, F_load64_fast
    st_stub st805_7, 0, F_load64_fast
    st_stub st805_8, 1, F_fused_cmpr64_eq
.gadget stitch_806
    st_body st806_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st806_1, 0, F_mov_const, _, _
    st_body st806_2, 1, F_cbz_x, 2, _
    st_stub st806_0, 0, F_load64_fast
    st_stub st806_1, 0, F_mov_const
    st_stub st806_2, 1, F_cbz_x
.gadget stitch_807
    st_body st807_0, 0, F_load32_fast, _, _
    st_body st807_1, 0, F_ospec_addi32, 17, _
    st_body st807_2, 0, F_store32_fast, 12, _
    st_body st807_3, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st807_4, 0, F_vspec_umov64, _, _
    mov x3, x12
    st_body st807_5, 0, F_load8_rxl, 2, 12
    mov x4, x17
    st_body st807_6, 0, F_ospec_addr64, 2, 3
    st_body st807_7, 0, F_ospec_andsi32, 4, _
    st_body st807_8, 1, F_bcond_nf_ne, _, _
    st_stub st807_0, 0, F_load32_fast
    st_stub st807_1, 0, F_ospec_addi32
    st_stub st807_2, 0, F_store32_fast
    st_stub st807_3, 0, F_load64_fast
    st_stub st807_4, 0, F_vspec_umov64
    st_stub st807_5, 0, F_load8_rxl
    st_stub st807_6, 0, F_ospec_addr64
    st_stub st807_7, 0, F_ospec_andsi32
    st_stub st807_8, 1, F_bcond_nf_ne
.gadget stitch_808
    st_body st808_0, 0, F_ldp64_fast, _, _
    st_body st808_1, 0, F_vspec_umov64, _, _
    st_body st808_2, 0, F_load64_fast, _, _
    st_body st808_3, 0, F_ldp64_post, _, _
    st_body st808_4, 1, F_ret_cached, _, _
    st_stub st808_0, 0, F_ldp64_fast
    st_stub st808_1, 0, F_vspec_umov64
    st_stub st808_2, 0, F_load64_fast
    st_stub st808_3, 0, F_ldp64_post
    st_stub st808_4, 1, F_ret_cached
.gadget stitch_809
    st_body st809_0, 0, F_ospec_addi64, _, _
    mov x2, x12
    st_body st809_1, 0, F_ospec_umull, _, _
    mov x3, x12
    st_body st809_2, 0, F_ospec_addi64, _, _
    st_body st809_3, 0, F_stp64_fast, _, _
    st_body st809_4, 0, F_vspec_umov64, _, _
    st_body st809_5, 0, F_ospec_addr64, 2, 3
    st_body st809_6, 0, F_stp64_fast, _, _
    st_body st809_7, 0, F_vspec_umov64, _, _
    st_body st809_8, 0, F_vspec_umov64, _, _
    st_body st809_9, 0, F_load64_rxl, 2, 3
    st_body st809_10, 1, F_blr_cached, 17, _
    st_stub st809_0, 0, F_ospec_addi64
    st_stub st809_1, 0, F_ospec_umull
    st_stub st809_2, 0, F_ospec_addi64
    st_stub st809_3, 0, F_stp64_fast
    st_stub st809_4, 0, F_vspec_umov64
    st_stub st809_5, 0, F_ospec_addr64
    st_stub st809_6, 0, F_stp64_fast
    st_stub st809_7, 0, F_vspec_umov64
    st_stub st809_8, 0, F_vspec_umov64
    st_stub st809_9, 0, F_load64_rxl
    st_stub st809_10, 1, F_blr_cached
.gadget stitch_810
    st_body st810_0, 0, F_vspec_umov64, _, _
    mov x2, x12
    st_body st810_1, 0, F_stp64_fast, _, _
    st_body st810_2, 0, F_load64_rxl, 2, _
    mov x2, x17
    st_body st810_3, 0, F_store64_fast, _, _
    st_body st810_4, 0, F_ospec_addi64, 2, _
    st_body st810_5, 0, F_load64_fast, 12, _
    st_body st810_6, 1, F_tb_nz, 17, _
    st_stub st810_0, 0, F_vspec_umov64
    st_stub st810_1, 0, F_stp64_fast
    st_stub st810_2, 0, F_load64_rxl
    st_stub st810_3, 0, F_store64_fast
    st_stub st810_4, 0, F_ospec_addi64
    st_stub st810_5, 0, F_load64_fast
    st_stub st810_6, 1, F_tb_nz
.gadget stitch_811
    st_body st811_0, 0, F_ospec_subi64, _, _
    mov x2, x12
    st_body st811_1, 0, F_vspec_umov64, _, _
    st_body st811_2, 0, F_stp64_fast, 2, _
    st_body st811_3, 0, F_ospec_addi64, 2, _
    st_body st811_4, 0, F_stp64_fast, 2, _
    st_body st811_5, 1, F_vspec_umov64, _, _
    st_stub st811_0, 0, F_ospec_subi64
    st_stub st811_1, 0, F_vspec_umov64
    st_stub st811_2, 0, F_stp64_fast
    st_stub st811_3, 0, F_ospec_addi64
    st_stub st811_4, 0, F_stp64_fast
    st_stub st811_5, 1, F_vspec_umov64
.gadget stitch_812
    st_body st812_0, 0, F_load64_fast, _, _
    st_body st812_1, 0, F_vspec_umov32, _, _
    st_body st812_2, 0, F_ldp64_fast, _, _
    st_body st812_3, 0, F_ldp64_fast, _, _
    st_body st812_4, 0, F_ldp64_fast, _, _
    st_body st812_5, 0, F_ldp64_fast, _, _
    st_body st812_6, 0, F_ldp64_fast, _, _
    st_body st812_7, 0, F_ospec_addi64, _, _
    st_body st812_8, 1, F_ret_cached, _, _
    st_stub st812_0, 0, F_load64_fast
    st_stub st812_1, 0, F_vspec_umov32
    st_stub st812_2, 0, F_ldp64_fast
    st_stub st812_3, 0, F_ldp64_fast
    st_stub st812_4, 0, F_ldp64_fast
    st_stub st812_5, 0, F_ldp64_fast
    st_stub st812_6, 0, F_ldp64_fast
    st_stub st812_7, 0, F_ospec_addi64
    st_stub st812_8, 1, F_ret_cached
.gadget stitch_813
    st_body st813_0, 0, F_ldp64_fast, _, _
    st_body st813_1, 0, F_vspec_umov64, _, _
    st_body st813_2, 0, F_ospec_addi64, _, _
    st_body st813_3, 1, F_ret_cached, _, _
    st_stub st813_0, 0, F_ldp64_fast
    st_stub st813_1, 0, F_vspec_umov64
    st_stub st813_2, 0, F_ospec_addi64
    st_stub st813_3, 1, F_ret_cached
.gadget stitch_814
    st_body st814_0, 0, F_vspec_umov64, _, _
    mov x2, x12
    st_body st814_1, 0, F_ospec_eorr32, _, _
    st_body st814_2, 0, F_ospec_andi32, 12, _
    mov x3, x12
    st_body st814_3, 0, F_load64_rxl, 2, _
    st_body st814_4, 0, F_load64_fast, 17, _
    mov x2, x17
    st_body st814_5, 0, F_mov_const, _, _
    st_body st814_6, 0, F_ospec_umull, 3, 12
    st_body st814_7, 0, F_ospec_addr64, 2, 12
    st_body st814_8, 0, F_ospec_addi64, 12, _
    st_body st814_9, 0, F_load32_fast, 12, _
    st_body st814_10, 1, F_fused_cmpr32_ne, _, 17
    st_stub st814_0, 0, F_vspec_umov64
    st_stub st814_1, 0, F_ospec_eorr32
    st_stub st814_2, 0, F_ospec_andi32
    st_stub st814_3, 0, F_load64_rxl
    st_stub st814_4, 0, F_load64_fast
    st_stub st814_5, 0, F_mov_const
    st_stub st814_6, 0, F_ospec_umull
    st_stub st814_7, 0, F_ospec_addr64
    st_stub st814_8, 0, F_ospec_addi64
    st_stub st814_9, 0, F_load32_fast
    st_stub st814_10, 1, F_fused_cmpr32_ne
.gadget stitch_815
    st_body st815_0, 0, F_load32_fast, _, _
    st_body st815_1, 0, F_vspec_umov64, _, _
    st_body st815_2, 0, F_load32_fast, _, _
    st_body st815_3, 0, F_vspec_umov64, _, _
    st_body st815_4, 1, F_bl, _, _
    st_stub st815_0, 0, F_load32_fast
    st_stub st815_1, 0, F_vspec_umov64
    st_stub st815_2, 0, F_load32_fast
    st_stub st815_3, 0, F_vspec_umov64
    st_stub st815_4, 1, F_bl
.gadget stitch_816
    st_body st816_0, 0, F_stp64_pre, _, _
    st_body st816_1, 0, F_ospec_addi64, _, _
    st_body st816_2, 0, F_stp64_fast, _, _
    st_body st816_3, 0, F_vspec_umov64, _, _
    st_body st816_4, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st816_5, 0, F_store64_fast, _, _
    st_body st816_6, 0, F_vspec_umov64, _, _
    st_body st816_7, 1, F_fused_cmpi32_ne, 2, _
    st_stub st816_0, 0, F_stp64_pre
    st_stub st816_1, 0, F_ospec_addi64
    st_stub st816_2, 0, F_stp64_fast
    st_stub st816_3, 0, F_vspec_umov64
    st_stub st816_4, 0, F_load32_fast
    st_stub st816_5, 0, F_store64_fast
    st_stub st816_6, 0, F_vspec_umov64
    st_stub st816_7, 1, F_fused_cmpi32_ne
.gadget stitch_817
    st_body st817_0, 0, F_ospec_ubfm32, _, _
    st_body st817_1, 0, F_store32_fast, 12, _
    st_body st817_2, 0, F_load64_fast, _, _
    st_body st817_3, 0, F_store64_fast, 17, _
    st_body st817_4, 0, F_mov_const, _, _
    st_body st817_5, 0, F_load64_fast, _, _
    st_body st817_6, 0, F_ldp64_post, _, _
    st_body st817_7, 1, F_ret_cached, _, _
    st_stub st817_0, 0, F_ospec_ubfm32
    st_stub st817_1, 0, F_store32_fast
    st_stub st817_2, 0, F_load64_fast
    st_stub st817_3, 0, F_store64_fast
    st_stub st817_4, 0, F_mov_const
    st_stub st817_5, 0, F_load64_fast
    st_stub st817_6, 0, F_ldp64_post
    st_stub st817_7, 1, F_ret_cached
.gadget stitch_818
    st_body st818_0, 0, F_stp64_pre, _, _
    st_body st818_1, 0, F_mov_const, _, _
    mov x2, x12
    st_body st818_2, 0, F_ospec_addi64, _, _
    st_body st818_3, 0, F_load64_fast, _, _
    mov x3, x17
    st_body st818_4, 0, F_store64_fast, _, _
    st_body st818_5, 0, F_vspec_umov64, _, _
    st_body st818_6, 0, F_ospec_subr64, 2, 3
    st_body st818_7, 1, F_fused_cmpr64_lt, 12, _
    st_stub st818_0, 0, F_stp64_pre
    st_stub st818_1, 0, F_mov_const
    st_stub st818_2, 0, F_ospec_addi64
    st_stub st818_3, 0, F_load64_fast
    st_stub st818_4, 0, F_store64_fast
    st_stub st818_5, 0, F_vspec_umov64
    st_stub st818_6, 0, F_ospec_subr64
    st_stub st818_7, 1, F_fused_cmpr64_lt
.gadget stitch_819
    st_body st819_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st819_1, 0, F_vspec_umov64, 17, _
    st_body st819_2, 0, F_ospec_subi64, 2, _
    mov x2, x12
    st_body st819_3, 0, F_store64_fast, 12, _
    st_body st819_4, 1, F_tb_z_bk, 2, _
    st_stub st819_0, 0, F_load64_fast
    st_stub st819_1, 0, F_vspec_umov64
    st_stub st819_2, 0, F_ospec_subi64
    st_stub st819_3, 0, F_store64_fast
    st_stub st819_4, 1, F_tb_z_bk
.gadget stitch_820
    st_body st820_0, 0, F_stp64_fast, _, _
    st_body st820_1, 0, F_mov_const, _, _
    st_body st820_2, 0, F_mov_const, _, _
    st_body st820_3, 0, F_stp64_fast, _, _
    st_body st820_4, 0, F_stp64_fast, _, _
    st_body st820_5, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st820_6, 0, F_ldp64_fast, _, _
    st_body st820_7, 0, F_ospec_addi64, _, _
    st_body st820_8, 1, F_fused_cmpi32_ne, 2, _
    st_stub st820_0, 0, F_stp64_fast
    st_stub st820_1, 0, F_mov_const
    st_stub st820_2, 0, F_mov_const
    st_stub st820_3, 0, F_stp64_fast
    st_stub st820_4, 0, F_stp64_fast
    st_stub st820_5, 0, F_load32_fast
    st_stub st820_6, 0, F_ldp64_fast
    st_stub st820_7, 0, F_ospec_addi64
    st_stub st820_8, 1, F_fused_cmpi32_ne
.gadget stitch_821
    st_body st821_0, 0, F_ospec_subi64, _, _
    st_body st821_1, 0, F_ospec_umull, _, _
    st_body st821_2, 0, F_ospec_ubfm64, 12, _
    st_body st821_3, 0, F_ospec_addr_lsl32, 12, 12
    st_body st821_4, 0, F_ospec_subr_lsl32, _, 12
    st_body st821_5, 0, F_ospec_addi32, 12, _
    st_body st821_6, 1, F_store8_fast, 12, _
    st_stub st821_0, 0, F_ospec_subi64
    st_stub st821_1, 0, F_ospec_umull
    st_stub st821_2, 0, F_ospec_ubfm64
    st_stub st821_3, 0, F_ospec_addr_lsl32
    st_stub st821_4, 0, F_ospec_subr_lsl32
    st_stub st821_5, 0, F_ospec_addi32
    st_stub st821_6, 1, F_store8_fast
.gadget stitch_822
    st_body st822_0, 0, F_ospec_ubfm32, _, _
    st_body st822_1, 0, F_ospec_umull, 12, _
    st_body st822_2, 0, F_ospec_ubfm64, 12, _
    st_body st822_3, 0, F_ospec_msub32, 12, _
    st_body st822_4, 0, F_store32_rxl, 12, _
    st_body st822_5, 1, F_mov_const, _, _
    st_stub st822_0, 0, F_ospec_ubfm32
    st_stub st822_1, 0, F_ospec_umull
    st_stub st822_2, 0, F_ospec_ubfm64
    st_stub st822_3, 0, F_ospec_msub32
    st_stub st822_4, 0, F_store32_rxl
    st_stub st822_5, 1, F_mov_const
.gadget stitch_823
    st_body st823_0, 0, F_ospec_addi64, _, _
    st_body st823_1, 0, F_ospec_addi64, 12, _
    st_body st823_2, 0, F_load8_rxs, 12, _
    st_body st823_3, 1, F_fused_cmpi32_eq, 17, _
    st_stub st823_0, 0, F_ospec_addi64
    st_stub st823_1, 0, F_ospec_addi64
    st_stub st823_2, 0, F_load8_rxs
    st_stub st823_3, 1, F_fused_cmpi32_eq
.gadget stitch_824
    st_body st824_0, 0, F_ospec_msub32, _, _
    st_body st824_1, 0, F_ospec_mul32, 12, _
    st_body st824_2, 0, F_ospec_sbfm64, 12, _
    st_body st824_3, 0, F_ospec_addi64, 12, _
    st_body st824_4, 1, F_fused_cmpi64_hi, 12, _
    st_stub st824_0, 0, F_ospec_msub32
    st_stub st824_1, 0, F_ospec_mul32
    st_stub st824_2, 0, F_ospec_sbfm64
    st_stub st824_3, 0, F_ospec_addi64
    st_stub st824_4, 1, F_fused_cmpi64_hi
.gadget stitch_825
    st_body st825_0, 0, F_ospec_umull, _, _
    st_body st825_1, 0, F_ospec_ubfm64, 12, _
    st_body st825_2, 0, F_ospec_addr_lsl32, 12, 12
    st_body st825_3, 0, F_ospec_subr_lsl32, _, 12
    st_body st825_4, 0, F_ospec_addi32, 12, _
    st_body st825_5, 0, F_store8_fast, 12, _
    st_body st825_6, 1, F_fused_cmpi32_ls, _, _
    st_stub st825_0, 0, F_ospec_umull
    st_stub st825_1, 0, F_ospec_ubfm64
    st_stub st825_2, 0, F_ospec_addr_lsl32
    st_stub st825_3, 0, F_ospec_subr_lsl32
    st_stub st825_4, 0, F_ospec_addi32
    st_stub st825_5, 0, F_store8_fast
    st_stub st825_6, 1, F_fused_cmpi32_ls
.gadget stitch_826
    st_body st826_0, 0, F_ospec_addi64, _, _
    mov x2, x12
    st_body st826_1, 0, F_ospec_addi64, _, _
    st_body st826_2, 0, F_load64_rxl, 12, 2
    st_body st826_3, 1, F_fused_cmpr64_eq, 17, _
    st_stub st826_0, 0, F_ospec_addi64
    st_stub st826_1, 0, F_ospec_addi64
    st_stub st826_2, 0, F_load64_rxl
    st_stub st826_3, 1, F_fused_cmpr64_eq
.gadget stitch_827
    st_body st827_0, 0, F_ldp64_fast, _, _
    st_body st827_1, 0, F_vspec_umov64, _, _
    st_body st827_2, 0, F_ldp64_fast, _, _
    st_body st827_3, 0, F_ldp64_fast, _, _
    st_body st827_4, 0, F_ospec_addi64, _, _
    st_body st827_5, 1, F_ret_cached, _, _
    st_stub st827_0, 0, F_ldp64_fast
    st_stub st827_1, 0, F_vspec_umov64
    st_stub st827_2, 0, F_ldp64_fast
    st_stub st827_3, 0, F_ldp64_fast
    st_stub st827_4, 0, F_ospec_addi64
    st_stub st827_5, 1, F_ret_cached
.gadget stitch_828
    st_body st828_0, 0, F_loads32_64_fast, _, _
    st_body st828_1, 0, F_ospec_addi64, 17, _
    st_body st828_2, 0, F_load64_rxl, _, 12
    st_body st828_3, 0, F_ospec_addi64, 17, _
    st_body st828_4, 0, F_load64_fast, 12, _
    st_body st828_5, 1, F_fused_cmpr64_ne, _, 17
    st_stub st828_0, 0, F_loads32_64_fast
    st_stub st828_1, 0, F_ospec_addi64
    st_stub st828_2, 0, F_load64_rxl
    st_stub st828_3, 0, F_ospec_addi64
    st_stub st828_4, 0, F_load64_fast
    st_stub st828_5, 1, F_fused_cmpr64_ne
.gadget stitch_829
    st_body st829_0, 0, F_load32_fast, _, _
    st_body st829_1, 1, F_fused_cmpr32_ne, _, 17
    st_stub st829_0, 0, F_load32_fast
    st_stub st829_1, 1, F_fused_cmpr32_ne
.gadget stitch_830
    st_body st830_0, 0, F_vspec_umov64, _, _
    st_body st830_1, 0, F_load64_fast, _, _
    st_body st830_2, 0, F_load64_fast, _, _
    st_body st830_3, 0, F_load64_fast, _, _
    st_body st830_4, 1, F_blr_cached, 17, _
    st_stub st830_0, 0, F_vspec_umov64
    st_stub st830_1, 0, F_load64_fast
    st_stub st830_2, 0, F_load64_fast
    st_stub st830_3, 0, F_load64_fast
    st_stub st830_4, 1, F_blr_cached
.gadget stitch_831
    st_body st831_0, 0, F_vspec_umov32, _, _
    st_body st831_1, 0, F_ospec_subr64, 12, _
    st_body st831_2, 1, F_ospec_addr64, _, 12
    st_stub st831_0, 0, F_vspec_umov32
    st_stub st831_1, 0, F_ospec_subr64
    st_stub st831_2, 1, F_ospec_addr64
.gadget stitch_832
    st_body st832_0, 0, F_ospec_subr64, _, _
    st_body st832_1, 1, F_b, _, _
    st_stub st832_0, 0, F_ospec_subr64
    st_stub st832_1, 1, F_b
.gadget stitch_833
    st_body st833_0, 0, F_ospec_addi64, _, _
    mov x2, x12
    st_body st833_1, 0, F_ospec_addi64, _, _
    st_body st833_2, 0, F_store64_rxl, _, 2
    st_body st833_3, 1, F_b, _, _
    st_stub st833_0, 0, F_ospec_addi64
    st_stub st833_1, 0, F_ospec_addi64
    st_stub st833_2, 0, F_store64_rxl
    st_stub st833_3, 1, F_b
.gadget stitch_834
    st_body st834_0, 0, F_mov_const, _, _
    mov x2, x12
    st_body st834_1, 0, F_mov_const, _, _
    st_body st834_2, 0, F_ospec_ubfm64, 12, _
    mov x3, x12
    st_body st834_3, 0, F_ospec_addi32, 2, _
    mov x2, x12
    st_body st834_4, 0, F_load64_rxl, _, 3
    st_body st834_5, 0, F_ospec_andi64, 17, _
    st_body st834_6, 0, F_store64_rxl, 12, _
    st_body st834_7, 0, F_ospec_sbfm64, 2, _
    st_body st834_8, 1, F_fused_cmpr64_lt, 12, _
    st_stub st834_0, 0, F_mov_const
    st_stub st834_1, 0, F_mov_const
    st_stub st834_2, 0, F_ospec_ubfm64
    st_stub st834_3, 0, F_ospec_addi32
    st_stub st834_4, 0, F_load64_rxl
    st_stub st834_5, 0, F_ospec_andi64
    st_stub st834_6, 0, F_store64_rxl
    st_stub st834_7, 0, F_ospec_sbfm64
    st_stub st834_8, 1, F_fused_cmpr64_lt
.gadget stitch_835
    st_body st835_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st835_1, 0, F_stp64_fast, _, _
    st_body st835_2, 0, F_load64_fast, 2, _
    st_body st835_3, 0, F_store64_fast, 17, _
    st_body st835_4, 0, F_mov_const, _, _
    st_body st835_5, 0, F_load64_fast, _, _
    st_body st835_6, 1, F_cbz_x, 17, _
    st_stub st835_0, 0, F_load64_fast
    st_stub st835_1, 0, F_stp64_fast
    st_stub st835_2, 0, F_load64_fast
    st_stub st835_3, 0, F_store64_fast
    st_stub st835_4, 0, F_mov_const
    st_stub st835_5, 0, F_load64_fast
    st_stub st835_6, 1, F_cbz_x
.gadget stitch_836
    st_body st836_0, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st836_1, 0, F_ldp64_fast, _, _
    st_body st836_2, 0, F_load32_fast, _, _
    mov x3, x17
    st_body st836_3, 0, F_load32_fast, _, _
    mov x4, x17
    st_body st836_4, 0, F_vspec_umov32, 3, _
    mov x3, x12
    st_body st836_5, 0, F_load32_fast, _, _
    st_body st836_6, 0, F_load64_fast, _, _
    mov x5, x17
    st_body st836_7, 0, F_ospec_add_uxtw64, _, 2
    mov x2, x12
    st_body st836_8, 0, F_load64_fast, _, _
    st_body st836_9, 0, F_ospec_addr_lsl64, 3, 2
    mov x2, x12
    st_body st836_10, 0, F_load32_fast, _, _
    st_body st836_11, 0, F_ospec_ubfm64, 2, _
    st_body st836_12, 0, F_ospec_addi64, 12, _
    st_body st836_13, 0, F_ospec_addr64, 5, 12
    st_body st836_14, 1, F_cbz_w, 4, _
    st_stub st836_0, 0, F_load32_fast
    st_stub st836_1, 0, F_ldp64_fast
    st_stub st836_2, 0, F_load32_fast
    st_stub st836_3, 0, F_load32_fast
    st_stub st836_4, 0, F_vspec_umov32
    st_stub st836_5, 0, F_load32_fast
    st_stub st836_6, 0, F_load64_fast
    st_stub st836_7, 0, F_ospec_add_uxtw64
    st_stub st836_8, 0, F_load64_fast
    st_stub st836_9, 0, F_ospec_addr_lsl64
    st_stub st836_10, 0, F_load32_fast
    st_stub st836_11, 0, F_ospec_ubfm64
    st_stub st836_12, 0, F_ospec_addi64
    st_stub st836_13, 0, F_ospec_addr64
    st_stub st836_14, 1, F_cbz_w
.gadget stitch_837
    st_body st837_0, 0, F_stp64_pre, _, _
    st_body st837_1, 0, F_ospec_sbfm64, _, _
    mov x2, x12
    st_body st837_2, 0, F_ospec_addi64, _, _
    st_body st837_3, 0, F_stp64_fast, _, _
    st_body st837_4, 0, F_vspec_umov64, _, _
    st_body st837_5, 0, F_vspec_umov64, 2, _
    st_body st837_6, 0, F_store64_fast, _, _
    st_body st837_7, 0, F_vspec_umov32, _, _
    st_body st837_8, 0, F_load64_fast, _, _
    st_body st837_9, 1, F_bl, _, _
    st_stub st837_0, 0, F_stp64_pre
    st_stub st837_1, 0, F_ospec_sbfm64
    st_stub st837_2, 0, F_ospec_addi64
    st_stub st837_3, 0, F_stp64_fast
    st_stub st837_4, 0, F_vspec_umov64
    st_stub st837_5, 0, F_vspec_umov64
    st_stub st837_6, 0, F_store64_fast
    st_stub st837_7, 0, F_vspec_umov32
    st_stub st837_8, 0, F_load64_fast
    st_stub st837_9, 1, F_bl
.gadget stitch_838
    st_body st838_0, 0, F_load32_fast, _, _
    st_body st838_1, 0, F_ospec_addi32, 17, _
    st_body st838_2, 0, F_store32_fast, 12, _
    st_body st838_3, 1, F_mov_const, _, _
    st_stub st838_0, 0, F_load32_fast
    st_stub st838_1, 0, F_ospec_addi32
    st_stub st838_2, 0, F_store32_fast
    st_stub st838_3, 1, F_mov_const
.gadget stitch_839
    st_body st839_0, 0, F_mov_const, _, _
    mov x2, x12
    st_body st839_1, 0, F_ospec_addr32, 12, _
    mov x3, x12
    st_body st839_2, 0, F_vspec_umov32, 2, _
    mov x2, x12
    st_body st839_3, 0, F_vspec_umov32, _, _
    mov x4, x12
    st_body st839_4, 0, F_mov_const, _, _
    st_body st839_5, 0, F_ospec_ubfm64, 3, _
    st_body st839_6, 0, F_loads16_32_rxu, _, 2
    mov x3, x17
    st_body st839_7, 0, F_ospec_addr32, 2, _
    st_body st839_8, 0, F_loads16_32_rxu, _, 4
    mov x2, x17
    st_body st839_9, 0, F_ospec_addi32, 4, _
    mov x4, x12
    st_body st839_10, 0, F_ospec_mul32, 2, 3
    mov x2, x12
    st_body st839_11, 0, F_ospec_ubfm64, 12, _
    mov x3, x12
    st_body st839_12, 0, F_ospec_ubfm64, 2, _
    st_body st839_13, 0, F_ospec_madd32, 3, 12
    st_body st839_14, 1, F_fused_cmpr32_ne, 4, _
    st_stub st839_0, 0, F_mov_const
    st_stub st839_1, 0, F_ospec_addr32
    st_stub st839_2, 0, F_vspec_umov32
    st_stub st839_3, 0, F_vspec_umov32
    st_stub st839_4, 0, F_mov_const
    st_stub st839_5, 0, F_ospec_ubfm64
    st_stub st839_6, 0, F_loads16_32_rxu
    st_stub st839_7, 0, F_ospec_addr32
    st_stub st839_8, 0, F_loads16_32_rxu
    st_stub st839_9, 0, F_ospec_addi32
    st_stub st839_10, 0, F_ospec_mul32
    st_stub st839_11, 0, F_ospec_ubfm64
    st_stub st839_12, 0, F_ospec_ubfm64
    st_stub st839_13, 0, F_ospec_madd32
    st_stub st839_14, 1, F_fused_cmpr32_ne
.gadget stitch_840
    st_body st840_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st840_1, 0, F_vspec_umov64, _, _
    st_body st840_2, 0, F_ospec_andsi32, 2, _
    st_body st840_3, 1, F_bcond_nf_ne, _, _
    st_stub st840_0, 0, F_load64_fast
    st_stub st840_1, 0, F_vspec_umov64
    st_stub st840_2, 0, F_ospec_andsi32
    st_stub st840_3, 1, F_bcond_nf_ne
.gadget stitch_841
    st_body st841_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st841_1, 0, F_ldp64_fast, _, _
    st_body st841_2, 0, F_load64_fast, 2, _
    mov x3, x17
    st_body st841_3, 0, F_load64_fast, 2, _
    st_body st841_4, 0, F_ospec_addi64, _, _
    st_body st841_5, 1, F_br_cached, 3, _
    st_stub st841_0, 0, F_load64_fast
    st_stub st841_1, 0, F_ldp64_fast
    st_stub st841_2, 0, F_load64_fast
    st_stub st841_3, 0, F_load64_fast
    st_stub st841_4, 0, F_ospec_addi64
    st_stub st841_5, 1, F_br_cached
.gadget stitch_842
    st_body st842_0, 0, F_stp64_pre, _, _
    st_body st842_1, 0, F_ospec_addi64, _, _
    st_body st842_2, 0, F_stp64_fast, _, _
    st_body st842_3, 0, F_vspec_umov64, _, _
    st_body st842_4, 1, F_fused_cmpi32_hi, _, _
    st_stub st842_0, 0, F_stp64_pre
    st_stub st842_1, 0, F_ospec_addi64
    st_stub st842_2, 0, F_stp64_fast
    st_stub st842_3, 0, F_vspec_umov64
    st_stub st842_4, 1, F_fused_cmpi32_hi
.gadget stitch_843
    st_body st843_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st843_1, 0, F_ospec_addi64, _, _
    st_body st843_2, 0, F_load64_fast, 2, _
    st_body st843_3, 0, F_load64_fast, 2, _
    st_body st843_4, 1, F_blr_cached, 17, _
    st_stub st843_0, 0, F_load64_fast
    st_stub st843_1, 0, F_ospec_addi64
    st_stub st843_2, 0, F_load64_fast
    st_stub st843_3, 0, F_load64_fast
    st_stub st843_4, 1, F_blr_cached
.gadget stitch_844
    st_body st844_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st844_1, 0, F_load64_fast, _, _
    st_body st844_2, 1, F_fused_cmpr64_ne, 2, 17
    st_stub st844_0, 0, F_load64_fast
    st_stub st844_1, 0, F_load64_fast
    st_stub st844_2, 1, F_fused_cmpr64_ne
.gadget stitch_845
    st_body st845_0, 0, F_ospec_addi64, _, _
    mov x4, x12
    st_body st845_1, 0, F_ldp64_fast, 12, _
    st_body st845_2, 0, F_ldp64_fast, 4, _
    st_body st845_3, 0, F_ldp64_fast, 4, _
    st_body st845_4, 0, F_ldp64_fast, 4, _
    st_body st845_5, 0, F_ldp64_fast, 4, _
    st_body st845_6, 0, F_ldp64_post, 4, _
    st_body st845_7, 1, F_ret_cached, _, _
    st_stub st845_0, 0, F_ospec_addi64
    st_stub st845_1, 0, F_ldp64_fast
    st_stub st845_2, 0, F_ldp64_fast
    st_stub st845_3, 0, F_ldp64_fast
    st_stub st845_4, 0, F_ldp64_fast
    st_stub st845_5, 0, F_ldp64_fast
    st_stub st845_6, 0, F_ldp64_post
    st_stub st845_7, 1, F_ret_cached
.gadget stitch_846
    st_body st846_0, 0, F_ospec_subi64, _, _
    mov x2, x12
    st_body st846_1, 0, F_ospec_addi64, _, _
    st_body st846_2, 0, F_load64_fast, _, _
    mov x3, x17
    st_body st846_3, 0, F_store64_fast, _, _
    st_body st846_4, 0, F_loads32_64_fast, 2, _
    st_body st846_5, 0, F_store64_fast, _, 2
    st_body st846_6, 0, F_store64_fast, _, 2
    st_body st846_7, 0, F_store32_fast, _, 2
    st_body st846_8, 0, F_store64_fast, _, 2
    st_body st846_9, 0, F_store64_fast, _, 2
    st_body st846_10, 0, F_store64_fast, _, 2
    st_body st846_11, 0, F_vspec_umov64, _, _
    st_body st846_12, 1, F_blr_cached, 3, _
    st_stub st846_0, 0, F_ospec_subi64
    st_stub st846_1, 0, F_ospec_addi64
    st_stub st846_2, 0, F_load64_fast
    st_stub st846_3, 0, F_store64_fast
    st_stub st846_4, 0, F_loads32_64_fast
    st_stub st846_5, 0, F_store64_fast
    st_stub st846_6, 0, F_store64_fast
    st_stub st846_7, 0, F_store32_fast
    st_stub st846_8, 0, F_store64_fast
    st_stub st846_9, 0, F_store64_fast
    st_stub st846_10, 0, F_store64_fast
    st_stub st846_11, 0, F_vspec_umov64
    st_stub st846_12, 1, F_blr_cached
.gadget stitch_847
    st_body st847_0, 0, F_ospec_subi32, _, _
    mov x2, x12
    st_body st847_1, 0, F_store32_fast, 12, _
    st_body st847_2, 1, F_cbnz_w, 2, _
    st_stub st847_0, 0, F_ospec_subi32
    st_stub st847_1, 0, F_store32_fast
    st_stub st847_2, 1, F_cbnz_w
.gadget stitch_848
    st_body st848_0, 0, F_load64_rxl, _, _
    mov x2, x17
    st_body st848_1, 0, F_store64_fast, _, _
    st_body st848_2, 0, F_store64_rxl, _, _
    st_body st848_3, 0, F_ospec_addi64, _, _
    st_body st848_4, 0, F_store64_fast, _, _
    st_body st848_5, 0, F_ospec_andsi64, 2, _
    st_body st848_6, 1, F_bcond_nf_eq, _, _
    st_stub st848_0, 0, F_load64_rxl
    st_stub st848_1, 0, F_store64_fast
    st_stub st848_2, 0, F_store64_rxl
    st_stub st848_3, 0, F_ospec_addi64
    st_stub st848_4, 0, F_store64_fast
    st_stub st848_5, 0, F_ospec_andsi64
    st_stub st848_6, 1, F_bcond_nf_eq
.gadget stitch_849
    st_body st849_0, 0, F_ospec_subi32, _, _
    st_body st849_1, 0, F_ospec_andsr32, 12, _
    st_body st849_2, 1, F_bcond_nf_ne, _, _
    st_stub st849_0, 0, F_ospec_subi32
    st_stub st849_1, 0, F_ospec_andsr32
    st_stub st849_2, 1, F_bcond_nf_ne
.gadget stitch_850
    st_body st850_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st850_1, 0, F_mov_const, _, _
    st_body st850_2, 0, F_load64_fast, 2, _
    mov x2, x17
    st_body st850_3, 0, F_ospec_ubfm64, 17, _
    st_body st850_4, 1, F_ospec_andi32, 2, _
    st_stub st850_0, 0, F_load64_fast
    st_stub st850_1, 0, F_mov_const
    st_stub st850_2, 0, F_load64_fast
    st_stub st850_3, 0, F_ospec_ubfm64
    st_stub st850_4, 1, F_ospec_andi32
.gadget stitch_851
    st_body st851_0, 0, F_ospec_addi64, _, _
    mov x2, x12
    st_body st851_1, 0, F_store64_fast, _, _
    st_body st851_2, 0, F_ospec_addi64, _, _
    st_body st851_3, 0, F_load64_fast, 2, _
    st_body st851_4, 0, F_ospec_andsi32, 17, _
    st_body st851_5, 1, F_bcond_nf_ne, _, _
    st_stub st851_0, 0, F_ospec_addi64
    st_stub st851_1, 0, F_store64_fast
    st_stub st851_2, 0, F_ospec_addi64
    st_stub st851_3, 0, F_load64_fast
    st_stub st851_4, 0, F_ospec_andsi32
    st_stub st851_5, 1, F_bcond_nf_ne
.gadget stitch_852
    st_body st852_0, 0, F_stp64_pre, _, _
    st_body st852_1, 0, F_ospec_addi64, _, _
    st_body st852_2, 0, F_stp64_fast, _, _
    st_body st852_3, 1, F_vspec_umov64, _, _
    st_stub st852_0, 0, F_stp64_pre
    st_stub st852_1, 0, F_ospec_addi64
    st_stub st852_2, 0, F_stp64_fast
    st_stub st852_3, 1, F_vspec_umov64
.gadget stitch_853
    st_body st853_0, 0, F_vspec_umov64, _, _
    st_body st853_1, 0, F_ospec_andsi64, _, _
    st_body st853_2, 1, F_bcond_nf_eq, _, _
    st_stub st853_0, 0, F_vspec_umov64
    st_stub st853_1, 0, F_ospec_andsi64
    st_stub st853_2, 1, F_bcond_nf_eq
.gadget stitch_854
    st_body st854_0, 0, F_vspec_umov64, _, _
    st_body st854_1, 0, F_mov_const, _, _
    st_body st854_2, 0, F_store64_fast, _, _
    st_body st854_3, 1, F_bl, _, _
    st_stub st854_0, 0, F_vspec_umov64
    st_stub st854_1, 0, F_mov_const
    st_stub st854_2, 0, F_store64_fast
    st_stub st854_3, 1, F_bl
.gadget stitch_855
    st_body st855_0, 0, F_mov_const, _, _
    st_body st855_1, 1, F_tb_z, _, _
    st_stub st855_0, 0, F_mov_const
    st_stub st855_1, 1, F_tb_z
.gadget stitch_856
    st_body st856_0, 0, F_mov_const, _, _
    st_body st856_1, 0, F_mov_const, _, _
    st_body st856_2, 1, F_ret_cached, _, _
    st_stub st856_0, 0, F_mov_const
    st_stub st856_1, 0, F_mov_const
    st_stub st856_2, 1, F_ret_cached
.gadget stitch_857
    st_body st857_0, 0, F_ospec_addi64, _, _
    mov x2, x12
    st_body st857_1, 0, F_load8_fast, _, _
    mov x3, x17
    st_body st857_2, 0, F_ospec_addi64, _, _
    st_body st857_3, 0, F_store8_fast, 3, 2
    st_body st857_4, 1, F_cbnz_w_bk, 3, _
    st_stub st857_0, 0, F_ospec_addi64
    st_stub st857_1, 0, F_load8_fast
    st_stub st857_2, 0, F_ospec_addi64
    st_stub st857_3, 0, F_store8_fast
    st_stub st857_4, 1, F_cbnz_w_bk
.gadget stitch_858
    st_body st858_0, 0, F_load64_rxl, _, _
    mov x2, x17
    st_body st858_1, 0, F_vspec_umov64, _, _
    st_body st858_2, 0, F_load32_fast, _, _
    st_body st858_3, 0, F_store64_fast, _, _
    st_body st858_4, 0, F_store64_rxl, 2, _
    st_body st858_5, 0, F_vspec_umov64, _, _
    st_body st858_6, 1, F_bl, _, _
    st_stub st858_0, 0, F_load64_rxl
    st_stub st858_1, 0, F_vspec_umov64
    st_stub st858_2, 0, F_load32_fast
    st_stub st858_3, 0, F_store64_fast
    st_stub st858_4, 0, F_store64_rxl
    st_stub st858_5, 0, F_vspec_umov64
    st_stub st858_6, 1, F_bl
.gadget stitch_859
    st_body st859_0, 0, F_mov_const, _, _
    st_body st859_1, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st859_2, 0, F_load32_fast, _, _
    mov x3, x17
    st_body st859_3, 0, F_load32_fast, _, _
    mov x4, x17
    st_body st859_4, 0, F_vspec_umov32, 3, _
    mov x3, x12
    st_body st859_5, 0, F_ospec_andr32, 4, 2
    mov x5, x12
    st_body st859_6, 0, F_ospec_andr32, 4, 2
    st_body st859_7, 1, F_ospec_add_uxtw64, 5, 3
    st_stub st859_0, 0, F_mov_const
    st_stub st859_1, 0, F_load64_fast
    st_stub st859_2, 0, F_load32_fast
    st_stub st859_3, 0, F_load32_fast
    st_stub st859_4, 0, F_vspec_umov32
    st_stub st859_5, 0, F_ospec_andr32
    st_stub st859_6, 0, F_ospec_andr32
    st_stub st859_7, 1, F_ospec_add_uxtw64
.gadget stitch_860
    st_body st860_0, 0, F_load16_fast, _, _
    st_body st860_1, 1, F_fused_cmpr32_eq, 17, _
    st_stub st860_0, 0, F_load16_fast
    st_stub st860_1, 1, F_fused_cmpr32_eq
.gadget stitch_861
    st_body st861_0, 0, F_ospec_addi64, _, _
    st_body st861_1, 1, F_fused_cmpi64_eq, 12, _
    st_stub st861_0, 0, F_ospec_addi64
    st_stub st861_1, 1, F_fused_cmpi64_eq
.gadget stitch_862
    st_body st862_0, 0, F_mov_const, _, _
    st_body st862_1, 0, F_ospec_subr_lsl64, _, 12
    mov x2, x12
    st_body st862_2, 0, F_stp64_fast, 12, _
    st_body st862_3, 0, F_ospec_addi64, 2, _
    st_body st862_4, 0, F_stp64_fast, 2, _
    st_body st862_5, 0, F_vspec_umov32, _, _
    st_body st862_6, 0, F_stp64_fast, 2, _
    st_body st862_7, 0, F_vspec_umov64, _, _
    st_body st862_8, 0, F_vspec_umov32, _, _
    st_body st862_9, 0, F_stp64_fast, 2, _
    st_body st862_10, 0, F_stp64_fast, 2, _
    st_body st862_11, 0, F_mov_const, _, _
    st_body st862_12, 0, F_stp64_fast, 2, _
    st_body st862_13, 0, F_store32_fast, _, 2
    st_body st862_14, 0, F_store32_fast, _, 2
    st_body st862_15, 0, F_store32_fast, _, 2
    st_body st862_16, 1, F_b, _, _
    st_stub st862_0, 0, F_mov_const
    st_stub st862_1, 0, F_ospec_subr_lsl64
    st_stub st862_2, 0, F_stp64_fast
    st_stub st862_3, 0, F_ospec_addi64
    st_stub st862_4, 0, F_stp64_fast
    st_stub st862_5, 0, F_vspec_umov32
    st_stub st862_6, 0, F_stp64_fast
    st_stub st862_7, 0, F_vspec_umov64
    st_stub st862_8, 0, F_vspec_umov32
    st_stub st862_9, 0, F_stp64_fast
    st_stub st862_10, 0, F_stp64_fast
    st_stub st862_11, 0, F_mov_const
    st_stub st862_12, 0, F_stp64_fast
    st_stub st862_13, 0, F_store32_fast
    st_stub st862_14, 0, F_store32_fast
    st_stub st862_15, 0, F_store32_fast
    st_stub st862_16, 1, F_b
.gadget stitch_863
    st_body st863_0, 0, F_ospec_addi64, _, _
    st_body st863_1, 0, F_load8_rxs, 12, _
    st_body st863_2, 1, F_b, _, _
    st_stub st863_0, 0, F_ospec_addi64
    st_stub st863_1, 0, F_load8_rxs
    st_stub st863_2, 1, F_b
.gadget stitch_864
    st_body st864_0, 0, F_stp64_pre, _, _
    st_body st864_1, 0, F_vspec_umov64, _, _
    st_body st864_2, 0, F_ospec_andi32, _, _
    st_body st864_3, 0, F_ospec_addi64, _, _
    st_body st864_4, 0, F_mov_const, _, _
    st_body st864_5, 0, F_stp64_fast, _, _
    st_body st864_6, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st864_7, 0, F_load64_fast, _, _
    st_body st864_8, 0, F_ospec_andi64, 2, _
    mov x3, x12
    st_body st864_9, 0, F_ospec_ubfm64, 2, _
    mov x2, x12
    st_body st864_10, 0, F_store64_fast, _, _
    st_body st864_11, 0, F_ospec_andi32, 2, _
    mov x2, x12
    st_body st864_12, 0, F_ospec_addi64, 3, _
    st_body st864_13, 1, F_ospec_subi32, 2, _
    st_stub st864_0, 0, F_stp64_pre
    st_stub st864_1, 0, F_vspec_umov64
    st_stub st864_2, 0, F_ospec_andi32
    st_stub st864_3, 0, F_ospec_addi64
    st_stub st864_4, 0, F_mov_const
    st_stub st864_5, 0, F_stp64_fast
    st_stub st864_6, 0, F_load64_fast
    st_stub st864_7, 0, F_load64_fast
    st_stub st864_8, 0, F_ospec_andi64
    st_stub st864_9, 0, F_ospec_ubfm64
    st_stub st864_10, 0, F_store64_fast
    st_stub st864_11, 0, F_ospec_andi32
    st_stub st864_12, 0, F_ospec_addi64
    st_stub st864_13, 1, F_ospec_subi32
.gadget stitch_865
    st_body st865_0, 0, F_load64_fast, _, _
    st_body st865_1, 0, F_ldp64_post, _, _
    st_body st865_2, 0, F_mov_const, _, _
    st_body st865_3, 0, F_mov_const, _, _
    st_body st865_4, 0, F_mov_const, _, _
    st_body st865_5, 0, F_mov_const, _, _
    st_body st865_6, 0, F_mov_const, _, _
    st_body st865_7, 1, F_ret_cached, _, _
    st_stub st865_0, 0, F_load64_fast
    st_stub st865_1, 0, F_ldp64_post
    st_stub st865_2, 0, F_mov_const
    st_stub st865_3, 0, F_mov_const
    st_stub st865_4, 0, F_mov_const
    st_stub st865_5, 0, F_mov_const
    st_stub st865_6, 0, F_mov_const
    st_stub st865_7, 1, F_ret_cached
.gadget stitch_866
    st_body st866_0, 0, F_ldp64_fast, _, _
    st_body st866_1, 0, F_vspec_umov32, _, _
    st_body st866_2, 0, F_ldp64_fast, _, _
    st_body st866_3, 0, F_ldp64_fast, _, _
    st_body st866_4, 0, F_ldp64_fast, _, _
    st_body st866_5, 0, F_ldp64_fast, _, _
    st_body st866_6, 0, F_ospec_addi64, _, _
    st_body st866_7, 1, F_ret_cached, _, _
    st_stub st866_0, 0, F_ldp64_fast
    st_stub st866_1, 0, F_vspec_umov32
    st_stub st866_2, 0, F_ldp64_fast
    st_stub st866_3, 0, F_ldp64_fast
    st_stub st866_4, 0, F_ldp64_fast
    st_stub st866_5, 0, F_ldp64_fast
    st_stub st866_6, 0, F_ospec_addi64
    st_stub st866_7, 1, F_ret_cached
.gadget stitch_867
    st_body st867_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st867_1, 0, F_stp64_fast, _, _
    st_body st867_2, 0, F_stp64_fast, _, _
    st_body st867_3, 0, F_load64_fast, 2, _
    mov x2, x17
    st_body st867_4, 0, F_stp64_fast, _, _
    st_body st867_5, 0, F_load32_fast, 2, _
    st_body st867_6, 1, F_cbz_w, 17, _
    st_stub st867_0, 0, F_load64_fast
    st_stub st867_1, 0, F_stp64_fast
    st_stub st867_2, 0, F_stp64_fast
    st_stub st867_3, 0, F_load64_fast
    st_stub st867_4, 0, F_stp64_fast
    st_stub st867_5, 0, F_load32_fast
    st_stub st867_6, 1, F_cbz_w
.gadget stitch_868
    st_body st868_0, 0, F_ospec_addi32, _, _
    mov x2, x12
    st_body st868_1, 0, F_ospec_addi64, _, _
    st_body st868_2, 1, F_ospec_andi32, 2, _
    st_stub st868_0, 0, F_ospec_addi32
    st_stub st868_1, 0, F_ospec_addi64
    st_stub st868_2, 1, F_ospec_andi32
.gadget stitch_869
    st_body st869_0, 0, F_load64_fast, _, _
    st_body st869_1, 1, F_fused_cmpi64_le, 17, _
    st_stub st869_0, 0, F_load64_fast
    st_stub st869_1, 1, F_fused_cmpi64_le
.gadget stitch_870
    st_body st870_0, 0, F_ospec_subr32, _, _
    mov x2, x12
    st_body st870_1, 0, F_ospec_subi64, _, _
    mov x3, x12
    st_body st870_2, 0, F_ospec_add_sxtw64, _, 2
    mov x2, x12
    st_body st870_3, 0, F_ospec_subi64, _, _
    st_body st870_4, 0, F_store64_fast, 2, 12
    st_body st870_5, 0, F_ospec_mvn32, _, _
    st_body st870_6, 0, F_ospec_sbfm64, 12, _
    mov x2, x12
    st_body st870_7, 0, F_ospec_addr64, _, 12
    st_body st870_8, 0, F_store64_fast, 12, 3
    st_body st870_9, 0, F_vspec_umov64, 2, _
    st_body st870_10, 0, F_load64_rxl, _, 2
    mov x2, x17
    st_body st870_11, 0, F_vspec_umov64, 17, _
    st_body st870_12, 1, F_fused_cmpi64_ne, 2, _
    st_stub st870_0, 0, F_ospec_subr32
    st_stub st870_1, 0, F_ospec_subi64
    st_stub st870_2, 0, F_ospec_add_sxtw64
    st_stub st870_3, 0, F_ospec_subi64
    st_stub st870_4, 0, F_store64_fast
    st_stub st870_5, 0, F_ospec_mvn32
    st_stub st870_6, 0, F_ospec_sbfm64
    st_stub st870_7, 0, F_ospec_addr64
    st_stub st870_8, 0, F_store64_fast
    st_stub st870_9, 0, F_vspec_umov64
    st_stub st870_10, 0, F_load64_rxl
    st_stub st870_11, 0, F_vspec_umov64
    st_stub st870_12, 1, F_fused_cmpi64_ne
.gadget stitch_871
    st_body st871_0, 0, F_ospec_addi64, _, _
    st_body st871_1, 0, F_vspec_umov64, _, _
    st_body st871_2, 0, F_vspec_umov64, _, _
    st_body st871_3, 0, F_vspec_umov64, _, _
    st_body st871_4, 1, F_bl, _, _
    st_stub st871_0, 0, F_ospec_addi64
    st_stub st871_1, 0, F_vspec_umov64
    st_stub st871_2, 0, F_vspec_umov64
    st_stub st871_3, 0, F_vspec_umov64
    st_stub st871_4, 1, F_bl
.gadget stitch_872
    st_body st872_0, 0, F_vspec_umov32, _, _
    st_body st872_1, 0, F_ospec_subi64, _, _
    mov x2, x12
    st_body st872_2, 0, F_ospec_subi64, _, _
    mov x3, x12
    st_body st872_3, 0, F_load64_fast, 2, _
    mov x2, x17
    st_body st872_4, 0, F_load64_fast, 3, _
    st_body st872_5, 0, F_load64_fast, 2, _
    mov x4, x17
    st_body st872_6, 0, F_load64_fast, 3, _
    st_body st872_7, 0, F_load64_fast, 3, _
    st_body st872_8, 0, F_load64_fast, 3, _
    mov x3, x17
    st_body st872_9, 0, F_ospec_subi64, 4, _
    st_body st872_10, 0, F_store64_fast, 12, 2
    st_body st872_11, 1, F_tb_z, 3, _
    st_stub st872_0, 0, F_vspec_umov32
    st_stub st872_1, 0, F_ospec_subi64
    st_stub st872_2, 0, F_ospec_subi64
    st_stub st872_3, 0, F_load64_fast
    st_stub st872_4, 0, F_load64_fast
    st_stub st872_5, 0, F_load64_fast
    st_stub st872_6, 0, F_load64_fast
    st_stub st872_7, 0, F_load64_fast
    st_stub st872_8, 0, F_load64_fast
    st_stub st872_9, 0, F_ospec_subi64
    st_stub st872_10, 0, F_store64_fast
    st_stub st872_11, 1, F_tb_z
.gadget stitch_873
    st_body st873_0, 0, F_ldp64_fast, _, _
    st_body st873_1, 0, F_ldp64_fast, _, _
    st_body st873_2, 0, F_ospec_addi64, _, _
    st_body st873_3, 0, F_mov_const, _, _
    st_body st873_4, 0, F_mov_const, _, _
    st_body st873_5, 0, F_mov_const, _, _
    st_body st873_6, 0, F_mov_const, _, _
    st_body st873_7, 0, F_mov_const, _, _
    st_body st873_8, 0, F_mov_const, _, _
    st_body st873_9, 1, F_ret_cached, _, _
    st_stub st873_0, 0, F_ldp64_fast
    st_stub st873_1, 0, F_ldp64_fast
    st_stub st873_2, 0, F_ospec_addi64
    st_stub st873_3, 0, F_mov_const
    st_stub st873_4, 0, F_mov_const
    st_stub st873_5, 0, F_mov_const
    st_stub st873_6, 0, F_mov_const
    st_stub st873_7, 0, F_mov_const
    st_stub st873_8, 0, F_mov_const
    st_stub st873_9, 1, F_ret_cached
.gadget stitch_874
    st_body st874_0, 0, F_ldp64_post, _, _
    st_body st874_1, 0, F_mov_const, _, _
    st_body st874_2, 0, F_mov_const, _, _
    st_body st874_3, 0, F_mov_const, _, _
    st_body st874_4, 0, F_mov_const, _, _
    st_body st874_5, 0, F_mov_const, _, _
    st_body st874_6, 0, F_mov_const, _, _
    st_body st874_7, 0, F_mov_const, _, _
    st_body st874_8, 0, F_mov_const, _, _
    st_body st874_9, 0, F_mov_const, _, _
    st_body st874_10, 0, F_mov_const, _, _
    st_body st874_11, 0, F_mov_const, _, _
    st_body st874_12, 0, F_mov_const, _, _
    st_body st874_13, 0, F_mov_const, _, _
    st_body st874_14, 0, F_mov_const, _, _
    st_body st874_15, 1, F_ret_cached, _, _
    st_stub st874_0, 0, F_ldp64_post
    st_stub st874_1, 0, F_mov_const
    st_stub st874_2, 0, F_mov_const
    st_stub st874_3, 0, F_mov_const
    st_stub st874_4, 0, F_mov_const
    st_stub st874_5, 0, F_mov_const
    st_stub st874_6, 0, F_mov_const
    st_stub st874_7, 0, F_mov_const
    st_stub st874_8, 0, F_mov_const
    st_stub st874_9, 0, F_mov_const
    st_stub st874_10, 0, F_mov_const
    st_stub st874_11, 0, F_mov_const
    st_stub st874_12, 0, F_mov_const
    st_stub st874_13, 0, F_mov_const
    st_stub st874_14, 0, F_mov_const
    st_stub st874_15, 1, F_ret_cached
.gadget stitch_875
    st_body st875_0, 0, F_ospec_sbc64_nf, _, _
    st_body st875_1, 0, F_ospec_andr32, _, 12
    mov x2, x12
    st_body st875_2, 0, F_vspec_umov64, _, _
    st_body st875_3, 0, F_load64_rxl, _, 2
    st_body st875_4, 1, F_blr_cached, 17, _
    st_stub st875_0, 0, F_ospec_sbc64_nf
    st_stub st875_1, 0, F_ospec_andr32
    st_stub st875_2, 0, F_vspec_umov64
    st_stub st875_3, 0, F_load64_rxl
    st_stub st875_4, 1, F_blr_cached
.gadget stitch_876
    st_body st876_0, 0, F_mov_const, _, _
    st_body st876_1, 0, F_mov_const, _, _
    st_body st876_2, 0, F_mov_const, _, _
    st_body st876_3, 1, F_ret_cached, _, _
    st_stub st876_0, 0, F_mov_const
    st_stub st876_1, 0, F_mov_const
    st_stub st876_2, 0, F_mov_const
    st_stub st876_3, 1, F_ret_cached
.gadget stitch_877
    st_body st877_0, 0, F_ospec_addi64, _, _
    mov x2, x12
    st_body st877_1, 0, F_load64_fast, _, _
    mov x3, x17
    st_body st877_2, 0, F_vspec_umov64, _, _
    mov x4, x12
    st_body st877_3, 0, F_ospec_ubfm64, 3, _
    st_body st877_4, 0, F_ospec_addi64, 12, _
    st_body st877_5, 0, F_ospec_addr_lsl64, 2, 12
    mov x2, x12
    st_body st877_6, 0, F_load64_rxl, 12, 4
    st_body st877_7, 0, F_ospec_add_sxtw64, 17, _
    st_body st877_8, 0, F_store64_rxl, 12, 2
    st_body st877_9, 1, F_load64_fast, _, _
    st_stub st877_0, 0, F_ospec_addi64
    st_stub st877_1, 0, F_load64_fast
    st_stub st877_2, 0, F_vspec_umov64
    st_stub st877_3, 0, F_ospec_ubfm64
    st_stub st877_4, 0, F_ospec_addi64
    st_stub st877_5, 0, F_ospec_addr_lsl64
    st_stub st877_6, 0, F_load64_rxl
    st_stub st877_7, 0, F_ospec_add_sxtw64
    st_stub st877_8, 0, F_store64_rxl
    st_stub st877_9, 1, F_load64_fast
.gadget stitch_878
    st_body st878_0, 0, F_stp64_pre, _, _
    st_body st878_1, 0, F_ospec_addi64, _, _
    st_body st878_2, 0, F_stp64_fast, _, _
    st_body st878_3, 0, F_vspec_umov64, _, _
    mov x2, x12
    st_body st878_4, 0, F_vspec_umov64, _, _
    st_body st878_5, 0, F_vspec_umov64, 12, _
    st_body st878_6, 0, F_ospec_addi64, _, _
    st_body st878_7, 0, F_stp64_fast, _, _
    st_body st878_8, 0, F_vspec_umov32, _, _
    st_body st878_9, 0, F_vspec_umov32, _, _
    st_body st878_10, 0, F_vspec_umov64, 2, _
    st_body st878_11, 0, F_store32_fast, _, _
    st_body st878_12, 1, F_bl, _, _
    st_stub st878_0, 0, F_stp64_pre
    st_stub st878_1, 0, F_ospec_addi64
    st_stub st878_2, 0, F_stp64_fast
    st_stub st878_3, 0, F_vspec_umov64
    st_stub st878_4, 0, F_vspec_umov64
    st_stub st878_5, 0, F_vspec_umov64
    st_stub st878_6, 0, F_ospec_addi64
    st_stub st878_7, 0, F_stp64_fast
    st_stub st878_8, 0, F_vspec_umov32
    st_stub st878_9, 0, F_vspec_umov32
    st_stub st878_10, 0, F_vspec_umov64
    st_stub st878_11, 0, F_store32_fast
    st_stub st878_12, 1, F_bl
.gadget stitch_879
    st_body st879_0, 0, F_load64_fast, _, _
    st_body st879_1, 0, F_load64_fast, _, _
    st_body st879_2, 0, F_load64_fast, 17, _
    mov x2, x17
    st_body st879_3, 0, F_load64_fast, _, _
    mov x3, x17
    st_body st879_4, 0, F_load64_fast, 2, _
    st_body st879_5, 0, F_ospec_subsr64, 3, 17
    st_body st879_6, 0, F_mov_const, _, _
    st_body st879_7, 1, F_bcond_nf_eq, _, _
    st_stub st879_0, 0, F_load64_fast
    st_stub st879_1, 0, F_load64_fast
    st_stub st879_2, 0, F_load64_fast
    st_stub st879_3, 0, F_load64_fast
    st_stub st879_4, 0, F_load64_fast
    st_stub st879_5, 0, F_ospec_subsr64
    st_stub st879_6, 0, F_mov_const
    st_stub st879_7, 1, F_bcond_nf_eq
.gadget stitch_880
    st_body st880_0, 0, F_ospec_addi64, _, _
    st_body st880_1, 0, F_store64_fast, 12, _
    st_body st880_2, 0, F_ospec_ubfm32, _, _
    st_body st880_3, 0, F_ospec_addi32, 12, _
    st_body st880_4, 0, F_ospec_ubfm64, 12, _
    st_body st880_5, 0, F_ospec_andi64, 12, _
    st_body st880_6, 1, F_ospec_subr_lsl64, _, 12
    st_stub st880_0, 0, F_ospec_addi64
    st_stub st880_1, 0, F_store64_fast
    st_stub st880_2, 0, F_ospec_ubfm32
    st_stub st880_3, 0, F_ospec_addi32
    st_stub st880_4, 0, F_ospec_ubfm64
    st_stub st880_5, 0, F_ospec_andi64
    st_stub st880_6, 1, F_ospec_subr_lsl64
.gadget stitch_881
    st_body st881_0, 0, F_ospec_ubfm64, _, _
    mov x2, x12
    st_body st881_1, 0, F_ospec_addr_lsl32, 12, 12
    st_body st881_2, 0, F_ospec_subr_lsl32, _, 12
    mov x3, x12
    st_body st881_3, 0, F_vspec_umov32, 2, _
    st_body st881_4, 1, F_ospec_addi32, 3, _
    st_stub st881_0, 0, F_ospec_ubfm64
    st_stub st881_1, 0, F_ospec_addr_lsl32
    st_stub st881_2, 0, F_ospec_subr_lsl32
    st_stub st881_3, 0, F_vspec_umov32
    st_stub st881_4, 1, F_ospec_addi32
.gadget stitch_882
    st_body st882_0, 0, F_ldp64_fast, _, _
    st_body st882_1, 0, F_vspec_umov32, _, _
    st_body st882_2, 0, F_ldp64_fast, _, _
    st_body st882_3, 0, F_ldp64_fast, _, _
    st_body st882_4, 0, F_ldp64_post, _, _
    st_body st882_5, 0, F_mov_const, _, _
    st_body st882_6, 0, F_mov_const, _, _
    st_body st882_7, 0, F_mov_const, _, _
    st_body st882_8, 0, F_mov_const, _, _
    st_body st882_9, 0, F_mov_const, _, _
    st_body st882_10, 0, F_mov_const, _, _
    st_body st882_11, 0, F_mov_const, _, _
    st_body st882_12, 1, F_ret_cached, _, _
    st_stub st882_0, 0, F_ldp64_fast
    st_stub st882_1, 0, F_vspec_umov32
    st_stub st882_2, 0, F_ldp64_fast
    st_stub st882_3, 0, F_ldp64_fast
    st_stub st882_4, 0, F_ldp64_post
    st_stub st882_5, 0, F_mov_const
    st_stub st882_6, 0, F_mov_const
    st_stub st882_7, 0, F_mov_const
    st_stub st882_8, 0, F_mov_const
    st_stub st882_9, 0, F_mov_const
    st_stub st882_10, 0, F_mov_const
    st_stub st882_11, 0, F_mov_const
    st_stub st882_12, 1, F_ret_cached
.gadget stitch_883
    st_body st883_0, 0, F_ldp64_fast, _, _
    st_body st883_1, 0, F_vspec_umov32, _, _
    st_body st883_2, 0, F_ospec_addi64, _, _
    st_body st883_3, 1, F_ret_cached, _, _
    st_stub st883_0, 0, F_ldp64_fast
    st_stub st883_1, 0, F_vspec_umov32
    st_stub st883_2, 0, F_ospec_addi64
    st_stub st883_3, 1, F_ret_cached
.gadget stitch_884
    st_body st884_0, 0, F_ospec_subr32, _, _
    st_body st884_1, 1, F_ospec_subr64, _, _
    st_stub st884_0, 0, F_ospec_subr32
    st_stub st884_1, 1, F_ospec_subr64
.gadget stitch_885
    st_body st885_0, 0, F_ldp64_fast, _, _
    st_body st885_1, 0, F_ldp64_post, _, _
    st_body st885_2, 0, F_mov_const, _, _
    st_body st885_3, 0, F_mov_const, _, _
    st_body st885_4, 0, F_mov_const, _, _
    st_body st885_5, 0, F_mov_const, _, _
    st_body st885_6, 1, F_ret_cached, _, _
    st_stub st885_0, 0, F_ldp64_fast
    st_stub st885_1, 0, F_ldp64_post
    st_stub st885_2, 0, F_mov_const
    st_stub st885_3, 0, F_mov_const
    st_stub st885_4, 0, F_mov_const
    st_stub st885_5, 0, F_mov_const
    st_stub st885_6, 1, F_ret_cached
.gadget stitch_886
    st_body st886_0, 0, F_ospec_andi64, _, _
    st_body st886_1, 1, F_fused_cmpi64_eq, 12, _
    st_stub st886_0, 0, F_ospec_andi64
    st_stub st886_1, 1, F_fused_cmpi64_eq
.gadget stitch_887
    st_body st887_0, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st887_1, 0, F_vspec_umov64, _, _
    st_body st887_2, 0, F_ospec_addi32, 2, _
    st_body st887_3, 0, F_store32_fast, 12, _
    st_body st887_4, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st887_5, 0, F_load32_fast, _, _
    st_body st887_6, 0, F_ospec_addi32, 2, _
    st_body st887_7, 0, F_store32_fast, 12, _
    st_body st887_8, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st887_9, 0, F_ospec_addi64, _, _
    st_body st887_10, 0, F_ospec_add_uxtw64, 2, 12
    mov x2, x12
    st_body st887_11, 0, F_vspec_umov64, _, _
    st_body st887_12, 1, F_ospec_addr64, 2, 12
    st_stub st887_0, 0, F_load32_fast
    st_stub st887_1, 0, F_vspec_umov64
    st_stub st887_2, 0, F_ospec_addi32
    st_stub st887_3, 0, F_store32_fast
    st_stub st887_4, 0, F_load32_fast
    st_stub st887_5, 0, F_load32_fast
    st_stub st887_6, 0, F_ospec_addi32
    st_stub st887_7, 0, F_store32_fast
    st_stub st887_8, 0, F_load64_fast
    st_stub st887_9, 0, F_ospec_addi64
    st_stub st887_10, 0, F_ospec_add_uxtw64
    st_stub st887_11, 0, F_vspec_umov64
    st_stub st887_12, 1, F_ospec_addr64
.gadget stitch_888
    st_body st888_0, 0, F_load64_fast, _, _
    st_body st888_1, 1, F_cbnz_w_bk, _, _
    st_stub st888_0, 0, F_load64_fast
    st_stub st888_1, 1, F_cbnz_w_bk
.gadget stitch_889
    st_body st889_0, 0, F_ospec_ubfm64, _, _
    st_body st889_1, 0, F_load8_fast, _, _
    st_body st889_2, 1, F_load8_fast, _, _
    st_stub st889_0, 0, F_ospec_ubfm64
    st_stub st889_1, 0, F_load8_fast
    st_stub st889_2, 1, F_load8_fast
.gadget stitch_890
    st_body st890_0, 0, F_ospec_ubfm32, _, _
    st_body st890_1, 0, F_store32_fast, 12, _
    st_body st890_2, 1, F_b, _, _
    st_stub st890_0, 0, F_ospec_ubfm32
    st_stub st890_1, 0, F_store32_fast
    st_stub st890_2, 1, F_b
.gadget stitch_891
    st_body st891_0, 0, F_load64_fast, _, _
    st_body st891_1, 0, F_ldp64_fast, _, _
    st_body st891_2, 0, F_ldp64_fast, _, _
    st_body st891_3, 0, F_ldp64_fast, _, _
    st_body st891_4, 0, F_ospec_addi64, _, _
    st_body st891_5, 1, F_ret_cached, _, _
    st_stub st891_0, 0, F_load64_fast
    st_stub st891_1, 0, F_ldp64_fast
    st_stub st891_2, 0, F_ldp64_fast
    st_stub st891_3, 0, F_ldp64_fast
    st_stub st891_4, 0, F_ospec_addi64
    st_stub st891_5, 1, F_ret_cached
.gadget stitch_892
    st_body st892_0, 0, F_load8_fast, _, _
    st_body st892_1, 0, F_store8_fast, 17, _
    st_body st892_2, 0, F_load8_fast, _, _
    st_body st892_3, 0, F_store8_fast, 17, _
    st_body st892_4, 1, F_b, _, _
    st_stub st892_0, 0, F_load8_fast
    st_stub st892_1, 0, F_store8_fast
    st_stub st892_2, 0, F_load8_fast
    st_stub st892_3, 0, F_store8_fast
    st_stub st892_4, 1, F_b
.gadget stitch_893
    st_body st893_0, 0, F_load64_fast, _, _
    st_body st893_1, 0, F_ospec_subr64, _, 17
    mov x2, x12
    st_body st893_2, 0, F_load64_fast, _, _
    st_body st893_3, 0, F_ospec_ubfm64, 2, _
    st_body st893_4, 1, F_bl, _, _
    st_stub st893_0, 0, F_load64_fast
    st_stub st893_1, 0, F_ospec_subr64
    st_stub st893_2, 0, F_load64_fast
    st_stub st893_3, 0, F_ospec_ubfm64
    st_stub st893_4, 1, F_bl
.gadget stitch_894
    st_body st894_0, 0, F_ldp64_fast, _, _
    st_body st894_1, 0, F_mov_const, _, _
    st_body st894_2, 0, F_ldp64_fast, _, _
    st_body st894_3, 0, F_ldp64_fast, _, _
    st_body st894_4, 0, F_ldp64_post, _, _
    st_body st894_5, 0, F_mov_const, _, _
    st_body st894_6, 0, F_mov_const, _, _
    st_body st894_7, 0, F_mov_const, _, _
    st_body st894_8, 0, F_mov_const, _, _
    st_body st894_9, 0, F_mov_const, _, _
    st_body st894_10, 0, F_mov_const, _, _
    st_body st894_11, 0, F_mov_const, _, _
    st_body st894_12, 0, F_mov_const, _, _
    st_body st894_13, 1, F_ret_cached, _, _
    st_stub st894_0, 0, F_ldp64_fast
    st_stub st894_1, 0, F_mov_const
    st_stub st894_2, 0, F_ldp64_fast
    st_stub st894_3, 0, F_ldp64_fast
    st_stub st894_4, 0, F_ldp64_post
    st_stub st894_5, 0, F_mov_const
    st_stub st894_6, 0, F_mov_const
    st_stub st894_7, 0, F_mov_const
    st_stub st894_8, 0, F_mov_const
    st_stub st894_9, 0, F_mov_const
    st_stub st894_10, 0, F_mov_const
    st_stub st894_11, 0, F_mov_const
    st_stub st894_12, 0, F_mov_const
    st_stub st894_13, 1, F_ret_cached
.gadget stitch_895
    st_body st895_0, 0, F_ldp64_fast, _, _
    st_body st895_1, 0, F_vspec_umov32, _, _
    st_body st895_2, 0, F_load64_fast, _, _
    st_body st895_3, 0, F_ldp64_fast, _, _
    st_body st895_4, 0, F_ldp64_fast, _, _
    st_body st895_5, 0, F_ldp64_post, _, _
    st_body st895_6, 1, F_ret_cached, _, _
    st_stub st895_0, 0, F_ldp64_fast
    st_stub st895_1, 0, F_vspec_umov32
    st_stub st895_2, 0, F_load64_fast
    st_stub st895_3, 0, F_ldp64_fast
    st_stub st895_4, 0, F_ldp64_fast
    st_stub st895_5, 0, F_ldp64_post
    st_stub st895_6, 1, F_ret_cached
.gadget stitch_896
    st_body st896_0, 0, F_ospec_subi64, _, _
    mov x2, x12
    st_body st896_1, 0, F_mov_const, _, _
    st_body st896_2, 0, F_stp64_fast, 2, _
    st_body st896_3, 0, F_ospec_addi64, 2, _
    st_body st896_4, 0, F_stp64_fast, 2, _
    st_body st896_5, 1, F_vspec_umov64, _, _
    st_stub st896_0, 0, F_ospec_subi64
    st_stub st896_1, 0, F_mov_const
    st_stub st896_2, 0, F_stp64_fast
    st_stub st896_3, 0, F_ospec_addi64
    st_stub st896_4, 0, F_stp64_fast
    st_stub st896_5, 1, F_vspec_umov64
.gadget stitch_897
    st_body st897_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st897_1, 0, F_load32_fast, _, _
    mov x3, x17
    st_body st897_2, 0, F_ospec_andi32, 17, _
    st_body st897_3, 0, F_ospec_andi32, 3, _
    st_body st897_4, 0, F_store32_fast, 12, _
    st_body st897_5, 1, F_cbnz_x, 2, _
    st_stub st897_0, 0, F_load64_fast
    st_stub st897_1, 0, F_load32_fast
    st_stub st897_2, 0, F_ospec_andi32
    st_stub st897_3, 0, F_ospec_andi32
    st_stub st897_4, 0, F_store32_fast
    st_stub st897_5, 1, F_cbnz_x
.gadget stitch_898
    st_body st898_0, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st898_1, 0, F_vspec_umov64, _, _
    st_body st898_2, 0, F_ospec_addi32, 2, _
    st_body st898_3, 0, F_store32_fast, 12, _
    st_body st898_4, 1, F_mov_const, _, _
    st_stub st898_0, 0, F_load32_fast
    st_stub st898_1, 0, F_vspec_umov64
    st_stub st898_2, 0, F_ospec_addi32
    st_stub st898_3, 0, F_store32_fast
    st_stub st898_4, 1, F_mov_const
.gadget stitch_899
    st_body st899_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st899_1, 0, F_mov_const, _, _
    st_body st899_2, 0, F_ospec_andsr64, 2, 12
    st_body st899_3, 1, F_bcond_nf_ne, _, _
    st_stub st899_0, 0, F_load64_fast
    st_stub st899_1, 0, F_mov_const
    st_stub st899_2, 0, F_ospec_andsr64
    st_stub st899_3, 1, F_bcond_nf_ne
.gadget stitch_900
    st_body st900_0, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st900_1, 0, F_store32_fast, _, _
    st_body st900_2, 0, F_ospec_andi32, 2, _
    st_body st900_3, 0, F_store32_fast, 12, _
    st_body st900_4, 0, F_load32_fast, _, _
    st_body st900_5, 1, F_tb_nz, 17, _
    st_stub st900_0, 0, F_load32_fast
    st_stub st900_1, 0, F_store32_fast
    st_stub st900_2, 0, F_ospec_andi32
    st_stub st900_3, 0, F_store32_fast
    st_stub st900_4, 0, F_load32_fast
    st_stub st900_5, 1, F_tb_nz
.gadget stitch_901
    st_body st901_0, 0, F_mov_const, _, _
    mov x2, x12
    st_body st901_1, 0, F_ldp64_fast, _, _
    st_body st901_2, 0, F_vspec_umov32, 2, _
    st_body st901_3, 0, F_ldp64_post, _, _
    st_body st901_4, 0, F_mov_const, _, _
    st_body st901_5, 0, F_mov_const, _, _
    st_body st901_6, 0, F_mov_const, _, _
    st_body st901_7, 0, F_mov_const, _, _
    st_body st901_8, 0, F_mov_const, _, _
    st_body st901_9, 0, F_mov_const, _, _
    st_body st901_10, 0, F_mov_const, _, _
    st_body st901_11, 0, F_mov_const, _, _
    st_body st901_12, 0, F_mov_const, _, _
    st_body st901_13, 0, F_mov_const, _, _
    st_body st901_14, 0, F_mov_const, _, _
    st_body st901_15, 1, F_ret_cached, _, _
    st_stub st901_0, 0, F_mov_const
    st_stub st901_1, 0, F_ldp64_fast
    st_stub st901_2, 0, F_vspec_umov32
    st_stub st901_3, 0, F_ldp64_post
    st_stub st901_4, 0, F_mov_const
    st_stub st901_5, 0, F_mov_const
    st_stub st901_6, 0, F_mov_const
    st_stub st901_7, 0, F_mov_const
    st_stub st901_8, 0, F_mov_const
    st_stub st901_9, 0, F_mov_const
    st_stub st901_10, 0, F_mov_const
    st_stub st901_11, 0, F_mov_const
    st_stub st901_12, 0, F_mov_const
    st_stub st901_13, 0, F_mov_const
    st_stub st901_14, 0, F_mov_const
    st_stub st901_15, 1, F_ret_cached
.gadget stitch_902
    st_body st902_0, 0, F_ospec_and_lsr64, _, _
    st_body st902_1, 0, F_store64_rxl, 12, _
    st_body st902_2, 0, F_ospec_addr_lsr64, _, _
    st_body st902_3, 0, F_ldp64_post, _, _
    st_body st902_4, 0, F_mov_const, _, _
    st_body st902_5, 0, F_mov_const, _, _
    st_body st902_6, 0, F_mov_const, _, _
    st_body st902_7, 0, F_mov_const, _, _
    st_body st902_8, 0, F_mov_const, _, _
    st_body st902_9, 0, F_mov_const, _, _
    st_body st902_10, 0, F_mov_const, _, _
    st_body st902_11, 0, F_mov_const, _, _
    st_body st902_12, 0, F_mov_const, _, _
    st_body st902_13, 0, F_mov_const, _, _
    st_body st902_14, 0, F_mov_const, _, _
    st_body st902_15, 1, F_ret_cached, _, _
    st_stub st902_0, 0, F_ospec_and_lsr64
    st_stub st902_1, 0, F_store64_rxl
    st_stub st902_2, 0, F_ospec_addr_lsr64
    st_stub st902_3, 0, F_ldp64_post
    st_stub st902_4, 0, F_mov_const
    st_stub st902_5, 0, F_mov_const
    st_stub st902_6, 0, F_mov_const
    st_stub st902_7, 0, F_mov_const
    st_stub st902_8, 0, F_mov_const
    st_stub st902_9, 0, F_mov_const
    st_stub st902_10, 0, F_mov_const
    st_stub st902_11, 0, F_mov_const
    st_stub st902_12, 0, F_mov_const
    st_stub st902_13, 0, F_mov_const
    st_stub st902_14, 0, F_mov_const
    st_stub st902_15, 1, F_ret_cached
.gadget stitch_903
    st_body st903_0, 0, F_load64_fast, _, _
    st_body st903_1, 1, F_tb_nz_bk, 17, _
    st_stub st903_0, 0, F_load64_fast
    st_stub st903_1, 1, F_tb_nz_bk
.gadget stitch_904
    st_body st904_0, 0, F_ospec_ubfm32, _, _
    st_body st904_1, 0, F_ospec_add_uxtw64, _, _
    st_body st904_2, 0, F_load8_rxs, 12, _
    st_body st904_3, 1, F_fused_cmpr32_ne, 17, _
    st_stub st904_0, 0, F_ospec_ubfm32
    st_stub st904_1, 0, F_ospec_add_uxtw64
    st_stub st904_2, 0, F_load8_rxs
    st_stub st904_3, 1, F_fused_cmpr32_ne
.gadget stitch_905
    st_body st905_0, 0, F_load64_fast, _, _
    mov x4, x17
    st_body st905_1, 0, F_ldp64_post, _, _
    st_body st905_2, 0, F_ospec_addr64, _, 4
    st_body st905_3, 1, F_ret_cached, _, _
    st_stub st905_0, 0, F_load64_fast
    st_stub st905_1, 0, F_ldp64_post
    st_stub st905_2, 0, F_ospec_addr64
    st_stub st905_3, 1, F_ret_cached
.gadget stitch_906
    st_body st906_0, 0, F_ospec_andi64, _, _
    st_body st906_1, 0, F_ospec_orri64, 12, _
    st_body st906_2, 1, F_fused_cmpi64_ne, 12, _
    st_stub st906_0, 0, F_ospec_andi64
    st_stub st906_1, 0, F_ospec_orri64
    st_stub st906_2, 1, F_fused_cmpi64_ne
.gadget stitch_907
    st_body st907_0, 0, F_ospec_subi32, _, _
    mov x2, x12
    st_body st907_1, 0, F_ospec_addi64, _, _
    mov x3, x12
    st_body st907_2, 0, F_ospec_ubfm64, 2, _
    st_body st907_3, 1, F_cbz_x, 3, _
    st_stub st907_0, 0, F_ospec_subi32
    st_stub st907_1, 0, F_ospec_addi64
    st_stub st907_2, 0, F_ospec_ubfm64
    st_stub st907_3, 1, F_cbz_x
.gadget stitch_908
    st_body st908_0, 0, F_vspec_umov64, _, _
    mov x2, x12
    st_body st908_1, 0, F_load64_fast, _, _
    st_body st908_2, 0, F_ospec_addr64, 17, 2
    mov x2, x12
    st_body st908_3, 0, F_load64_fast, 12, _
    st_body st908_4, 0, F_load64_fast, 2, _
    st_body st908_5, 1, F_fused_cmpr64_ne, 17, _
    st_stub st908_0, 0, F_vspec_umov64
    st_stub st908_1, 0, F_load64_fast
    st_stub st908_2, 0, F_ospec_addr64
    st_stub st908_3, 0, F_load64_fast
    st_stub st908_4, 0, F_load64_fast
    st_stub st908_5, 1, F_fused_cmpr64_ne
.gadget stitch_909
    st_body st909_0, 0, F_vspec_umov64, _, _
    mov x2, x12
    st_body st909_1, 0, F_vspec_umov64, _, _
    st_body st909_2, 0, F_load64_fast, _, _
    st_body st909_3, 0, F_ospec_ubfm32, 2, _
    mov x3, x12
    st_body st909_4, 0, F_vspec_umov64, _, _
    st_body st909_5, 0, F_ospec_andi64, 2, _
    st_body st909_6, 0, F_ospec_ubfm64, 2, _
    st_body st909_7, 1, F_fused_cmpi32_ls, 3, _
    st_stub st909_0, 0, F_vspec_umov64
    st_stub st909_1, 0, F_vspec_umov64
    st_stub st909_2, 0, F_load64_fast
    st_stub st909_3, 0, F_ospec_ubfm32
    st_stub st909_4, 0, F_vspec_umov64
    st_stub st909_5, 0, F_ospec_andi64
    st_stub st909_6, 0, F_ospec_ubfm64
    st_stub st909_7, 1, F_fused_cmpi32_ls
.gadget stitch_910
    st_body st910_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st910_1, 0, F_store64_fast, _, _
    st_body st910_2, 0, F_stp64_fast, _, _
    st_body st910_3, 0, F_vspec_umov32, _, _
    st_body st910_4, 0, F_vspec_umov32, _, _
    st_body st910_5, 0, F_stp64_fast, _, _
    st_body st910_6, 0, F_ospec_addi64, _, _
    st_body st910_7, 0, F_stp64_fast, _, _
    st_body st910_8, 0, F_ospec_sbfm64, _, _
    mov x3, x12
    st_body st910_9, 0, F_stp64_fast, _, _
    st_body st910_10, 0, F_vspec_umov32, _, _
    st_body st910_11, 0, F_vspec_umov32, _, _
    st_body st910_12, 0, F_load64_fast, 2, _
    st_body st910_13, 0, F_store64_fast, 17, _
    st_body st910_14, 0, F_mov_const, _, _
    st_body st910_15, 0, F_ospec_addi64, _, _
    st_body st910_16, 0, F_load64_fast, _, _
    st_body st910_17, 0, F_vspec_umov32, 3, _
    st_body st910_18, 0, F_ospec_addi64, _, _
    st_body st910_19, 1, F_bl, _, _
    st_stub st910_0, 0, F_load64_fast
    st_stub st910_1, 0, F_store64_fast
    st_stub st910_2, 0, F_stp64_fast
    st_stub st910_3, 0, F_vspec_umov32
    st_stub st910_4, 0, F_vspec_umov32
    st_stub st910_5, 0, F_stp64_fast
    st_stub st910_6, 0, F_ospec_addi64
    st_stub st910_7, 0, F_stp64_fast
    st_stub st910_8, 0, F_ospec_sbfm64
    st_stub st910_9, 0, F_stp64_fast
    st_stub st910_10, 0, F_vspec_umov32
    st_stub st910_11, 0, F_vspec_umov32
    st_stub st910_12, 0, F_load64_fast
    st_stub st910_13, 0, F_store64_fast
    st_stub st910_14, 0, F_mov_const
    st_stub st910_15, 0, F_ospec_addi64
    st_stub st910_16, 0, F_load64_fast
    st_stub st910_17, 0, F_vspec_umov32
    st_stub st910_18, 0, F_ospec_addi64
    st_stub st910_19, 1, F_bl
.gadget stitch_911
    st_body st911_0, 0, F_ospec_eorr64, _, _
    st_body st911_1, 0, F_ospec_eor_ror64, _, _
    st_body st911_2, 0, F_ospec_eorr64, _, _
    mov x2, x12
    st_body st911_3, 0, F_stp64_fast, _, _
    st_body st911_4, 0, F_ospec_orn_ror64, _, _
    st_body st911_5, 0, F_ospec_and_ror64, 12, _
    st_body st911_6, 0, F_ospec_eor_ror64, 12, _
    st_body st911_7, 0, F_ospec_orn_ror64, _, 2
    st_body st911_8, 0, F_ospec_and_ror64, 12, _
    mov x3, x12
    st_body st911_9, 0, F_ospec_orn_ror64, _, _
    mov x4, x12
    st_body st911_10, 0, F_ospec_eor_ror64, 3, _
    st_body st911_11, 0, F_ospec_and_ror64, 4, _
    st_body st911_12, 0, F_ospec_eor_ror64, 12, 2
    st_body st911_13, 0, F_stp64_fast, _, _
    st_body st911_14, 0, F_ospec_orn_ror64, _, _
    st_body st911_15, 0, F_ospec_and_ror64, 12, _
    mov x2, x12
    st_body st911_16, 0, F_ospec_orn_ror64, _, _
    st_body st911_17, 0, F_ospec_eor_ror64, 2, _
    st_body st911_18, 0, F_ospec_orn_ror64, _, _
    st_body st911_19, 0, F_ospec_and_ror64, 12, _
    mov x2, x12
    st_body st911_20, 0, F_ospec_orn_ror64, _, _
    st_body st911_21, 0, F_ospec_and_ror64, 12, _
    mov x3, x12
    st_body st911_22, 0, F_ospec_eor_ror64, 2, _
    st_body st911_23, 0, F_ospec_eor_ror64, 3, _
    st_body st911_24, 0, F_ospec_orn_ror64, _, _
    st_body st911_25, 0, F_ospec_and_ror64, 12, _
    mov x2, x12
    st_body st911_26, 0, F_ospec_orn_ror64, _, _
    mov x3, x12
    st_body st911_27, 0, F_ospec_eor_ror64, 2, _
    st_body st911_28, 0, F_stp64_fast, _, _
    st_body st911_29, 0, F_ospec_orn_ror64, _, _
    st_body st911_30, 0, F_ospec_and_ror64, 12, _
    st_body st911_31, 1, F_ospec_and_ror64, 3, _
    st_stub st911_0, 0, F_ospec_eorr64
    st_stub st911_1, 0, F_ospec_eor_ror64
    st_stub st911_2, 0, F_ospec_eorr64
    st_stub st911_3, 0, F_stp64_fast
    st_stub st911_4, 0, F_ospec_orn_ror64
    st_stub st911_5, 0, F_ospec_and_ror64
    st_stub st911_6, 0, F_ospec_eor_ror64
    st_stub st911_7, 0, F_ospec_orn_ror64
    st_stub st911_8, 0, F_ospec_and_ror64
    st_stub st911_9, 0, F_ospec_orn_ror64
    st_stub st911_10, 0, F_ospec_eor_ror64
    st_stub st911_11, 0, F_ospec_and_ror64
    st_stub st911_12, 0, F_ospec_eor_ror64
    st_stub st911_13, 0, F_stp64_fast
    st_stub st911_14, 0, F_ospec_orn_ror64
    st_stub st911_15, 0, F_ospec_and_ror64
    st_stub st911_16, 0, F_ospec_orn_ror64
    st_stub st911_17, 0, F_ospec_eor_ror64
    st_stub st911_18, 0, F_ospec_orn_ror64
    st_stub st911_19, 0, F_ospec_and_ror64
    st_stub st911_20, 0, F_ospec_orn_ror64
    st_stub st911_21, 0, F_ospec_and_ror64
    st_stub st911_22, 0, F_ospec_eor_ror64
    st_stub st911_23, 0, F_ospec_eor_ror64
    st_stub st911_24, 0, F_ospec_orn_ror64
    st_stub st911_25, 0, F_ospec_and_ror64
    st_stub st911_26, 0, F_ospec_orn_ror64
    st_stub st911_27, 0, F_ospec_eor_ror64
    st_stub st911_28, 0, F_stp64_fast
    st_stub st911_29, 0, F_ospec_orn_ror64
    st_stub st911_30, 0, F_ospec_and_ror64
    st_stub st911_31, 1, F_ospec_and_ror64
.gadget stitch_912
    st_body st912_0, 0, F_ospec_ubfm64, _, _
    mov x2, x12
    st_body st912_1, 0, F_ospec_addr64, _, _
    mov x3, x12
    st_body st912_2, 0, F_ospec_ubfm64, 2, _
    st_body st912_3, 0, F_load64_rxl, 3, 12
    mov x2, x17
    st_body st912_4, 0, F_ospec_bicr64, 17, _
    st_body st912_5, 0, F_store64_rxl, 12, 3
    st_body st912_6, 0, F_ospec_andsr64, _, 2
    st_body st912_7, 1, F_bcond_nf_ne, _, _
    st_stub st912_0, 0, F_ospec_ubfm64
    st_stub st912_1, 0, F_ospec_addr64
    st_stub st912_2, 0, F_ospec_ubfm64
    st_stub st912_3, 0, F_load64_rxl
    st_stub st912_4, 0, F_ospec_bicr64
    st_stub st912_5, 0, F_store64_rxl
    st_stub st912_6, 0, F_ospec_andsr64
    st_stub st912_7, 1, F_bcond_nf_ne
.gadget stitch_913
    st_body st913_0, 0, F_ldp64_fast, _, _
    st_body st913_1, 0, F_stp64_fast, _, _
    st_body st913_2, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st913_3, 0, F_store64_fast, _, _
    st_body st913_4, 0, F_store32_fast, 2, _
    st_body st913_5, 1, F_mov_const, _, _
    st_stub st913_0, 0, F_ldp64_fast
    st_stub st913_1, 0, F_stp64_fast
    st_stub st913_2, 0, F_load32_fast
    st_stub st913_3, 0, F_store64_fast
    st_stub st913_4, 0, F_store32_fast
    st_stub st913_5, 1, F_mov_const
.gadget stitch_914
    st_body st914_0, 0, F_mov_const, _, _
    mov x2, x12
    st_body st914_1, 0, F_ospec_orri64, _, _
    st_body st914_2, 0, F_ospec_ubfm64, _, _
    st_body st914_3, 0, F_ospec_addr64, _, 2
    st_body st914_4, 0, F_mov_const, _, _
    st_body st914_5, 0, F_mov_const, _, _
    st_body st914_6, 0, F_mov_const, _, _
    st_body st914_7, 0, F_ldp64_fast, _, _
    st_body st914_8, 0, F_ospec_ubfm64, _, _
    st_body st914_9, 0, F_ospec_ubfm64, _, _
    mov x2, x12
    st_body st914_10, 0, F_ospec_ubfm64, _, _
    st_body st914_11, 0, F_ospec_andi32, 12, _
    st_body st914_12, 1, F_cbz_w, 2, _
    st_stub st914_0, 0, F_mov_const
    st_stub st914_1, 0, F_ospec_orri64
    st_stub st914_2, 0, F_ospec_ubfm64
    st_stub st914_3, 0, F_ospec_addr64
    st_stub st914_4, 0, F_mov_const
    st_stub st914_5, 0, F_mov_const
    st_stub st914_6, 0, F_mov_const
    st_stub st914_7, 0, F_ldp64_fast
    st_stub st914_8, 0, F_ospec_ubfm64
    st_stub st914_9, 0, F_ospec_ubfm64
    st_stub st914_10, 0, F_ospec_ubfm64
    st_stub st914_11, 0, F_ospec_andi32
    st_stub st914_12, 1, F_cbz_w
.gadget stitch_915
    st_body st915_0, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st915_1, 0, F_load32_fast, _, _
    st_body st915_2, 0, F_ospec_andsi32, 2, _
    st_body st915_3, 1, F_bcond_nf_ne, _, _
    st_stub st915_0, 0, F_load32_fast
    st_stub st915_1, 0, F_load32_fast
    st_stub st915_2, 0, F_ospec_andsi32
    st_stub st915_3, 1, F_bcond_nf_ne
.gadget stitch_916
    st_body st916_0, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st916_1, 0, F_mov_const, _, _
    st_body st916_2, 0, F_ospec_andsr32, 2, 12
    st_body st916_3, 1, F_bcond_nf_eq, _, _
    st_stub st916_0, 0, F_load32_fast
    st_stub st916_1, 0, F_mov_const
    st_stub st916_2, 0, F_ospec_andsr32
    st_stub st916_3, 1, F_bcond_nf_eq
.gadget stitch_917
    st_body st917_0, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st917_1, 0, F_mov_const, _, _
    mov x3, x12
    st_body st917_2, 0, F_ospec_eori32, 2, _
    st_body st917_3, 0, F_ospec_andsr32, 12, 3
    st_body st917_4, 1, F_bcond_nf_eq, _, _
    st_stub st917_0, 0, F_load32_fast
    st_stub st917_1, 0, F_mov_const
    st_stub st917_2, 0, F_ospec_eori32
    st_stub st917_3, 0, F_ospec_andsr32
    st_stub st917_4, 1, F_bcond_nf_eq
.gadget stitch_918
    st_body st918_0, 0, F_mov_const, _, _
    st_body st918_1, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st918_2, 0, F_vspec_umov64, _, _
    mov x3, x12
    st_body st918_3, 0, F_ospec_addr64, 2, 12
    mov x4, x12
    st_body st918_4, 0, F_load64_fast, 12, _
    st_body st918_5, 0, F_load64_rxl, 2, 3
    st_body st918_6, 1, F_load64_fast, 4, _
    st_stub st918_0, 0, F_mov_const
    st_stub st918_1, 0, F_load64_fast
    st_stub st918_2, 0, F_vspec_umov64
    st_stub st918_3, 0, F_ospec_addr64
    st_stub st918_4, 0, F_load64_fast
    st_stub st918_5, 0, F_load64_rxl
    st_stub st918_6, 1, F_load64_fast
.gadget stitch_919
    st_body st919_0, 0, F_vspec_umov32, _, _
    st_body st919_1, 0, F_ospec_subi32, _, _
    st_body st919_2, 0, F_load64_fast, _, _
    st_body st919_3, 0, F_ospec_subr32, _, _
    st_body st919_4, 1, F_b, _, _
    st_stub st919_0, 0, F_vspec_umov32
    st_stub st919_1, 0, F_ospec_subi32
    st_stub st919_2, 0, F_load64_fast
    st_stub st919_3, 0, F_ospec_subr32
    st_stub st919_4, 1, F_b
.gadget stitch_920
    st_body st920_0, 0, F_ospec_subi64, _, _
    st_body st920_1, 1, F_fused_cmpi32_ne, _, _
    st_stub st920_0, 0, F_ospec_subi64
    st_stub st920_1, 1, F_fused_cmpi32_ne
.gadget stitch_921
    st_body st921_0, 0, F_load32_fast, _, _
    st_body st921_1, 0, F_ospec_addi32, 17, _
    st_body st921_2, 0, F_store32_fast, 12, _
    st_body st921_3, 0, F_load32_fast, _, _
    st_body st921_4, 0, F_ospec_subi32, 17, _
    mov x2, x12
    st_body st921_5, 0, F_vspec_umov32, _, _
    st_body st921_6, 0, F_mov_const, _, _
    st_body st921_7, 0, F_store32_fast, 2, _
    st_body st921_8, 1, F_b, _, _
    st_stub st921_0, 0, F_load32_fast
    st_stub st921_1, 0, F_ospec_addi32
    st_stub st921_2, 0, F_store32_fast
    st_stub st921_3, 0, F_load32_fast
    st_stub st921_4, 0, F_ospec_subi32
    st_stub st921_5, 0, F_vspec_umov32
    st_stub st921_6, 0, F_mov_const
    st_stub st921_7, 0, F_store32_fast
    st_stub st921_8, 1, F_b
.gadget stitch_922
    st_body st922_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st922_1, 0, F_vspec_umov64, _, _
    st_body st922_2, 1, F_fused_cmpr64_ne, _, 2
    st_stub st922_0, 0, F_load64_fast
    st_stub st922_1, 0, F_vspec_umov64
    st_stub st922_2, 1, F_fused_cmpr64_ne
.gadget stitch_923
    st_body st923_0, 0, F_ospec_andsi32, _, _
    st_body st923_1, 1, F_bcond_nf_eq, _, _
    st_stub st923_0, 0, F_ospec_andsi32
    st_stub st923_1, 1, F_bcond_nf_eq
.gadget stitch_924
    st_body st924_0, 0, F_vspec_umov64, _, _
    st_body st924_1, 0, F_stp64_fast, _, _
    st_body st924_2, 0, F_store64_fast, _, _
    st_body st924_3, 1, F_bl, _, _
    st_stub st924_0, 0, F_vspec_umov64
    st_stub st924_1, 0, F_stp64_fast
    st_stub st924_2, 0, F_store64_fast
    st_stub st924_3, 1, F_bl
.gadget stitch_925
    st_body st925_0, 0, F_ospec_addi64, _, _
    st_body st925_1, 1, F_bcond_nf_ne, _, _
    st_stub st925_0, 0, F_ospec_addi64
    st_stub st925_1, 1, F_bcond_nf_ne
.gadget stitch_926
    st_body st926_0, 0, F_store8_rxl, _, _
    st_body st926_1, 0, F_load64_fast, _, _
    st_body st926_2, 0, F_vspec_umov64, _, _
    st_body st926_3, 0, F_ldp64_fast, _, _
    st_body st926_4, 0, F_ldp64_post, _, _
    st_body st926_5, 1, F_ret_cached, _, _
    st_stub st926_0, 0, F_store8_rxl
    st_stub st926_1, 0, F_load64_fast
    st_stub st926_2, 0, F_vspec_umov64
    st_stub st926_3, 0, F_ldp64_fast
    st_stub st926_4, 0, F_ldp64_post
    st_stub st926_5, 1, F_ret_cached
.gadget stitch_927
    st_body st927_0, 0, F_ospec_orr_lsl64, _, _
    st_body st927_1, 0, F_store64_fast, 12, _
    st_body st927_2, 0, F_ldp64_fast, _, _
    st_body st927_3, 0, F_vspec_umov64, _, _
    st_body st927_4, 0, F_ldp64_post, _, _
    st_body st927_5, 1, F_ret_cached, _, _
    st_stub st927_0, 0, F_ospec_orr_lsl64
    st_stub st927_1, 0, F_store64_fast
    st_stub st927_2, 0, F_ldp64_fast
    st_stub st927_3, 0, F_vspec_umov64
    st_stub st927_4, 0, F_ldp64_post
    st_stub st927_5, 1, F_ret_cached
.gadget stitch_928
    st_body st928_0, 0, F_ldp64_fast, _, _
    st_body st928_1, 0, F_ldp64_fast, _, _
    st_body st928_2, 0, F_ldp64_fast, _, _
    st_body st928_3, 0, F_ldp64_fast, _, _
    st_body st928_4, 0, F_ldp64_fast, _, _
    st_body st928_5, 0, F_load64_fast, _, _
    st_body st928_6, 0, F_ospec_addi64, _, _
    st_body st928_7, 1, F_b, _, _
    st_stub st928_0, 0, F_ldp64_fast
    st_stub st928_1, 0, F_ldp64_fast
    st_stub st928_2, 0, F_ldp64_fast
    st_stub st928_3, 0, F_ldp64_fast
    st_stub st928_4, 0, F_ldp64_fast
    st_stub st928_5, 0, F_load64_fast
    st_stub st928_6, 0, F_ospec_addi64
    st_stub st928_7, 1, F_b
.gadget stitch_929
    st_body st929_0, 0, F_ospec_subr_lsl64, _, _
    st_body st929_1, 0, F_ospec_subr_lsl64, _, 12
    st_body st929_2, 1, F_b, _, _
    st_stub st929_0, 0, F_ospec_subr_lsl64
    st_stub st929_1, 0, F_ospec_subr_lsl64
    st_stub st929_2, 1, F_b
.gadget stitch_930
    st_body st930_0, 0, F_stp64_fast, _, _
    st_body st930_1, 0, F_vspec_umov32, _, _
    st_body st930_2, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st930_3, 0, F_stp64_fast, _, _
    st_body st930_4, 0, F_vspec_umov64, _, _
    mov x3, x12
    st_body st930_5, 0, F_stp64_fast, _, _
    st_body st930_6, 0, F_stp64_fast, _, _
    st_body st930_7, 0, F_store64_fast, _, _
    st_body st930_8, 0, F_load64_fast, 2, _
    st_body st930_9, 0, F_store64_fast, 17, _
    st_body st930_10, 0, F_mov_const, _, _
    st_body st930_11, 0, F_load64_fast, _, _
    st_body st930_12, 0, F_load64_fast, 17, _
    st_body st930_13, 0, F_load32_fast, 17, _
    st_body st930_14, 1, F_cbz_x, 3, _
    st_stub st930_0, 0, F_stp64_fast
    st_stub st930_1, 0, F_vspec_umov32
    st_stub st930_2, 0, F_load64_fast
    st_stub st930_3, 0, F_stp64_fast
    st_stub st930_4, 0, F_vspec_umov64
    st_stub st930_5, 0, F_stp64_fast
    st_stub st930_6, 0, F_stp64_fast
    st_stub st930_7, 0, F_store64_fast
    st_stub st930_8, 0, F_load64_fast
    st_stub st930_9, 0, F_store64_fast
    st_stub st930_10, 0, F_mov_const
    st_stub st930_11, 0, F_load64_fast
    st_stub st930_12, 0, F_load64_fast
    st_stub st930_13, 0, F_load32_fast
    st_stub st930_14, 1, F_cbz_x
.gadget stitch_931
    st_body st931_0, 0, F_stp64_fast, _, _
    st_body st931_1, 0, F_stp64_fast, _, _
    st_body st931_2, 0, F_stp64_fast, _, _
    st_body st931_3, 0, F_stp64_fast, _, _
    st_body st931_4, 0, F_stp64_fast, _, _
    st_body st931_5, 0, F_stp64_fast, _, _
    st_body st931_6, 0, F_ospec_addi64, _, _
    st_body st931_7, 1, F_store64_fast, 12, _
    st_stub st931_0, 0, F_stp64_fast
    st_stub st931_1, 0, F_stp64_fast
    st_stub st931_2, 0, F_stp64_fast
    st_stub st931_3, 0, F_stp64_fast
    st_stub st931_4, 0, F_stp64_fast
    st_stub st931_5, 0, F_stp64_fast
    st_stub st931_6, 0, F_ospec_addi64
    st_stub st931_7, 1, F_store64_fast
.gadget stitch_932
    st_body st932_0, 0, F_stp64_pre, _, _
    st_body st932_1, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st932_2, 0, F_stp64_fast, _, _
    st_body st932_3, 0, F_ospec_subi64, 2, _
    st_body st932_4, 0, F_load32_fast, 12, _
    st_body st932_5, 1, F_cbnz_w, 17, _
    st_stub st932_0, 0, F_stp64_pre
    st_stub st932_1, 0, F_load64_fast
    st_stub st932_2, 0, F_stp64_fast
    st_stub st932_3, 0, F_ospec_subi64
    st_stub st932_4, 0, F_load32_fast
    st_stub st932_5, 1, F_cbnz_w
.gadget stitch_933
    st_body st933_0, 0, F_ospec_addi64, _, _
    mov x2, x12
    st_body st933_1, 0, F_ospec_ubfm64, _, _
    st_body st933_2, 0, F_load64_rxs, 2, 12
    st_body st933_3, 1, F_bl, _, _
    st_stub st933_0, 0, F_ospec_addi64
    st_stub st933_1, 0, F_ospec_ubfm64
    st_stub st933_2, 0, F_load64_rxs
    st_stub st933_3, 1, F_bl
.gadget stitch_934
    st_body st934_0, 0, F_ospec_addi64, _, _
    mov x2, x12
    st_body st934_1, 0, F_ospec_subr64, _, 12
    st_body st934_2, 1, F_fused_cmpr64_eq, 2, _
    st_stub st934_0, 0, F_ospec_addi64
    st_stub st934_1, 0, F_ospec_subr64
    st_stub st934_2, 1, F_fused_cmpr64_eq
.gadget stitch_935
    st_body st935_0, 0, F_vspec_umov64, _, _
    mov x2, x12
    st_body st935_1, 0, F_vspec_umov64, _, _
    mov x3, x12
    st_body st935_2, 0, F_vspec_umov64, _, _
    st_body st935_3, 0, F_store64_fast, 3, 2
    st_body st935_4, 1, F_b, _, _
    st_stub st935_0, 0, F_vspec_umov64
    st_stub st935_1, 0, F_vspec_umov64
    st_stub st935_2, 0, F_vspec_umov64
    st_stub st935_3, 0, F_store64_fast
    st_stub st935_4, 1, F_b
.gadget stitch_936
    st_body st936_0, 0, F_vspec_umov32, _, _
    mov x2, x12
    st_body st936_1, 0, F_vspec_umov64, _, _
    mov x3, x12
    st_body st936_2, 0, F_ospec_andi32, _, _
    st_body st936_3, 0, F_load64_fast, _, _
    st_body st936_4, 0, F_ospec_ubfm64, 2, _
    mov x2, x12
    st_body st936_5, 0, F_ospec_addr64, 3, _
    st_body st936_6, 0, F_ospec_andi32, _, _
    st_body st936_7, 0, F_mov_const, _, _
    st_body st936_8, 0, F_ospec_andr32, _, 12
    st_body st936_9, 0, F_store64_fast, 2, _
    st_body st936_10, 0, F_ospec_ubfm64, _, _
    st_body st936_11, 1, F_bl, _, _
    st_stub st936_0, 0, F_vspec_umov32
    st_stub st936_1, 0, F_vspec_umov64
    st_stub st936_2, 0, F_ospec_andi32
    st_stub st936_3, 0, F_load64_fast
    st_stub st936_4, 0, F_ospec_ubfm64
    st_stub st936_5, 0, F_ospec_addr64
    st_stub st936_6, 0, F_ospec_andi32
    st_stub st936_7, 0, F_mov_const
    st_stub st936_8, 0, F_ospec_andr32
    st_stub st936_9, 0, F_store64_fast
    st_stub st936_10, 0, F_ospec_ubfm64
    st_stub st936_11, 1, F_bl
.gadget stitch_937
    st_body st937_0, 0, F_ospec_addr64, _, _
    st_body st937_1, 1, F_fused_cmpr64_eq, 12, _
    st_stub st937_0, 0, F_ospec_addr64
    st_stub st937_1, 1, F_fused_cmpr64_eq
.gadget stitch_938
    st_body st938_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st938_1, 0, F_ospec_subi64, 17, _
    st_body st938_2, 1, F_ospec_andsi64, 2, _
    st_stub st938_0, 0, F_load64_fast
    st_stub st938_1, 0, F_ospec_subi64
    st_stub st938_2, 1, F_ospec_andsi64
.gadget stitch_939
    st_body st939_0, 0, F_ospec_msub32, _, _
    mov x2, x12
    st_body st939_1, 0, F_load64_fast, _, _
    mov x3, x17
    st_body st939_2, 0, F_ospec_addi32, 2, _
    mov x2, x12
    st_body st939_3, 0, F_load64_fast, 3, _
    st_body st939_4, 0, F_ospec_addr_lsl64, 17, 2
    st_body st939_5, 1, F_ret_cached, _, _
    st_stub st939_0, 0, F_ospec_msub32
    st_stub st939_1, 0, F_load64_fast
    st_stub st939_2, 0, F_ospec_addi32
    st_stub st939_3, 0, F_load64_fast
    st_stub st939_4, 0, F_ospec_addr_lsl64
    st_stub st939_5, 1, F_ret_cached
.gadget stitch_940
    st_body st940_0, 0, F_stp64_pre, _, _
    st_body st940_1, 0, F_vspec_umov64, _, _
    st_body st940_2, 0, F_vspec_umov64, _, _
    st_body st940_3, 0, F_ospec_addi64, _, _
    st_body st940_4, 0, F_vspec_umov64, _, _
    st_body st940_5, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st940_6, 0, F_load64_fast, _, _
    mov x3, x17
    st_body st940_7, 0, F_load64_fast, _, _
    mov x4, x17
    st_body st940_8, 0, F_ldp64_fast, 2, _
    st_body st940_9, 1, F_ospec_subr64, 3, 4
    st_stub st940_0, 0, F_stp64_pre
    st_stub st940_1, 0, F_vspec_umov64
    st_stub st940_2, 0, F_vspec_umov64
    st_stub st940_3, 0, F_ospec_addi64
    st_stub st940_4, 0, F_vspec_umov64
    st_stub st940_5, 0, F_load64_fast
    st_stub st940_6, 0, F_load64_fast
    st_stub st940_7, 0, F_load64_fast
    st_stub st940_8, 0, F_ldp64_fast
    st_stub st940_9, 1, F_ospec_subr64
.gadget stitch_941
    st_body st941_0, 0, F_ospec_addr_lsl64, _, _
    st_body st941_1, 0, F_ospec_addi64, 12, _
    st_body st941_2, 0, F_store64_fast, 12, _
    st_body st941_3, 0, F_ldp64_fast, _, _
    st_body st941_4, 0, F_ldp64_post, _, _
    st_body st941_5, 0, F_mov_const, _, _
    st_body st941_6, 0, F_mov_const, _, _
    st_body st941_7, 0, F_mov_const, _, _
    st_body st941_8, 0, F_mov_const, _, _
    st_body st941_9, 0, F_mov_const, _, _
    st_body st941_10, 0, F_mov_const, _, _
    st_body st941_11, 1, F_ret_cached, _, _
    st_stub st941_0, 0, F_ospec_addr_lsl64
    st_stub st941_1, 0, F_ospec_addi64
    st_stub st941_2, 0, F_store64_fast
    st_stub st941_3, 0, F_ldp64_fast
    st_stub st941_4, 0, F_ldp64_post
    st_stub st941_5, 0, F_mov_const
    st_stub st941_6, 0, F_mov_const
    st_stub st941_7, 0, F_mov_const
    st_stub st941_8, 0, F_mov_const
    st_stub st941_9, 0, F_mov_const
    st_stub st941_10, 0, F_mov_const
    st_stub st941_11, 1, F_ret_cached
.gadget stitch_942
    st_body st942_0, 0, F_stp64_pre, _, _
    st_body st942_1, 0, F_vspec_umov64, _, _
    st_body st942_2, 0, F_vspec_umov64, _, _
    st_body st942_3, 0, F_ospec_addi64, _, _
    st_body st942_4, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st942_5, 0, F_ospec_ubfm32, 17, _
    st_body st942_6, 1, F_tb_z, 2, _
    st_stub st942_0, 0, F_stp64_pre
    st_stub st942_1, 0, F_vspec_umov64
    st_stub st942_2, 0, F_vspec_umov64
    st_stub st942_3, 0, F_ospec_addi64
    st_stub st942_4, 0, F_load64_fast
    st_stub st942_5, 0, F_ospec_ubfm32
    st_stub st942_6, 1, F_tb_z
.gadget stitch_943
    st_body st943_0, 0, F_load64_fast, _, _
    st_body st943_1, 0, F_load64_fast, 17, _
    mov x2, x17
    st_body st943_2, 0, F_load64_fast, _, _
    st_body st943_3, 0, F_load32_fast, 17, _
    st_body st943_4, 0, F_vspec_umov32, 17, _
    st_body st943_5, 0, F_ospec_addr64, 2, 12
    st_body st943_6, 0, F_store64_fast, 12, _
    st_body st943_7, 0, F_load64_fast, _, _
    st_body st943_8, 0, F_load8_fast, 17, _
    st_body st943_9, 0, F_ospec_sbfm32, 17, _
    st_body st943_10, 0, F_ospec_addi32, 12, _
    st_body st943_11, 0, F_ospec_sbfm32, 12, _
    st_body st943_12, 0, F_ospec_andi32, 12, _
    mov x2, x12
    st_body st943_13, 0, F_load64_fast, _, _
    st_body st943_14, 0, F_store8_fast, 2, 17
    st_body st943_15, 0, F_load64_fast, _, _
    st_body st943_16, 0, F_load32_fast, 17, _
    mov x2, x17
    st_body st943_17, 0, F_load64_fast, _, _
    st_body st943_18, 0, F_load32_fast, 17, _
    st_body st943_19, 0, F_ospec_addr32, 2, 17
    st_body st943_20, 0, F_ospec_subi32, 12, _
    mov x2, x12
    st_body st943_21, 0, F_load64_fast, _, _
    st_body st943_22, 0, F_store32_fast, 2, 17
    st_body st943_23, 0, F_load64_fast, _, _
    st_body st943_24, 0, F_load32_fast, 17, _
    st_body st943_25, 1, F_load32_fast, _, _
    st_stub st943_0, 0, F_load64_fast
    st_stub st943_1, 0, F_load64_fast
    st_stub st943_2, 0, F_load64_fast
    st_stub st943_3, 0, F_load32_fast
    st_stub st943_4, 0, F_vspec_umov32
    st_stub st943_5, 0, F_ospec_addr64
    st_stub st943_6, 0, F_store64_fast
    st_stub st943_7, 0, F_load64_fast
    st_stub st943_8, 0, F_load8_fast
    st_stub st943_9, 0, F_ospec_sbfm32
    st_stub st943_10, 0, F_ospec_addi32
    st_stub st943_11, 0, F_ospec_sbfm32
    st_stub st943_12, 0, F_ospec_andi32
    st_stub st943_13, 0, F_load64_fast
    st_stub st943_14, 0, F_store8_fast
    st_stub st943_15, 0, F_load64_fast
    st_stub st943_16, 0, F_load32_fast
    st_stub st943_17, 0, F_load64_fast
    st_stub st943_18, 0, F_load32_fast
    st_stub st943_19, 0, F_ospec_addr32
    st_stub st943_20, 0, F_ospec_subi32
    st_stub st943_21, 0, F_load64_fast
    st_stub st943_22, 0, F_store32_fast
    st_stub st943_23, 0, F_load64_fast
    st_stub st943_24, 0, F_load32_fast
    st_stub st943_25, 1, F_load32_fast
.gadget stitch_944
    st_body st944_0, 0, F_vspec_umov32, _, _
    st_body st944_1, 0, F_vspec_umov64, _, _
    st_body st944_2, 0, F_vspec_umov64, _, _
    mov x2, x12
    st_body st944_3, 0, F_mov_const, _, _
    st_body st944_4, 0, F_load8_fast, 2, _
    st_body st944_5, 0, F_ospec_subi32, 17, _
    st_body st944_6, 1, F_fused_cmpi32_ls, 12, _
    st_stub st944_0, 0, F_vspec_umov32
    st_stub st944_1, 0, F_vspec_umov64
    st_stub st944_2, 0, F_vspec_umov64
    st_stub st944_3, 0, F_mov_const
    st_stub st944_4, 0, F_load8_fast
    st_stub st944_5, 0, F_ospec_subi32
    st_stub st944_6, 1, F_fused_cmpi32_ls
.gadget stitch_945
    st_body st945_0, 0, F_stp64_fast, _, _
    st_body st945_1, 0, F_ospec_addi64, _, _
    st_body st945_2, 0, F_mov_const, _, _
    st_body st945_3, 0, F_load64_fast, _, _
    st_body st945_4, 0, F_stp64_fast, _, _
    st_body st945_5, 0, F_mov_const, _, _
    st_body st945_6, 0, F_store64_fast, _, _
    st_body st945_7, 0, F_stp64_fast, _, _
    st_body st945_8, 0, F_vspec_umov64, _, _
    st_body st945_9, 1, F_bl, _, _
    st_stub st945_0, 0, F_stp64_fast
    st_stub st945_1, 0, F_ospec_addi64
    st_stub st945_2, 0, F_mov_const
    st_stub st945_3, 0, F_load64_fast
    st_stub st945_4, 0, F_stp64_fast
    st_stub st945_5, 0, F_mov_const
    st_stub st945_6, 0, F_store64_fast
    st_stub st945_7, 0, F_stp64_fast
    st_stub st945_8, 0, F_vspec_umov64
    st_stub st945_9, 1, F_bl
.gadget stitch_946
    st_body st946_0, 0, F_ospec_addi64, _, _
    st_body st946_1, 0, F_load16_rxs, 12, _
    st_body st946_2, 0, F_ospec_mul32, _, 17
    st_body st946_3, 1, F_fused_cmpr32_ge, _, 12
    st_stub st946_0, 0, F_ospec_addi64
    st_stub st946_1, 0, F_load16_rxs
    st_stub st946_2, 0, F_ospec_mul32
    st_stub st946_3, 1, F_fused_cmpr32_ge
.gadget stitch_947
    st_body st947_0, 0, F_ospec_addr_lsl64, _, _
    mov x2, x12
    st_body st947_1, 0, F_load32_rxl, _, _
    mov x3, x17
    st_body st947_2, 0, F_load32_fast, 2, _
    st_body st947_3, 0, F_ospec_addr32, 3, 17
    st_body st947_4, 0, F_store32_rxl, 12, _
    st_body st947_5, 0, F_ospec_addi64, _, _
    st_body st947_6, 1, F_fused_cmpi64_ne, 12, _
    st_stub st947_0, 0, F_ospec_addr_lsl64
    st_stub st947_1, 0, F_load32_rxl
    st_stub st947_2, 0, F_load32_fast
    st_stub st947_3, 0, F_ospec_addr32
    st_stub st947_4, 0, F_store32_rxl
    st_stub st947_5, 0, F_ospec_addi64
    st_stub st947_6, 1, F_fused_cmpi64_ne
.gadget stitch_948
    st_body st948_0, 0, F_vspec_umov64, _, _
    mov x2, x12
    st_body st948_1, 0, F_vspec_umov64, _, _
    mov x3, x12
    st_body st948_2, 0, F_load8_rxl, 12, 2
    mov x4, x17
    st_body st948_3, 0, F_ospec_addr64, 3, 2
    mov x2, x12
    st_body st948_4, 0, F_ospec_addi32, 4, _
    mov x5, x12
    st_body st948_5, 0, F_ospec_add_uxtb64, 2, 4
    mov x2, x12
    st_body st948_6, 0, F_ospec_andi32, 5, _
    mov x4, x12
    st_body st948_7, 0, F_store8_rxl, 12, 3
    st_body st948_8, 0, F_store64_fast, _, 2
    st_body st948_9, 1, F_fused_cmpi32_eq, 4, _
    st_stub st948_0, 0, F_vspec_umov64
    st_stub st948_1, 0, F_vspec_umov64
    st_stub st948_2, 0, F_load8_rxl
    st_stub st948_3, 0, F_ospec_addr64
    st_stub st948_4, 0, F_ospec_addi32
    st_stub st948_5, 0, F_ospec_add_uxtb64
    st_stub st948_6, 0, F_ospec_andi32
    st_stub st948_7, 0, F_store8_rxl
    st_stub st948_8, 0, F_store64_fast
    st_stub st948_9, 1, F_fused_cmpi32_eq
.gadget stitch_949
    st_body st949_0, 0, F_ospec_ubfm64, _, _
    mov x2, x12
    st_body st949_1, 0, F_ospec_sbfm64, _, _
    mov x3, x12
    st_body st949_2, 0, F_ospec_add_sxtw64, 2, _
    mov x2, x12
    st_body st949_3, 0, F_ospec_addi64, _, _
    mov x4, x12
    st_body st949_4, 0, F_vspec_umov64, _, _
    st_body st949_5, 0, F_vspec_umov64, 4, _
    st_body st949_6, 0, F_ospec_addr_lsl64, 3, 2
    mov x2, x12
    st_body st949_7, 0, F_store32_fast, _, _
    st_body st949_8, 0, F_ospec_addr_lsl64, _, 2
    st_body st949_9, 0, F_load64_fast, 12, _
    st_body st949_10, 0, F_stp64_fast, _, _
    st_body st949_11, 0, F_stp64_fast, _, _
    st_body st949_12, 0, F_stp64_fast, _, _
    st_body st949_13, 1, F_bl, _, _
    st_stub st949_0, 0, F_ospec_ubfm64
    st_stub st949_1, 0, F_ospec_sbfm64
    st_stub st949_2, 0, F_ospec_add_sxtw64
    st_stub st949_3, 0, F_ospec_addi64
    st_stub st949_4, 0, F_vspec_umov64
    st_stub st949_5, 0, F_vspec_umov64
    st_stub st949_6, 0, F_ospec_addr_lsl64
    st_stub st949_7, 0, F_store32_fast
    st_stub st949_8, 0, F_ospec_addr_lsl64
    st_stub st949_9, 0, F_load64_fast
    st_stub st949_10, 0, F_stp64_fast
    st_stub st949_11, 0, F_stp64_fast
    st_stub st949_12, 0, F_stp64_fast
    st_stub st949_13, 1, F_bl
.gadget stitch_950
    st_body st950_0, 0, F_stp64_pre, _, _
    st_body st950_1, 0, F_vspec_umov64, _, _
    st_body st950_2, 0, F_ospec_ubfm32, _, _
    mov x2, x12
    st_body st950_3, 0, F_ospec_addi64, _, _
    st_body st950_4, 0, F_ospec_andi32, _, _
    st_body st950_5, 0, F_load64_fast, _, _
    mov x3, x17
    st_body st950_6, 0, F_ospec_eori32, 2, _
    st_body st950_7, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st950_8, 0, F_load64_fast, _, _
    mov x4, x17
    st_body st950_9, 0, F_ospec_ubfm32, 3, _
    mov x3, x12
    st_body st950_10, 0, F_ospec_ubfm64, 2, _
    st_body st950_11, 0, F_ospec_eori32, 3, _
    st_body st950_12, 1, F_tb_z, 4, _
    st_stub st950_0, 0, F_stp64_pre
    st_stub st950_1, 0, F_vspec_umov64
    st_stub st950_2, 0, F_ospec_ubfm32
    st_stub st950_3, 0, F_ospec_addi64
    st_stub st950_4, 0, F_ospec_andi32
    st_stub st950_5, 0, F_load64_fast
    st_stub st950_6, 0, F_ospec_eori32
    st_stub st950_7, 0, F_load64_fast
    st_stub st950_8, 0, F_load64_fast
    st_stub st950_9, 0, F_ospec_ubfm32
    st_stub st950_10, 0, F_ospec_ubfm64
    st_stub st950_11, 0, F_ospec_eori32
    st_stub st950_12, 1, F_tb_z
.gadget stitch_951
    st_body st951_0, 0, F_ospec_ubfm64, _, _
    mov x2, x12
    st_body st951_1, 0, F_ospec_ubfm32, _, _
    st_body st951_2, 0, F_ospec_add_uxtw64, 2, _
    mov x2, x12
    st_body st951_3, 0, F_vspec_umov32, _, _
    st_body st951_4, 0, F_ospec_addr_lsl64, 12, 2
    st_body st951_5, 0, F_ospec_addr_lsl64, _, 12
    mov x2, x12
    st_body st951_6, 0, F_load64_fast, 12, _
    st_body st951_7, 0, F_ospec_addr64, _, 17
    st_body st951_8, 0, F_store64_fast, 12, 2
    st_body st951_9, 0, F_load64_fast, _, _
    st_body st951_10, 0, F_ospec_andi32, 17, _
    st_body st951_11, 1, F_fused_cmpr32_eq, _, 12
    st_stub st951_0, 0, F_ospec_ubfm64
    st_stub st951_1, 0, F_ospec_ubfm32
    st_stub st951_2, 0, F_ospec_add_uxtw64
    st_stub st951_3, 0, F_vspec_umov32
    st_stub st951_4, 0, F_ospec_addr_lsl64
    st_stub st951_5, 0, F_ospec_addr_lsl64
    st_stub st951_6, 0, F_load64_fast
    st_stub st951_7, 0, F_ospec_addr64
    st_stub st951_8, 0, F_store64_fast
    st_stub st951_9, 0, F_load64_fast
    st_stub st951_10, 0, F_ospec_andi32
    st_stub st951_11, 1, F_fused_cmpr32_eq
.gadget stitch_952
    st_body st952_0, 0, F_ospec_orn_ror64, _, _
    mov x2, x12
    st_body st952_1, 0, F_ospec_eorr64, _, _
    mov x3, x12
    st_body st952_2, 0, F_ospec_eorr64, _, _
    st_body st952_3, 0, F_ospec_eorr64, _, _
    st_body st952_4, 0, F_ospec_eorr64, _, _
    st_body st952_5, 0, F_ospec_and_ror64, 2, _
    mov x2, x12
    st_body st952_6, 0, F_ospec_eorr64, _, _
    st_body st952_7, 0, F_ospec_orn_ror64, _, _
    mov x4, x12
    st_body st952_8, 0, F_ospec_eorr64, 2, 3
    st_body st952_9, 0, F_ospec_and_ror64, 4, _
    st_body st952_10, 0, F_ospec_eor_ror64, 12, _
    st_body st952_11, 0, F_stp64_fast, _, _
    st_body st952_12, 0, F_ospec_orn_ror64, _, _
    st_body st952_13, 0, F_ospec_and_ror64, 12, _
    mov x2, x12
    st_body st952_14, 0, F_ospec_eorr64, _, _
    st_body st952_15, 0, F_ospec_eor_ror64, 2, _
    st_body st952_16, 0, F_ospec_bic_ror64, 3, _
    st_body st952_17, 0, F_ospec_eor_ror64, 12, _
    st_body st952_18, 0, F_ospec_mvn64, _, _
    st_body st952_19, 0, F_ospec_and_ror64, 12, _
    mov x2, x12
    st_body st952_20, 0, F_stp64_fast, _, _
    st_body st952_21, 0, F_ospec_orn_ror64, _, _
    mov x3, x12
    st_body st952_22, 0, F_ospec_eor_ror64, 2, _
    st_body st952_23, 0, F_ospec_and_ror64, 3, _
    st_body st952_24, 0, F_ospec_eor_ror64, 12, _
    st_body st952_25, 0, F_stp64_fast, _, _
    st_body st952_26, 0, F_ospec_orn_ror64, _, _
    st_body st952_27, 0, F_ospec_and_ror64, 12, _
    mov x2, x12
    st_body st952_28, 0, F_ospec_orn_ror64, _, _
    mov x3, x12
    st_body st952_29, 0, F_ospec_eor_ror64, 2, _
    st_body st952_30, 0, F_ospec_and_ror64, 3, _
    st_body st952_31, 1, F_ospec_eorr64, _, _
    st_stub st952_0, 0, F_ospec_orn_ror64
    st_stub st952_1, 0, F_ospec_eorr64
    st_stub st952_2, 0, F_ospec_eorr64
    st_stub st952_3, 0, F_ospec_eorr64
    st_stub st952_4, 0, F_ospec_eorr64
    st_stub st952_5, 0, F_ospec_and_ror64
    st_stub st952_6, 0, F_ospec_eorr64
    st_stub st952_7, 0, F_ospec_orn_ror64
    st_stub st952_8, 0, F_ospec_eorr64
    st_stub st952_9, 0, F_ospec_and_ror64
    st_stub st952_10, 0, F_ospec_eor_ror64
    st_stub st952_11, 0, F_stp64_fast
    st_stub st952_12, 0, F_ospec_orn_ror64
    st_stub st952_13, 0, F_ospec_and_ror64
    st_stub st952_14, 0, F_ospec_eorr64
    st_stub st952_15, 0, F_ospec_eor_ror64
    st_stub st952_16, 0, F_ospec_bic_ror64
    st_stub st952_17, 0, F_ospec_eor_ror64
    st_stub st952_18, 0, F_ospec_mvn64
    st_stub st952_19, 0, F_ospec_and_ror64
    st_stub st952_20, 0, F_stp64_fast
    st_stub st952_21, 0, F_ospec_orn_ror64
    st_stub st952_22, 0, F_ospec_eor_ror64
    st_stub st952_23, 0, F_ospec_and_ror64
    st_stub st952_24, 0, F_ospec_eor_ror64
    st_stub st952_25, 0, F_stp64_fast
    st_stub st952_26, 0, F_ospec_orn_ror64
    st_stub st952_27, 0, F_ospec_and_ror64
    st_stub st952_28, 0, F_ospec_orn_ror64
    st_stub st952_29, 0, F_ospec_eor_ror64
    st_stub st952_30, 0, F_ospec_and_ror64
    st_stub st952_31, 1, F_ospec_eorr64
.gadget stitch_953
    st_body st953_0, 0, F_ospec_eor_ror64, _, _
    st_body st953_1, 0, F_ospec_eor_ror64, _, _
    st_body st953_2, 0, F_stp64_fast, _, _
    st_body st953_3, 0, F_ospec_orn_ror64, _, _
    st_body st953_4, 0, F_ospec_and_ror64, 12, _
    st_body st953_5, 0, F_ospec_eor_ror64, 12, _
    st_body st953_6, 0, F_ospec_orn_ror64, _, _
    st_body st953_7, 0, F_ospec_and_ror64, 12, _
    mov x2, x12
    st_body st953_8, 0, F_ospec_orn_ror64, _, _
    mov x3, x12
    st_body st953_9, 0, F_ospec_eor_ror64, 2, _
    st_body st953_10, 0, F_ospec_and_ror64, 3, _
    st_body st953_11, 0, F_ospec_eor_ror64, 12, _
    st_body st953_12, 0, F_stp64_fast, _, _
    st_body st953_13, 0, F_ospec_orn_ror64, _, _
    st_body st953_14, 0, F_ospec_and_ror64, 12, _
    mov x2, x12
    st_body st953_15, 0, F_ospec_orn_ror64, _, _
    mov x3, x12
    st_body st953_16, 0, F_ospec_eor_ror64, 2, _
    st_body st953_17, 0, F_ospec_orn_ror64, _, _
    st_body st953_18, 0, F_ospec_and_ror64, 12, _
    mov x2, x12
    st_body st953_19, 0, F_ospec_orn_ror64, _, _
    mov x4, x12
    st_body st953_20, 0, F_ospec_and_ror64, _, _
    mov x5, x12
    st_body st953_21, 0, F_ospec_and_ror64, 3, _
    mov x3, x12
    st_body st953_22, 0, F_ospec_and_ror64, 4, _
    mov x4, x12
    st_body st953_23, 0, F_ospec_eor_ror64, 5, _
    st_body st953_24, 0, F_ospec_eor_ror64, 3, _
    st_body st953_25, 0, F_ospec_eor_ror64, 2, _
    st_body st953_26, 0, F_ospec_eor_ror64, 4, _
    mov x2, x12
    st_body st953_27, 0, F_stp64_fast, _, _
    st_body st953_28, 0, F_stp64_fast, _, _
    st_body st953_29, 0, F_stp64_fast, _, _
    st_body st953_30, 0, F_stp64_fast, _, _
    st_body st953_31, 1, F_store64_fast, 2, _
    st_stub st953_0, 0, F_ospec_eor_ror64
    st_stub st953_1, 0, F_ospec_eor_ror64
    st_stub st953_2, 0, F_stp64_fast
    st_stub st953_3, 0, F_ospec_orn_ror64
    st_stub st953_4, 0, F_ospec_and_ror64
    st_stub st953_5, 0, F_ospec_eor_ror64
    st_stub st953_6, 0, F_ospec_orn_ror64
    st_stub st953_7, 0, F_ospec_and_ror64
    st_stub st953_8, 0, F_ospec_orn_ror64
    st_stub st953_9, 0, F_ospec_eor_ror64
    st_stub st953_10, 0, F_ospec_and_ror64
    st_stub st953_11, 0, F_ospec_eor_ror64
    st_stub st953_12, 0, F_stp64_fast
    st_stub st953_13, 0, F_ospec_orn_ror64
    st_stub st953_14, 0, F_ospec_and_ror64
    st_stub st953_15, 0, F_ospec_orn_ror64
    st_stub st953_16, 0, F_ospec_eor_ror64
    st_stub st953_17, 0, F_ospec_orn_ror64
    st_stub st953_18, 0, F_ospec_and_ror64
    st_stub st953_19, 0, F_ospec_orn_ror64
    st_stub st953_20, 0, F_ospec_and_ror64
    st_stub st953_21, 0, F_ospec_and_ror64
    st_stub st953_22, 0, F_ospec_and_ror64
    st_stub st953_23, 0, F_ospec_eor_ror64
    st_stub st953_24, 0, F_ospec_eor_ror64
    st_stub st953_25, 0, F_ospec_eor_ror64
    st_stub st953_26, 0, F_ospec_eor_ror64
    st_stub st953_27, 0, F_stp64_fast
    st_stub st953_28, 0, F_stp64_fast
    st_stub st953_29, 0, F_stp64_fast
    st_stub st953_30, 0, F_stp64_fast
    st_stub st953_31, 1, F_store64_fast
.gadget stitch_954
    st_body st954_0, 0, F_ospec_andi64, _, _
    mov x2, x12
    st_body st954_1, 0, F_ospec_andi64, _, _
    st_body st954_2, 0, F_store64_fast, 2, _
    st_body st954_3, 0, F_store32_fast, _, _
    st_body st954_4, 1, F_store8_fast, _, _
    st_stub st954_0, 0, F_ospec_andi64
    st_stub st954_1, 0, F_ospec_andi64
    st_stub st954_2, 0, F_store64_fast
    st_stub st954_3, 0, F_store32_fast
    st_stub st954_4, 1, F_store8_fast
.gadget stitch_955
    st_body st955_0, 0, F_mov_const, _, _
    st_body st955_1, 0, F_mov_const, _, _
    st_body st955_2, 1, F_fused_cmpr32_ne, _, 12
    st_stub st955_0, 0, F_mov_const
    st_stub st955_1, 0, F_mov_const
    st_stub st955_2, 1, F_fused_cmpr32_ne
.gadget stitch_956
    st_body st956_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st956_1, 0, F_load64_fast, _, _
    mov x3, x17
    st_body st956_2, 0, F_load64_fast, 2, _
    st_body st956_3, 0, F_ospec_subsr64, 3, 17
    st_body st956_4, 1, F_b, _, _
    st_stub st956_0, 0, F_load64_fast
    st_stub st956_1, 0, F_load64_fast
    st_stub st956_2, 0, F_load64_fast
    st_stub st956_3, 0, F_ospec_subsr64
    st_stub st956_4, 1, F_b
.gadget stitch_957
    st_body st957_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st957_1, 0, F_load64_fast, _, _
    mov x3, x17
    st_body st957_2, 0, F_load64_fast, _, _
    mov x4, x17
    st_body st957_3, 0, F_ospec_subi64, _, _
    mov x5, x12
    st_body st957_4, 0, F_store64_fast, _, _
    st_body st957_5, 0, F_ospec_orri64, 4, _
    st_body st957_6, 0, F_mov_const, _, _
    st_body st957_7, 0, F_vspec_umov64, _, _
    st_body st957_8, 0, F_store64_fast, _, 5
    st_body st957_9, 0, F_store64_fast, 2, 5
    st_body st957_10, 0, F_store64_fast, _, 5
    st_body st957_11, 0, F_store32_fast, _, 5
    st_body st957_12, 0, F_store64_fast, _, 5
    st_body st957_13, 0, F_store64_fast, _, 5
    st_body st957_14, 0, F_store64_fast, _, 5
    st_body st957_15, 0, F_vspec_umov64, 3, _
    st_body st957_16, 1, F_bl, _, _
    st_stub st957_0, 0, F_load64_fast
    st_stub st957_1, 0, F_load64_fast
    st_stub st957_2, 0, F_load64_fast
    st_stub st957_3, 0, F_ospec_subi64
    st_stub st957_4, 0, F_store64_fast
    st_stub st957_5, 0, F_ospec_orri64
    st_stub st957_6, 0, F_mov_const
    st_stub st957_7, 0, F_vspec_umov64
    st_stub st957_8, 0, F_store64_fast
    st_stub st957_9, 0, F_store64_fast
    st_stub st957_10, 0, F_store64_fast
    st_stub st957_11, 0, F_store32_fast
    st_stub st957_12, 0, F_store64_fast
    st_stub st957_13, 0, F_store64_fast
    st_stub st957_14, 0, F_store64_fast
    st_stub st957_15, 0, F_vspec_umov64
    st_stub st957_16, 1, F_bl
.gadget stitch_958
    st_body st958_0, 0, F_mov_const, _, _
    st_body st958_1, 0, F_mov_const, _, _
    st_body st958_2, 1, F_bl, _, _
    st_stub st958_0, 0, F_mov_const
    st_stub st958_1, 0, F_mov_const
    st_stub st958_2, 1, F_bl
.gadget stitch_959
    st_body st959_0, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st959_1, 0, F_vspec_umov64, _, _
    st_body st959_2, 0, F_ospec_addi32, 2, _
    st_body st959_3, 1, F_store32_fast, 12, _
    st_stub st959_0, 0, F_load32_fast
    st_stub st959_1, 0, F_vspec_umov64
    st_stub st959_2, 0, F_ospec_addi32
    st_stub st959_3, 1, F_store32_fast
.gadget stitch_960
    st_body st960_0, 0, F_ospec_andi64, _, _
    st_body st960_1, 0, F_load32_fast, 12, _
    st_body st960_2, 0, F_ospec_addi32, 17, _
    st_body st960_3, 0, F_ospec_ubfm32, 12, _
    st_body st960_4, 1, F_fused_cmpr64_hi, _, 12
    st_stub st960_0, 0, F_ospec_andi64
    st_stub st960_1, 0, F_load32_fast
    st_stub st960_2, 0, F_ospec_addi32
    st_stub st960_3, 0, F_ospec_ubfm32
    st_stub st960_4, 1, F_fused_cmpr64_hi
.gadget stitch_961
    st_body st961_0, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st961_1, 0, F_mov_const, _, _
    mov x3, x12
    st_body st961_2, 0, F_ospec_subr64, 12, _
    mov x4, x12
    st_body st961_3, 0, F_load32_fast, _, _
    mov x5, x17
    st_body st961_4, 0, F_ospec_subr64, 3, _
    st_body st961_5, 0, F_ospec_mul64, 12, 2
    st_body st961_6, 0, F_ospec_madd64, 4, 5
    st_body st961_7, 0, F_ospec_addi64, 12, _
    st_body st961_8, 1, F_fused_cmpi64_hi, 12, _
    st_stub st961_0, 0, F_load32_fast
    st_stub st961_1, 0, F_mov_const
    st_stub st961_2, 0, F_ospec_subr64
    st_stub st961_3, 0, F_load32_fast
    st_stub st961_4, 0, F_ospec_subr64
    st_stub st961_5, 0, F_ospec_mul64
    st_stub st961_6, 0, F_ospec_madd64
    st_stub st961_7, 0, F_ospec_addi64
    st_stub st961_8, 1, F_fused_cmpi64_hi
.gadget stitch_962
    st_body st962_0, 0, F_ospec_addi64, _, _
    st_body st962_1, 0, F_mov_const, _, _
    st_body st962_2, 1, F_b, _, _
    st_stub st962_0, 0, F_ospec_addi64
    st_stub st962_1, 0, F_mov_const
    st_stub st962_2, 1, F_b
.gadget stitch_963
    st_body st963_0, 0, F_ospec_addi64, _, _
    mov x2, x12
    st_body st963_1, 0, F_vspec_umov64, _, _
    st_body st963_2, 0, F_load64_rxl, 2, 12
    st_body st963_3, 1, F_cbz_x, 17, _
    st_stub st963_0, 0, F_ospec_addi64
    st_stub st963_1, 0, F_vspec_umov64
    st_stub st963_2, 0, F_load64_rxl
    st_stub st963_3, 1, F_cbz_x
.gadget stitch_964
    st_body st964_0, 0, F_vspec_umov64, _, _
    st_body st964_1, 0, F_ospec_subi64, _, _
    mov x2, x12
    st_body st964_2, 0, F_load64_fast, 12, _
    mov x3, x17
    st_body st964_3, 0, F_load64_fast, 2, _
    mov x4, x17
    st_body st964_4, 0, F_load64_fast, 2, _
    st_body st964_5, 0, F_load64_fast, 4, _
    st_body st964_6, 0, F_load64_fast, 2, _
    st_body st964_7, 0, F_load64_fast, 2, _
    st_body st964_8, 0, F_load64_fast, 2, _
    st_body st964_9, 0, F_ospec_andsi64, 3, _
    st_body st964_10, 1, F_bcond_nf_eq, _, _
    st_stub st964_0, 0, F_vspec_umov64
    st_stub st964_1, 0, F_ospec_subi64
    st_stub st964_2, 0, F_load64_fast
    st_stub st964_3, 0, F_load64_fast
    st_stub st964_4, 0, F_load64_fast
    st_stub st964_5, 0, F_load64_fast
    st_stub st964_6, 0, F_load64_fast
    st_stub st964_7, 0, F_load64_fast
    st_stub st964_8, 0, F_load64_fast
    st_stub st964_9, 0, F_ospec_andsi64
    st_stub st964_10, 1, F_bcond_nf_eq
.gadget stitch_965
    st_body st965_0, 0, F_vspec_umov64, _, _
    st_body st965_1, 0, F_load64_fast, _, _
    st_body st965_2, 1, F_tb_z, 17, _
    st_stub st965_0, 0, F_vspec_umov64
    st_stub st965_1, 0, F_load64_fast
    st_stub st965_2, 1, F_tb_z
.gadget stitch_966
    st_body st966_0, 0, F_vspec_umov64, _, _
    st_body st966_1, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st966_2, 0, F_store32_fast, _, _
    st_body st966_3, 0, F_stp64_fast, _, _
    st_body st966_4, 0, F_stp64_fast, _, _
    st_body st966_5, 0, F_load64_fast, 2, _
    st_body st966_6, 0, F_store64_fast, 17, _
    st_body st966_7, 0, F_mov_const, _, _
    st_body st966_8, 0, F_ospec_addi64, _, _
    st_body st966_9, 1, F_bl, _, _
    st_stub st966_0, 0, F_vspec_umov64
    st_stub st966_1, 0, F_load64_fast
    st_stub st966_2, 0, F_store32_fast
    st_stub st966_3, 0, F_stp64_fast
    st_stub st966_4, 0, F_stp64_fast
    st_stub st966_5, 0, F_load64_fast
    st_stub st966_6, 0, F_store64_fast
    st_stub st966_7, 0, F_mov_const
    st_stub st966_8, 0, F_ospec_addi64
    st_stub st966_9, 1, F_bl
.gadget stitch_967
    st_body st967_0, 0, F_load64_fast, _, _
    st_body st967_1, 0, F_ospec_addr64, 17, _
    st_body st967_2, 0, F_store64_fast, 12, _
    st_body st967_3, 0, F_mov_const, _, _
    st_body st967_4, 0, F_ldp64_fast, _, _
    st_body st967_5, 0, F_ldp64_post, _, _
    st_body st967_6, 1, F_ret_cached, _, _
    st_stub st967_0, 0, F_load64_fast
    st_stub st967_1, 0, F_ospec_addr64
    st_stub st967_2, 0, F_store64_fast
    st_stub st967_3, 0, F_mov_const
    st_stub st967_4, 0, F_ldp64_fast
    st_stub st967_5, 0, F_ldp64_post
    st_stub st967_6, 1, F_ret_cached
.gadget stitch_968
    st_body st968_0, 0, F_stp64_pre, _, _
    st_body st968_1, 0, F_ospec_addi64, _, _
    st_body st968_2, 0, F_stp64_fast, _, _
    st_body st968_3, 0, F_vspec_umov64, _, _
    st_body st968_4, 0, F_store64_fast, _, _
    st_body st968_5, 0, F_vspec_umov64, _, _
    st_body st968_6, 0, F_vspec_umov64, _, _
    st_body st968_7, 1, F_bl, _, _
    st_stub st968_0, 0, F_stp64_pre
    st_stub st968_1, 0, F_ospec_addi64
    st_stub st968_2, 0, F_stp64_fast
    st_stub st968_3, 0, F_vspec_umov64
    st_stub st968_4, 0, F_store64_fast
    st_stub st968_5, 0, F_vspec_umov64
    st_stub st968_6, 0, F_vspec_umov64
    st_stub st968_7, 1, F_bl
.gadget stitch_969
    st_body st969_0, 0, F_ospec_eorr64, _, _
    st_body st969_1, 0, F_mov_const, _, _
    st_body st969_2, 1, F_ospec_eorr64, _, _
    st_stub st969_0, 0, F_ospec_eorr64
    st_stub st969_1, 0, F_mov_const
    st_stub st969_2, 1, F_ospec_eorr64
.gadget stitch_970
    st_body st970_0, 0, F_mov_const, _, _
    st_body st970_1, 0, F_mov_const, _, _
    st_body st970_2, 0, F_mov_const, _, _
    st_body st970_3, 0, F_mov_const, _, _
    st_body st970_4, 0, F_mov_const, _, _
    st_body st970_5, 0, F_mov_const, _, _
    st_body st970_6, 0, F_mov_const, _, _
    st_body st970_7, 0, F_mov_const, _, _
    st_body st970_8, 0, F_mov_const, _, _
    st_body st970_9, 0, F_mov_const, _, _
    st_body st970_10, 0, F_mov_const, _, _
    st_body st970_11, 0, F_mov_const, _, _
    st_body st970_12, 0, F_mov_const, _, _
    st_body st970_13, 0, F_mov_const, _, _
    st_body st970_14, 1, F_ret_cached, _, _
    st_stub st970_0, 0, F_mov_const
    st_stub st970_1, 0, F_mov_const
    st_stub st970_2, 0, F_mov_const
    st_stub st970_3, 0, F_mov_const
    st_stub st970_4, 0, F_mov_const
    st_stub st970_5, 0, F_mov_const
    st_stub st970_6, 0, F_mov_const
    st_stub st970_7, 0, F_mov_const
    st_stub st970_8, 0, F_mov_const
    st_stub st970_9, 0, F_mov_const
    st_stub st970_10, 0, F_mov_const
    st_stub st970_11, 0, F_mov_const
    st_stub st970_12, 0, F_mov_const
    st_stub st970_13, 0, F_mov_const
    st_stub st970_14, 1, F_ret_cached
.gadget stitch_971
    st_body st971_0, 0, F_ospec_addi64, _, _
    mov x2, x12
    st_body st971_1, 0, F_ospec_addi64, _, _
    st_body st971_2, 1, F_fused_cmpr32_le, _, 2
    st_stub st971_0, 0, F_ospec_addi64
    st_stub st971_1, 0, F_ospec_addi64
    st_stub st971_2, 1, F_fused_cmpr32_le
.gadget stitch_972
    st_body st972_0, 0, F_stp64_pre, _, _
    st_body st972_1, 0, F_mov_const, _, _
    st_body st972_2, 0, F_ospec_addi64, _, _
    st_body st972_3, 0, F_stp64_fast, _, _
    st_body st972_4, 0, F_vspec_umov64, _, _
    st_body st972_5, 0, F_stp64_fast, _, _
    st_body st972_6, 0, F_ospec_addi64, _, _
    st_body st972_7, 0, F_store64_fast, _, _
    st_body st972_8, 0, F_vspec_umov32, _, _
    st_body st972_9, 0, F_load32_fast, _, _
    st_body st972_10, 1, F_cbz_w, 17, _
    st_stub st972_0, 0, F_stp64_pre
    st_stub st972_1, 0, F_mov_const
    st_stub st972_2, 0, F_ospec_addi64
    st_stub st972_3, 0, F_stp64_fast
    st_stub st972_4, 0, F_vspec_umov64
    st_stub st972_5, 0, F_stp64_fast
    st_stub st972_6, 0, F_ospec_addi64
    st_stub st972_7, 0, F_store64_fast
    st_stub st972_8, 0, F_vspec_umov32
    st_stub st972_9, 0, F_load32_fast
    st_stub st972_10, 1, F_cbz_w
.gadget stitch_973
    st_body st973_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st973_1, 0, F_load64_fast, _, _
    st_body st973_2, 0, F_ospec_andi64, 2, _
    st_body st973_3, 0, F_load64_fast, 12, _
    st_body st973_4, 0, F_ospec_add_sxtw64, 17, _
    st_body st973_5, 0, F_load64_fast, 12, _
    st_body st973_6, 0, F_store64_fast, _, _
    st_body st973_7, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st973_8, 0, F_ospec_addi64, _, _
    st_body st973_9, 1, F_cbz_x, 2, _
    st_stub st973_0, 0, F_load64_fast
    st_stub st973_1, 0, F_load64_fast
    st_stub st973_2, 0, F_ospec_andi64
    st_stub st973_3, 0, F_load64_fast
    st_stub st973_4, 0, F_ospec_add_sxtw64
    st_stub st973_5, 0, F_load64_fast
    st_stub st973_6, 0, F_store64_fast
    st_stub st973_7, 0, F_load64_fast
    st_stub st973_8, 0, F_ospec_addi64
    st_stub st973_9, 1, F_cbz_x
.gadget stitch_974
    st_body st974_0, 0, F_ldp64_fast, _, _
    st_body st974_1, 0, F_ospec_andi64, _, _
    st_body st974_2, 0, F_ospec_orrr64, _, 12
    st_body st974_3, 0, F_ospec_andi64, 12, _
    st_body st974_4, 0, F_store64_fast, 12, _
    st_body st974_5, 0, F_vspec_umov64, _, _
    st_body st974_6, 1, F_fused_cmpr64_eq, _, _
    st_stub st974_0, 0, F_ldp64_fast
    st_stub st974_1, 0, F_ospec_andi64
    st_stub st974_2, 0, F_ospec_orrr64
    st_stub st974_3, 0, F_ospec_andi64
    st_stub st974_4, 0, F_store64_fast
    st_stub st974_5, 0, F_vspec_umov64
    st_stub st974_6, 1, F_fused_cmpr64_eq
.gadget stitch_975
    st_body st975_0, 0, F_ospec_addi32, _, _
    st_body st975_1, 0, F_store32_fast, 12, _
    st_body st975_2, 0, F_mov_const, _, _
    st_body st975_3, 1, F_store64_fast, _, _
    st_stub st975_0, 0, F_ospec_addi32
    st_stub st975_1, 0, F_store32_fast
    st_stub st975_2, 0, F_mov_const
    st_stub st975_3, 1, F_store64_fast
.gadget stitch_976
    st_body st976_0, 0, F_load64_fast, _, _
    st_body st976_1, 0, F_ldp64_post, _, _
    st_body st976_2, 0, F_mov_const, _, _
    st_body st976_3, 0, F_mov_const, _, _
    st_body st976_4, 0, F_mov_const, _, _
    st_body st976_5, 0, F_mov_const, _, _
    st_body st976_6, 0, F_mov_const, _, _
    st_body st976_7, 0, F_mov_const, _, _
    st_body st976_8, 0, F_mov_const, _, _
    st_body st976_9, 0, F_mov_const, _, _
    st_body st976_10, 0, F_mov_const, _, _
    st_body st976_11, 0, F_mov_const, _, _
    st_body st976_12, 0, F_mov_const, _, _
    st_body st976_13, 0, F_mov_const, _, _
    st_body st976_14, 1, F_ret_cached, _, _
    st_stub st976_0, 0, F_load64_fast
    st_stub st976_1, 0, F_ldp64_post
    st_stub st976_2, 0, F_mov_const
    st_stub st976_3, 0, F_mov_const
    st_stub st976_4, 0, F_mov_const
    st_stub st976_5, 0, F_mov_const
    st_stub st976_6, 0, F_mov_const
    st_stub st976_7, 0, F_mov_const
    st_stub st976_8, 0, F_mov_const
    st_stub st976_9, 0, F_mov_const
    st_stub st976_10, 0, F_mov_const
    st_stub st976_11, 0, F_mov_const
    st_stub st976_12, 0, F_mov_const
    st_stub st976_13, 0, F_mov_const
    st_stub st976_14, 1, F_ret_cached
.gadget stitch_977
    st_body st977_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st977_1, 0, F_ospec_ubfm64, _, _
    st_body st977_2, 0, F_ospec_mul64, 12, 2
    st_body st977_3, 1, F_cbz_x, 12, _
    st_stub st977_0, 0, F_load64_fast
    st_stub st977_1, 0, F_ospec_ubfm64
    st_stub st977_2, 0, F_ospec_mul64
    st_stub st977_3, 1, F_cbz_x
.gadget stitch_978
    st_body st978_0, 0, F_ospec_subi64, _, _
    mov x2, x12
    st_body st978_1, 0, F_store64_fast, _, 12
    st_body st978_2, 0, F_store64_fast, _, 2
    st_body st978_3, 0, F_store64_fast, _, 2
    st_body st978_4, 0, F_store64_fast, _, 2
    st_body st978_5, 0, F_vspec_umov64, _, _
    st_body st978_6, 1, F_bl, _, _
    st_stub st978_0, 0, F_ospec_subi64
    st_stub st978_1, 0, F_store64_fast
    st_stub st978_2, 0, F_store64_fast
    st_stub st978_3, 0, F_store64_fast
    st_stub st978_4, 0, F_store64_fast
    st_stub st978_5, 0, F_vspec_umov64
    st_stub st978_6, 1, F_bl
.gadget stitch_979
    st_body st979_0, 0, F_ldp64_fast, _, _
    st_body st979_1, 0, F_stp64_fast, _, _
    st_body st979_2, 0, F_ldp64_fast, _, _
    st_body st979_3, 0, F_stp64_fast, _, _
    st_body st979_4, 0, F_ldp64_fast, _, _
    st_body st979_5, 0, F_stp64_fast, _, _
    st_body st979_6, 0, F_ldp64_fast, _, _
    st_body st979_7, 0, F_stp64_fast, _, _
    st_body st979_8, 0, F_stp64_fast, _, _
    st_body st979_9, 0, F_stp64_fast, _, _
    st_body st979_10, 0, F_stp64_fast, _, _
    st_body st979_11, 0, F_stp64_fast, _, _
    st_body st979_12, 1, F_ret_cached, _, _
    st_stub st979_0, 0, F_ldp64_fast
    st_stub st979_1, 0, F_stp64_fast
    st_stub st979_2, 0, F_ldp64_fast
    st_stub st979_3, 0, F_stp64_fast
    st_stub st979_4, 0, F_ldp64_fast
    st_stub st979_5, 0, F_stp64_fast
    st_stub st979_6, 0, F_ldp64_fast
    st_stub st979_7, 0, F_stp64_fast
    st_stub st979_8, 0, F_stp64_fast
    st_stub st979_9, 0, F_stp64_fast
    st_stub st979_10, 0, F_stp64_fast
    st_stub st979_11, 0, F_stp64_fast
    st_stub st979_12, 1, F_ret_cached
.gadget stitch_980
    st_body st980_0, 0, F_load8_fast, _, _
    mov x2, x17
    st_body st980_1, 0, F_ospec_addi64, _, _
    st_body st980_2, 1, F_fused_cmpr32_gt, 2, 12
    st_stub st980_0, 0, F_load8_fast
    st_stub st980_1, 0, F_ospec_addi64
    st_stub st980_2, 1, F_fused_cmpr32_gt
.gadget stitch_981
    st_body st981_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st981_1, 0, F_store64_fast, _, _
    st_body st981_2, 0, F_store64_fast, _, _
    st_body st981_3, 0, F_vspec_umov64, 2, _
    st_body st981_4, 0, F_ospec_subi64, 2, _
    mov x2, x12
    st_body st981_5, 0, F_store64_fast, 12, _
    st_body st981_6, 1, F_tb_nz, 2, _
    st_stub st981_0, 0, F_load64_fast
    st_stub st981_1, 0, F_store64_fast
    st_stub st981_2, 0, F_store64_fast
    st_stub st981_3, 0, F_vspec_umov64
    st_stub st981_4, 0, F_ospec_subi64
    st_stub st981_5, 0, F_store64_fast
    st_stub st981_6, 1, F_tb_nz
.gadget stitch_982
    st_body st982_0, 0, F_mov_const, _, _
    st_body st982_1, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st982_2, 0, F_store32_fast, _, _
    st_body st982_3, 0, F_stp64_fast, _, _
    st_body st982_4, 0, F_mov_const, _, _
    st_body st982_5, 1, F_cbz_x, 2, _
    st_stub st982_0, 0, F_mov_const
    st_stub st982_1, 0, F_load64_fast
    st_stub st982_2, 0, F_store32_fast
    st_stub st982_3, 0, F_stp64_fast
    st_stub st982_4, 0, F_mov_const
    st_stub st982_5, 1, F_cbz_x
.gadget stitch_983
    st_body st983_0, 0, F_store32_fast, _, _
    st_body st983_1, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st983_2, 0, F_store64_fast, _, _
    st_body st983_3, 0, F_mov_const, _, _
    st_body st983_4, 0, F_store8_fast, 12, _
    st_body st983_5, 0, F_load64_fast, 2, _
    st_body st983_6, 1, F_tb_nz, 17, _
    st_stub st983_0, 0, F_store32_fast
    st_stub st983_1, 0, F_load64_fast
    st_stub st983_2, 0, F_store64_fast
    st_stub st983_3, 0, F_mov_const
    st_stub st983_4, 0, F_store8_fast
    st_stub st983_5, 0, F_load64_fast
    st_stub st983_6, 1, F_tb_nz
.gadget stitch_984
    st_body st984_0, 0, F_stp64_fast, _, _
    st_body st984_1, 0, F_stp64_fast, _, _
    st_body st984_2, 0, F_vspec_umov64, _, _
    st_body st984_3, 0, F_stp64_fast, _, _
    st_body st984_4, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st984_5, 0, F_ospec_ubfm64, 17, _
    st_body st984_6, 1, F_fused_cmpi64_hi, 2, _
    st_stub st984_0, 0, F_stp64_fast
    st_stub st984_1, 0, F_stp64_fast
    st_stub st984_2, 0, F_vspec_umov64
    st_stub st984_3, 0, F_stp64_fast
    st_stub st984_4, 0, F_load64_fast
    st_stub st984_5, 0, F_ospec_ubfm64
    st_stub st984_6, 1, F_fused_cmpi64_hi
.gadget stitch_985
    st_body st985_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st985_1, 0, F_mov_const, _, _
    st_body st985_2, 0, F_ospec_addr64, _, 2
    st_body st985_3, 0, F_ospec_addi64, 12, _
    st_body st985_4, 0, F_ospec_addr64, _, 12
    st_body st985_5, 1, F_fused_cmpi64_le, _, _
    st_stub st985_0, 0, F_load64_fast
    st_stub st985_1, 0, F_mov_const
    st_stub st985_2, 0, F_ospec_addr64
    st_stub st985_3, 0, F_ospec_addi64
    st_stub st985_4, 0, F_ospec_addr64
    st_stub st985_5, 1, F_fused_cmpi64_le
.gadget stitch_986
    st_body st986_0, 0, F_load64_rxl, _, _
    mov x2, x17
    st_body st986_1, 0, F_load64_fast, _, _
    mov x3, x17
    st_body st986_2, 0, F_load64_fast, 2, _
    mov x2, x17
    st_body st986_3, 0, F_ospec_subi64, 3, _
    st_body st986_4, 0, F_ospec_addr_lsl64, 12, 12
    st_body st986_5, 0, F_ospec_addr_lsl64, 2, 12
    st_body st986_6, 0, F_ospec_addi64, 12, _
    st_body st986_7, 1, F_load64_fast, 12, _
    st_stub st986_0, 0, F_load64_rxl
    st_stub st986_1, 0, F_load64_fast
    st_stub st986_2, 0, F_load64_fast
    st_stub st986_3, 0, F_ospec_subi64
    st_stub st986_4, 0, F_ospec_addr_lsl64
    st_stub st986_5, 0, F_ospec_addr_lsl64
    st_stub st986_6, 0, F_ospec_addi64
    st_stub st986_7, 1, F_load64_fast
.gadget stitch_987
    st_body st987_0, 0, F_load64_fast, _, _
    st_body st987_1, 0, F_store64_fast, 17, _
    st_body st987_2, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st987_3, 0, F_ospec_orri64, _, _
    mov x3, x12
    st_body st987_4, 0, F_ospec_andi64, 2, _
    mov x2, x12
    st_body st987_5, 0, F_ospec_orrr64, _, 12
    st_body st987_6, 0, F_store64_fast, 3, 2
    st_body st987_7, 0, F_stp64_fast, _, _
    st_body st987_8, 0, F_store64_fast, _, _
    st_body st987_9, 0, F_load64_fast, _, _
    st_body st987_10, 1, F_fused_cmpr64_ne, _, 17
    st_stub st987_0, 0, F_load64_fast
    st_stub st987_1, 0, F_store64_fast
    st_stub st987_2, 0, F_load64_fast
    st_stub st987_3, 0, F_ospec_orri64
    st_stub st987_4, 0, F_ospec_andi64
    st_stub st987_5, 0, F_ospec_orrr64
    st_stub st987_6, 0, F_store64_fast
    st_stub st987_7, 0, F_stp64_fast
    st_stub st987_8, 0, F_store64_fast
    st_stub st987_9, 0, F_load64_fast
    st_stub st987_10, 1, F_fused_cmpr64_ne
.gadget stitch_988
    st_body st988_0, 0, F_ldp64_fast, _, _
    st_body st988_1, 0, F_ospec_andi64, _, _
    mov x2, x12
    st_body st988_2, 0, F_ospec_andi64, _, _
    st_body st988_3, 0, F_ospec_subr64, _, 2
    mov x3, x12
    st_body st988_4, 0, F_ospec_addr64, _, 2
    st_body st988_5, 0, F_ldp64_fast, 3, _
    st_body st988_6, 0, F_stp64_fast, _, _
    st_body st988_7, 0, F_ldp64_fast, 3, _
    st_body st988_8, 1, F_ldp64_fast, 3, _
    st_stub st988_0, 0, F_ldp64_fast
    st_stub st988_1, 0, F_ospec_andi64
    st_stub st988_2, 0, F_ospec_andi64
    st_stub st988_3, 0, F_ospec_subr64
    st_stub st988_4, 0, F_ospec_addr64
    st_stub st988_5, 0, F_ldp64_fast
    st_stub st988_6, 0, F_stp64_fast
    st_stub st988_7, 0, F_ldp64_fast
    st_stub st988_8, 1, F_ldp64_fast
.gadget stitch_989
    st_body st989_0, 0, F_load64_fast, _, _
    st_body st989_1, 0, F_ospec_sub_sxth32, _, _
    st_body st989_2, 0, F_ldp64_fast, _, _
    st_body st989_3, 0, F_ldp64_post, _, _
    st_body st989_4, 1, F_ret_cached, _, _
    st_stub st989_0, 0, F_load64_fast
    st_stub st989_1, 0, F_ospec_sub_sxth32
    st_stub st989_2, 0, F_ldp64_fast
    st_stub st989_3, 0, F_ldp64_post
    st_stub st989_4, 1, F_ret_cached
.gadget stitch_990
    st_body st990_0, 0, F_ospec_addi64, _, _
    mov x2, x12
    st_body st990_1, 0, F_stp64_fast, _, _
    st_body st990_2, 0, F_ospec_add_sxtw64, 2, _
    mov x2, x12
    st_body st990_3, 0, F_stp64_fast, _, _
    st_body st990_4, 0, F_vspec_umov64, _, _
    st_body st990_5, 0, F_vspec_umov32, _, _
    st_body st990_6, 0, F_store64_fast, 2, _
    st_body st990_7, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st990_8, 0, F_store32_fast, _, _
    st_body st990_9, 1, F_fused_cmpr64_eq, _, 2
    st_stub st990_0, 0, F_ospec_addi64
    st_stub st990_1, 0, F_stp64_fast
    st_stub st990_2, 0, F_ospec_add_sxtw64
    st_stub st990_3, 0, F_stp64_fast
    st_stub st990_4, 0, F_vspec_umov64
    st_stub st990_5, 0, F_vspec_umov32
    st_stub st990_6, 0, F_store64_fast
    st_stub st990_7, 0, F_load64_fast
    st_stub st990_8, 0, F_store32_fast
    st_stub st990_9, 1, F_fused_cmpr64_eq
.gadget stitch_991
    st_body st991_0, 0, F_ldp64_fast, _, _
    st_body st991_1, 0, F_ldp64_fast, _, _
    st_body st991_2, 0, F_ldp64_fast, _, _
    st_body st991_3, 0, F_ldp64_fast, _, _
    st_body st991_4, 0, F_ldp64_fast, _, _
    st_body st991_5, 0, F_ldp64_fast, _, _
    st_body st991_6, 0, F_ospec_addi64, _, _
    st_body st991_7, 1, F_ret_cached, _, _
    st_stub st991_0, 0, F_ldp64_fast
    st_stub st991_1, 0, F_ldp64_fast
    st_stub st991_2, 0, F_ldp64_fast
    st_stub st991_3, 0, F_ldp64_fast
    st_stub st991_4, 0, F_ldp64_fast
    st_stub st991_5, 0, F_ldp64_fast
    st_stub st991_6, 0, F_ospec_addi64
    st_stub st991_7, 1, F_ret_cached
.gadget stitch_992
    st_body st992_0, 0, F_ospec_subi32, _, _
    mov x2, x12
    st_body st992_1, 0, F_store32_fast, 12, _
    st_body st992_2, 1, F_cbz_w, 2, _
    st_stub st992_0, 0, F_ospec_subi32
    st_stub st992_1, 0, F_store32_fast
    st_stub st992_2, 1, F_cbz_w
.gadget stitch_993
    st_body st993_0, 0, F_mov_const, _, _
    st_body st993_1, 0, F_vspec_umov64, 12, _
    st_body st993_2, 0, F_ldp64_post, _, _
    st_body st993_3, 0, F_mov_const, _, _
    st_body st993_4, 0, F_mov_const, _, _
    st_body st993_5, 0, F_mov_const, _, _
    st_body st993_6, 0, F_mov_const, _, _
    st_body st993_7, 0, F_mov_const, _, _
    st_body st993_8, 0, F_mov_const, _, _
    st_body st993_9, 0, F_mov_const, _, _
    st_body st993_10, 1, F_ret_cached, _, _
    st_stub st993_0, 0, F_mov_const
    st_stub st993_1, 0, F_vspec_umov64
    st_stub st993_2, 0, F_ldp64_post
    st_stub st993_3, 0, F_mov_const
    st_stub st993_4, 0, F_mov_const
    st_stub st993_5, 0, F_mov_const
    st_stub st993_6, 0, F_mov_const
    st_stub st993_7, 0, F_mov_const
    st_stub st993_8, 0, F_mov_const
    st_stub st993_9, 0, F_mov_const
    st_stub st993_10, 1, F_ret_cached
.gadget stitch_994
    st_body st994_0, 0, F_mov_const, _, _
    st_body st994_1, 0, F_ldp64_post, _, _
    st_body st994_2, 0, F_mov_const, _, _
    st_body st994_3, 0, F_mov_const, _, _
    st_body st994_4, 0, F_mov_const, _, _
    st_body st994_5, 0, F_mov_const, _, _
    st_body st994_6, 0, F_mov_const, _, _
    st_body st994_7, 0, F_mov_const, _, _
    st_body st994_8, 0, F_mov_const, _, _
    st_body st994_9, 0, F_mov_const, _, _
    st_body st994_10, 0, F_mov_const, _, _
    st_body st994_11, 0, F_mov_const, _, _
    st_body st994_12, 1, F_ret_cached, _, _
    st_stub st994_0, 0, F_mov_const
    st_stub st994_1, 0, F_ldp64_post
    st_stub st994_2, 0, F_mov_const
    st_stub st994_3, 0, F_mov_const
    st_stub st994_4, 0, F_mov_const
    st_stub st994_5, 0, F_mov_const
    st_stub st994_6, 0, F_mov_const
    st_stub st994_7, 0, F_mov_const
    st_stub st994_8, 0, F_mov_const
    st_stub st994_9, 0, F_mov_const
    st_stub st994_10, 0, F_mov_const
    st_stub st994_11, 0, F_mov_const
    st_stub st994_12, 1, F_ret_cached
.gadget stitch_995
    st_body st995_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st995_1, 0, F_vspec_umov64, _, _
    mov x3, x12
    st_body st995_2, 0, F_ospec_addr64, 2, _
    mov x2, x12
    st_body st995_3, 0, F_load64_rxl, 12, 3
    st_body st995_4, 0, F_ospec_addi64, 17, _
    st_body st995_5, 0, F_store64_rxl, 12, 2
    st_body st995_6, 0, F_load32_fast, _, _
    st_body st995_7, 1, F_tb_nz_bk, 17, _
    st_stub st995_0, 0, F_load64_fast
    st_stub st995_1, 0, F_vspec_umov64
    st_stub st995_2, 0, F_ospec_addr64
    st_stub st995_3, 0, F_load64_rxl
    st_stub st995_4, 0, F_ospec_addi64
    st_stub st995_5, 0, F_store64_rxl
    st_stub st995_6, 0, F_load32_fast
    st_stub st995_7, 1, F_tb_nz_bk
.gadget stitch_996
    st_body st996_0, 0, F_ospec_addi64, _, _
    mov x2, x12
    st_body st996_1, 0, F_ospec_andi32, _, _
    st_body st996_2, 0, F_store32_fast, 12, _
    st_body st996_3, 0, F_ospec_ubfm64, _, _
    st_body st996_4, 0, F_load32_fast, _, _
    st_body st996_5, 0, F_load64_rxs, 2, _
    mov x2, x17
    st_body st996_6, 0, F_mov_const, _, _
    st_body st996_7, 0, F_ospec_addr64, 2, 12
    st_body st996_8, 1, F_mov_const, _, _
    st_stub st996_0, 0, F_ospec_addi64
    st_stub st996_1, 0, F_ospec_andi32
    st_stub st996_2, 0, F_store32_fast
    st_stub st996_3, 0, F_ospec_ubfm64
    st_stub st996_4, 0, F_load32_fast
    st_stub st996_5, 0, F_load64_rxs
    st_stub st996_6, 0, F_mov_const
    st_stub st996_7, 0, F_ospec_addr64
    st_stub st996_8, 1, F_mov_const
.gadget stitch_997
    st_body st997_0, 0, F_load32_fast, _, _
    st_body st997_1, 0, F_ospec_ubfm64, _, _
    st_body st997_2, 0, F_ospec_addi64, 12, _
    mov x2, x12
    st_body st997_3, 0, F_vspec_umov64, _, _
    st_body st997_4, 0, F_ospec_addr64, _, 2
    st_body st997_5, 0, F_vspec_umov32, _, _
    st_body st997_6, 0, F_vspec_umov32, _, _
    st_body st997_7, 0, F_vspec_umov64, _, _
    st_body st997_8, 0, F_store32_fast, _, _
    st_body st997_9, 1, F_bl, _, _
    st_stub st997_0, 0, F_load32_fast
    st_stub st997_1, 0, F_ospec_ubfm64
    st_stub st997_2, 0, F_ospec_addi64
    st_stub st997_3, 0, F_vspec_umov64
    st_stub st997_4, 0, F_ospec_addr64
    st_stub st997_5, 0, F_vspec_umov32
    st_stub st997_6, 0, F_vspec_umov32
    st_stub st997_7, 0, F_vspec_umov64
    st_stub st997_8, 0, F_store32_fast
    st_stub st997_9, 1, F_bl
.gadget stitch_998
    st_body st998_0, 0, F_ospec_addi64, _, _
    mov x2, x12
    st_body st998_1, 0, F_load64_rxl, _, _
    st_body st998_2, 0, F_ospec_mul64, _, 17
    mov x3, x12
    st_body st998_3, 0, F_load64_rxl, _, 2
    mov x2, x17
    st_body st998_4, 0, F_ospec_ubfm64, 3, _
    st_body st998_5, 0, F_ospec_mul64, 12, 2
    mov x2, x12
    st_body st998_6, 0, F_load64_fast, _, _
    st_body st998_7, 0, F_ospec_addr_lsr64, 17, 2
    st_body st998_8, 0, F_store64_fast, 12, _
    st_body st998_9, 0, F_ldp64_post, _, _
    st_body st998_10, 0, F_mov_const, _, _
    st_body st998_11, 0, F_mov_const, _, _
    st_body st998_12, 0, F_mov_const, _, _
    st_body st998_13, 0, F_mov_const, _, _
    st_body st998_14, 0, F_mov_const, _, _
    st_body st998_15, 0, F_mov_const, _, _
    st_body st998_16, 0, F_mov_const, _, _
    st_body st998_17, 1, F_ret_cached, _, _
    st_stub st998_0, 0, F_ospec_addi64
    st_stub st998_1, 0, F_load64_rxl
    st_stub st998_2, 0, F_ospec_mul64
    st_stub st998_3, 0, F_load64_rxl
    st_stub st998_4, 0, F_ospec_ubfm64
    st_stub st998_5, 0, F_ospec_mul64
    st_stub st998_6, 0, F_load64_fast
    st_stub st998_7, 0, F_ospec_addr_lsr64
    st_stub st998_8, 0, F_store64_fast
    st_stub st998_9, 0, F_ldp64_post
    st_stub st998_10, 0, F_mov_const
    st_stub st998_11, 0, F_mov_const
    st_stub st998_12, 0, F_mov_const
    st_stub st998_13, 0, F_mov_const
    st_stub st998_14, 0, F_mov_const
    st_stub st998_15, 0, F_mov_const
    st_stub st998_16, 0, F_mov_const
    st_stub st998_17, 1, F_ret_cached
.gadget stitch_999
    st_body st999_0, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st999_1, 0, F_mov_const, _, _
    st_body st999_2, 1, F_fused_cmpr32_ge, 2, 12
    st_stub st999_0, 0, F_load32_fast
    st_stub st999_1, 0, F_mov_const
    st_stub st999_2, 1, F_fused_cmpr32_ge
.gadget stitch_1000
    st_body st1000_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st1000_1, 0, F_ospec_andi64, _, _
    mov x3, x12
    st_body st1000_2, 0, F_ospec_ubfm64, _, _
    mov x4, x12
    st_body st1000_3, 0, F_ospec_subr64, 3, 2
    st_body st1000_4, 0, F_ospec_orri64, 12, _
    st_body st1000_5, 0, F_ospec_addr_lsl64, 12, 4
    mov x2, x12
    st_body st1000_6, 0, F_store64_fast, 12, _
    st_body st1000_7, 1, F_cbz_x, 2, _
    st_stub st1000_0, 0, F_load64_fast
    st_stub st1000_1, 0, F_ospec_andi64
    st_stub st1000_2, 0, F_ospec_ubfm64
    st_stub st1000_3, 0, F_ospec_subr64
    st_stub st1000_4, 0, F_ospec_orri64
    st_stub st1000_5, 0, F_ospec_addr_lsl64
    st_stub st1000_6, 0, F_store64_fast
    st_stub st1000_7, 1, F_cbz_x
.gadget stitch_1001
    st_body st1001_0, 0, F_ospec_ubfm64, _, _
    mov x2, x12
    st_body st1001_1, 0, F_load64_fast, _, _
    mov x3, x17
    st_body st1001_2, 0, F_ospec_andi64, _, _
    st_body st1001_3, 0, F_ospec_subr64, 12, 3
    st_body st1001_4, 0, F_ospec_orri64, 12, _
    st_body st1001_5, 0, F_ospec_add_uxtw64, 12, 2
    mov x2, x12
    st_body st1001_6, 0, F_store64_fast, 12, _
    st_body st1001_7, 1, F_cbz_x, 2, _
    st_stub st1001_0, 0, F_ospec_ubfm64
    st_stub st1001_1, 0, F_load64_fast
    st_stub st1001_2, 0, F_ospec_andi64
    st_stub st1001_3, 0, F_ospec_subr64
    st_stub st1001_4, 0, F_ospec_orri64
    st_stub st1001_5, 0, F_ospec_add_uxtw64
    st_stub st1001_6, 0, F_store64_fast
    st_stub st1001_7, 1, F_cbz_x
.gadget stitch_1002
    st_body st1002_0, 0, F_stp64_pre, _, _
    st_body st1002_1, 0, F_vspec_umov64, _, _
    st_body st1002_2, 0, F_ospec_addi64, _, _
    st_body st1002_3, 0, F_stp64_fast, _, _
    st_body st1002_4, 0, F_vspec_umov32, _, _
    st_body st1002_5, 0, F_stp64_fast, _, _
    st_body st1002_6, 0, F_vspec_umov64, _, _
    st_body st1002_7, 0, F_vspec_umov64, _, _
    st_body st1002_8, 0, F_stp64_fast, _, _
    st_body st1002_9, 0, F_load64_fast, _, _
    st_body st1002_10, 1, F_vspec_umov64, 17, _
    st_stub st1002_0, 0, F_stp64_pre
    st_stub st1002_1, 0, F_vspec_umov64
    st_stub st1002_2, 0, F_ospec_addi64
    st_stub st1002_3, 0, F_stp64_fast
    st_stub st1002_4, 0, F_vspec_umov32
    st_stub st1002_5, 0, F_stp64_fast
    st_stub st1002_6, 0, F_vspec_umov64
    st_stub st1002_7, 0, F_vspec_umov64
    st_stub st1002_8, 0, F_stp64_fast
    st_stub st1002_9, 0, F_load64_fast
    st_stub st1002_10, 1, F_vspec_umov64
.gadget stitch_1003
    st_body st1003_0, 0, F_mov_const, _, _
    st_body st1003_1, 0, F_ospec_addr_lsl32, 12, 12
    mov x2, x12
    st_body st1003_2, 0, F_ospec_addi64, _, _
    st_body st1003_3, 0, F_ospec_ubfm32, 2, _
    st_body st1003_4, 1, F_fused_cmpr32_ls, 12, _
    st_stub st1003_0, 0, F_mov_const
    st_stub st1003_1, 0, F_ospec_addr_lsl32
    st_stub st1003_2, 0, F_ospec_addi64
    st_stub st1003_3, 0, F_ospec_ubfm32
    st_stub st1003_4, 1, F_fused_cmpr32_ls
.gadget stitch_1004
    st_body st1004_0, 0, F_load64_fast, _, _
    st_body st1004_1, 0, F_vspec_umov64, _, _
    st_body st1004_2, 0, F_ldp64_fast, _, _
    st_body st1004_3, 0, F_ldp64_fast, _, _
    st_body st1004_4, 0, F_ldp64_fast, _, _
    st_body st1004_5, 0, F_ldp64_post, _, _
    st_body st1004_6, 1, F_ret_cached, _, _
    st_stub st1004_0, 0, F_load64_fast
    st_stub st1004_1, 0, F_vspec_umov64
    st_stub st1004_2, 0, F_ldp64_fast
    st_stub st1004_3, 0, F_ldp64_fast
    st_stub st1004_4, 0, F_ldp64_fast
    st_stub st1004_5, 0, F_ldp64_post
    st_stub st1004_6, 1, F_ret_cached
.gadget stitch_1005
    st_body st1005_0, 0, F_mov_const, _, _
    st_body st1005_1, 0, F_mov_const, _, _
    st_body st1005_2, 0, F_mov_const, _, _
    st_body st1005_3, 1, F_b, _, _
    st_stub st1005_0, 0, F_mov_const
    st_stub st1005_1, 0, F_mov_const
    st_stub st1005_2, 0, F_mov_const
    st_stub st1005_3, 1, F_b
.gadget stitch_1006
    st_body st1006_0, 0, F_ospec_addi64, _, _
    st_body st1006_1, 0, F_ospec_addi64, 12, _
    st_body st1006_2, 0, F_load8_rxu, 12, _
    st_body st1006_3, 0, F_stp64_pre, _, _
    st_body st1006_4, 0, F_ospec_addi64, _, _
    st_body st1006_5, 0, F_stp64_fast, _, _
    st_body st1006_6, 0, F_vspec_umov32, _, _
    st_body st1006_7, 0, F_stp64_fast, _, _
    st_body st1006_8, 0, F_vspec_umov64, _, _
    st_body st1006_9, 1, F_fused_cmpi32_eq, _, _
    st_stub st1006_0, 0, F_ospec_addi64
    st_stub st1006_1, 0, F_ospec_addi64
    st_stub st1006_2, 0, F_load8_rxu
    st_stub st1006_3, 0, F_stp64_pre
    st_stub st1006_4, 0, F_ospec_addi64
    st_stub st1006_5, 0, F_stp64_fast
    st_stub st1006_6, 0, F_vspec_umov32
    st_stub st1006_7, 0, F_stp64_fast
    st_stub st1006_8, 0, F_vspec_umov64
    st_stub st1006_9, 1, F_fused_cmpi32_eq
.gadget stitch_1007
    st_body st1007_0, 0, F_vspec_umov64, _, _
    st_body st1007_1, 0, F_vspec_umov64, _, _
    st_body st1007_2, 0, F_vspec_umov64, _, _
    st_body st1007_3, 1, F_b, _, _
    st_stub st1007_0, 0, F_vspec_umov64
    st_stub st1007_1, 0, F_vspec_umov64
    st_stub st1007_2, 0, F_vspec_umov64
    st_stub st1007_3, 1, F_b
.gadget stitch_1008
    st_body st1008_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st1008_1, 0, F_vspec_umov32, _, _
    st_body st1008_2, 1, F_cbz_x, 2, _
    st_stub st1008_0, 0, F_load64_fast
    st_stub st1008_1, 0, F_vspec_umov32
    st_stub st1008_2, 1, F_cbz_x
.gadget stitch_1009
    st_body st1009_0, 0, F_mov_const, _, _
    st_body st1009_1, 1, F_ospec_ubfm32, _, _
    st_stub st1009_0, 0, F_mov_const
    st_stub st1009_1, 1, F_ospec_ubfm32
.gadget stitch_1010
    st_body st1010_0, 0, F_load64_fast, _, _
    mov x2, x17
    st_body st1010_1, 0, F_ospec_subi32, _, _
    st_body st1010_2, 0, F_load64_fast, _, _
    mov x3, x17
    st_body st1010_3, 0, F_ospec_addi64, 2, _
    st_body st1010_4, 1, F_fused_cmpr64_eq, 2, 3
    st_stub st1010_0, 0, F_load64_fast
    st_stub st1010_1, 0, F_ospec_subi32
    st_stub st1010_2, 0, F_load64_fast
    st_stub st1010_3, 0, F_ospec_addi64
    st_stub st1010_4, 1, F_fused_cmpr64_eq
.gadget stitch_1011
    st_body st1011_0, 0, F_load16_fast, _, _
    st_body st1011_1, 1, F_cbnz_w_bk, 17, _
    st_stub st1011_0, 0, F_load16_fast
    st_stub st1011_1, 1, F_cbnz_w_bk
.gadget stitch_1012
    st_body st1012_0, 0, F_ospec_addr32, _, _
    st_body st1012_1, 1, F_fused_cmpr32_eq, _, _
    st_stub st1012_0, 0, F_ospec_addr32
    st_stub st1012_1, 1, F_fused_cmpr32_eq
.gadget stitch_1013
    st_body st1013_0, 0, F_mov_const, _, _
    mov x2, x12
    st_body st1013_1, 0, F_ospec_addr32, 12, _
    mov x3, x12
    st_body st1013_2, 0, F_vspec_umov32, 2, _
    mov x2, x12
    st_body st1013_3, 0, F_vspec_umov32, _, _
    mov x4, x12
    st_body st1013_4, 0, F_mov_const, _, _
    st_body st1013_5, 0, F_ospec_ubfm64, 3, _
    st_body st1013_6, 0, F_loads16_32_rxu, _, 4
    mov x3, x17
    st_body st1013_7, 0, F_ospec_addi32, 4, _
    mov x4, x12
    st_body st1013_8, 0, F_loads16_32_rxu, _, 2
    mov x5, x17
    st_body st1013_9, 0, F_ospec_addr32, 2, _
    st_body st1013_10, 0, F_ospec_madd32, 3, 5
    st_body st1013_11, 1, F_fused_cmpr32_ne, 4, _
    st_stub st1013_0, 0, F_mov_const
    st_stub st1013_1, 0, F_ospec_addr32
    st_stub st1013_2, 0, F_vspec_umov32
    st_stub st1013_3, 0, F_vspec_umov32
    st_stub st1013_4, 0, F_mov_const
    st_stub st1013_5, 0, F_ospec_ubfm64
    st_stub st1013_6, 0, F_loads16_32_rxu
    st_stub st1013_7, 0, F_ospec_addi32
    st_stub st1013_8, 0, F_loads16_32_rxu
    st_stub st1013_9, 0, F_ospec_addr32
    st_stub st1013_10, 0, F_ospec_madd32
    st_stub st1013_11, 1, F_fused_cmpr32_ne
.gadget stitch_1014
    st_body st1014_0, 0, F_ospec_madd32, _, _
    st_body st1014_1, 1, F_fused_cmpr32_ne, _, _
    st_stub st1014_0, 0, F_ospec_madd32
    st_stub st1014_1, 1, F_fused_cmpr32_ne
.gadget stitch_1015
    st_body st1015_0, 0, F_stp64_pre, _, _
    st_body st1015_1, 0, F_vspec_umov64, _, _
    st_body st1015_2, 0, F_vspec_umov64, _, _
    st_body st1015_3, 0, F_ospec_addi64, _, _
    st_body st1015_4, 1, F_load64_fast, _, _
    st_stub st1015_0, 0, F_stp64_pre
    st_stub st1015_1, 0, F_vspec_umov64
    st_stub st1015_2, 0, F_vspec_umov64
    st_stub st1015_3, 0, F_ospec_addi64
    st_stub st1015_4, 1, F_load64_fast
.gadget stitch_1016
    st_body st1016_0, 0, F_load32_fast, _, _
    st_body st1016_1, 1, F_tb_nz_bk, 17, _
    st_stub st1016_0, 0, F_load32_fast
    st_stub st1016_1, 1, F_tb_nz_bk
.gadget stitch_1017
    st_body st1017_0, 0, F_store32_fast, _, _
    st_body st1017_1, 0, F_load32_fast, _, _
    mov x2, x17
    st_body st1017_2, 0, F_ospec_ubfm32, 17, _
    mov x3, x12
    st_body st1017_3, 0, F_ospec_ubfm32, 2, _
    st_body st1017_4, 0, F_ospec_andi32, 12, _
    mov x4, x12
    st_body st1017_5, 0, F_ospec_andi32, 2, _
    mov x2, x12
    st_body st1017_6, 0, F_ospec_orr_lsl32, 4, 3
    st_body st1017_7, 0, F_ospec_orrr32, 12, 2
    st_body st1017_8, 0, F_store64_fast, 12, _
    st_body st1017_9, 0, F_ldp64_fast, _, _
    st_body st1017_10, 0, F_store64_fast, _, _
    st_body st1017_11, 0, F_load64_fast, _, _
    st_body st1017_12, 0, F_store64_fast, 17, _
    st_body st1017_13, 0, F_load64_fast, _, _
    st_body st1017_14, 0, F_store64_fast, 17, _
    st_body st1017_15, 0, F_store64_fast, _, _
    st_body st1017_16, 0, F_load64_fast, _, _
    st_body st1017_17, 0, F_store64_fast, 17, _
    st_body st1017_18, 0, F_load64_fast, _, _
    st_body st1017_19, 0, F_store64_fast, 17, _
    st_body st1017_20, 0, F_load64_fast, _, _
    st_body st1017_21, 0, F_store64_fast, 17, _
    st_body st1017_22, 0, F_load64_fast, _, _
    st_body st1017_23, 0, F_store64_fast, 17, _
    st_body st1017_24, 0, F_load32_fast, _, _
    st_body st1017_25, 0, F_store32_fast, 17, _
    st_body st1017_26, 0, F_load32_fast, _, _
    st_body st1017_27, 1, F_tb_z, 17, _
    st_stub st1017_0, 0, F_store32_fast
    st_stub st1017_1, 0, F_load32_fast
    st_stub st1017_2, 0, F_ospec_ubfm32
    st_stub st1017_3, 0, F_ospec_ubfm32
    st_stub st1017_4, 0, F_ospec_andi32
    st_stub st1017_5, 0, F_ospec_andi32
    st_stub st1017_6, 0, F_ospec_orr_lsl32
    st_stub st1017_7, 0, F_ospec_orrr32
    st_stub st1017_8, 0, F_store64_fast
    st_stub st1017_9, 0, F_ldp64_fast
    st_stub st1017_10, 0, F_store64_fast
    st_stub st1017_11, 0, F_load64_fast
    st_stub st1017_12, 0, F_store64_fast
    st_stub st1017_13, 0, F_load64_fast
    st_stub st1017_14, 0, F_store64_fast
    st_stub st1017_15, 0, F_store64_fast
    st_stub st1017_16, 0, F_load64_fast
    st_stub st1017_17, 0, F_store64_fast
    st_stub st1017_18, 0, F_load64_fast
    st_stub st1017_19, 0, F_store64_fast
    st_stub st1017_20, 0, F_load64_fast
    st_stub st1017_21, 0, F_store64_fast
    st_stub st1017_22, 0, F_load64_fast
    st_stub st1017_23, 0, F_store64_fast
    st_stub st1017_24, 0, F_load32_fast
    st_stub st1017_25, 0, F_store32_fast
    st_stub st1017_26, 0, F_load32_fast
    st_stub st1017_27, 1, F_tb_z
.gadget stitch_1018
    st_body st1018_0, 0, F_ospec_addr64, _, _
    st_body st1018_1, 0, F_store64_rxl, 12, _
    st_body st1018_2, 1, F_b, _, _
    st_stub st1018_0, 0, F_ospec_addr64
    st_stub st1018_1, 0, F_store64_rxl
    st_stub st1018_2, 1, F_b
.gadget stitch_1019
    st_body st1019_0, 0, F_load8_fast, _, _
    st_body st1019_1, 0, F_vspec_umov64, _, _
    st_body st1019_2, 1, F_vspec_umov64, _, _
    st_stub st1019_0, 0, F_load8_fast
    st_stub st1019_1, 0, F_vspec_umov64
    st_stub st1019_2, 1, F_vspec_umov64
.gadget stitch_1020
    st_body st1020_0, 0, F_ospec_umull, _, _
    st_body st1020_1, 0, F_ospec_addr_lsr64, _, _
    st_body st1020_2, 0, F_ospec_addr_lsl64, _, _
    mov x2, x12
    st_body st1020_3, 0, F_ospec_ubfm64, _, _
    mov x3, x12
    st_body st1020_4, 0, F_ospec_addr_lsr64, 2, _
    st_body st1020_5, 0, F_ospec_addr64, _, 12
    st_body st1020_6, 0, F_ospec_umull, 3, _
    st_body st1020_7, 1, F_ospec_umull, _, 3
    st_stub st1020_0, 0, F_ospec_umull
    st_stub st1020_1, 0, F_ospec_addr_lsr64
    st_stub st1020_2, 0, F_ospec_addr_lsl64
    st_stub st1020_3, 0, F_ospec_ubfm64
    st_stub st1020_4, 0, F_ospec_addr_lsr64
    st_stub st1020_5, 0, F_ospec_addr64
    st_stub st1020_6, 0, F_ospec_umull
    st_stub st1020_7, 1, F_ospec_umull
.gadget stitch_1021
    st_body st1021_0, 0, F_stp64_pre, _, _
    st_body st1021_1, 0, F_vspec_umov64, _, _
    st_body st1021_2, 0, F_ospec_addi64, _, _
    st_body st1021_3, 0, F_load32_fast, _, _
    st_body st1021_4, 1, F_fused_cmpi32_eq, 17, _
    st_stub st1021_0, 0, F_stp64_pre
    st_stub st1021_1, 0, F_vspec_umov64
    st_stub st1021_2, 0, F_ospec_addi64
    st_stub st1021_3, 0, F_load32_fast
    st_stub st1021_4, 1, F_fused_cmpi32_eq
.gadget stitch_1022
    st_body st1022_0, 0, F_vspec_umov64, _, _
    st_body st1022_1, 0, F_load64_fast, _, _
    st_body st1022_2, 0, F_vspec_umov64, _, _
    st_body st1022_3, 1, F_bcond_eq, _, _
    st_stub st1022_0, 0, F_vspec_umov64
    st_stub st1022_1, 0, F_load64_fast
    st_stub st1022_2, 0, F_vspec_umov64
    st_stub st1022_3, 1, F_bcond_eq
.gadget stitch_1023
    st_body st1023_0, 0, F_ldp64_fast, _, _
    st_body st1023_1, 0, F_ospec_ubfm64, _, _
    mov x2, x12
    st_body st1023_2, 0, F_ospec_ubfm64, _, _
    st_body st1023_3, 0, F_ospec_addi64, 2, _
    mov x2, x12
    st_body st1023_4, 0, F_ospec_ubfm64, _, _
    st_body st1023_5, 0, F_ospec_orr_lsr64, 12, _
    st_body st1023_6, 0, F_ospec_ubfm64, _, _
    st_body st1023_7, 0, F_ospec_andsi64, 2, _
    st_body st1023_8, 1, F_bcond_nf_eq, _, _
    st_stub st1023_0, 0, F_ldp64_fast
    st_stub st1023_1, 0, F_ospec_ubfm64
    st_stub st1023_2, 0, F_ospec_ubfm64
    st_stub st1023_3, 0, F_ospec_addi64
    st_stub st1023_4, 0, F_ospec_ubfm64
    st_stub st1023_5, 0, F_ospec_orr_lsr64
    st_stub st1023_6, 0, F_ospec_ubfm64
    st_stub st1023_7, 0, F_ospec_andsi64
    st_stub st1023_8, 1, F_bcond_nf_eq
