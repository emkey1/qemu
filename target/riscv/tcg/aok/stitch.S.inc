/* Stitched gadgets: genstitch.py's, not to be edited. Assembled at the */
/* end of gadgets-shared.S, after shared/alu.S has defined every body. */
.gadget stitch_0
    f_add_ri_body st0_0, 0, _, _, 0
    f_add_ri_body st0_1, 1, _, _, 0
    f_add_ri_stub st0_0, 0
    f_add_ri_stub st0_1, 1
.gadget stitch_1
    f_addw_ri_body st1_0, 0, _, _, 1
    mov x1, x12
    f_addi_body st1_1, 0, _, _, 0
    f_bne_bk_body st1_2, 1, 1, _, 0
    f_addw_ri_stub st1_0, 0
    f_addi_stub st1_1, 0
    f_bne_bk_stub st1_2, 1
.gadget stitch_2
    f_and_rr_body st2_0, 0, _, _, 1
    mov x1, x12
    f_and_rr_body st2_1, 0, _, _, 1
    f_xor_rr_body st2_2, 0, 12, 1, 1
    f_addw_rr_body st2_3, 0, _, 12, 1
    mov x1, x12
    f_lw_body st2_4, 0, _, _, 1
    mov x2, x12
    f_srlw_ri_body st2_5, 0, _, _, 1
    mov x3, x12
    f_addi_body st2_6, 0, _, _, 1
    mov x4, x12
    f_addw_rr_body st2_7, 0, 2, 1, 1
    mov x1, x12
    f_lwu_body st2_8, 0, 4, _, 1
    mov x2, x12
    f_addi_body st2_9, 0, _, _, 0
    f_addw_rr_body st2_10, 0, 1, 2, 1
    f_addw_rr_body st2_11, 0, 12, _, 0
    f_srlw_ri_body st2_12, 0, _, _, 1
    mov x1, x12
    f_sllw_ri_body st2_13, 0, _, _, 1
    f_addw_rr_body st2_14, 0, 12, 1, 1
    mov x1, x12
    f_sllw_ri_body st2_15, 0, _, _, 1
    f_addw_rr_body st2_16, 0, 12, 3, 1
    f_xor_rr_body st2_17, 0, 1, 12, 1
    mov x1, x12
    f_srlw_ri_body st2_18, 0, _, _, 1
    mov x2, x12
    f_sllw_ri_body st2_19, 0, _, _, 1
    f_addw_rr_body st2_20, 0, 12, 2, 1
    f_xor_rr_body st2_21, 0, 12, 1, 1
    mov x1, x12
    f_xor_rr_body st2_22, 0, _, _, 1
    mov x2, x12
    f_and_rr_body st2_23, 0, _, _, 1
    mov x3, x12
    f_and_rr_body st2_24, 0, _, 2, 1
    f_xor_rr_body st2_25, 0, 12, 3, 1
    f_addw_rr_body st2_26, 0, 1, 12, 1
    mov x1, x12
    f_addw_rr_body st2_27, 0, _, _, 0
    f_addw_rr_body st2_28, 0, _, 1, 0
    f_add_ri_body st2_29, 0, _, _, 0
    f_add_ri_body st2_30, 0, _, _, 0
    f_bne_body st2_31, 1, _, _, 0
    f_and_rr_stub st2_0, 0
    f_and_rr_stub st2_1, 0
    f_xor_rr_stub st2_2, 0
    f_addw_rr_stub st2_3, 0
    f_lw_stub st2_4, 0
    f_srlw_ri_stub st2_5, 0
    f_addi_stub st2_6, 0
    f_addw_rr_stub st2_7, 0
    f_lwu_stub st2_8, 0
    f_addi_stub st2_9, 0
    f_addw_rr_stub st2_10, 0
    f_addw_rr_stub st2_11, 0
    f_srlw_ri_stub st2_12, 0
    f_sllw_ri_stub st2_13, 0
    f_addw_rr_stub st2_14, 0
    f_sllw_ri_stub st2_15, 0
    f_addw_rr_stub st2_16, 0
    f_xor_rr_stub st2_17, 0
    f_srlw_ri_stub st2_18, 0
    f_sllw_ri_stub st2_19, 0
    f_addw_rr_stub st2_20, 0
    f_xor_rr_stub st2_21, 0
    f_xor_rr_stub st2_22, 0
    f_and_rr_stub st2_23, 0
    f_and_rr_stub st2_24, 0
    f_xor_rr_stub st2_25, 0
    f_addw_rr_stub st2_26, 0
    f_addw_rr_stub st2_27, 0
    f_addw_rr_stub st2_28, 0
    f_add_ri_stub st2_29, 0
    f_add_ri_stub st2_30, 0
    f_bne_stub st2_31, 1
.gadget stitch_3
    f_lbu_body st3_0, 0, _, _, 1
    mov x1, x12
    f_addi_body st3_1, 0, _, _, 0
    f_xor_rr_body st3_2, 0, 1, _, 1
    f_and_ri_body st3_3, 0, 12, _, 0
    f_sll_add_body st3_4, 0, _, _, 0
    f_lw_body st3_5, 0, _, _, 1
    mov x1, x12
    f_srlw_ri_body st3_6, 0, _, _, 1
    f_xor_rr_body st3_7, 0, 12, 1, 0
    f_b_body st3_8, 1, _, _, 0
    f_lbu_stub st3_0, 0
    f_addi_stub st3_1, 0
    f_xor_rr_stub st3_2, 0
    f_and_ri_stub st3_3, 0
    f_sll_add_stub st3_4, 0
    f_lw_stub st3_5, 0
    f_srlw_ri_stub st3_6, 0
    f_xor_rr_stub st3_7, 0
    f_b_stub st3_8, 1
.gadget stitch_4
    f_lw_body st4_0, 0, _, _, 1
    mov x1, x12
    f_lw_body st4_1, 0, _, _, 1
    mov x2, x12
    f_srlw_ri_body st4_2, 0, 1, _, 1
    mov x3, x12
    f_sllw_ri_body st4_3, 0, 1, _, 1
    mov x4, x12
    f_srlw_ri_body st4_4, 0, 1, _, 1
    mov x5, x12
    f_addw_rr_body st4_5, 0, 4, 3, 1
    mov x3, x12
    f_sllw_ri_body st4_6, 0, 1, _, 1
    f_addw_rr_body st4_7, 0, 12, 5, 1
    f_xor_rr_body st4_8, 0, 3, 12, 1
    mov x3, x12
    f_srlw_ri_body st4_9, 0, 1, _, 1
    mov x1, x12
    f_lw_body st4_10, 0, _, _, 1
    mov x4, x12
    f_xor_rr_body st4_11, 0, 1, 3, 1
    mov x1, x12
    f_lw_body st4_12, 0, _, _, 1
    mov x3, x12
    f_srlw_ri_body st4_13, 0, 2, _, 1
    mov x2, x12
    f_addi_body st4_14, 0, _, _, 1
    mov x5, x12
    f_addw_rr_body st4_15, 0, 3, 4, 1
    f_addw_rr_body st4_16, 0, 1, 12, 1
    mov x1, x12
    f_srlw_ri_body st4_17, 0, _, _, 1
    mov x3, x12
    f_sllw_ri_body st4_18, 0, _, _, 1
    f_addw_rr_body st4_19, 0, 12, 3, 1
    mov x3, x12
    f_sllw_ri_body st4_20, 0, _, _, 1
    f_addw_rr_body st4_21, 0, 12, 2, 1
    f_xor_rr_body st4_22, 0, 3, 12, 1
    mov x2, x12
    f_srlw_ri_body st4_23, 0, _, _, 1
    f_xor_rr_body st4_24, 0, 12, 2, 1
    f_addw_rr_body st4_25, 0, 12, 1, 1
    f_sw_body st4_26, 0, 12, 5, 0
    f_bne_bk_body st4_27, 1, _, 5, 0
    f_lw_stub st4_0, 0
    f_lw_stub st4_1, 0
    f_srlw_ri_stub st4_2, 0
    f_sllw_ri_stub st4_3, 0
    f_srlw_ri_stub st4_4, 0
    f_addw_rr_stub st4_5, 0
    f_sllw_ri_stub st4_6, 0
    f_addw_rr_stub st4_7, 0
    f_xor_rr_stub st4_8, 0
    f_srlw_ri_stub st4_9, 0
    f_lw_stub st4_10, 0
    f_xor_rr_stub st4_11, 0
    f_lw_stub st4_12, 0
    f_srlw_ri_stub st4_13, 0
    f_addi_stub st4_14, 0
    f_addw_rr_stub st4_15, 0
    f_addw_rr_stub st4_16, 0
    f_srlw_ri_stub st4_17, 0
    f_sllw_ri_stub st4_18, 0
    f_addw_rr_stub st4_19, 0
    f_sllw_ri_stub st4_20, 0
    f_addw_rr_stub st4_21, 0
    f_xor_rr_stub st4_22, 0
    f_srlw_ri_stub st4_23, 0
    f_xor_rr_stub st4_24, 0
    f_addw_rr_stub st4_25, 0
    f_sw_stub st4_26, 0
    f_bne_bk_stub st4_27, 1
.gadget stitch_5
    f_add_ri_body st5_0, 0, _, _, 1
    mov x1, x12
    f_ld_body st5_1, 0, _, _, 0
    f_ld_body st5_2, 0, 1, _, 0
    f_ld_body st5_3, 0, _, _, 0
    f_sll_add_body st5_4, 0, _, _, 0
    f_ld_body st5_5, 0, _, _, 1
    f_add_rr_body st5_6, 0, 12, _, 0
    f_jalr_cached_body st5_7, 1, _, _, 0
    f_add_ri_stub st5_0, 0
    f_ld_stub st5_1, 0
    f_ld_stub st5_2, 0
    f_ld_stub st5_3, 0
    f_sll_add_stub st5_4, 0
    f_ld_stub st5_5, 0
    f_add_rr_stub st5_6, 0
    f_jalr_cached_stub st5_7, 1
.gadget stitch_6
    f_lbu_body st6_0, 0, _, _, 1
    mov x1, x12
    f_lbu_body st6_1, 0, _, _, 1
    mov x2, x12
    f_addi_body st6_2, 0, _, _, 0
    f_addi_body st6_3, 0, _, _, 0
    f_bne_body st6_4, 1, 1, 2, 0
    f_lbu_stub st6_0, 0
    f_lbu_stub st6_1, 0
    f_addi_stub st6_2, 0
    f_addi_stub st6_3, 0
    f_bne_stub st6_4, 1
.gadget stitch_7
    f_lw_body st7_0, 0, _, _, 1
    mov x1, x12
    f_lw_body st7_1, 0, _, _, 1
    mov x2, x12
    f_lw_body st7_2, 0, _, _, 1
    mov x3, x12
    f_lw_body st7_3, 0, _, _, 1
    mov x4, x12
    f_sw_body st7_4, 0, 1, _, 0
    f_sw_body st7_5, 0, 2, _, 0
    f_sw_body st7_6, 0, 3, _, 0
    f_sw_body st7_7, 0, 4, _, 0
    f_addi_body st7_8, 0, _, _, 1
    mov x1, x12
    f_addi_body st7_9, 0, _, _, 0
    f_bne_bk_body st7_10, 1, 1, _, 0
    f_lw_stub st7_0, 0
    f_lw_stub st7_1, 0
    f_lw_stub st7_2, 0
    f_lw_stub st7_3, 0
    f_sw_stub st7_4, 0
    f_sw_stub st7_5, 0
    f_sw_stub st7_6, 0
    f_sw_stub st7_7, 0
    f_addi_stub st7_8, 0
    f_addi_stub st7_9, 0
    f_bne_bk_stub st7_10, 1
.gadget stitch_8
    f_lw_body st8_0, 0, _, _, 1
    f_sllw_ri_body st8_1, 0, 12, _, 1
    f_xor_rr_body st8_2, 0, 12, _, 1
    f_and_rr_body st8_3, 0, 12, _, 1
    mov x1, x12
    f_sw_body st8_4, 0, 12, _, 0
    f_addw_rr_body st8_5, 0, _, 1, 1
    f_sll_ri_body st8_6, 0, 12, _, 1
    f_srl_ri_body st8_7, 0, 12, _, 1
    f_add_rr_body st8_8, 0, 12, _, 1
    mov x1, x12
    f_and_rr_body st8_9, 0, _, _, 1
    mov x2, x12
    f_lhu_body st8_10, 0, 1, _, 1
    mov x3, x12
    f_sll_ri_body st8_11, 0, 2, _, 1
    f_srl_ri_body st8_12, 0, 12, _, 1
    f_add_rr_body st8_13, 0, 12, _, 1
    f_sh_body st8_14, 0, 3, 12, 0
    f_sh_body st8_15, 0, _, 1, 0
    f_sw_body st8_16, 0, _, _, 0
    f_bne_bk_body st8_17, 1, _, _, 0
    f_lw_stub st8_0, 0
    f_sllw_ri_stub st8_1, 0
    f_xor_rr_stub st8_2, 0
    f_and_rr_stub st8_3, 0
    f_sw_stub st8_4, 0
    f_addw_rr_stub st8_5, 0
    f_sll_ri_stub st8_6, 0
    f_srl_ri_stub st8_7, 0
    f_add_rr_stub st8_8, 0
    f_and_rr_stub st8_9, 0
    f_lhu_stub st8_10, 0
    f_sll_ri_stub st8_11, 0
    f_srl_ri_stub st8_12, 0
    f_add_rr_stub st8_13, 0
    f_sh_stub st8_14, 0
    f_sh_stub st8_15, 0
    f_sw_stub st8_16, 0
    f_bne_bk_stub st8_17, 1
.gadget stitch_9
    f_add_ri_body st9_0, 0, _, _, 0
    f_add_ri_body st9_1, 0, _, _, 0
    f_add_ri_body st9_2, 0, _, _, 0
    f_add_ri_body st9_3, 0, _, _, 0
    f_add_ri_body st9_4, 0, _, _, 0
    f_add_ri_body st9_5, 0, _, _, 0
    f_b_body st9_6, 1, _, _, 0
    f_add_ri_stub st9_0, 0
    f_add_ri_stub st9_1, 0
    f_add_ri_stub st9_2, 0
    f_add_ri_stub st9_3, 0
    f_add_ri_stub st9_4, 0
    f_add_ri_stub st9_5, 0
    f_b_stub st9_6, 1
.gadget stitch_10
    f_add_ri_body st10_0, 0, _, _, 0
    f_b_body st10_1, 1, _, _, 0
    f_add_ri_stub st10_0, 0
    f_b_stub st10_1, 1
.gadget stitch_11
    f_ld_body st11_0, 0, _, _, 0
    f_addi_body st11_1, 0, _, _, 0
    f_jalr_cached_body st11_2, 1, _, _, 0
    f_ld_stub st11_0, 0
    f_addi_stub st11_1, 0
    f_jalr_cached_stub st11_2, 1
.gadget stitch_12
    f_lbu_body st12_0, 0, _, _, 1
    mov x1, x12
    f_lbu_body st12_1, 0, _, _, 1
    mov x2, x12
    f_addi_body st12_2, 0, _, _, 0
    f_addi_body st12_3, 0, _, _, 0
    f_bne_bk_body st12_4, 1, 1, 2, 0
    f_lbu_stub st12_0, 0
    f_lbu_stub st12_1, 0
    f_addi_stub st12_2, 0
    f_addi_stub st12_3, 0
    f_bne_bk_stub st12_4, 1
.gadget stitch_13
    f_sll_ri_body st13_0, 0, _, _, 1
    mov x1, x12
    f_sll_ri_body st13_1, 0, _, _, 1
    mov x2, x12
    f_srl_ri_body st13_2, 0, 1, _, 1
    mov x1, x12
    f_srl_ri_body st13_3, 0, 2, _, 1
    mov x2, x12
    f_add_rr_body st13_4, 0, 1, _, 1
    mov x1, x12
    f_add_rr_body st13_5, 0, 2, _, 1
    mov x2, x12
    f_lh_body st13_6, 0, 1, _, 1
    mov x1, x12
    f_lh_body st13_7, 0, 2, _, 1
    mov x2, x12
    f_addw_ri_body st13_8, 0, _, _, 1
    mov x3, x12
    f_addw_rr_body st13_9, 0, _, _, 0
    f_mulw_rr_body st13_10, 0, 1, 2, 1
    f_addw_rr_body st13_11, 0, 12, _, 0
    f_bne_bk_body st13_12, 1, _, 3, 0
    f_sll_ri_stub st13_0, 0
    f_sll_ri_stub st13_1, 0
    f_srl_ri_stub st13_2, 0
    f_srl_ri_stub st13_3, 0
    f_add_rr_stub st13_4, 0
    f_add_rr_stub st13_5, 0
    f_lh_stub st13_6, 0
    f_lh_stub st13_7, 0
    f_addw_ri_stub st13_8, 0
    f_addw_rr_stub st13_9, 0
    f_mulw_rr_stub st13_10, 0
    f_addw_rr_stub st13_11, 0
    f_bne_bk_stub st13_12, 1
.gadget stitch_14
    f_lh_body st14_0, 0, _, _, 1
    mov x1, x12
    f_addw_ri_body st14_1, 0, _, _, 1
    mov x2, x12
    f_addw_rr_body st14_2, 0, _, _, 0
    f_mulw_rr_body st14_3, 0, 1, _, 1
    mov x1, x12
    f_sll_ri_body st14_4, 0, 12, _, 1
    f_srl_ri_body st14_5, 0, 12, _, 1
    mov x3, x12
    f_sll_ri_body st14_6, 0, 1, _, 1
    f_srl_ri_body st14_7, 0, 12, _, 1
    f_mulw_rr_body st14_8, 0, 3, 12, 1
    f_addw_rr_body st14_9, 0, 12, _, 0
    f_bne_bk_body st14_10, 1, _, 2, 0
    f_lh_stub st14_0, 0
    f_addw_ri_stub st14_1, 0
    f_addw_rr_stub st14_2, 0
    f_mulw_rr_stub st14_3, 0
    f_sll_ri_stub st14_4, 0
    f_srl_ri_stub st14_5, 0
    f_sll_ri_stub st14_6, 0
    f_srl_ri_stub st14_7, 0
    f_mulw_rr_stub st14_8, 0
    f_addw_rr_stub st14_9, 0
    f_bne_bk_stub st14_10, 1
.gadget stitch_15
    f_srlw_ri_body st15_0, 0, _, _, 1
    mov x1, x12
    f_sllw_ri_body st15_1, 0, _, _, 1
    f_addw_rr_body st15_2, 0, 12, 1, 1
    mov x1, x12
    f_srlw_ri_body st15_3, 0, _, _, 1
    mov x2, x12
    f_sllw_ri_body st15_4, 0, _, _, 1
    f_addw_rr_body st15_5, 0, 12, 2, 1
    f_xor_rr_body st15_6, 0, 1, 12, 1
    mov x1, x12
    f_srlw_ri_body st15_7, 0, _, _, 1
    mov x2, x12
    f_sllw_ri_body st15_8, 0, _, _, 1
    f_addw_rr_body st15_9, 0, 12, 2, 1
    f_xor_rr_body st15_10, 0, 12, 1, 0
    f_xor_ri_body st15_11, 1, _, _, 0
    f_srlw_ri_stub st15_0, 0
    f_sllw_ri_stub st15_1, 0
    f_addw_rr_stub st15_2, 0
    f_srlw_ri_stub st15_3, 0
    f_sllw_ri_stub st15_4, 0
    f_addw_rr_stub st15_5, 0
    f_xor_rr_stub st15_6, 0
    f_srlw_ri_stub st15_7, 0
    f_sllw_ri_stub st15_8, 0
    f_addw_rr_stub st15_9, 0
    f_xor_rr_stub st15_10, 0
    f_xor_ri_stub st15_11, 1
.gadget stitch_16
    f_srl_ri_body st16_0, 0, _, _, 0
    f_sll_add_body st16_1, 0, _, _, 0
    f_add_rr_body st16_2, 0, _, _, 0
    f_sll_add_body st16_3, 0, _, _, 0
    f_sll_ri_body st16_4, 0, _, _, 1
    mov x1, x12
    f_lbu_body st16_5, 0, _, _, 1
    mov x2, x12
    f_add_rr_body st16_6, 0, 1, _, 1
    f_sll_ri_body st16_7, 0, 12, _, 1
    mov x1, x12
    f_add_ri_body st16_8, 0, _, _, 0
    f_addi_body st16_9, 0, 2, _, 0
    f_addi_body st16_10, 0, _, _, 0
    f_sub_rr_body st16_11, 0, 1, _, 0
    f_addi_body st16_12, 0, _, _, 0
    f_beq_body st16_13, 1, 2, _, 0
    f_srl_ri_stub st16_0, 0
    f_sll_add_stub st16_1, 0
    f_add_rr_stub st16_2, 0
    f_sll_add_stub st16_3, 0
    f_sll_ri_stub st16_4, 0
    f_lbu_stub st16_5, 0
    f_add_rr_stub st16_6, 0
    f_sll_ri_stub st16_7, 0
    f_add_ri_stub st16_8, 0
    f_addi_stub st16_9, 0
    f_addi_stub st16_10, 0
    f_sub_rr_stub st16_11, 0
    f_addi_stub st16_12, 0
    f_beq_stub st16_13, 1
.gadget stitch_17
    f_and_ri_body st17_0, 0, _, _, 1
    mov x1, x12
    f_sllw_ri_body st17_1, 0, 12, _, 1
    mov x2, x12
    f_sub_rr_body st17_2, 0, _, _, 1
    mov x3, x12
    f_addw_rr_body st17_3, 0, 2, 1, 1
    mov x1, x12
    f_and_ri_body st17_4, 0, 3, _, 1
    mov x2, x12
    f_sub_rr_body st17_5, 0, _, 12, 1
    mov x3, x12
    f_sllw_ri_body st17_6, 0, 1, _, 1
    f_addw_rr_body st17_7, 0, 12, 1, 1
    mov x1, x12
    f_add_rr_body st17_8, 0, 2, _, 1
    mov x2, x12
    f_and_ri_body st17_9, 0, 3, _, 1
    mov x3, x12
    f_sw_body st17_10, 0, 1, 2, 0
    f_add_rr_body st17_11, 0, 2, 3, 1
    f_sw_body st17_12, 0, 1, 12, 0
    f_bgeu_body st17_13, 1, _, 3, 0
    f_and_ri_stub st17_0, 0
    f_sllw_ri_stub st17_1, 0
    f_sub_rr_stub st17_2, 0
    f_addw_rr_stub st17_3, 0
    f_and_ri_stub st17_4, 0
    f_sub_rr_stub st17_5, 0
    f_sllw_ri_stub st17_6, 0
    f_addw_rr_stub st17_7, 0
    f_add_rr_stub st17_8, 0
    f_and_ri_stub st17_9, 0
    f_sw_stub st17_10, 0
    f_add_rr_stub st17_11, 0
    f_sw_stub st17_12, 0
    f_bgeu_stub st17_13, 1
.gadget stitch_18
    f_and_ri_body st18_0, 0, _, _, 1
    f_add_rr_body st18_1, 0, 12, _, 1
    mov x1, x12
    f_sub_rr_body st18_2, 0, _, 12, 1
    mov x2, x12
    f_sll_ri_body st18_3, 0, _, _, 1
    mov x3, x12
    f_sw_body st18_4, 0, _, _, 0
    f_sw_body st18_5, 0, _, _, 0
    f_sw_body st18_6, 0, _, _, 0
    f_sw_body st18_7, 0, _, _, 0
    f_srl_ri_body st18_8, 0, 3, _, 1
    mov x3, x12
    f_add_rr_body st18_9, 0, _, 1, 1
    mov x1, x12
    f_and_ri_body st18_10, 0, 2, _, 1
    mov x2, x12
    f_sll_ri_body st18_11, 0, _, _, 1
    mov x4, x12
    f_sw_body st18_12, 0, _, _, 0
    f_sw_body st18_13, 0, _, _, 0
    f_sw_body st18_14, 0, _, _, 0
    f_sw_body st18_15, 0, _, _, 0
    f_add_rr_body st18_16, 0, 2, 1, 0
    f_add_rr_body st18_17, 0, 4, 3, 0
    f_b_body st18_18, 1, _, _, 0
    f_and_ri_stub st18_0, 0
    f_add_rr_stub st18_1, 0
    f_sub_rr_stub st18_2, 0
    f_sll_ri_stub st18_3, 0
    f_sw_stub st18_4, 0
    f_sw_stub st18_5, 0
    f_sw_stub st18_6, 0
    f_sw_stub st18_7, 0
    f_srl_ri_stub st18_8, 0
    f_add_rr_stub st18_9, 0
    f_and_ri_stub st18_10, 0
    f_sll_ri_stub st18_11, 0
    f_sw_stub st18_12, 0
    f_sw_stub st18_13, 0
    f_sw_stub st18_14, 0
    f_sw_stub st18_15, 0
    f_add_rr_stub st18_16, 0
    f_add_rr_stub st18_17, 0
    f_b_stub st18_18, 1
.gadget stitch_19
    f_add_ri_body st19_0, 0, _, _, 0
    f_jal_link_body st19_1, 1, _, _, 0
    f_add_ri_stub st19_0, 0
    f_jal_link_stub st19_1, 1
.gadget stitch_20
    f_addw_rr_body st20_0, 0, _, _, 1
    mov x1, x12
    f_addi_body st20_1, 0, _, _, 1
    f_lbu_body st20_2, 0, 12, _, 1
    mov x2, x12
    f_sllw_ri_body st20_3, 0, 1, _, 1
    f_addw_rr_body st20_4, 0, 12, 1, 0
    f_bne_bk_body st20_5, 1, 2, _, 0
    f_addw_rr_stub st20_0, 0
    f_addi_stub st20_1, 0
    f_lbu_stub st20_2, 0
    f_sllw_ri_stub st20_3, 0
    f_addw_rr_stub st20_4, 0
    f_bne_bk_stub st20_5, 1
.gadget stitch_21
    f_lw_body st21_0, 0, _, _, 1
    mov x1, x12
    f_xor_rr_body st21_1, 0, _, _, 1
    mov x2, x12
    f_sllw_ri_body st21_2, 0, _, _, 1
    f_xor_rr_body st21_3, 0, 12, 2, 1
    mov x3, x12
    f_sllw_ri_body st21_4, 0, _, _, 1
    f_xor_rr_body st21_5, 0, 12, 3, 1
    f_and_rr_body st21_6, 0, 12, 1, 1
    mov x1, x12
    f_ld_body st21_7, 0, _, _, 1
    mov x3, x12
    f_lw_body st21_8, 0, _, _, 1
    mov x4, x12
    f_addw_rr_body st21_9, 0, 1, _, 1
    mov x1, x12
    f_sll_srl_body st21_10, 0, _, _, 1
    mov x5, x12
    f_and_ri_body st21_11, 0, 2, _, 1
    mov x2, x12
    f_sll_ri_body st21_12, 0, 1, _, 1
    mov x1, x12
    f_addi_body st21_13, 0, 5, _, 1
    mov x5, x12
    f_sll_ri_body st21_14, 0, 2, _, 1
    mov x2, x12
    f_srl_ri_body st21_15, 0, 1, _, 1
    mov x1, x12
    f_addw_rr_body st21_16, 0, 4, _, 1
    mov x4, x12
    f_add_rr_body st21_17, 0, 1, 3, 1
    mov x1, x12
    f_add_rr_body st21_18, 0, 2, 3, 1
    mov x2, x12
    f_sll_ri_body st21_19, 0, 5, _, 1
    mov x5, x12
    f_lw_body st21_20, 0, 1, _, 0
    f_add_rr_body st21_21, 0, 5, 3, 1
    mov x3, x12
    f_sw_body st21_22, 0, 4, 2, 0
    f_sw_body st21_23, 0, 4, 3, 0
    f_sw_body st21_24, 0, 4, 1, 0
    f_lwu_body st21_25, 0, _, _, 0
    f_ld_body st21_26, 0, _, _, 0
    f_sll_add_body st21_27, 0, _, _, 0
    f_sw_body st21_28, 0, _, _, 0
    f_lw_body st21_29, 0, _, _, 1
    mov x1, x12
    f_lw_body st21_30, 0, _, _, 0
    f_addw_ri_body st21_31, 1, 1, _, 0
    f_lw_stub st21_0, 0
    f_xor_rr_stub st21_1, 0
    f_sllw_ri_stub st21_2, 0
    f_xor_rr_stub st21_3, 0
    f_sllw_ri_stub st21_4, 0
    f_xor_rr_stub st21_5, 0
    f_and_rr_stub st21_6, 0
    f_ld_stub st21_7, 0
    f_lw_stub st21_8, 0
    f_addw_rr_stub st21_9, 0
    f_sll_srl_stub st21_10, 0
    f_and_ri_stub st21_11, 0
    f_sll_ri_stub st21_12, 0
    f_addi_stub st21_13, 0
    f_sll_ri_stub st21_14, 0
    f_srl_ri_stub st21_15, 0
    f_addw_rr_stub st21_16, 0
    f_add_rr_stub st21_17, 0
    f_add_rr_stub st21_18, 0
    f_sll_ri_stub st21_19, 0
    f_lw_stub st21_20, 0
    f_add_rr_stub st21_21, 0
    f_sw_stub st21_22, 0
    f_sw_stub st21_23, 0
    f_sw_stub st21_24, 0
    f_lwu_stub st21_25, 0
    f_ld_stub st21_26, 0
    f_sll_add_stub st21_27, 0
    f_sw_stub st21_28, 0
    f_lw_stub st21_29, 0
    f_lw_stub st21_30, 0
    f_addw_ri_stub st21_31, 1
.gadget stitch_22
    f_subw_rr_body st22_0, 0, _, _, 1
    f_sltu_rr_body st22_1, 0, 12, _, 1
    mov x1, x12
    f_sltu_ri_body st22_2, 0, _, _, 1
    mov x2, x12
    f_sltu_ri_body st22_3, 0, 1, _, 1
    f_or_rr_body st22_4, 0, 2, 12, 0
    f_addw_ri_body st22_5, 1, _, _, 0
    f_subw_rr_stub st22_0, 0
    f_sltu_rr_stub st22_1, 0
    f_sltu_ri_stub st22_2, 0
    f_sltu_ri_stub st22_3, 0
    f_or_rr_stub st22_4, 0
    f_addw_ri_stub st22_5, 1
.gadget stitch_23
    f_lhu_body st23_0, 0, _, _, 1
    mov x1, x12
    f_addi_body st23_1, 0, _, _, 0
    f_sub_rr_body st23_2, 0, 1, _, 0
    f_sltu_rr_body st23_3, 0, 1, _, 1
    f_addi_body st23_4, 1, 12, _, 0
    f_lhu_stub st23_0, 0
    f_addi_stub st23_1, 0
    f_sub_rr_stub st23_2, 0
    f_sltu_rr_stub st23_3, 0
    f_addi_stub st23_4, 1
.gadget stitch_24
    f_and_rr_body st24_0, 0, _, _, 1
    f_xor_rr_body st24_1, 0, _, 12, 1
    f_addw_rr_body st24_2, 0, 12, _, 1
    mov x1, x12
    f_sd_body st24_3, 0, _, _, 0
    f_srlw_ri_body st24_4, 0, 1, _, 1
    mov x2, x12
    f_lw_body st24_5, 0, _, _, 1
    mov x3, x12
    f_sllw_ri_body st24_6, 0, 1, _, 1
    f_addw_rr_body st24_7, 0, 12, 2, 1
    mov x1, x12
    f_mov_const_body st24_8, 0, _, _, 1
    f_addw_rr_body st24_9, 0, 3, 12, 1
    mov x2, x12
    f_addw_rr_body st24_10, 0, _, 1, 1
    mov x1, x12
    f_addw_rr_body st24_11, 0, 2, _, 1
    mov x2, x12
    f_xor_rr_body st24_12, 0, _, _, 1
    f_and_rr_body st24_13, 0, 12, 1, 1
    f_xor_rr_body st24_14, 0, 12, _, 1
    f_addw_rr_body st24_15, 0, 12, 2, 1
    mov x2, x12
    f_srlw_ri_body st24_16, 0, 12, _, 1
    mov x3, x12
    f_sllw_ri_body st24_17, 0, 2, _, 1
    f_addw_rr_body st24_18, 0, 12, 3, 1
    mov x2, x12
    f_lw_body st24_19, 0, _, _, 1
    mov x3, x12
    f_mov_const_body st24_20, 0, _, _, 1
    f_addw_rr_body st24_21, 0, 3, 12, 1
    mov x3, x12
    f_addw_rr_body st24_22, 0, 1, 2, 1
    mov x2, x12
    f_addw_rr_body st24_23, 0, 3, _, 1
    mov x3, x12
    f_xor_rr_body st24_24, 0, _, 1, 1
    f_and_rr_body st24_25, 0, 12, 2, 1
    f_xor_rr_body st24_26, 0, 12, _, 1
    f_addw_rr_body st24_27, 0, 12, 3, 1
    mov x1, x12
    f_sd_body st24_28, 0, _, _, 0
    f_srlw_ri_body st24_29, 0, 1, _, 0
    f_lw_body st24_30, 0, _, _, 0
    f_sllw_ri_body st24_31, 1, 1, _, 0
    f_and_rr_stub st24_0, 0
    f_xor_rr_stub st24_1, 0
    f_addw_rr_stub st24_2, 0
    f_sd_stub st24_3, 0
    f_srlw_ri_stub st24_4, 0
    f_lw_stub st24_5, 0
    f_sllw_ri_stub st24_6, 0
    f_addw_rr_stub st24_7, 0
    f_mov_const_stub st24_8, 0
    f_addw_rr_stub st24_9, 0
    f_addw_rr_stub st24_10, 0
    f_addw_rr_stub st24_11, 0
    f_xor_rr_stub st24_12, 0
    f_and_rr_stub st24_13, 0
    f_xor_rr_stub st24_14, 0
    f_addw_rr_stub st24_15, 0
    f_srlw_ri_stub st24_16, 0
    f_sllw_ri_stub st24_17, 0
    f_addw_rr_stub st24_18, 0
    f_lw_stub st24_19, 0
    f_mov_const_stub st24_20, 0
    f_addw_rr_stub st24_21, 0
    f_addw_rr_stub st24_22, 0
    f_addw_rr_stub st24_23, 0
    f_xor_rr_stub st24_24, 0
    f_and_rr_stub st24_25, 0
    f_xor_rr_stub st24_26, 0
    f_addw_rr_stub st24_27, 0
    f_sd_stub st24_28, 0
    f_srlw_ri_stub st24_29, 0
    f_lw_stub st24_30, 0
    f_sllw_ri_stub st24_31, 1
.gadget stitch_25
    f_lw_body st25_0, 0, _, _, 0
    f_addi_body st25_1, 0, _, _, 0
    f_addi_body st25_2, 0, _, _, 0
    f_sll_add_body st25_3, 0, _, _, 0
    f_sd_body st25_4, 0, _, _, 0
    f_lw_body st25_5, 0, _, _, 0
    f_sll_add_body st25_6, 0, _, _, 0
    f_sd_body st25_7, 0, _, _, 0
    f_addi_body st25_8, 0, _, _, 1
    f_ld_body st25_9, 0, 12, _, 1
    f_beq_body st25_10, 1, 12, _, 0
    f_lw_stub st25_0, 0
    f_addi_stub st25_1, 0
    f_addi_stub st25_2, 0
    f_sll_add_stub st25_3, 0
    f_sd_stub st25_4, 0
    f_lw_stub st25_5, 0
    f_sll_add_stub st25_6, 0
    f_sd_stub st25_7, 0
    f_addi_stub st25_8, 0
    f_ld_stub st25_9, 0
    f_beq_stub st25_10, 1
.gadget stitch_26
    f_addi_body st26_0, 0, _, _, 1
    mov x1, x12
    f_sd_body st26_1, 0, _, 12, 0
    f_lw_body st26_2, 0, _, _, 1
    mov x2, x12
    f_lw_body st26_3, 0, _, _, 1
    mov x3, x12
    f_lw_body st26_4, 0, _, _, 1
    mov x4, x12
    f_lw_body st26_5, 0, _, _, 1
    mov x5, x12
    f_lw_body st26_6, 0, _, _, 1
    mov x8, x12
    f_mov_const_body st26_7, 0, _, _, 0
    f_addw_rr_body st26_8, 0, 3, 2, 1
    mov x2, x12
    f_addw_ri_body st26_9, 0, _, _, 1
    f_addw_rr_body st26_10, 0, 12, 2, 1
    mov x2, x12
    f_xor_rr_body st26_11, 0, 4, 5, 1
    f_and_rr_body st26_12, 0, 12, 8, 1
    f_xor_rr_body st26_13, 0, 5, 12, 1
    f_addw_rr_body st26_14, 0, 12, 2, 1
    mov x2, x12
    f_sd_body st26_15, 0, _, 1, 0
    f_srlw_ri_body st26_16, 0, 2, _, 1
    mov x1, x12
    f_lw_body st26_17, 0, _, _, 1
    mov x3, x12
    f_sllw_ri_body st26_18, 0, 2, _, 1
    f_addw_rr_body st26_19, 0, 12, 1, 1
    f_addw_rr_body st26_20, 0, 12, 8, 1
    mov x1, x12
    f_xor_rr_body st26_21, 0, _, 8, 1
    mov x2, x12
    f_mov_const_body st26_22, 0, _, _, 1
    mov x4, x12
    f_addw_rr_body st26_23, 0, 3, _, 1
    mov x3, x12
    f_and_rr_body st26_24, 0, 2, 1, 1
    mov x1, x12
    f_addw_ri_body st26_25, 0, 4, _, 1
    f_addw_rr_body st26_26, 0, 12, 3, 1
    mov x2, x12
    f_xor_rr_body st26_27, 0, _, 1, 1
    mov x1, x12
    f_lw_body st26_28, 0, _, _, 0
    f_addw_rr_body st26_29, 0, 1, 2, 1
    mov x1, x12
    f_srlw_ri_body st26_30, 0, 12, _, 0
    f_sllw_ri_body st26_31, 1, 1, _, 0
    f_addi_stub st26_0, 0
    f_sd_stub st26_1, 0
    f_lw_stub st26_2, 0
    f_lw_stub st26_3, 0
    f_lw_stub st26_4, 0
    f_lw_stub st26_5, 0
    f_lw_stub st26_6, 0
    f_mov_const_stub st26_7, 0
    f_addw_rr_stub st26_8, 0
    f_addw_ri_stub st26_9, 0
    f_addw_rr_stub st26_10, 0
    f_xor_rr_stub st26_11, 0
    f_and_rr_stub st26_12, 0
    f_xor_rr_stub st26_13, 0
    f_addw_rr_stub st26_14, 0
    f_sd_stub st26_15, 0
    f_srlw_ri_stub st26_16, 0
    f_lw_stub st26_17, 0
    f_sllw_ri_stub st26_18, 0
    f_addw_rr_stub st26_19, 0
    f_addw_rr_stub st26_20, 0
    f_xor_rr_stub st26_21, 0
    f_mov_const_stub st26_22, 0
    f_addw_rr_stub st26_23, 0
    f_and_rr_stub st26_24, 0
    f_addw_ri_stub st26_25, 0
    f_addw_rr_stub st26_26, 0
    f_xor_rr_stub st26_27, 0
    f_lw_stub st26_28, 0
    f_addw_rr_stub st26_29, 0
    f_srlw_ri_stub st26_30, 0
    f_sllw_ri_stub st26_31, 1
.gadget stitch_27
    f_addw_rr_body st27_0, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st27_1, 0, _, _, 1
    mov x2, x12
    f_addw_rr_body st27_2, 0, _, _, 1
    mov x3, x12
    f_addw_ri_body st27_3, 0, 2, _, 1
    mov x2, x12
    f_addw_rr_body st27_4, 0, _, 1, 1
    mov x1, x12
    f_addw_rr_body st27_5, 0, 2, 3, 1
    mov x2, x12
    f_xor_rr_body st27_6, 0, _, _, 1
    f_and_rr_body st27_7, 0, 12, 1, 1
    mov x3, x12
    f_sd_body st27_8, 0, _, _, 0
    f_xor_rr_body st27_9, 0, 3, _, 1
    mov x3, x12
    f_lw_body st27_10, 0, _, _, 1
    mov x4, x12
    f_addw_rr_body st27_11, 0, 3, 2, 1
    mov x2, x12
    f_srlw_ri_body st27_12, 0, 12, _, 1
    mov x3, x12
    f_mov_const_body st27_13, 0, _, _, 1
    mov x5, x12
    f_sllw_ri_body st27_14, 0, 2, _, 1
    f_addw_rr_body st27_15, 0, 12, 3, 1
    mov x2, x12
    f_addw_ri_body st27_16, 0, 5, _, 1
    mov x3, x12
    f_addw_rr_body st27_17, 0, 4, _, 1
    mov x4, x12
    f_addw_rr_body st27_18, 0, 1, 2, 1
    mov x1, x12
    f_addw_rr_body st27_19, 0, 3, 4, 1
    mov x2, x12
    f_xor_rr_body st27_20, 0, _, _, 1
    f_and_rr_body st27_21, 0, 12, 1, 1
    f_xor_rr_body st27_22, 0, 12, _, 1
    f_addw_rr_body st27_23, 0, 12, 2, 1
    mov x2, x12
    f_lw_body st27_24, 0, _, _, 1
    mov x3, x12
    f_srlw_ri_body st27_25, 0, 2, _, 1
    mov x4, x12
    f_sllw_ri_body st27_26, 0, 2, _, 1
    f_addw_rr_body st27_27, 0, 12, 4, 1
    mov x2, x12
    f_mov_const_body st27_28, 0, _, _, 1
    f_addw_rr_body st27_29, 0, 3, 12, 1
    mov x3, x12
    f_addw_rr_body st27_30, 0, 2, 1, 0
    f_addw_rr_body st27_31, 1, 3, _, 0
    f_addw_rr_stub st27_0, 0
    f_mov_const_stub st27_1, 0
    f_addw_rr_stub st27_2, 0
    f_addw_ri_stub st27_3, 0
    f_addw_rr_stub st27_4, 0
    f_addw_rr_stub st27_5, 0
    f_xor_rr_stub st27_6, 0
    f_and_rr_stub st27_7, 0
    f_sd_stub st27_8, 0
    f_xor_rr_stub st27_9, 0
    f_lw_stub st27_10, 0
    f_addw_rr_stub st27_11, 0
    f_srlw_ri_stub st27_12, 0
    f_mov_const_stub st27_13, 0
    f_sllw_ri_stub st27_14, 0
    f_addw_rr_stub st27_15, 0
    f_addw_ri_stub st27_16, 0
    f_addw_rr_stub st27_17, 0
    f_addw_rr_stub st27_18, 0
    f_addw_rr_stub st27_19, 0
    f_xor_rr_stub st27_20, 0
    f_and_rr_stub st27_21, 0
    f_xor_rr_stub st27_22, 0
    f_addw_rr_stub st27_23, 0
    f_lw_stub st27_24, 0
    f_srlw_ri_stub st27_25, 0
    f_sllw_ri_stub st27_26, 0
    f_addw_rr_stub st27_27, 0
    f_mov_const_stub st27_28, 0
    f_addw_rr_stub st27_29, 0
    f_addw_rr_stub st27_30, 0
    f_addw_rr_stub st27_31, 1
.gadget stitch_28
    f_xor_rr_body st28_0, 0, _, _, 1
    f_and_rr_body st28_1, 0, 12, _, 1
    f_xor_rr_body st28_2, 0, _, 12, 1
    f_addw_rr_body st28_3, 0, 12, _, 1
    mov x1, x12
    f_sd_body st28_4, 0, _, _, 0
    f_srlw_ri_body st28_5, 0, 1, _, 1
    mov x2, x12
    f_lw_body st28_6, 0, _, _, 1
    mov x3, x12
    f_sllw_ri_body st28_7, 0, 1, _, 1
    f_addw_rr_body st28_8, 0, 12, 2, 1
    mov x1, x12
    f_mov_const_body st28_9, 0, _, _, 1
    f_addw_rr_body st28_10, 0, 3, 12, 1
    mov x2, x12
    f_addw_rr_body st28_11, 0, 1, _, 1
    mov x1, x12
    f_addw_rr_body st28_12, 0, 2, _, 1
    mov x2, x12
    f_xor_rr_body st28_13, 0, _, _, 1
    f_and_rr_body st28_14, 0, 12, 1, 1
    f_xor_rr_body st28_15, 0, _, 12, 1
    f_addw_rr_body st28_16, 0, 12, 2, 1
    mov x2, x12
    f_lw_body st28_17, 0, _, _, 1
    mov x3, x12
    f_srlw_ri_body st28_18, 0, 2, _, 1
    mov x4, x12
    f_sllw_ri_body st28_19, 0, 2, _, 1
    f_addw_rr_body st28_20, 0, 12, 4, 1
    mov x2, x12
    f_mov_const_body st28_21, 0, _, _, 1
    f_addw_rr_body st28_22, 0, 3, 12, 1
    mov x3, x12
    f_addw_rr_body st28_23, 0, 1, 2, 1
    mov x2, x12
    f_addw_rr_body st28_24, 0, 3, _, 1
    mov x3, x12
    f_xor_rr_body st28_25, 0, _, 1, 1
    f_and_rr_body st28_26, 0, 12, 2, 1
    f_xor_rr_body st28_27, 0, 12, _, 1
    f_addw_rr_body st28_28, 0, 12, 3, 1
    mov x1, x12
    f_sd_body st28_29, 0, _, _, 0
    f_srlw_ri_body st28_30, 0, 1, _, 0
    f_lw_body st28_31, 1, _, _, 0
    f_xor_rr_stub st28_0, 0
    f_and_rr_stub st28_1, 0
    f_xor_rr_stub st28_2, 0
    f_addw_rr_stub st28_3, 0
    f_sd_stub st28_4, 0
    f_srlw_ri_stub st28_5, 0
    f_lw_stub st28_6, 0
    f_sllw_ri_stub st28_7, 0
    f_addw_rr_stub st28_8, 0
    f_mov_const_stub st28_9, 0
    f_addw_rr_stub st28_10, 0
    f_addw_rr_stub st28_11, 0
    f_addw_rr_stub st28_12, 0
    f_xor_rr_stub st28_13, 0
    f_and_rr_stub st28_14, 0
    f_xor_rr_stub st28_15, 0
    f_addw_rr_stub st28_16, 0
    f_lw_stub st28_17, 0
    f_srlw_ri_stub st28_18, 0
    f_sllw_ri_stub st28_19, 0
    f_addw_rr_stub st28_20, 0
    f_mov_const_stub st28_21, 0
    f_addw_rr_stub st28_22, 0
    f_addw_rr_stub st28_23, 0
    f_addw_rr_stub st28_24, 0
    f_xor_rr_stub st28_25, 0
    f_and_rr_stub st28_26, 0
    f_xor_rr_stub st28_27, 0
    f_addw_rr_stub st28_28, 0
    f_sd_stub st28_29, 0
    f_srlw_ri_stub st28_30, 0
    f_lw_stub st28_31, 1
.gadget stitch_29
    f_sllw_ri_body st29_0, 0, _, _, 1
    f_addw_rr_body st29_1, 0, 12, _, 1
    mov x1, x12
    f_mov_const_body st29_2, 0, _, _, 1
    f_addw_rr_body st29_3, 0, _, 12, 1
    mov x2, x12
    f_addw_rr_body st29_4, 0, _, 1, 1
    mov x1, x12
    f_addw_rr_body st29_5, 0, 2, _, 1
    mov x2, x12
    f_xor_rr_body st29_6, 0, _, _, 1
    f_and_rr_body st29_7, 0, 12, 1, 1
    f_xor_rr_body st29_8, 0, 12, _, 1
    f_addw_rr_body st29_9, 0, 12, 2, 1
    mov x2, x12
    f_sd_body st29_10, 0, _, _, 0
    f_srlw_ri_body st29_11, 0, 2, _, 1
    mov x3, x12
    f_lw_body st29_12, 0, _, _, 1
    mov x4, x12
    f_sllw_ri_body st29_13, 0, 2, _, 1
    f_addw_rr_body st29_14, 0, 12, 3, 1
    mov x2, x12
    f_mov_const_body st29_15, 0, _, _, 1
    f_addw_rr_body st29_16, 0, 4, 12, 1
    mov x3, x12
    f_addw_rr_body st29_17, 0, 2, 1, 1
    mov x2, x12
    f_addw_rr_body st29_18, 0, 3, _, 1
    mov x3, x12
    f_xor_rr_body st29_19, 0, _, 1, 1
    f_and_rr_body st29_20, 0, 12, 2, 1
    f_xor_rr_body st29_21, 0, _, 12, 1
    f_addw_rr_body st29_22, 0, 12, 3, 1
    mov x1, x12
    f_srlw_ri_body st29_23, 0, 12, _, 1
    mov x3, x12
    f_sllw_ri_body st29_24, 0, 1, _, 1
    f_addw_rr_body st29_25, 0, 12, 3, 1
    mov x1, x12
    f_lw_body st29_26, 0, _, _, 1
    mov x3, x12
    f_mov_const_body st29_27, 0, _, _, 1
    f_addw_rr_body st29_28, 0, 3, 12, 1
    mov x3, x12
    f_addw_rr_body st29_29, 0, 1, 2, 0
    f_addw_rr_body st29_30, 0, 3, _, 0
    f_xor_rr_body st29_31, 1, _, 2, 0
    f_sllw_ri_stub st29_0, 0
    f_addw_rr_stub st29_1, 0
    f_mov_const_stub st29_2, 0
    f_addw_rr_stub st29_3, 0
    f_addw_rr_stub st29_4, 0
    f_addw_rr_stub st29_5, 0
    f_xor_rr_stub st29_6, 0
    f_and_rr_stub st29_7, 0
    f_xor_rr_stub st29_8, 0
    f_addw_rr_stub st29_9, 0
    f_sd_stub st29_10, 0
    f_srlw_ri_stub st29_11, 0
    f_lw_stub st29_12, 0
    f_sllw_ri_stub st29_13, 0
    f_addw_rr_stub st29_14, 0
    f_mov_const_stub st29_15, 0
    f_addw_rr_stub st29_16, 0
    f_addw_rr_stub st29_17, 0
    f_addw_rr_stub st29_18, 0
    f_xor_rr_stub st29_19, 0
    f_and_rr_stub st29_20, 0
    f_xor_rr_stub st29_21, 0
    f_addw_rr_stub st29_22, 0
    f_srlw_ri_stub st29_23, 0
    f_sllw_ri_stub st29_24, 0
    f_addw_rr_stub st29_25, 0
    f_lw_stub st29_26, 0
    f_mov_const_stub st29_27, 0
    f_addw_rr_stub st29_28, 0
    f_addw_rr_stub st29_29, 0
    f_addw_rr_stub st29_30, 0
    f_xor_rr_stub st29_31, 1
.gadget stitch_30
    f_addw_rr_body st30_0, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st30_1, 0, _, _, 1
    f_addw_rr_body st30_2, 0, _, 12, 1
    mov x2, x12
    f_addw_rr_body st30_3, 0, 1, _, 1
    mov x1, x12
    f_addw_rr_body st30_4, 0, 2, _, 1
    mov x2, x12
    f_xor_rr_body st30_5, 0, _, _, 1
    f_and_rr_body st30_6, 0, 12, 1, 1
    f_xor_rr_body st30_7, 0, _, 12, 1
    f_addw_rr_body st30_8, 0, 12, 2, 1
    mov x2, x12
    f_srlw_ri_body st30_9, 0, 12, _, 1
    mov x3, x12
    f_sllw_ri_body st30_10, 0, 2, _, 1
    f_addw_rr_body st30_11, 0, 12, 3, 1
    mov x2, x12
    f_lw_body st30_12, 0, _, _, 1
    mov x3, x12
    f_sd_body st30_13, 0, _, _, 0
    f_mov_const_body st30_14, 0, _, _, 1
    f_addw_rr_body st30_15, 0, 3, 12, 1
    mov x3, x12
    f_addw_rr_body st30_16, 0, 2, 1, 1
    mov x2, x12
    f_addw_rr_body st30_17, 0, 3, _, 1
    mov x3, x12
    f_xor_rr_body st30_18, 0, _, 1, 1
    f_and_rr_body st30_19, 0, 12, 2, 1
    f_xor_rr_body st30_20, 0, _, 12, 1
    f_addw_rr_body st30_21, 0, 12, 3, 1
    mov x1, x12
    f_sd_body st30_22, 0, _, _, 0
    f_srlw_ri_body st30_23, 0, 1, _, 1
    mov x3, x12
    f_lw_body st30_24, 0, _, _, 1
    mov x4, x12
    f_sllw_ri_body st30_25, 0, 1, _, 1
    f_addw_rr_body st30_26, 0, 12, 3, 1
    mov x1, x12
    f_mov_const_body st30_27, 0, _, _, 1
    f_addw_rr_body st30_28, 0, 4, 12, 1
    mov x3, x12
    f_addw_rr_body st30_29, 0, 2, 1, 0
    f_addw_rr_body st30_30, 0, 3, _, 0
    f_xor_rr_body st30_31, 1, _, 2, 0
    f_addw_rr_stub st30_0, 0
    f_mov_const_stub st30_1, 0
    f_addw_rr_stub st30_2, 0
    f_addw_rr_stub st30_3, 0
    f_addw_rr_stub st30_4, 0
    f_xor_rr_stub st30_5, 0
    f_and_rr_stub st30_6, 0
    f_xor_rr_stub st30_7, 0
    f_addw_rr_stub st30_8, 0
    f_srlw_ri_stub st30_9, 0
    f_sllw_ri_stub st30_10, 0
    f_addw_rr_stub st30_11, 0
    f_lw_stub st30_12, 0
    f_sd_stub st30_13, 0
    f_mov_const_stub st30_14, 0
    f_addw_rr_stub st30_15, 0
    f_addw_rr_stub st30_16, 0
    f_addw_rr_stub st30_17, 0
    f_xor_rr_stub st30_18, 0
    f_and_rr_stub st30_19, 0
    f_xor_rr_stub st30_20, 0
    f_addw_rr_stub st30_21, 0
    f_sd_stub st30_22, 0
    f_srlw_ri_stub st30_23, 0
    f_lw_stub st30_24, 0
    f_sllw_ri_stub st30_25, 0
    f_addw_rr_stub st30_26, 0
    f_mov_const_stub st30_27, 0
    f_addw_rr_stub st30_28, 0
    f_addw_rr_stub st30_29, 0
    f_addw_rr_stub st30_30, 0
    f_xor_rr_stub st30_31, 1
.gadget stitch_31
    f_xor_rr_body st31_0, 0, _, _, 1
    f_and_rr_body st31_1, 0, _, 12, 1
    f_xor_rr_body st31_2, 0, _, 12, 1
    f_addw_rr_body st31_3, 0, 12, _, 1
    mov x1, x12
    f_srlw_ri_body st31_4, 0, 12, _, 1
    mov x2, x12
    f_sllw_ri_body st31_5, 0, 1, _, 1
    f_addw_rr_body st31_6, 0, 12, 2, 1
    mov x1, x12
    f_mov_const_body st31_7, 0, _, _, 1
    mov x2, x12
    f_addw_rr_body st31_8, 0, _, 1, 1
    mov x1, x12
    f_addw_rr_body st31_9, 0, _, 2, 1
    f_addw_rr_body st31_10, 0, 12, _, 1
    mov x2, x12
    f_xor_rr_body st31_11, 0, _, 1, 1
    f_and_rr_body st31_12, 0, 12, _, 1
    f_xor_rr_body st31_13, 0, 12, _, 1
    f_addw_rr_body st31_14, 0, 12, 2, 1
    mov x2, x12
    f_srlw_ri_body st31_15, 0, 12, _, 1
    mov x3, x12
    f_sllw_ri_body st31_16, 0, 2, _, 1
    f_addw_rr_body st31_17, 0, 12, 3, 1
    mov x2, x12
    f_mov_const_body st31_18, 0, _, _, 1
    mov x3, x12
    f_addw_rr_body st31_19, 0, 1, 2, 1
    mov x2, x12
    f_addw_ri_body st31_20, 0, 3, _, 1
    mov x3, x12
    f_xor_rr_body st31_21, 0, 1, 2, 1
    mov x1, x12
    f_addw_rr_body st31_22, 0, _, 3, 1
    f_addw_rr_body st31_23, 0, 12, _, 1
    mov x3, x12
    f_and_rr_body st31_24, 0, _, 1, 1
    f_xor_rr_body st31_25, 0, _, 12, 1
    f_addw_rr_body st31_26, 0, 12, 3, 1
    mov x1, x12
    f_srlw_ri_body st31_27, 0, 12, _, 1
    mov x3, x12
    f_sllw_ri_body st31_28, 0, 1, _, 1
    f_addw_rr_body st31_29, 0, 12, 3, 1
    mov x1, x12
    f_mov_const_body st31_30, 0, _, _, 0
    f_addw_rr_body st31_31, 1, 1, 2, 0
    f_xor_rr_stub st31_0, 0
    f_and_rr_stub st31_1, 0
    f_xor_rr_stub st31_2, 0
    f_addw_rr_stub st31_3, 0
    f_srlw_ri_stub st31_4, 0
    f_sllw_ri_stub st31_5, 0
    f_addw_rr_stub st31_6, 0
    f_mov_const_stub st31_7, 0
    f_addw_rr_stub st31_8, 0
    f_addw_rr_stub st31_9, 0
    f_addw_rr_stub st31_10, 0
    f_xor_rr_stub st31_11, 0
    f_and_rr_stub st31_12, 0
    f_xor_rr_stub st31_13, 0
    f_addw_rr_stub st31_14, 0
    f_srlw_ri_stub st31_15, 0
    f_sllw_ri_stub st31_16, 0
    f_addw_rr_stub st31_17, 0
    f_mov_const_stub st31_18, 0
    f_addw_rr_stub st31_19, 0
    f_addw_ri_stub st31_20, 0
    f_xor_rr_stub st31_21, 0
    f_addw_rr_stub st31_22, 0
    f_addw_rr_stub st31_23, 0
    f_and_rr_stub st31_24, 0
    f_xor_rr_stub st31_25, 0
    f_addw_rr_stub st31_26, 0
    f_srlw_ri_stub st31_27, 0
    f_sllw_ri_stub st31_28, 0
    f_addw_rr_stub st31_29, 0
    f_mov_const_stub st31_30, 0
    f_addw_rr_stub st31_31, 1
.gadget stitch_32
    f_ld_body st32_0, 0, _, _, 0
    f_add_ri_body st32_1, 0, _, _, 0
    f_ld_body st32_2, 0, _, _, 0
    f_addi_body st32_3, 0, _, _, 0
    f_jalr_cached_body st32_4, 1, _, _, 0
    f_ld_stub st32_0, 0
    f_add_ri_stub st32_1, 0
    f_ld_stub st32_2, 0
    f_addi_stub st32_3, 0
    f_jalr_cached_stub st32_4, 1
.gadget stitch_33
    f_and_ri_body st33_0, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st33_1, 0, _, _, 0
    f_beq_body st33_2, 1, 1, _, 0
    f_and_ri_stub st33_0, 0
    f_add_ri_stub st33_1, 0
    f_beq_stub st33_2, 1
.gadget stitch_34
    f_sd_body st34_0, 0, _, _, 0
    f_add_ri_body st34_1, 0, _, _, 0
    f_add_ri_body st34_2, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st34_3, 0, _, _, 0
    f_addi_body st34_4, 0, _, _, 0
    f_mov_const_body st34_5, 0, _, _, 0
    f_lw_body st34_6, 0, 1, _, 1
    f_bltu_body st34_7, 1, 12, _, 0
    f_sd_stub st34_0, 0
    f_add_ri_stub st34_1, 0
    f_add_ri_stub st34_2, 0
    f_add_ri_stub st34_3, 0
    f_addi_stub st34_4, 0
    f_mov_const_stub st34_5, 0
    f_lw_stub st34_6, 0
    f_bltu_stub st34_7, 1
.gadget stitch_35
    f_add_ri_body st35_0, 0, _, _, 0
    f_add_ri_body st35_1, 0, _, _, 0
    f_jal_link_body st35_2, 1, _, _, 0
    f_add_ri_stub st35_0, 0
    f_add_ri_stub st35_1, 0
    f_jal_link_stub st35_2, 1
.gadget stitch_36
    f_sllw_ri_body st36_0, 0, _, _, 1
    f_addw_rr_body st36_1, 0, 12, _, 1
    mov x1, x12
    f_mov_const_body st36_2, 0, _, _, 1
    f_addw_rr_body st36_3, 0, _, 12, 1
    mov x2, x12
    f_addw_rr_body st36_4, 0, _, 1, 1
    mov x1, x12
    f_addw_rr_body st36_5, 0, 2, _, 1
    mov x2, x12
    f_xor_rr_body st36_6, 0, _, _, 1
    f_xor_rr_body st36_7, 0, 12, 1, 1
    f_addw_rr_body st36_8, 0, 12, 2, 1
    mov x2, x12
    f_srlw_ri_body st36_9, 0, 12, _, 1
    mov x3, x12
    f_sllw_ri_body st36_10, 0, 2, _, 1
    f_addw_rr_body st36_11, 0, 12, 3, 1
    mov x2, x12
    f_mov_const_body st36_12, 0, _, _, 1
    f_addw_rr_body st36_13, 0, _, 12, 1
    mov x3, x12
    f_addw_rr_body st36_14, 0, 2, 1, 1
    mov x2, x12
    f_addw_rr_body st36_15, 0, 3, _, 1
    mov x3, x12
    f_xor_rr_body st36_16, 0, _, 1, 1
    f_xor_rr_body st36_17, 0, 12, 2, 1
    f_addw_rr_body st36_18, 0, 12, 3, 1
    mov x1, x12
    f_srlw_ri_body st36_19, 0, 12, _, 1
    mov x3, x12
    f_sllw_ri_body st36_20, 0, 1, _, 1
    f_addw_rr_body st36_21, 0, 12, 3, 1
    mov x1, x12
    f_mov_const_body st36_22, 0, _, _, 1
    f_addw_rr_body st36_23, 0, _, 12, 1
    mov x3, x12
    f_addw_rr_body st36_24, 0, 2, 1, 1
    mov x1, x12
    f_addw_rr_body st36_25, 0, 3, _, 1
    mov x3, x12
    f_xor_rr_body st36_26, 0, _, 2, 1
    f_xor_rr_body st36_27, 0, 12, 1, 1
    f_addw_rr_body st36_28, 0, 12, 3, 1
    mov x1, x12
    f_srlw_ri_body st36_29, 0, 12, _, 1
    mov x2, x12
    f_sllw_ri_body st36_30, 0, 1, _, 1
    f_addw_rr_body st36_31, 1, 12, 2, 0
    f_sllw_ri_stub st36_0, 0
    f_addw_rr_stub st36_1, 0
    f_mov_const_stub st36_2, 0
    f_addw_rr_stub st36_3, 0
    f_addw_rr_stub st36_4, 0
    f_addw_rr_stub st36_5, 0
    f_xor_rr_stub st36_6, 0
    f_xor_rr_stub st36_7, 0
    f_addw_rr_stub st36_8, 0
    f_srlw_ri_stub st36_9, 0
    f_sllw_ri_stub st36_10, 0
    f_addw_rr_stub st36_11, 0
    f_mov_const_stub st36_12, 0
    f_addw_rr_stub st36_13, 0
    f_addw_rr_stub st36_14, 0
    f_addw_rr_stub st36_15, 0
    f_xor_rr_stub st36_16, 0
    f_xor_rr_stub st36_17, 0
    f_addw_rr_stub st36_18, 0
    f_srlw_ri_stub st36_19, 0
    f_sllw_ri_stub st36_20, 0
    f_addw_rr_stub st36_21, 0
    f_mov_const_stub st36_22, 0
    f_addw_rr_stub st36_23, 0
    f_addw_rr_stub st36_24, 0
    f_addw_rr_stub st36_25, 0
    f_xor_rr_stub st36_26, 0
    f_xor_rr_stub st36_27, 0
    f_addw_rr_stub st36_28, 0
    f_srlw_ri_stub st36_29, 0
    f_sllw_ri_stub st36_30, 0
    f_addw_rr_stub st36_31, 1
.gadget stitch_37
    f_mov_const_body st37_0, 0, _, _, 1
    f_addw_rr_body st37_1, 0, _, 12, 1
    mov x1, x12
    f_addw_rr_body st37_2, 0, _, _, 1
    mov x2, x12
    f_addw_rr_body st37_3, 0, 1, _, 1
    mov x1, x12
    f_xor_rr_body st37_4, 0, _, _, 1
    f_xor_rr_body st37_5, 0, 12, 2, 1
    f_addw_rr_body st37_6, 0, 12, 1, 1
    mov x1, x12
    f_srlw_ri_body st37_7, 0, 12, _, 1
    mov x3, x12
    f_sllw_ri_body st37_8, 0, 1, _, 1
    f_addw_rr_body st37_9, 0, 12, 3, 1
    mov x1, x12
    f_mov_const_body st37_10, 0, _, _, 1
    f_addw_rr_body st37_11, 0, _, 12, 1
    mov x3, x12
    f_addw_rr_body st37_12, 0, 1, 2, 1
    mov x1, x12
    f_addw_rr_body st37_13, 0, 3, _, 1
    mov x3, x12
    f_xor_rr_body st37_14, 0, _, 2, 1
    f_xor_rr_body st37_15, 0, 12, 1, 1
    f_addw_rr_body st37_16, 0, 12, 3, 1
    mov x2, x12
    f_srlw_ri_body st37_17, 0, 12, _, 1
    mov x3, x12
    f_sllw_ri_body st37_18, 0, 2, _, 1
    f_addw_rr_body st37_19, 0, 12, 3, 1
    mov x2, x12
    f_mov_const_body st37_20, 0, _, _, 1
    f_addw_rr_body st37_21, 0, 12, _, 1
    mov x3, x12
    f_addw_rr_body st37_22, 0, 1, 2, 1
    mov x2, x12
    f_addw_rr_body st37_23, 0, 3, _, 1
    mov x3, x12
    f_xor_rr_body st37_24, 0, _, 1, 1
    f_xor_rr_body st37_25, 0, 12, 2, 1
    f_addw_rr_body st37_26, 0, 12, 3, 1
    mov x1, x12
    f_srlw_ri_body st37_27, 0, 12, _, 1
    mov x2, x12
    f_sllw_ri_body st37_28, 0, 1, _, 1
    f_addw_rr_body st37_29, 0, 12, 2, 0
    f_mov_const_body st37_30, 0, _, _, 1
    f_addw_rr_body st37_31, 1, _, 12, 0
    f_mov_const_stub st37_0, 0
    f_addw_rr_stub st37_1, 0
    f_addw_rr_stub st37_2, 0
    f_addw_rr_stub st37_3, 0
    f_xor_rr_stub st37_4, 0
    f_xor_rr_stub st37_5, 0
    f_addw_rr_stub st37_6, 0
    f_srlw_ri_stub st37_7, 0
    f_sllw_ri_stub st37_8, 0
    f_addw_rr_stub st37_9, 0
    f_mov_const_stub st37_10, 0
    f_addw_rr_stub st37_11, 0
    f_addw_rr_stub st37_12, 0
    f_addw_rr_stub st37_13, 0
    f_xor_rr_stub st37_14, 0
    f_xor_rr_stub st37_15, 0
    f_addw_rr_stub st37_16, 0
    f_srlw_ri_stub st37_17, 0
    f_sllw_ri_stub st37_18, 0
    f_addw_rr_stub st37_19, 0
    f_mov_const_stub st37_20, 0
    f_addw_rr_stub st37_21, 0
    f_addw_rr_stub st37_22, 0
    f_addw_rr_stub st37_23, 0
    f_xor_rr_stub st37_24, 0
    f_xor_rr_stub st37_25, 0
    f_addw_rr_stub st37_26, 0
    f_srlw_ri_stub st37_27, 0
    f_sllw_ri_stub st37_28, 0
    f_addw_rr_stub st37_29, 0
    f_mov_const_stub st37_30, 0
    f_addw_rr_stub st37_31, 1
.gadget stitch_38
    f_or_rr_body st38_0, 0, _, _, 1
    f_xor_rr_body st38_1, 0, _, 12, 1
    f_addw_rr_body st38_2, 0, 12, _, 1
    mov x1, x12
    f_srlw_ri_body st38_3, 0, 12, _, 1
    mov x2, x12
    f_sllw_ri_body st38_4, 0, 1, _, 1
    f_addw_rr_body st38_5, 0, 12, 2, 1
    mov x1, x12
    f_mov_const_body st38_6, 0, _, _, 1
    f_addw_rr_body st38_7, 0, _, 12, 1
    mov x2, x12
    f_addw_rr_body st38_8, 0, 1, _, 0
    f_addw_rr_body st38_9, 0, 2, _, 0
    f_xor_ri_body st38_10, 1, _, _, 0
    f_or_rr_stub st38_0, 0
    f_xor_rr_stub st38_1, 0
    f_addw_rr_stub st38_2, 0
    f_srlw_ri_stub st38_3, 0
    f_sllw_ri_stub st38_4, 0
    f_addw_rr_stub st38_5, 0
    f_mov_const_stub st38_6, 0
    f_addw_rr_stub st38_7, 0
    f_addw_rr_stub st38_8, 0
    f_addw_rr_stub st38_9, 0
    f_xor_ri_stub st38_10, 1
.gadget stitch_39
    f_addw_rr_body st39_0, 0, _, _, 1
    mov x1, x12
    f_lw_body st39_1, 0, _, _, 1
    mov x2, x12
    f_mov_const_body st39_2, 0, _, _, 1
    f_addw_rr_body st39_3, 0, 2, 12, 1
    mov x2, x12
    f_addw_rr_body st39_4, 0, _, 1, 1
    mov x1, x12
    f_addw_rr_body st39_5, 0, 2, _, 1
    mov x2, x12
    f_xor_rr_body st39_6, 0, _, _, 1
    f_and_rr_body st39_7, 0, 12, 1, 1
    f_xor_rr_body st39_8, 0, 12, _, 1
    f_addw_rr_body st39_9, 0, 12, 2, 1
    mov x2, x12
    f_srlw_ri_body st39_10, 0, 12, _, 1
    mov x3, x12
    f_sllw_ri_body st39_11, 0, 2, _, 1
    f_addw_rr_body st39_12, 0, 12, 3, 1
    mov x2, x12
    f_mov_const_body st39_13, 0, _, _, 1
    mov x3, x12
    f_addw_rr_body st39_14, 0, 2, 1, 1
    mov x2, x12
    f_addw_rr_body st39_15, 0, _, 3, 1
    f_addw_rr_body st39_16, 0, 12, _, 1
    mov x3, x12
    f_xor_rr_body st39_17, 0, 1, 2, 1
    f_and_rr_body st39_18, 0, _, 12, 1
    f_xor_rr_body st39_19, 0, 12, 1, 1
    f_addw_rr_body st39_20, 0, 12, 3, 1
    mov x1, x12
    f_srlw_ri_body st39_21, 0, 12, _, 1
    mov x3, x12
    f_sllw_ri_body st39_22, 0, 1, _, 1
    f_addw_rr_body st39_23, 0, 12, 3, 1
    mov x1, x12
    f_mov_const_body st39_24, 0, _, _, 1
    mov x3, x12
    f_addw_rr_body st39_25, 0, 1, 2, 1
    mov x1, x12
    f_addw_rr_body st39_26, 0, _, 3, 1
    f_addw_rr_body st39_27, 0, 12, _, 1
    mov x3, x12
    f_xor_rr_body st39_28, 0, 2, 1, 1
    f_and_rr_body st39_29, 0, _, 12, 1
    f_xor_rr_body st39_30, 0, _, 12, 1
    f_addw_rr_body st39_31, 1, 12, 3, 0
    f_addw_rr_stub st39_0, 0
    f_lw_stub st39_1, 0
    f_mov_const_stub st39_2, 0
    f_addw_rr_stub st39_3, 0
    f_addw_rr_stub st39_4, 0
    f_addw_rr_stub st39_5, 0
    f_xor_rr_stub st39_6, 0
    f_and_rr_stub st39_7, 0
    f_xor_rr_stub st39_8, 0
    f_addw_rr_stub st39_9, 0
    f_srlw_ri_stub st39_10, 0
    f_sllw_ri_stub st39_11, 0
    f_addw_rr_stub st39_12, 0
    f_mov_const_stub st39_13, 0
    f_addw_rr_stub st39_14, 0
    f_addw_rr_stub st39_15, 0
    f_addw_rr_stub st39_16, 0
    f_xor_rr_stub st39_17, 0
    f_and_rr_stub st39_18, 0
    f_xor_rr_stub st39_19, 0
    f_addw_rr_stub st39_20, 0
    f_srlw_ri_stub st39_21, 0
    f_sllw_ri_stub st39_22, 0
    f_addw_rr_stub st39_23, 0
    f_mov_const_stub st39_24, 0
    f_addw_rr_stub st39_25, 0
    f_addw_rr_stub st39_26, 0
    f_addw_rr_stub st39_27, 0
    f_xor_rr_stub st39_28, 0
    f_and_rr_stub st39_29, 0
    f_xor_rr_stub st39_30, 0
    f_addw_rr_stub st39_31, 1
.gadget stitch_40
    f_srlw_ri_body st40_0, 0, _, _, 1
    mov x1, x12
    f_sllw_ri_body st40_1, 0, _, _, 1
    f_addw_rr_body st40_2, 0, 12, 1, 1
    mov x1, x12
    f_mov_const_body st40_3, 0, _, _, 1
    mov x2, x12
    f_addw_rr_body st40_4, 0, _, 1, 1
    mov x1, x12
    f_addw_rr_body st40_5, 0, _, 2, 1
    f_addw_rr_body st40_6, 0, 12, _, 1
    mov x2, x12
    f_xor_rr_body st40_7, 0, _, 1, 1
    f_and_rr_body st40_8, 0, 12, _, 1
    f_xor_rr_body st40_9, 0, 12, _, 1
    f_addw_rr_body st40_10, 0, 12, 2, 1
    mov x2, x12
    f_srlw_ri_body st40_11, 0, 12, _, 1
    mov x3, x12
    f_sllw_ri_body st40_12, 0, 2, _, 1
    f_addw_rr_body st40_13, 0, 12, 3, 1
    mov x2, x12
    f_mov_const_body st40_14, 0, _, _, 1
    mov x3, x12
    f_addw_rr_body st40_15, 0, 1, 2, 1
    mov x2, x12
    f_addw_rr_body st40_16, 0, _, 3, 1
    f_addw_rr_body st40_17, 0, 12, _, 1
    mov x3, x12
    f_xor_rr_body st40_18, 0, 1, 2, 1
    f_and_rr_body st40_19, 0, 12, _, 1
    f_xor_rr_body st40_20, 0, _, 12, 1
    f_addw_rr_body st40_21, 0, 12, 3, 1
    mov x1, x12
    f_srlw_ri_body st40_22, 0, 12, _, 1
    mov x3, x12
    f_sllw_ri_body st40_23, 0, 1, _, 1
    f_addw_rr_body st40_24, 0, 12, 3, 1
    mov x1, x12
    f_mov_const_body st40_25, 0, _, _, 1
    mov x3, x12
    f_addw_rr_body st40_26, 0, 1, 2, 1
    mov x1, x12
    f_addw_rr_body st40_27, 0, _, 3, 1
    f_addw_rr_body st40_28, 0, 12, _, 0
    f_xor_rr_body st40_29, 0, 2, 1, 1
    f_and_rr_body st40_30, 0, _, 12, 1
    f_xor_rr_body st40_31, 1, 12, _, 0
    f_srlw_ri_stub st40_0, 0
    f_sllw_ri_stub st40_1, 0
    f_addw_rr_stub st40_2, 0
    f_mov_const_stub st40_3, 0
    f_addw_rr_stub st40_4, 0
    f_addw_rr_stub st40_5, 0
    f_addw_rr_stub st40_6, 0
    f_xor_rr_stub st40_7, 0
    f_and_rr_stub st40_8, 0
    f_xor_rr_stub st40_9, 0
    f_addw_rr_stub st40_10, 0
    f_srlw_ri_stub st40_11, 0
    f_sllw_ri_stub st40_12, 0
    f_addw_rr_stub st40_13, 0
    f_mov_const_stub st40_14, 0
    f_addw_rr_stub st40_15, 0
    f_addw_rr_stub st40_16, 0
    f_addw_rr_stub st40_17, 0
    f_xor_rr_stub st40_18, 0
    f_and_rr_stub st40_19, 0
    f_xor_rr_stub st40_20, 0
    f_addw_rr_stub st40_21, 0
    f_srlw_ri_stub st40_22, 0
    f_sllw_ri_stub st40_23, 0
    f_addw_rr_stub st40_24, 0
    f_mov_const_stub st40_25, 0
    f_addw_rr_stub st40_26, 0
    f_addw_rr_stub st40_27, 0
    f_addw_rr_stub st40_28, 0
    f_xor_rr_stub st40_29, 0
    f_and_rr_stub st40_30, 0
    f_xor_rr_stub st40_31, 1
.gadget stitch_41
    f_addw_rr_body st41_0, 0, _, _, 1
    mov x1, x12
    f_srlw_ri_body st41_1, 0, 12, _, 1
    mov x2, x12
    f_sllw_ri_body st41_2, 0, 1, _, 1
    f_addw_rr_body st41_3, 0, 12, 2, 1
    mov x1, x12
    f_mov_const_body st41_4, 0, _, _, 1
    mov x2, x12
    f_addw_rr_body st41_5, 0, 1, _, 1
    mov x1, x12
    f_addw_rr_body st41_6, 0, _, 2, 1
    f_addw_rr_body st41_7, 0, 12, _, 1
    mov x2, x12
    f_xor_rr_body st41_8, 0, _, 1, 1
    f_and_rr_body st41_9, 0, _, 12, 1
    f_xor_rr_body st41_10, 0, _, 12, 1
    f_addw_rr_body st41_11, 0, 12, 2, 1
    mov x2, x12
    f_srlw_ri_body st41_12, 0, 12, _, 1
    mov x3, x12
    f_sllw_ri_body st41_13, 0, 2, _, 1
    f_addw_rr_body st41_14, 0, 12, 3, 1
    mov x2, x12
    f_mov_const_body st41_15, 0, _, _, 1
    mov x3, x12
    f_addw_rr_body st41_16, 0, 1, 2, 1
    mov x2, x12
    f_addw_rr_body st41_17, 0, _, 3, 1
    f_addw_rr_body st41_18, 0, 12, _, 1
    mov x3, x12
    f_xor_rr_body st41_19, 0, 1, 2, 1
    f_and_rr_body st41_20, 0, 12, _, 1
    f_xor_rr_body st41_21, 0, 12, _, 1
    f_addw_rr_body st41_22, 0, 12, 3, 1
    mov x1, x12
    f_srlw_ri_body st41_23, 0, 12, _, 1
    mov x3, x12
    f_sllw_ri_body st41_24, 0, 1, _, 1
    f_addw_rr_body st41_25, 0, 12, 3, 1
    mov x1, x12
    f_mov_const_body st41_26, 0, _, _, 1
    mov x3, x12
    f_addw_rr_body st41_27, 0, 2, 1, 1
    mov x1, x12
    f_addw_rr_body st41_28, 0, _, 3, 1
    f_addw_rr_body st41_29, 0, 12, _, 0
    f_xor_rr_body st41_30, 0, 2, 1, 1
    f_and_rr_body st41_31, 1, 12, _, 0
    f_addw_rr_stub st41_0, 0
    f_srlw_ri_stub st41_1, 0
    f_sllw_ri_stub st41_2, 0
    f_addw_rr_stub st41_3, 0
    f_mov_const_stub st41_4, 0
    f_addw_rr_stub st41_5, 0
    f_addw_rr_stub st41_6, 0
    f_addw_rr_stub st41_7, 0
    f_xor_rr_stub st41_8, 0
    f_and_rr_stub st41_9, 0
    f_xor_rr_stub st41_10, 0
    f_addw_rr_stub st41_11, 0
    f_srlw_ri_stub st41_12, 0
    f_sllw_ri_stub st41_13, 0
    f_addw_rr_stub st41_14, 0
    f_mov_const_stub st41_15, 0
    f_addw_rr_stub st41_16, 0
    f_addw_rr_stub st41_17, 0
    f_addw_rr_stub st41_18, 0
    f_xor_rr_stub st41_19, 0
    f_and_rr_stub st41_20, 0
    f_xor_rr_stub st41_21, 0
    f_addw_rr_stub st41_22, 0
    f_srlw_ri_stub st41_23, 0
    f_sllw_ri_stub st41_24, 0
    f_addw_rr_stub st41_25, 0
    f_mov_const_stub st41_26, 0
    f_addw_rr_stub st41_27, 0
    f_addw_rr_stub st41_28, 0
    f_addw_rr_stub st41_29, 0
    f_xor_rr_stub st41_30, 0
    f_and_rr_stub st41_31, 1
.gadget stitch_42
    f_xor_rr_body st42_0, 0, _, _, 1
    f_addw_rr_body st42_1, 0, 12, _, 1
    mov x1, x12
    f_srlw_ri_body st42_2, 0, 12, _, 1
    mov x2, x12
    f_sllw_ri_body st42_3, 0, 1, _, 1
    f_addw_rr_body st42_4, 0, 12, 2, 1
    mov x1, x12
    f_mov_const_body st42_5, 0, _, _, 1
    mov x2, x12
    f_addw_rr_body st42_6, 0, 1, _, 1
    mov x1, x12
    f_addw_rr_body st42_7, 0, _, 2, 1
    f_addw_rr_body st42_8, 0, 12, _, 1
    mov x2, x12
    f_xor_rr_body st42_9, 0, _, 1, 1
    f_and_rr_body st42_10, 0, _, 12, 1
    f_xor_rr_body st42_11, 0, 12, _, 1
    f_addw_rr_body st42_12, 0, 12, 2, 1
    mov x2, x12
    f_srlw_ri_body st42_13, 0, 12, _, 1
    mov x3, x12
    f_sllw_ri_body st42_14, 0, 2, _, 1
    f_addw_rr_body st42_15, 0, 12, 3, 1
    mov x2, x12
    f_mov_const_body st42_16, 0, _, _, 1
    mov x3, x12
    f_addw_rr_body st42_17, 0, 2, 1, 1
    mov x2, x12
    f_addw_rr_body st42_18, 0, _, 3, 1
    f_addw_rr_body st42_19, 0, 12, _, 1
    mov x3, x12
    f_xor_rr_body st42_20, 0, 1, 2, 1
    f_and_rr_body st42_21, 0, _, 12, 1
    f_xor_rr_body st42_22, 0, _, 12, 1
    f_addw_rr_body st42_23, 0, 12, 3, 1
    mov x1, x12
    f_srlw_ri_body st42_24, 0, 12, _, 1
    mov x3, x12
    f_sllw_ri_body st42_25, 0, 1, _, 1
    f_addw_rr_body st42_26, 0, 12, 3, 1
    mov x1, x12
    f_mov_const_body st42_27, 0, _, _, 1
    mov x3, x12
    f_addw_rr_body st42_28, 0, 2, 1, 1
    mov x1, x12
    f_addw_rr_body st42_29, 0, _, 3, 1
    f_addw_rr_body st42_30, 0, 12, _, 0
    f_xor_rr_body st42_31, 1, 2, 1, 0
    f_xor_rr_stub st42_0, 0
    f_addw_rr_stub st42_1, 0
    f_srlw_ri_stub st42_2, 0
    f_sllw_ri_stub st42_3, 0
    f_addw_rr_stub st42_4, 0
    f_mov_const_stub st42_5, 0
    f_addw_rr_stub st42_6, 0
    f_addw_rr_stub st42_7, 0
    f_addw_rr_stub st42_8, 0
    f_xor_rr_stub st42_9, 0
    f_and_rr_stub st42_10, 0
    f_xor_rr_stub st42_11, 0
    f_addw_rr_stub st42_12, 0
    f_srlw_ri_stub st42_13, 0
    f_sllw_ri_stub st42_14, 0
    f_addw_rr_stub st42_15, 0
    f_mov_const_stub st42_16, 0
    f_addw_rr_stub st42_17, 0
    f_addw_rr_stub st42_18, 0
    f_addw_rr_stub st42_19, 0
    f_xor_rr_stub st42_20, 0
    f_and_rr_stub st42_21, 0
    f_xor_rr_stub st42_22, 0
    f_addw_rr_stub st42_23, 0
    f_srlw_ri_stub st42_24, 0
    f_sllw_ri_stub st42_25, 0
    f_addw_rr_stub st42_26, 0
    f_mov_const_stub st42_27, 0
    f_addw_rr_stub st42_28, 0
    f_addw_rr_stub st42_29, 0
    f_addw_rr_stub st42_30, 0
    f_xor_rr_stub st42_31, 1
.gadget stitch_43
    f_and_rr_body st43_0, 0, _, _, 1
    f_xor_rr_body st43_1, 0, 12, _, 1
    f_addw_rr_body st43_2, 0, 12, _, 1
    mov x1, x12
    f_srlw_ri_body st43_3, 0, 12, _, 1
    mov x2, x12
    f_sllw_ri_body st43_4, 0, 1, _, 1
    f_addw_rr_body st43_5, 0, 12, 2, 1
    mov x1, x12
    f_mov_const_body st43_6, 0, _, _, 1
    mov x2, x12
    f_addw_rr_body st43_7, 0, _, 1, 1
    mov x1, x12
    f_addw_rr_body st43_8, 0, _, 2, 1
    f_addw_rr_body st43_9, 0, 12, _, 1
    mov x2, x12
    f_xor_rr_body st43_10, 0, _, 1, 1
    f_and_rr_body st43_11, 0, 12, _, 1
    f_xor_rr_body st43_12, 0, _, 12, 1
    f_addw_rr_body st43_13, 0, 12, 2, 1
    mov x2, x12
    f_srlw_ri_body st43_14, 0, 12, _, 1
    mov x3, x12
    f_sllw_ri_body st43_15, 0, 2, _, 1
    f_addw_rr_body st43_16, 0, 12, 3, 1
    mov x2, x12
    f_mov_const_body st43_17, 0, _, _, 1
    mov x3, x12
    f_addw_rr_body st43_18, 0, 2, 1, 1
    mov x2, x12
    f_addw_rr_body st43_19, 0, _, 3, 1
    f_addw_rr_body st43_20, 0, 12, _, 1
    mov x3, x12
    f_xor_rr_body st43_21, 0, 1, 2, 1
    f_and_rr_body st43_22, 0, _, 12, 1
    f_xor_rr_body st43_23, 0, 12, _, 1
    f_addw_rr_body st43_24, 0, 12, 3, 1
    mov x1, x12
    f_srlw_ri_body st43_25, 0, 12, _, 1
    mov x3, x12
    f_sllw_ri_body st43_26, 0, 1, _, 1
    f_addw_rr_body st43_27, 0, 12, 3, 1
    mov x1, x12
    f_mov_const_body st43_28, 0, _, _, 1
    mov x3, x12
    f_addw_rr_body st43_29, 0, 1, 2, 0
    f_addw_rr_body st43_30, 0, _, 3, 1
    f_addw_rr_body st43_31, 1, 12, _, 0
    f_and_rr_stub st43_0, 0
    f_xor_rr_stub st43_1, 0
    f_addw_rr_stub st43_2, 0
    f_srlw_ri_stub st43_3, 0
    f_sllw_ri_stub st43_4, 0
    f_addw_rr_stub st43_5, 0
    f_mov_const_stub st43_6, 0
    f_addw_rr_stub st43_7, 0
    f_addw_rr_stub st43_8, 0
    f_addw_rr_stub st43_9, 0
    f_xor_rr_stub st43_10, 0
    f_and_rr_stub st43_11, 0
    f_xor_rr_stub st43_12, 0
    f_addw_rr_stub st43_13, 0
    f_srlw_ri_stub st43_14, 0
    f_sllw_ri_stub st43_15, 0
    f_addw_rr_stub st43_16, 0
    f_mov_const_stub st43_17, 0
    f_addw_rr_stub st43_18, 0
    f_addw_rr_stub st43_19, 0
    f_addw_rr_stub st43_20, 0
    f_xor_rr_stub st43_21, 0
    f_and_rr_stub st43_22, 0
    f_xor_rr_stub st43_23, 0
    f_addw_rr_stub st43_24, 0
    f_srlw_ri_stub st43_25, 0
    f_sllw_ri_stub st43_26, 0
    f_addw_rr_stub st43_27, 0
    f_mov_const_stub st43_28, 0
    f_addw_rr_stub st43_29, 0
    f_addw_rr_stub st43_30, 0
    f_addw_rr_stub st43_31, 1
.gadget stitch_44
    f_addw_rr_body st44_0, 0, _, _, 1
    f_addw_rr_body st44_1, 0, 12, _, 1
    mov x1, x12
    f_xor_rr_body st44_2, 0, _, _, 1
    f_addw_rr_body st44_3, 0, 12, 1, 1
    mov x1, x12
    f_srlw_ri_body st44_4, 0, 12, _, 1
    mov x2, x12
    f_sllw_ri_body st44_5, 0, 1, _, 1
    f_addw_rr_body st44_6, 0, 12, 2, 1
    mov x1, x12
    f_mov_const_body st44_7, 0, _, _, 1
    f_addw_rr_body st44_8, 0, _, 12, 1
    mov x2, x12
    f_addw_rr_body st44_9, 0, 1, _, 1
    mov x1, x12
    f_addw_rr_body st44_10, 0, 2, _, 1
    mov x2, x12
    f_xor_rr_body st44_11, 0, _, _, 1
    f_xor_rr_body st44_12, 0, 12, 1, 1
    f_addw_rr_body st44_13, 0, 12, 2, 1
    mov x2, x12
    f_srlw_ri_body st44_14, 0, 12, _, 1
    mov x3, x12
    f_sllw_ri_body st44_15, 0, 2, _, 1
    f_addw_rr_body st44_16, 0, 12, 3, 1
    mov x2, x12
    f_mov_const_body st44_17, 0, _, _, 1
    f_addw_rr_body st44_18, 0, _, 12, 1
    mov x3, x12
    f_addw_rr_body st44_19, 0, 1, 2, 1
    mov x2, x12
    f_addw_rr_body st44_20, 0, 3, _, 1
    mov x3, x12
    f_xor_rr_body st44_21, 0, _, 1, 1
    f_xor_rr_body st44_22, 0, 12, 2, 1
    f_addw_rr_body st44_23, 0, 12, 3, 1
    mov x1, x12
    f_srlw_ri_body st44_24, 0, 12, _, 1
    mov x3, x12
    f_sllw_ri_body st44_25, 0, 1, _, 1
    f_addw_rr_body st44_26, 0, 12, 3, 1
    mov x1, x12
    f_mov_const_body st44_27, 0, _, _, 1
    f_addw_rr_body st44_28, 0, _, 12, 1
    mov x3, x12
    f_addw_rr_body st44_29, 0, 2, 1, 0
    f_addw_rr_body st44_30, 0, 3, _, 0
    f_xor_rr_body st44_31, 1, _, 2, 0
    f_addw_rr_stub st44_0, 0
    f_addw_rr_stub st44_1, 0
    f_xor_rr_stub st44_2, 0
    f_addw_rr_stub st44_3, 0
    f_srlw_ri_stub st44_4, 0
    f_sllw_ri_stub st44_5, 0
    f_addw_rr_stub st44_6, 0
    f_mov_const_stub st44_7, 0
    f_addw_rr_stub st44_8, 0
    f_addw_rr_stub st44_9, 0
    f_addw_rr_stub st44_10, 0
    f_xor_rr_stub st44_11, 0
    f_xor_rr_stub st44_12, 0
    f_addw_rr_stub st44_13, 0
    f_srlw_ri_stub st44_14, 0
    f_sllw_ri_stub st44_15, 0
    f_addw_rr_stub st44_16, 0
    f_mov_const_stub st44_17, 0
    f_addw_rr_stub st44_18, 0
    f_addw_rr_stub st44_19, 0
    f_addw_rr_stub st44_20, 0
    f_xor_rr_stub st44_21, 0
    f_xor_rr_stub st44_22, 0
    f_addw_rr_stub st44_23, 0
    f_srlw_ri_stub st44_24, 0
    f_sllw_ri_stub st44_25, 0
    f_addw_rr_stub st44_26, 0
    f_mov_const_stub st44_27, 0
    f_addw_rr_stub st44_28, 0
    f_addw_rr_stub st44_29, 0
    f_addw_rr_stub st44_30, 0
    f_xor_rr_stub st44_31, 1
.gadget stitch_45
    f_xor_rr_body st45_0, 0, _, _, 1
    f_addw_rr_body st45_1, 0, 12, _, 1
    mov x1, x12
    f_srlw_ri_body st45_2, 0, 12, _, 1
    mov x2, x12
    f_sllw_ri_body st45_3, 0, 1, _, 1
    f_addw_rr_body st45_4, 0, 12, 2, 1
    mov x1, x12
    f_mov_const_body st45_5, 0, _, _, 1
    mov x2, x12
    f_addw_rr_body st45_6, 0, _, 1, 1
    mov x1, x12
    f_addw_rr_body st45_7, 0, _, 2, 1
    mov x2, x12
    f_xor_rr_body st45_8, 0, _, _, 1
    mov x3, x12
    f_addw_rr_body st45_9, 0, _, 2, 1
    mov x2, x12
    f_xor_rr_body st45_10, 0, 3, 1, 1
    f_addw_rr_body st45_11, 0, 12, 2, 1
    mov x2, x12
    f_srlw_ri_body st45_12, 0, 12, _, 1
    mov x3, x12
    f_sllw_ri_body st45_13, 0, 2, _, 1
    f_addw_rr_body st45_14, 0, 12, 3, 1
    mov x2, x12
    f_mov_const_body st45_15, 0, _, _, 1
    mov x3, x12
    f_addw_rr_body st45_16, 0, 1, 2, 1
    mov x2, x12
    f_xor_rr_body st45_17, 0, _, 1, 1
    mov x1, x12
    f_addw_rr_body st45_18, 0, _, 3, 1
    f_addw_rr_body st45_19, 0, 12, _, 1
    mov x3, x12
    f_xor_rr_body st45_20, 0, 1, 2, 1
    f_addw_rr_body st45_21, 0, 12, 3, 1
    mov x1, x12
    f_srlw_ri_body st45_22, 0, 12, _, 1
    mov x3, x12
    f_sllw_ri_body st45_23, 0, 1, _, 1
    f_addw_rr_body st45_24, 0, 12, 3, 1
    mov x1, x12
    f_mov_const_body st45_25, 0, _, _, 1
    f_addw_rr_body st45_26, 0, _, 12, 1
    mov x3, x12
    f_addw_rr_body st45_27, 0, 2, 1, 1
    mov x1, x12
    f_addw_rr_body st45_28, 0, 3, _, 1
    mov x3, x12
    f_xor_rr_body st45_29, 0, _, 2, 1
    f_xor_rr_body st45_30, 0, 12, 1, 1
    f_addw_rr_body st45_31, 1, 12, 3, 0
    f_xor_rr_stub st45_0, 0
    f_addw_rr_stub st45_1, 0
    f_srlw_ri_stub st45_2, 0
    f_sllw_ri_stub st45_3, 0
    f_addw_rr_stub st45_4, 0
    f_mov_const_stub st45_5, 0
    f_addw_rr_stub st45_6, 0
    f_addw_rr_stub st45_7, 0
    f_xor_rr_stub st45_8, 0
    f_addw_rr_stub st45_9, 0
    f_xor_rr_stub st45_10, 0
    f_addw_rr_stub st45_11, 0
    f_srlw_ri_stub st45_12, 0
    f_sllw_ri_stub st45_13, 0
    f_addw_rr_stub st45_14, 0
    f_mov_const_stub st45_15, 0
    f_addw_rr_stub st45_16, 0
    f_xor_rr_stub st45_17, 0
    f_addw_rr_stub st45_18, 0
    f_addw_rr_stub st45_19, 0
    f_xor_rr_stub st45_20, 0
    f_addw_rr_stub st45_21, 0
    f_srlw_ri_stub st45_22, 0
    f_sllw_ri_stub st45_23, 0
    f_addw_rr_stub st45_24, 0
    f_mov_const_stub st45_25, 0
    f_addw_rr_stub st45_26, 0
    f_addw_rr_stub st45_27, 0
    f_addw_rr_stub st45_28, 0
    f_xor_rr_stub st45_29, 0
    f_xor_rr_stub st45_30, 0
    f_addw_rr_stub st45_31, 1
.gadget stitch_46
    f_sll_srl_body st46_0, 0, _, _, 1
    mov x1, x12
    f_sll_ri_body st46_1, 0, _, _, 1
    f_srl_ri_body st46_2, 0, 12, _, 0
    f_add_rr_body st46_3, 0, _, 1, 1
    mov x2, x12
    f_add_rr_body st46_4, 0, 1, _, 1
    mov x1, x12
    f_lbu_body st46_5, 0, 2, _, 0
    f_lbu_body st46_6, 1, 1, _, 0
    f_sll_srl_stub st46_0, 0
    f_sll_ri_stub st46_1, 0
    f_srl_ri_stub st46_2, 0
    f_add_rr_stub st46_3, 0
    f_add_rr_stub st46_4, 0
    f_lbu_stub st46_5, 0
    f_lbu_stub st46_6, 1
.gadget stitch_47
    f_sll_srl_body st47_0, 0, _, _, 1
    mov x1, x12
    f_addw_rr_body st47_1, 0, _, _, 0
    f_sub_rr_body st47_2, 0, _, 1, 0
    f_bgeu_body st47_3, 1, _, _, 0
    f_sll_srl_stub st47_0, 0
    f_addw_rr_stub st47_1, 0
    f_sub_rr_stub st47_2, 0
    f_bgeu_stub st47_3, 1
.gadget stitch_48
    f_sd_body st48_0, 0, _, _, 0
    f_add_ri_body st48_1, 0, _, _, 0
    f_bne_bk_body st48_2, 1, _, _, 0
    f_sd_stub st48_0, 0
    f_add_ri_stub st48_1, 0
    f_bne_bk_stub st48_2, 1
.gadget stitch_49
    f_lw_body st49_0, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st49_1, 0, _, _, 1
    f_and_rr_body st49_2, 0, 1, 12, 1
    mov x1, x12
    f_mov_const_body st49_3, 0, _, _, 1
    f_or_rr_body st49_4, 0, 1, 12, 1
    mov x1, x12
    f_ld_body st49_5, 0, _, _, 1
    mov x2, x12
    f_sw_body st49_6, 0, 1, _, 0
    f_sd_body st49_7, 0, _, _, 0
    f_ld_body st49_8, 0, _, _, 0
    f_addi_body st49_9, 0, _, _, 0
    f_jalr_cached_body st49_10, 1, 2, _, 0
    f_lw_stub st49_0, 0
    f_mov_const_stub st49_1, 0
    f_and_rr_stub st49_2, 0
    f_mov_const_stub st49_3, 0
    f_or_rr_stub st49_4, 0
    f_ld_stub st49_5, 0
    f_sw_stub st49_6, 0
    f_sd_stub st49_7, 0
    f_ld_stub st49_8, 0
    f_addi_stub st49_9, 0
    f_jalr_cached_stub st49_10, 1
.gadget stitch_50
    f_lbu_body st50_0, 0, _, _, 1
    mov x1, x12
    f_addi_body st50_1, 0, _, _, 0
    f_srl_ri_body st50_2, 0, 1, _, 0
    f_sll_add_body st50_3, 0, _, _, 0
    f_sll_rr_body st50_4, 0, _, _, 0
    f_beq_body st50_5, 1, _, _, 0
    f_lbu_stub st50_0, 0
    f_addi_stub st50_1, 0
    f_srl_ri_stub st50_2, 0
    f_sll_add_stub st50_3, 0
    f_sll_rr_stub st50_4, 0
    f_beq_stub st50_5, 1
.gadget stitch_51
    f_and_ri_body st51_0, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st51_1, 0, _, _, 0
    f_beq_bk_body st51_2, 1, 1, _, 0
    f_and_ri_stub st51_0, 0
    f_add_ri_stub st51_1, 0
    f_beq_bk_stub st51_2, 1
.gadget stitch_52
    f_add_ri_body st52_0, 0, _, _, 0
    f_add_ri_body st52_1, 0, _, _, 0
    f_add_ri_body st52_2, 0, _, _, 0
    f_add_ri_body st52_3, 0, _, _, 0
    f_add_ri_body st52_4, 0, _, _, 0
    f_jal_link_body st52_5, 1, _, _, 0
    f_add_ri_stub st52_0, 0
    f_add_ri_stub st52_1, 0
    f_add_ri_stub st52_2, 0
    f_add_ri_stub st52_3, 0
    f_add_ri_stub st52_4, 0
    f_jal_link_stub st52_5, 1
.gadget stitch_53
    f_ld_body st53_0, 0, _, _, 1
    mov x1, x12
    f_sll_srl_body st53_1, 0, _, _, 1
    f_add_rr_body st53_2, 0, 1, 12, 1
    mov x1, x12
    f_addw_ri_body st53_3, 0, _, _, 1
    mov x2, x12
    f_lbu_body st53_4, 0, 1, _, 1
    mov x1, x12
    f_lw_body st53_5, 0, _, _, 1
    mov x3, x12
    f_sw_body st53_6, 0, 2, _, 0
    f_lw_body st53_7, 0, _, _, 1
    mov x2, x12
    f_sllw_rr_body st53_8, 0, 1, 3, 1
    f_or_rr_body st53_9, 0, _, 12, 0
    f_addw_ri_body st53_10, 0, 2, _, 1
    f_sw_body st53_11, 0, 12, _, 0
    f_b_body st53_12, 1, _, _, 0
    f_ld_stub st53_0, 0
    f_sll_srl_stub st53_1, 0
    f_add_rr_stub st53_2, 0
    f_addw_ri_stub st53_3, 0
    f_lbu_stub st53_4, 0
    f_lw_stub st53_5, 0
    f_sw_stub st53_6, 0
    f_lw_stub st53_7, 0
    f_sllw_rr_stub st53_8, 0
    f_or_rr_stub st53_9, 0
    f_addw_ri_stub st53_10, 0
    f_sw_stub st53_11, 0
    f_b_stub st53_12, 1
.gadget stitch_54
    f_srlw_ri_body st54_0, 0, _, _, 1
    mov x1, x12
    f_sllw_ri_body st54_1, 0, _, _, 1
    f_addw_rr_body st54_2, 0, 12, 1, 1
    mov x1, x12
    f_mov_const_body st54_3, 0, _, _, 1
    f_addw_rr_body st54_4, 0, _, 12, 1
    mov x2, x12
    f_addw_rr_body st54_5, 0, 1, _, 1
    mov x1, x12
    f_addw_rr_body st54_6, 0, 2, _, 1
    mov x2, x12
    f_xor_rr_body st54_7, 0, _, _, 1
    f_xor_rr_body st54_8, 0, 12, 1, 1
    f_addw_rr_body st54_9, 0, 12, 2, 1
    mov x2, x12
    f_srlw_ri_body st54_10, 0, 12, _, 1
    mov x3, x12
    f_mov_const_body st54_11, 0, _, _, 1
    mov x4, x12
    f_sllw_ri_body st54_12, 0, 2, _, 1
    f_addw_rr_body st54_13, 0, 12, 3, 1
    mov x2, x12
    f_addw_ri_body st54_14, 0, 4, _, 1
    mov x3, x12
    f_addw_rr_body st54_15, 0, 1, 2, 1
    mov x2, x12
    f_xor_rr_body st54_16, 0, _, 1, 1
    mov x1, x12
    f_addw_rr_body st54_17, 0, _, 3, 1
    f_addw_rr_body st54_18, 0, 12, _, 1
    mov x3, x12
    f_xor_rr_body st54_19, 0, 1, 2, 1
    f_addw_rr_body st54_20, 0, 12, 3, 1
    f_srlw_ri_body st54_21, 0, 12, _, 0
    f_b_body st54_22, 1, _, _, 0
    f_srlw_ri_stub st54_0, 0
    f_sllw_ri_stub st54_1, 0
    f_addw_rr_stub st54_2, 0
    f_mov_const_stub st54_3, 0
    f_addw_rr_stub st54_4, 0
    f_addw_rr_stub st54_5, 0
    f_addw_rr_stub st54_6, 0
    f_xor_rr_stub st54_7, 0
    f_xor_rr_stub st54_8, 0
    f_addw_rr_stub st54_9, 0
    f_srlw_ri_stub st54_10, 0
    f_mov_const_stub st54_11, 0
    f_sllw_ri_stub st54_12, 0
    f_addw_rr_stub st54_13, 0
    f_addw_ri_stub st54_14, 0
    f_addw_rr_stub st54_15, 0
    f_xor_rr_stub st54_16, 0
    f_addw_rr_stub st54_17, 0
    f_addw_rr_stub st54_18, 0
    f_xor_rr_stub st54_19, 0
    f_addw_rr_stub st54_20, 0
    f_srlw_ri_stub st54_21, 0
    f_b_stub st54_22, 1
.gadget stitch_55
    f_sllw_ri_body st55_0, 0, _, _, 1
    mov x1, x12
    f_ld_body st55_1, 0, _, _, 1
    mov x2, x12
    f_xor_rr_body st55_2, 0, 1, _, 1
    f_and_rr_body st55_3, 0, 12, _, 1
    mov x1, x12
    f_mov_const_body st55_4, 0, _, _, 1
    f_addw_rr_body st55_5, 0, 12, 1, 1
    mov x3, x12
    f_sw_body st55_6, 0, 1, _, 0
    f_sll_ri_body st55_7, 0, 3, _, 1
    f_srl_ri_body st55_8, 0, 12, _, 1
    f_add_rr_body st55_9, 0, 12, 2, 1
    mov x1, x12
    f_and_rr_body st55_10, 0, _, _, 1
    mov x3, x12
    f_lhu_body st55_11, 0, 1, _, 1
    mov x4, x12
    f_sll_ri_body st55_12, 0, 3, _, 1
    f_srl_ri_body st55_13, 0, 12, _, 1
    f_add_rr_body st55_14, 0, 12, 2, 1
    f_sh_body st55_15, 0, 4, 12, 0
    f_sh_body st55_16, 0, _, 1, 0
    f_sw_body st55_17, 0, _, _, 0
    f_lw_body st55_18, 0, _, _, 0
    f_addw_ri_body st55_19, 0, 4, _, 0
    f_bne_body st55_20, 1, 4, _, 0
    f_sllw_ri_stub st55_0, 0
    f_ld_stub st55_1, 0
    f_xor_rr_stub st55_2, 0
    f_and_rr_stub st55_3, 0
    f_mov_const_stub st55_4, 0
    f_addw_rr_stub st55_5, 0
    f_sw_stub st55_6, 0
    f_sll_ri_stub st55_7, 0
    f_srl_ri_stub st55_8, 0
    f_add_rr_stub st55_9, 0
    f_and_rr_stub st55_10, 0
    f_lhu_stub st55_11, 0
    f_sll_ri_stub st55_12, 0
    f_srl_ri_stub st55_13, 0
    f_add_rr_stub st55_14, 0
    f_sh_stub st55_15, 0
    f_sh_stub st55_16, 0
    f_sw_stub st55_17, 0
    f_lw_stub st55_18, 0
    f_addw_ri_stub st55_19, 0
    f_bne_stub st55_20, 1
.gadget stitch_56
    f_lwu_body st56_0, 0, _, _, 1
    mov x1, x12
    f_lw_body st56_1, 0, _, _, 1
    mov x2, x12
    f_mov_const_body st56_2, 0, _, _, 1
    mov x3, x12
    f_mul_rr_body st56_3, 0, 1, _, 1
    mov x1, x12
    f_add_ri_body st56_4, 0, _, _, 0
    f_add_rr_body st56_5, 0, 1, _, 1
    mov x1, x12
    f_sw_body st56_6, 0, 12, _, 0
    f_srl_ri_body st56_7, 0, 1, _, 0
    f_bge_body st56_8, 1, 3, 2, 0
    f_lwu_stub st56_0, 0
    f_lw_stub st56_1, 0
    f_mov_const_stub st56_2, 0
    f_mul_rr_stub st56_3, 0
    f_add_ri_stub st56_4, 0
    f_add_rr_stub st56_5, 0
    f_sw_stub st56_6, 0
    f_srl_ri_stub st56_7, 0
    f_bge_stub st56_8, 1
.gadget stitch_57
    f_ld_body st57_0, 0, _, _, 1
    mov x1, x12
    f_ld_body st57_1, 0, _, _, 1
    mov x2, x12
    f_slt_rr_body st57_2, 0, _, _, 1
    mov x3, x12
    f_and_ri_body st57_3, 0, 1, _, 1
    mov x1, x12
    f_addi_body st57_4, 0, 2, _, 0
    f_or_rr_body st57_5, 0, 3, 1, 0
    f_b_body st57_6, 1, _, _, 0
    f_ld_stub st57_0, 0
    f_ld_stub st57_1, 0
    f_slt_rr_stub st57_2, 0
    f_and_ri_stub st57_3, 0
    f_addi_stub st57_4, 0
    f_or_rr_stub st57_5, 0
    f_b_stub st57_6, 1
.gadget stitch_58
    f_or_rr_body st58_0, 0, _, _, 1
    mov x1, x12
    f_addw_rr_body st58_1, 0, _, _, 1
    mov x2, x12
    f_xor_rr_body st58_2, 0, 1, _, 1
    f_addw_rr_body st58_3, 0, 12, 2, 1
    mov x1, x12
    f_srlw_ri_body st58_4, 0, 12, _, 1
    mov x2, x12
    f_sllw_ri_body st58_5, 0, 1, _, 1
    f_addw_rr_body st58_6, 0, 12, 2, 1
    mov x1, x12
    f_mov_const_body st58_7, 0, _, _, 1
    f_addw_rr_body st58_8, 0, _, 12, 1
    mov x2, x12
    f_addw_rr_body st58_9, 0, _, 1, 0
    f_addw_rr_body st58_10, 0, 2, _, 0
    f_xor_ri_body st58_11, 1, _, _, 0
    f_or_rr_stub st58_0, 0
    f_addw_rr_stub st58_1, 0
    f_xor_rr_stub st58_2, 0
    f_addw_rr_stub st58_3, 0
    f_srlw_ri_stub st58_4, 0
    f_sllw_ri_stub st58_5, 0
    f_addw_rr_stub st58_6, 0
    f_mov_const_stub st58_7, 0
    f_addw_rr_stub st58_8, 0
    f_addw_rr_stub st58_9, 0
    f_addw_rr_stub st58_10, 0
    f_xor_ri_stub st58_11, 1
.gadget stitch_59
    f_or_rr_body st59_0, 0, _, _, 1
    f_xor_rr_body st59_1, 0, 12, _, 1
    f_addw_rr_body st59_2, 0, 12, _, 1
    mov x1, x12
    f_srlw_ri_body st59_3, 0, 12, _, 1
    mov x2, x12
    f_sllw_ri_body st59_4, 0, 1, _, 1
    f_addw_rr_body st59_5, 0, 12, 2, 1
    mov x1, x12
    f_mov_const_body st59_6, 0, _, _, 1
    f_addw_rr_body st59_7, 0, _, 12, 1
    mov x2, x12
    f_addw_rr_body st59_8, 0, 1, _, 0
    f_addw_rr_body st59_9, 0, 2, _, 0
    f_xor_ri_body st59_10, 1, _, _, 0
    f_or_rr_stub st59_0, 0
    f_xor_rr_stub st59_1, 0
    f_addw_rr_stub st59_2, 0
    f_srlw_ri_stub st59_3, 0
    f_sllw_ri_stub st59_4, 0
    f_addw_rr_stub st59_5, 0
    f_mov_const_stub st59_6, 0
    f_addw_rr_stub st59_7, 0
    f_addw_rr_stub st59_8, 0
    f_addw_rr_stub st59_9, 0
    f_xor_ri_stub st59_10, 1
.gadget stitch_60
    f_or_rr_body st60_0, 0, _, _, 1
    f_xor_rr_body st60_1, 0, _, 12, 1
    f_addw_rr_body st60_2, 0, 12, _, 1
    mov x1, x12
    f_srlw_ri_body st60_3, 0, 12, _, 1
    mov x2, x12
    f_sllw_ri_body st60_4, 0, 1, _, 1
    f_addw_rr_body st60_5, 0, 12, 2, 1
    mov x1, x12
    f_mov_const_body st60_6, 0, _, _, 1
    f_addw_rr_body st60_7, 0, _, 12, 1
    mov x2, x12
    f_addw_rr_body st60_8, 0, _, 1, 0
    f_addw_rr_body st60_9, 0, 2, _, 0
    f_xor_ri_body st60_10, 1, _, _, 0
    f_or_rr_stub st60_0, 0
    f_xor_rr_stub st60_1, 0
    f_addw_rr_stub st60_2, 0
    f_srlw_ri_stub st60_3, 0
    f_sllw_ri_stub st60_4, 0
    f_addw_rr_stub st60_5, 0
    f_mov_const_stub st60_6, 0
    f_addw_rr_stub st60_7, 0
    f_addw_rr_stub st60_8, 0
    f_addw_rr_stub st60_9, 0
    f_xor_ri_stub st60_10, 1
.gadget stitch_61
    f_or_rr_body st61_0, 0, _, _, 1
    f_xor_rr_body st61_1, 0, 12, _, 1
    f_addw_rr_body st61_2, 0, 12, _, 1
    mov x1, x12
    f_srlw_ri_body st61_3, 0, 12, _, 1
    mov x2, x12
    f_sllw_ri_body st61_4, 0, 1, _, 1
    f_addw_rr_body st61_5, 0, 12, 2, 1
    mov x1, x12
    f_mov_const_body st61_6, 0, _, _, 1
    f_addw_rr_body st61_7, 0, _, 12, 1
    mov x2, x12
    f_addw_rr_body st61_8, 0, _, 1, 0
    f_addw_rr_body st61_9, 0, 2, _, 0
    f_xor_ri_body st61_10, 1, _, _, 0
    f_or_rr_stub st61_0, 0
    f_xor_rr_stub st61_1, 0
    f_addw_rr_stub st61_2, 0
    f_srlw_ri_stub st61_3, 0
    f_sllw_ri_stub st61_4, 0
    f_addw_rr_stub st61_5, 0
    f_mov_const_stub st61_6, 0
    f_addw_rr_stub st61_7, 0
    f_addw_rr_stub st61_8, 0
    f_addw_rr_stub st61_9, 0
    f_xor_ri_stub st61_10, 1
.gadget stitch_62
    f_ld_body st62_0, 0, _, _, 1
    mov x1, x12
    f_ld_body st62_1, 0, _, _, 1
    f_xor_rr_body st62_2, 0, 12, 1, 1
    mov x1, x12
    f_mov_const_body st62_3, 0, _, _, 0
    f_bne_body st62_4, 1, 1, _, 0
    f_ld_stub st62_0, 0
    f_ld_stub st62_1, 0
    f_xor_rr_stub st62_2, 0
    f_mov_const_stub st62_3, 0
    f_bne_stub st62_4, 1
.gadget stitch_63
    f_sw_body st63_0, 0, _, _, 0
    f_lw_body st63_1, 0, _, _, 1
    mov x1, x12
    f_lw_body st63_2, 0, _, _, 1
    mov x2, x12
    f_lw_body st63_3, 0, _, _, 0
    f_lw_body st63_4, 0, _, _, 0
    f_sll_ri_body st63_5, 0, 2, _, 1
    mov x3, x12
    f_sll_ri_body st63_6, 0, 1, _, 1
    mov x4, x12
    f_srl_ri_body st63_7, 0, 3, _, 1
    mov x3, x12
    f_srl_ri_body st63_8, 0, 4, _, 1
    mov x4, x12
    f_subw_rr_body st63_9, 0, 2, 1, 0
    f_sub_rr_body st63_10, 0, 3, 4, 0
    f_addi_body st63_11, 0, _, _, 0
    f_sll_add_body st63_12, 0, _, _, 0
    f_srl_ri_body st63_13, 0, _, _, 1
    mov x1, x12
    f_sll_ri_body st63_14, 0, _, _, 1
    mov x2, x12
    f_addi_body st63_15, 0, _, _, 1
    mov x3, x12
    f_sw_body st63_16, 0, _, _, 0
    f_addi_body st63_17, 0, _, _, 1
    mov x4, x12
    f_and_ri_body st63_18, 0, 1, _, 0
    f_add_rr_body st63_19, 0, 2, 3, 0
    f_addi_body st63_20, 0, _, _, 0
    f_bgeu_body st63_21, 1, 4, _, 0
    f_sw_stub st63_0, 0
    f_lw_stub st63_1, 0
    f_lw_stub st63_2, 0
    f_lw_stub st63_3, 0
    f_lw_stub st63_4, 0
    f_sll_ri_stub st63_5, 0
    f_sll_ri_stub st63_6, 0
    f_srl_ri_stub st63_7, 0
    f_srl_ri_stub st63_8, 0
    f_subw_rr_stub st63_9, 0
    f_sub_rr_stub st63_10, 0
    f_addi_stub st63_11, 0
    f_sll_add_stub st63_12, 0
    f_srl_ri_stub st63_13, 0
    f_sll_ri_stub st63_14, 0
    f_addi_stub st63_15, 0
    f_sw_stub st63_16, 0
    f_addi_stub st63_17, 0
    f_and_ri_stub st63_18, 0
    f_add_rr_stub st63_19, 0
    f_addi_stub st63_20, 0
    f_bgeu_stub st63_21, 1
.gadget stitch_64
    f_add_ri_body st64_0, 0, _, _, 0
    f_beq_body st64_1, 1, _, _, 0
    f_add_ri_stub st64_0, 0
    f_beq_stub st64_1, 1
.gadget stitch_65
    f_and_rr_body st65_0, 0, _, _, 0
    f_sll_add_body st65_1, 0, _, _, 0
    f_lhu_body st65_2, 0, _, _, 1
    f_bgeu_body st65_3, 1, _, 12, 0
    f_and_rr_stub st65_0, 0
    f_sll_add_stub st65_1, 0
    f_lhu_stub st65_2, 0
    f_bgeu_stub st65_3, 1
.gadget stitch_66
    f_ld_body st66_0, 0, _, _, 0
    f_add_ri_body st66_1, 1, _, _, 0
    f_ld_stub st66_0, 0
    f_add_ri_stub st66_1, 1
.gadget stitch_67
    f_addi_body st67_0, 0, _, _, 1
    f_lbu_body st67_1, 0, 12, _, 1
    f_bne_bk_body st67_2, 1, 12, _, 0
    f_addi_stub st67_0, 0
    f_lbu_stub st67_1, 0
    f_bne_bk_stub st67_2, 1
.gadget stitch_68
    f_sd_body st68_0, 0, _, _, 0
    f_add_ri_body st68_1, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st68_2, 0, _, _, 0
    f_add_ri_body st68_3, 0, _, _, 0
    f_add_ri_body st68_4, 0, _, _, 0
    f_ld_body st68_5, 0, 1, _, 1
    mov x1, x12
    f_lbu_body st68_6, 0, 12, _, 1
    mov x2, x12
    f_add_ri_body st68_7, 0, 1, _, 0
    f_beq_body st68_8, 1, 2, _, 0
    f_sd_stub st68_0, 0
    f_add_ri_stub st68_1, 0
    f_add_ri_stub st68_2, 0
    f_add_ri_stub st68_3, 0
    f_add_ri_stub st68_4, 0
    f_ld_stub st68_5, 0
    f_lbu_stub st68_6, 0
    f_add_ri_stub st68_7, 0
    f_beq_stub st68_8, 1
.gadget stitch_69
    f_ld_body st69_0, 0, _, _, 0
    f_add_ri_body st69_1, 0, _, _, 0
    f_add_ri_body st69_2, 0, _, _, 0
    f_jal_link_body st69_3, 1, _, _, 0
    f_ld_stub st69_0, 0
    f_add_ri_stub st69_1, 0
    f_add_ri_stub st69_2, 0
    f_jal_link_stub st69_3, 1
.gadget stitch_70
    f_add_ri_body st70_0, 0, _, _, 0
    f_ld_body st70_1, 0, _, _, 0
    f_add_ri_body st70_2, 0, _, _, 0
    f_add_ri_body st70_3, 0, _, _, 0
    f_jal_link_body st70_4, 1, _, _, 0
    f_add_ri_stub st70_0, 0
    f_ld_stub st70_1, 0
    f_add_ri_stub st70_2, 0
    f_add_ri_stub st70_3, 0
    f_jal_link_stub st70_4, 1
.gadget stitch_71
    f_lw_body st71_0, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st71_1, 0, _, _, 1
    f_and_rr_body st71_2, 0, 12, _, 1
    f_or_rr_body st71_3, 0, 12, 1, 1
    f_beq_body st71_4, 1, 12, _, 0
    f_lw_stub st71_0, 0
    f_mov_const_stub st71_1, 0
    f_and_rr_stub st71_2, 0
    f_or_rr_stub st71_3, 0
    f_beq_stub st71_4, 1
.gadget stitch_72
    f_mov_const_body st72_0, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st72_1, 0, _, _, 0
    f_mov_const_body st72_2, 0, _, _, 0
    f_bne_body st72_3, 1, _, 1, 0
    f_mov_const_stub st72_0, 0
    f_add_ri_stub st72_1, 0
    f_mov_const_stub st72_2, 0
    f_bne_stub st72_3, 1
.gadget stitch_73
    f_and_rr_body st73_0, 0, _, _, 1
    f_sh_body st73_1, 0, 12, _, 0
    f_bne_bk_body st73_2, 1, _, _, 0
    f_and_rr_stub st73_0, 0
    f_sh_stub st73_1, 0
    f_bne_bk_stub st73_2, 1
.gadget stitch_74
    f_addi_body st74_0, 0, _, _, 1
    f_sd_body st74_1, 0, _, 12, 0
    f_ld_body st74_2, 0, _, _, 1
    mov x1, x12
    f_lw_body st74_3, 0, _, _, 1
    mov x2, x12
    f_lw_body st74_4, 0, _, _, 1
    mov x3, x12
    f_add_ri_body st74_5, 0, _, _, 0
    f_and_ri_body st74_6, 0, 1, _, 1
    mov x4, x12
    f_mov_const_body st74_7, 0, _, _, 1
    mov x5, x12
    f_or_rr_body st74_8, 0, 2, 3, 0
    f_mov_const_body st74_9, 0, _, _, 1
    mov x2, x12
    f_sllw_rr_body st74_10, 0, 5, _, 0
    f_sllw_rr_body st74_11, 0, 2, 4, 1
    mov x2, x12
    f_srl_ri_body st74_12, 0, 1, _, 1
    f_and_ri_body st74_13, 0, 12, _, 0
    f_addw_ri_body st74_14, 1, 2, _, 0
    f_addi_stub st74_0, 0
    f_sd_stub st74_1, 0
    f_ld_stub st74_2, 0
    f_lw_stub st74_3, 0
    f_lw_stub st74_4, 0
    f_add_ri_stub st74_5, 0
    f_and_ri_stub st74_6, 0
    f_mov_const_stub st74_7, 0
    f_or_rr_stub st74_8, 0
    f_mov_const_stub st74_9, 0
    f_sllw_rr_stub st74_10, 0
    f_sllw_rr_stub st74_11, 0
    f_srl_ri_stub st74_12, 0
    f_and_ri_stub st74_13, 0
    f_addw_ri_stub st74_14, 1
.gadget stitch_75
    f_lbu_body st75_0, 0, _, _, 1
    mov x1, x12
    f_lbu_body st75_1, 0, _, _, 1
    mov x2, x12
    f_addi_body st75_2, 0, _, _, 0
    f_addi_body st75_3, 0, _, _, 0
    f_beq_bk_body st75_4, 1, 1, 2, 0
    f_lbu_stub st75_0, 0
    f_lbu_stub st75_1, 0
    f_addi_stub st75_2, 0
    f_addi_stub st75_3, 0
    f_beq_bk_stub st75_4, 1
.gadget stitch_76
    f_ld_body st76_0, 0, _, _, 1
    mov x1, x12
    f_srlw_ri_body st76_1, 0, _, _, 1
    mov x2, x12
    f_ld_body st76_2, 0, _, _, 1
    mov x3, x12
    f_lhu_body st76_3, 0, 1, _, 1
    mov x4, x12
    f_mulw_rr_body st76_4, 0, 2, 12, 1
    mov x2, x12
    f_srl_ri_body st76_5, 0, 4, _, 1
    f_subw_rr_body st76_6, 0, 4, 12, 1
    mov x4, x12
    f_subw_rr_body st76_7, 0, _, 2, 1
    mov x2, x12
    f_sll_srl_body st76_8, 0, _, _, 1
    f_add_rr_body st76_9, 0, 12, 3, 1
    mov x3, x12
    f_sw_body st76_10, 0, 2, _, 0
    f_sd_body st76_11, 0, 3, _, 0
    f_sh_body st76_12, 0, 4, 1, 0
    f_b_body st76_13, 1, _, _, 0
    f_ld_stub st76_0, 0
    f_srlw_ri_stub st76_1, 0
    f_ld_stub st76_2, 0
    f_lhu_stub st76_3, 0
    f_mulw_rr_stub st76_4, 0
    f_srl_ri_stub st76_5, 0
    f_subw_rr_stub st76_6, 0
    f_subw_rr_stub st76_7, 0
    f_sll_srl_stub st76_8, 0
    f_add_rr_stub st76_9, 0
    f_sw_stub st76_10, 0
    f_sd_stub st76_11, 0
    f_sh_stub st76_12, 0
    f_b_stub st76_13, 1
.gadget stitch_77
    f_add_ri_body st77_0, 0, _, _, 0
    f_jalr_cached_body st77_1, 1, _, _, 0
    f_add_ri_stub st77_0, 0
    f_jalr_cached_stub st77_1, 1
.gadget stitch_78
    f_add_ri_body st78_0, 0, _, _, 0
    f_bne_body st78_1, 1, _, _, 0
    f_add_ri_stub st78_0, 0
    f_bne_stub st78_1, 1
.gadget stitch_79
    f_and_ri_body st79_0, 0, _, _, 1
    mov x1, x12
    f_add_rr_body st79_1, 0, _, _, 0
    f_add_rr_body st79_2, 0, _, _, 0
    f_sub_rr_body st79_3, 0, _, _, 0
    f_beq_body st79_4, 1, 1, _, 0
    f_and_ri_stub st79_0, 0
    f_add_rr_stub st79_1, 0
    f_add_rr_stub st79_2, 0
    f_sub_rr_stub st79_3, 0
    f_beq_stub st79_4, 1
.gadget stitch_80
    f_addw_rr_body st80_0, 0, _, _, 1
    mov x1, x12
    f_or_rr_body st80_1, 0, _, _, 1
    mov x2, x12
    f_addw_rr_body st80_2, 0, 1, _, 1
    mov x1, x12
    f_xor_rr_body st80_3, 0, 2, _, 1
    f_addw_rr_body st80_4, 0, 12, 1, 1
    mov x1, x12
    f_srlw_ri_body st80_5, 0, 12, _, 1
    mov x2, x12
    f_sllw_ri_body st80_6, 0, 1, _, 1
    mov x1, x12
    f_ld_body st80_7, 0, _, _, 0
    f_addw_rr_body st80_8, 0, 1, 2, 1
    mov x1, x12
    f_addw_rr_body st80_9, 0, _, _, 1
    f_addw_rr_body st80_10, 0, 12, 1, 1
    mov x1, x12
    f_addw_rr_body st80_11, 0, _, _, 1
    mov x2, x12
    f_addw_rr_body st80_12, 0, _, _, 1
    mov x3, x12
    f_sw_body st80_13, 0, _, _, 0
    f_sw_body st80_14, 0, 1, _, 0
    f_sw_body st80_15, 0, 2, _, 0
    f_sw_body st80_16, 1, 3, _, 0
    f_addw_rr_stub st80_0, 0
    f_or_rr_stub st80_1, 0
    f_addw_rr_stub st80_2, 0
    f_xor_rr_stub st80_3, 0
    f_addw_rr_stub st80_4, 0
    f_srlw_ri_stub st80_5, 0
    f_sllw_ri_stub st80_6, 0
    f_ld_stub st80_7, 0
    f_addw_rr_stub st80_8, 0
    f_addw_rr_stub st80_9, 0
    f_addw_rr_stub st80_10, 0
    f_addw_rr_stub st80_11, 0
    f_addw_rr_stub st80_12, 0
    f_sw_stub st80_13, 0
    f_sw_stub st80_14, 0
    f_sw_stub st80_15, 0
    f_sw_stub st80_16, 1
.gadget stitch_81
    f_add_ri_body st81_0, 0, _, _, 0
    f_ld_body st81_1, 0, _, _, 0
    f_addi_body st81_2, 0, _, _, 0
    f_jalr_cached_body st81_3, 1, _, _, 0
    f_add_ri_stub st81_0, 0
    f_ld_stub st81_1, 0
    f_addi_stub st81_2, 0
    f_jalr_cached_stub st81_3, 1
.gadget stitch_82
    f_srl_ri_body st82_0, 0, _, _, 1
    f_or_rr_body st82_1, 0, 12, _, 1
    mov x1, x12
    f_srl_ri_body st82_2, 0, 12, _, 1
    f_or_rr_body st82_3, 0, 1, 12, 1
    mov x1, x12
    f_srl_ri_body st82_4, 0, 12, _, 1
    f_or_rr_body st82_5, 0, 1, 12, 1
    f_and_rr_body st82_6, 0, _, 12, 1
    f_addw_ri_body st82_7, 0, 12, _, 1
    f_bgeu_body st82_8, 1, _, 12, 0
    f_srl_ri_stub st82_0, 0
    f_or_rr_stub st82_1, 0
    f_srl_ri_stub st82_2, 0
    f_or_rr_stub st82_3, 0
    f_srl_ri_stub st82_4, 0
    f_or_rr_stub st82_5, 0
    f_and_rr_stub st82_6, 0
    f_addw_ri_stub st82_7, 0
    f_bgeu_stub st82_8, 1
.gadget stitch_83
    f_lw_body st83_0, 0, _, _, 1
    mov x1, x12
    f_lw_body st83_1, 0, _, _, 1
    mov x2, x12
    f_addi_body st83_2, 0, _, _, 1
    mov x3, x12
    f_sw_body st83_3, 0, 1, 12, 0
    f_sw_body st83_4, 0, 2, 3, 0
    f_addi_body st83_5, 0, _, _, 0
    f_andi_beqz_body st83_6, 1, _, _, 0
    f_lw_stub st83_0, 0
    f_lw_stub st83_1, 0
    f_addi_stub st83_2, 0
    f_sw_stub st83_3, 0
    f_sw_stub st83_4, 0
    f_addi_stub st83_5, 0
    f_andi_beqz_stub st83_6, 1
.gadget stitch_84
    f_lwu_body st84_0, 0, _, _, 1
    mov x1, x12
    f_srl_ri_body st84_1, 0, _, _, 1
    mov x2, x12
    f_lwu_body st84_2, 0, _, _, 1
    mov x3, x12
    f_mul_rr_body st84_3, 0, 1, _, 1
    mov x1, x12
    f_srl_ri_body st84_4, 0, _, _, 1
    f_and_ri_body st84_5, 0, 12, _, 1
    mov x4, x12
    f_add_rr_body st84_6, 0, 1, 2, 0
    f_sll_srl_body st84_7, 0, _, _, 1
    f_sub_rr_body st84_8, 0, 3, 12, 1
    f_sub_rr_body st84_9, 0, 12, 4, 1
    f_sw_body st84_10, 0, 12, _, 0
    f_addi_body st84_11, 0, _, _, 1
    f_bltu_body st84_12, 1, _, 12, 0
    f_lwu_stub st84_0, 0
    f_srl_ri_stub st84_1, 0
    f_lwu_stub st84_2, 0
    f_mul_rr_stub st84_3, 0
    f_srl_ri_stub st84_4, 0
    f_and_ri_stub st84_5, 0
    f_add_rr_stub st84_6, 0
    f_sll_srl_stub st84_7, 0
    f_sub_rr_stub st84_8, 0
    f_sub_rr_stub st84_9, 0
    f_sw_stub st84_10, 0
    f_addi_stub st84_11, 0
    f_bltu_stub st84_12, 1
.gadget stitch_85
    f_ld_body st85_0, 0, _, _, 1
    f_lh_body st85_1, 0, 12, _, 1
    f_bne_bk_body st85_2, 1, 12, _, 0
    f_ld_stub st85_0, 0
    f_lh_stub st85_1, 0
    f_bne_bk_stub st85_2, 1
.gadget stitch_86
    f_ld_body st86_0, 0, _, _, 1
    mov x1, x12
    f_ld_body st86_1, 0, _, _, 1
    f_xor_rr_body st86_2, 0, 12, 1, 1
    mov x1, x12
    f_mov_const_body st86_3, 0, _, _, 0
    f_beq_body st86_4, 1, 1, _, 0
    f_ld_stub st86_0, 0
    f_ld_stub st86_1, 0
    f_xor_rr_stub st86_2, 0
    f_mov_const_stub st86_3, 0
    f_beq_stub st86_4, 1
.gadget stitch_87
    f_ld_body st87_0, 0, _, _, 1
    mov x1, x12
    f_srlw_ri_body st87_1, 0, _, _, 1
    mov x2, x12
    f_mov_const_body st87_2, 0, _, _, 1
    mov x3, x12
    f_lhu_body st87_3, 0, 1, _, 1
    mov x4, x12
    f_addw_ri_body st87_4, 0, 3, _, 1
    mov x3, x12
    f_mulw_rr_body st87_5, 0, 2, 4, 1
    mov x2, x12
    f_subw_rr_body st87_6, 0, 3, 4, 1
    f_srlw_ri_body st87_7, 0, 12, _, 1
    f_addw_rr_body st87_8, 0, 12, 4, 1
    mov x3, x12
    f_sw_body st87_9, 0, 2, _, 0
    f_sh_body st87_10, 0, 3, 1, 0
    f_b_body st87_11, 1, _, _, 0
    f_ld_stub st87_0, 0
    f_srlw_ri_stub st87_1, 0
    f_mov_const_stub st87_2, 0
    f_lhu_stub st87_3, 0
    f_addw_ri_stub st87_4, 0
    f_mulw_rr_stub st87_5, 0
    f_subw_rr_stub st87_6, 0
    f_srlw_ri_stub st87_7, 0
    f_addw_rr_stub st87_8, 0
    f_sw_stub st87_9, 0
    f_sh_stub st87_10, 0
    f_b_stub st87_11, 1
.gadget stitch_88
    f_addw_ri_body st88_0, 0, _, _, 1
    f_sll_ri_body st88_1, 0, 12, _, 1
    mov x1, x12
    f_addw_ri_body st88_2, 0, _, _, 1
    mov x2, x12
    f_srl_ri_body st88_3, 0, 1, _, 0
    f_sw_body st88_4, 1, 2, _, 0
    f_addw_ri_stub st88_0, 0
    f_sll_ri_stub st88_1, 0
    f_addw_ri_stub st88_2, 0
    f_srl_ri_stub st88_3, 0
    f_sw_stub st88_4, 1
.gadget stitch_89
    f_addw_ri_body st89_0, 0, _, _, 1
    mov x1, x12
    f_sw_body st89_1, 0, 12, _, 0
    f_sltu_rr_body st89_2, 0, _, 1, 0
    f_ld_body st89_3, 0, _, _, 1
    mov x1, x12
    f_addi_body st89_4, 0, _, _, 0
    f_jalr_cached_body st89_5, 1, 1, _, 0
    f_addw_ri_stub st89_0, 0
    f_sw_stub st89_1, 0
    f_sltu_rr_stub st89_2, 0
    f_ld_stub st89_3, 0
    f_addi_stub st89_4, 0
    f_jalr_cached_stub st89_5, 1
.gadget stitch_90
    f_lw_body st90_0, 0, _, _, 1
    mov x1, x12
    f_lw_body st90_1, 0, _, _, 1
    mov x2, x12
    f_sd_body st90_2, 0, _, _, 0
    f_sllw_rr_body st90_3, 0, _, 1, 1
    f_or_rr_body st90_4, 0, 12, 2, 0
    f_addw_rr_body st90_5, 0, 1, _, 1
    f_bgeu_ir_body st90_6, 1, 12, _, 0
    f_lw_stub st90_0, 0
    f_lw_stub st90_1, 0
    f_sd_stub st90_2, 0
    f_sllw_rr_stub st90_3, 0
    f_or_rr_stub st90_4, 0
    f_addw_rr_stub st90_5, 0
    f_bgeu_ir_stub st90_6, 1
.gadget stitch_91
    f_sd_body st91_0, 0, _, _, 0
    f_add_ri_body st91_1, 0, _, _, 0
    f_add_ri_body st91_2, 0, _, _, 0
    f_mov_const_body st91_3, 1, _, _, 0
    f_sd_stub st91_0, 0
    f_add_ri_stub st91_1, 0
    f_add_ri_stub st91_2, 0
    f_mov_const_stub st91_3, 1
.gadget stitch_92
    f_and_ri_body st92_0, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st92_1, 0, _, _, 0
    f_add_ri_body st92_2, 0, _, _, 0
    f_bltu_body st92_3, 1, _, 1, 0
    f_and_ri_stub st92_0, 0
    f_add_ri_stub st92_1, 0
    f_add_ri_stub st92_2, 0
    f_bltu_stub st92_3, 1
.gadget stitch_93
    f_ld_body st93_0, 0, _, _, 1
    mov x1, x12
    f_lw_body st93_1, 0, _, _, 1
    mov x2, x12
    f_add_rr_body st93_2, 0, _, _, 0
    f_add_rr_body st93_3, 0, _, 1, 1
    f_sd_body st93_4, 0, 12, _, 0
    f_beq_body st93_5, 1, 2, _, 0
    f_ld_stub st93_0, 0
    f_lw_stub st93_1, 0
    f_add_rr_stub st93_2, 0
    f_add_rr_stub st93_3, 0
    f_sd_stub st93_4, 0
    f_beq_stub st93_5, 1
.gadget stitch_94
    f_sd_body st94_0, 0, _, _, 0
    f_add_ri_body st94_1, 0, _, _, 0
    f_bge_bk_body st94_2, 1, _, _, 0
    f_sd_stub st94_0, 0
    f_add_ri_stub st94_1, 0
    f_bge_bk_stub st94_2, 1
.gadget stitch_95
    f_mov_const_body st95_0, 0, _, _, 1
    mov x1, x12
    f_sllw_ri_body st95_1, 0, _, _, 1
    mov x2, x12
    f_srlw_ri_body st95_2, 0, _, _, 1
    mov x3, x12
    f_srlw_ri_body st95_3, 0, _, _, 1
    mov x4, x12
    f_addi_body st95_4, 0, 1, _, 1
    f_and_rr_body st95_5, 0, 4, 12, 1
    mov x1, x12
    f_or_rr_body st95_6, 0, 3, 2, 1
    mov x2, x12
    f_mov_const_body st95_7, 0, _, _, 1
    mov x3, x12
    f_sllw_ri_body st95_8, 0, _, _, 1
    mov x4, x12
    f_or_rr_body st95_9, 0, 2, 1, 1
    mov x1, x12
    f_and_rr_body st95_10, 0, 4, 3, 1
    f_or_rr_body st95_11, 0, 12, 1, 0
    f_jalr_cached_body st95_12, 1, _, _, 0
    f_mov_const_stub st95_0, 0
    f_sllw_ri_stub st95_1, 0
    f_srlw_ri_stub st95_2, 0
    f_srlw_ri_stub st95_3, 0
    f_addi_stub st95_4, 0
    f_and_rr_stub st95_5, 0
    f_or_rr_stub st95_6, 0
    f_mov_const_stub st95_7, 0
    f_sllw_ri_stub st95_8, 0
    f_or_rr_stub st95_9, 0
    f_and_rr_stub st95_10, 0
    f_or_rr_stub st95_11, 0
    f_jalr_cached_stub st95_12, 1
.gadget stitch_96
    f_lwu_body st96_0, 0, _, _, 0
    f_sll_add_body st96_1, 0, _, _, 0
    f_lw_body st96_2, 0, _, _, 1
    f_add_rr_body st96_3, 0, 12, _, 1
    f_jalr_cached_body st96_4, 1, 12, _, 0
    f_lwu_stub st96_0, 0
    f_sll_add_stub st96_1, 0
    f_lw_stub st96_2, 0
    f_add_rr_stub st96_3, 0
    f_jalr_cached_stub st96_4, 1
.gadget stitch_97
    f_sll_ri_body st97_0, 0, _, _, 1
    mov x1, x12
    f_sll_ri_body st97_1, 0, _, _, 1
    mov x2, x12
    f_srl_ri_body st97_2, 0, 1, _, 1
    mov x1, x12
    f_srl_ri_body st97_3, 0, 2, _, 0
    f_add_rr_body st97_4, 1, 1, _, 0
    f_sll_ri_stub st97_0, 0
    f_sll_ri_stub st97_1, 0
    f_srl_ri_stub st97_2, 0
    f_srl_ri_stub st97_3, 0
    f_add_rr_stub st97_4, 1
.gadget stitch_98
    f_addw_rr_body st98_0, 0, _, _, 1
    mov x1, x12
    f_addw_rr_body st98_1, 0, _, _, 1
    mov x2, x12
    f_xor_rr_body st98_2, 0, _, _, 1
    f_xor_rr_body st98_3, 0, 12, 1, 1
    f_addw_rr_body st98_4, 0, 12, 2, 1
    mov x2, x12
    f_srlw_ri_body st98_5, 0, 12, _, 1
    mov x3, x12
    f_sllw_ri_body st98_6, 0, 2, _, 1
    f_addw_rr_body st98_7, 0, 12, 3, 1
    mov x2, x12
    f_mov_const_body st98_8, 0, _, _, 1
    f_addw_rr_body st98_9, 0, _, 12, 1
    mov x3, x12
    f_addw_rr_body st98_10, 0, 2, 1, 0
    f_addw_rr_body st98_11, 0, 3, _, 0
    f_xor_ri_body st98_12, 1, _, _, 0
    f_addw_rr_stub st98_0, 0
    f_addw_rr_stub st98_1, 0
    f_xor_rr_stub st98_2, 0
    f_xor_rr_stub st98_3, 0
    f_addw_rr_stub st98_4, 0
    f_srlw_ri_stub st98_5, 0
    f_sllw_ri_stub st98_6, 0
    f_addw_rr_stub st98_7, 0
    f_mov_const_stub st98_8, 0
    f_addw_rr_stub st98_9, 0
    f_addw_rr_stub st98_10, 0
    f_addw_rr_stub st98_11, 0
    f_xor_ri_stub st98_12, 1
.gadget stitch_99
    f_sll_add_body st99_0, 0, _, _, 0
    f_lw_body st99_1, 0, _, _, 1
    f_add_rr_body st99_2, 0, 12, _, 1
    f_jalr_cached_body st99_3, 1, 12, _, 0
    f_sll_add_stub st99_0, 0
    f_lw_stub st99_1, 0
    f_add_rr_stub st99_2, 0
    f_jalr_cached_stub st99_3, 1
.gadget stitch_100
    f_lw_body st100_0, 0, _, _, 1
    mov x1, x12
    f_ld_body st100_1, 0, _, _, 0
    f_lw_body st100_2, 0, _, _, 1
    f_subw_rr_body st100_3, 0, 12, 1, 0
    f_sll_add_body st100_4, 0, _, _, 0
    f_lhu_body st100_5, 0, _, _, 1
    f_and_rr_body st100_6, 0, 12, _, 1
    f_subw_rr_body st100_7, 0, _, 12, 1
    f_sw_body st100_8, 0, 12, _, 0
    f_lw_body st100_9, 0, _, _, 1
    mov x1, x12
    f_srlw_rr_body st100_10, 0, _, _, 1
    f_sw_body st100_11, 0, 12, _, 0
    f_subw_rr_body st100_12, 0, 1, _, 1
    f_sw_body st100_13, 0, 12, _, 0
    f_mov_const_body st100_14, 0, _, _, 1
    f_addi_body st100_15, 1, 12, _, 0
    f_lw_stub st100_0, 0
    f_ld_stub st100_1, 0
    f_lw_stub st100_2, 0
    f_subw_rr_stub st100_3, 0
    f_sll_add_stub st100_4, 0
    f_lhu_stub st100_5, 0
    f_and_rr_stub st100_6, 0
    f_subw_rr_stub st100_7, 0
    f_sw_stub st100_8, 0
    f_lw_stub st100_9, 0
    f_srlw_rr_stub st100_10, 0
    f_sw_stub st100_11, 0
    f_subw_rr_stub st100_12, 0
    f_sw_stub st100_13, 0
    f_mov_const_stub st100_14, 0
    f_addi_stub st100_15, 1
.gadget stitch_101
    f_addi_body st101_0, 0, _, _, 0
    f_sll_add_body st101_1, 0, _, _, 0
    f_lhu_body st101_2, 0, _, _, 1
    mov x1, x12
    f_lw_body st101_3, 0, _, _, 1
    mov x2, x12
    f_srlw_rr_body st101_4, 0, _, _, 1
    mov x3, x12
    f_and_rr_body st101_5, 0, 1, _, 1
    f_addw_rr_body st101_6, 0, 2, 12, 1
    f_sw_body st101_7, 0, 12, _, 0
    f_lw_body st101_8, 0, _, _, 1
    mov x1, x12
    f_sw_body st101_9, 0, 3, _, 0
    f_add_ri_body st101_10, 0, _, _, 0
    f_subw_rr_body st101_11, 0, 1, _, 1
    mov x1, x12
    f_lw_body st101_12, 0, _, _, 0
    f_sw_body st101_13, 0, 1, _, 0
    f_jal_link_body st101_14, 1, _, _, 0
    f_addi_stub st101_0, 0
    f_sll_add_stub st101_1, 0
    f_lhu_stub st101_2, 0
    f_lw_stub st101_3, 0
    f_srlw_rr_stub st101_4, 0
    f_and_rr_stub st101_5, 0
    f_addw_rr_stub st101_6, 0
    f_sw_stub st101_7, 0
    f_lw_stub st101_8, 0
    f_sw_stub st101_9, 0
    f_add_ri_stub st101_10, 0
    f_subw_rr_stub st101_11, 0
    f_lw_stub st101_12, 0
    f_sw_stub st101_13, 0
    f_jal_link_stub st101_14, 1
.gadget stitch_102
    f_sub_rr_body st102_0, 0, _, _, 1
    f_srl_ri_body st102_1, 0, 12, _, 1
    mov x1, x12
    f_and_ri_body st102_2, 0, _, _, 1
    mov x2, x12
    f_sh_body st102_3, 0, 1, _, 0
    f_sub_rr_body st102_4, 0, _, _, 1
    mov x1, x12
    f_sb_body st102_5, 0, 2, _, 0
    f_subw_rr_body st102_6, 0, 1, _, 1
    f_beq_body st102_7, 1, 12, _, 0
    f_sub_rr_stub st102_0, 0
    f_srl_ri_stub st102_1, 0
    f_and_ri_stub st102_2, 0
    f_sh_stub st102_3, 0
    f_sub_rr_stub st102_4, 0
    f_sb_stub st102_5, 0
    f_subw_rr_stub st102_6, 0
    f_beq_stub st102_7, 1
.gadget stitch_103
    f_add_ri_body st103_0, 0, _, _, 0
    f_add_ri_body st103_1, 0, _, _, 0
    f_add_ri_body st103_2, 0, _, _, 0
    f_jal_link_body st103_3, 1, _, _, 0
    f_add_ri_stub st103_0, 0
    f_add_ri_stub st103_1, 0
    f_add_ri_stub st103_2, 0
    f_jal_link_stub st103_3, 1
.gadget stitch_104
    f_lwu_body st104_0, 0, _, _, 1
    mov x1, x12
    f_sll_srl_body st104_1, 0, _, _, 1
    mov x2, x12
    f_lwu_body st104_2, 0, _, _, 1
    mov x3, x12
    f_addi_body st104_3, 0, _, _, 1
    mov x4, x12
    f_mul_rr_body st104_4, 0, 1, 2, 0
    f_sll_srl_body st104_5, 0, _, _, 1
    f_sub_rr_body st104_6, 0, 3, 12, 1
    f_sw_body st104_7, 0, 12, _, 0
    f_bltu_body st104_8, 1, _, 4, 0
    f_lwu_stub st104_0, 0
    f_sll_srl_stub st104_1, 0
    f_lwu_stub st104_2, 0
    f_addi_stub st104_3, 0
    f_mul_rr_stub st104_4, 0
    f_sll_srl_stub st104_5, 0
    f_sub_rr_stub st104_6, 0
    f_sw_stub st104_7, 0
    f_bltu_stub st104_8, 1
.gadget stitch_105
    f_sd_body st105_0, 0, _, _, 0
    f_ld_body st105_1, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st105_2, 0, _, _, 0
    f_add_ri_body st105_3, 0, _, _, 0
    f_add_ri_body st105_4, 0, _, _, 0
    f_beq_body st105_5, 1, 1, _, 0
    f_sd_stub st105_0, 0
    f_ld_stub st105_1, 0
    f_add_ri_stub st105_2, 0
    f_add_ri_stub st105_3, 0
    f_add_ri_stub st105_4, 0
    f_beq_stub st105_5, 1
.gadget stitch_106
    f_addi_body st106_0, 0, _, _, 1
    f_sd_body st106_1, 0, 12, _, 0
    f_lbu_body st106_2, 0, _, _, 0
    f_jalr_cached_body st106_3, 1, _, _, 0
    f_addi_stub st106_0, 0
    f_sd_stub st106_1, 0
    f_lbu_stub st106_2, 0
    f_jalr_cached_stub st106_3, 1
.gadget stitch_107
    f_ld_body st107_0, 0, _, _, 1
    mov x1, x12
    f_ld_body st107_1, 0, _, _, 1
    mov x2, x12
    f_ld_body st107_2, 0, _, _, 1
    mov x3, x12
    f_add_rr_body st107_3, 0, 1, 2, 0
    f_bne_bk_body st107_4, 1, 3, _, 0
    f_ld_stub st107_0, 0
    f_ld_stub st107_1, 0
    f_ld_stub st107_2, 0
    f_add_rr_stub st107_3, 0
    f_bne_bk_stub st107_4, 1
.gadget stitch_108
    f_ld_body st108_0, 0, _, _, 0
    f_add_ri_body st108_1, 0, _, _, 0
    f_addi_body st108_2, 0, _, _, 0
    f_jalr_cached_body st108_3, 1, _, _, 0
    f_ld_stub st108_0, 0
    f_add_ri_stub st108_1, 0
    f_addi_stub st108_2, 0
    f_jalr_cached_stub st108_3, 1
.gadget stitch_109
    f_addi_body st109_0, 0, _, _, 1
    f_sd_body st109_1, 0, _, 12, 0
    f_lbu_body st109_2, 0, _, _, 1
    mov x1, x12
    f_lbu_body st109_3, 0, _, _, 1
    mov x2, x12
    f_mov_const_body st109_4, 0, _, _, 1
    mov x3, x12
    f_sll_rr_body st109_5, 0, 12, 1, 1
    mov x1, x12
    f_add_ri_body st109_6, 0, _, _, 0
    f_sll_rr_body st109_7, 0, 3, 2, 0
    f_addi_body st109_8, 1, 1, _, 0
    f_addi_stub st109_0, 0
    f_sd_stub st109_1, 0
    f_lbu_stub st109_2, 0
    f_lbu_stub st109_3, 0
    f_mov_const_stub st109_4, 0
    f_sll_rr_stub st109_5, 0
    f_add_ri_stub st109_6, 0
    f_sll_rr_stub st109_7, 0
    f_addi_stub st109_8, 1
.gadget stitch_110
    f_sll_ri_body st110_0, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st110_1, 0, _, _, 0
    f_blt_body st110_2, 1, 1, _, 0
    f_sll_ri_stub st110_0, 0
    f_add_ri_stub st110_1, 0
    f_blt_stub st110_2, 1
.gadget stitch_111
    f_lbu_body st111_0, 0, _, _, 1
    mov x1, x12
    f_addi_body st111_1, 0, _, _, 0
    f_beq_bk_body st111_2, 1, 1, _, 0
    f_lbu_stub st111_0, 0
    f_addi_stub st111_1, 0
    f_beq_bk_stub st111_2, 1
.gadget stitch_112
    f_add_ri_body st112_0, 0, _, _, 0
    f_sll_ri_body st112_1, 0, _, _, 1
    mov x1, x12
    f_lbu_body st112_2, 0, _, _, 0
    f_add_rr_body st112_3, 0, 1, _, 1
    mov x1, x12
    f_lw_body st112_4, 0, _, _, 0
    f_add_ri_body st112_5, 0, _, _, 0
    f_lw_body st112_6, 0, 1, _, 0
    f_lbu_body st112_7, 0, _, _, 0
    f_sll_add_body st112_8, 0, _, _, 0
    f_lbu_body st112_9, 0, _, _, 1
    mov x1, x12
    f_xor_rr_body st112_10, 0, _, _, 1
    mov x2, x12
    f_lw_body st112_11, 0, _, _, 1
    mov x3, x12
    f_sllw_ri_body st112_12, 0, 1, _, 1
    f_xor_rr_body st112_13, 0, 12, 2, 1
    mov x1, x12
    f_sllw_ri_body st112_14, 0, 3, _, 1
    mov x2, x12
    f_sll_ri_body st112_15, 0, 1, _, 1
    mov x3, x12
    f_mov_const_body st112_16, 0, _, _, 1
    mov x4, x12
    f_xor_rr_body st112_17, 0, 1, 2, 1
    f_and_rr_body st112_18, 0, 12, _, 1
    mov x1, x12
    f_addw_ri_body st112_19, 0, 4, _, 1
    mov x2, x12
    f_ld_body st112_20, 0, _, _, 1
    mov x4, x12
    f_addw_rr_body st112_21, 0, 1, 2, 1
    mov x1, x12
    f_srl_ri_body st112_22, 0, 3, _, 1
    mov x2, x12
    f_lw_body st112_23, 0, _, _, 1
    mov x3, x12
    f_sll_ri_body st112_24, 0, 1, _, 1
    mov x1, x12
    f_addi_body st112_25, 0, 2, _, 1
    mov x2, x12
    f_and_ri_body st112_26, 0, _, _, 1
    f_sll_ri_body st112_27, 0, 12, _, 0
    f_srl_ri_body st112_28, 0, 1, _, 1
    mov x1, x12
    f_sll_ri_body st112_29, 0, 2, _, 0
    f_addw_rr_body st112_30, 0, 3, _, 0
    f_add_rr_body st112_31, 1, 1, 4, 0
    f_add_ri_stub st112_0, 0
    f_sll_ri_stub st112_1, 0
    f_lbu_stub st112_2, 0
    f_add_rr_stub st112_3, 0
    f_lw_stub st112_4, 0
    f_add_ri_stub st112_5, 0
    f_lw_stub st112_6, 0
    f_lbu_stub st112_7, 0
    f_sll_add_stub st112_8, 0
    f_lbu_stub st112_9, 0
    f_xor_rr_stub st112_10, 0
    f_lw_stub st112_11, 0
    f_sllw_ri_stub st112_12, 0
    f_xor_rr_stub st112_13, 0
    f_sllw_ri_stub st112_14, 0
    f_sll_ri_stub st112_15, 0
    f_mov_const_stub st112_16, 0
    f_xor_rr_stub st112_17, 0
    f_and_rr_stub st112_18, 0
    f_addw_ri_stub st112_19, 0
    f_ld_stub st112_20, 0
    f_addw_rr_stub st112_21, 0
    f_srl_ri_stub st112_22, 0
    f_lw_stub st112_23, 0
    f_sll_ri_stub st112_24, 0
    f_addi_stub st112_25, 0
    f_and_ri_stub st112_26, 0
    f_sll_ri_stub st112_27, 0
    f_srl_ri_stub st112_28, 0
    f_sll_ri_stub st112_29, 0
    f_addw_rr_stub st112_30, 0
    f_add_rr_stub st112_31, 1
.gadget stitch_113
    f_sw_body st113_0, 0, _, _, 0
    f_sd_body st113_1, 0, _, _, 0
    f_ld_body st113_2, 0, _, _, 1
    mov x1, x12
    f_and_ri_body st113_3, 0, _, _, 1
    mov x2, x12
    f_and_ri_body st113_4, 0, _, _, 1
    mov x3, x12
    f_lbu_body st113_5, 0, 1, _, 1
    mov x4, x12
    f_and_ri_body st113_6, 0, _, _, 1
    f_or_ri_body st113_7, 0, 12, _, 1
    mov x5, x12
    f_and_ri_body st113_8, 0, 4, _, 1
    f_or_rr_body st113_9, 0, 12, 2, 1
    f_sb_body st113_10, 0, 12, 1, 0
    f_lhu_body st113_11, 0, _, _, 1
    mov x1, x12
    f_lw_body st113_12, 0, _, _, 1
    mov x2, x12
    f_sll_ri_body st113_13, 0, 3, _, 1
    mov x3, x12
    f_mov_const_body st113_14, 0, _, _, 1
    mov x4, x12
    f_or_rr_body st113_15, 0, 3, 5, 1
    mov x3, x12
    f_and_rr_body st113_16, 0, 1, 4, 1
    mov x1, x12
    f_ld_body st113_17, 0, _, _, 0
    f_or_rr_body st113_18, 0, 3, 1, 0
    f_addw_ri_body st113_19, 1, 2, _, 0
    f_sw_stub st113_0, 0
    f_sd_stub st113_1, 0
    f_ld_stub st113_2, 0
    f_and_ri_stub st113_3, 0
    f_and_ri_stub st113_4, 0
    f_lbu_stub st113_5, 0
    f_and_ri_stub st113_6, 0
    f_or_ri_stub st113_7, 0
    f_and_ri_stub st113_8, 0
    f_or_rr_stub st113_9, 0
    f_sb_stub st113_10, 0
    f_lhu_stub st113_11, 0
    f_lw_stub st113_12, 0
    f_sll_ri_stub st113_13, 0
    f_mov_const_stub st113_14, 0
    f_or_rr_stub st113_15, 0
    f_and_rr_stub st113_16, 0
    f_ld_stub st113_17, 0
    f_or_rr_stub st113_18, 0
    f_addw_ri_stub st113_19, 1
.gadget stitch_114
    f_or_rr_body st114_0, 0, _, _, 1
    mov x1, x12
    f_addw_rr_body st114_1, 0, _, _, 1
    mov x2, x12
    f_xor_rr_body st114_2, 0, _, 1, 1
    f_addw_rr_body st114_3, 0, 12, 2, 1
    mov x1, x12
    f_srlw_ri_body st114_4, 0, 12, _, 1
    mov x2, x12
    f_sllw_ri_body st114_5, 0, 1, _, 1
    f_addw_rr_body st114_6, 0, 12, 2, 1
    mov x1, x12
    f_mov_const_body st114_7, 0, _, _, 1
    mov x2, x12
    f_addw_rr_body st114_8, 0, _, 1, 0
    f_addw_rr_body st114_9, 0, _, 2, 0
    f_xor_ri_body st114_10, 1, _, _, 0
    f_or_rr_stub st114_0, 0
    f_addw_rr_stub st114_1, 0
    f_xor_rr_stub st114_2, 0
    f_addw_rr_stub st114_3, 0
    f_srlw_ri_stub st114_4, 0
    f_sllw_ri_stub st114_5, 0
    f_addw_rr_stub st114_6, 0
    f_mov_const_stub st114_7, 0
    f_addw_rr_stub st114_8, 0
    f_addw_rr_stub st114_9, 0
    f_xor_ri_stub st114_10, 1
.gadget stitch_115
    f_or_rr_body st115_0, 0, _, _, 1
    f_xor_rr_body st115_1, 0, 12, _, 1
    f_addw_rr_body st115_2, 0, 12, _, 1
    mov x1, x12
    f_srlw_ri_body st115_3, 0, 12, _, 1
    mov x2, x12
    f_sllw_ri_body st115_4, 0, 1, _, 1
    f_addw_rr_body st115_5, 0, 12, 2, 1
    mov x1, x12
    f_mov_const_body st115_6, 0, _, _, 1
    mov x2, x12
    f_addw_rr_body st115_7, 0, 1, _, 0
    f_addw_rr_body st115_8, 0, _, _, 0
    f_addw_ri_body st115_9, 0, 2, _, 0
    f_xor_ri_body st115_10, 1, _, _, 0
    f_or_rr_stub st115_0, 0
    f_xor_rr_stub st115_1, 0
    f_addw_rr_stub st115_2, 0
    f_srlw_ri_stub st115_3, 0
    f_sllw_ri_stub st115_4, 0
    f_addw_rr_stub st115_5, 0
    f_mov_const_stub st115_6, 0
    f_addw_rr_stub st115_7, 0
    f_addw_rr_stub st115_8, 0
    f_addw_ri_stub st115_9, 0
    f_xor_ri_stub st115_10, 1
.gadget stitch_116
    f_lw_body st116_0, 0, _, _, 1
    mov x1, x12
    f_ld_body st116_1, 0, _, _, 0
    f_sw_body st116_2, 0, _, _, 0
    f_and_rr_body st116_3, 0, 1, _, 1
    f_sll_ri_body st116_4, 0, 12, _, 1
    f_srl_ri_body st116_5, 1, 12, _, 0
    f_lw_stub st116_0, 0
    f_ld_stub st116_1, 0
    f_sw_stub st116_2, 0
    f_and_rr_stub st116_3, 0
    f_sll_ri_stub st116_4, 0
    f_srl_ri_stub st116_5, 1
.gadget stitch_117
    f_addi_body st117_0, 0, _, _, 0
    f_add_rr_body st117_1, 0, _, _, 1
    f_sb_body st117_2, 0, _, 12, 0
    f_beq_bk_body st117_3, 1, _, _, 0
    f_addi_stub st117_0, 0
    f_add_rr_stub st117_1, 0
    f_sb_stub st117_2, 0
    f_beq_bk_stub st117_3, 1
.gadget stitch_118
    f_and_ri_body st118_0, 0, _, _, 1
    f_sll_ri_body st118_1, 0, 12, _, 1
    mov x1, x12
    f_srl_ri_body st118_2, 0, _, _, 1
    mov x2, x12
    f_mov_const_body st118_3, 0, _, _, 1
    mov x3, x12
    f_mov_const_body st118_4, 0, _, _, 1
    mov x4, x12
    f_addi_body st118_5, 0, 3, _, 1
    mov x3, x12
    f_or_rr_body st118_6, 0, 1, 2, 1
    mov x1, x12
    f_and_rr_body st118_7, 0, 12, 3, 1
    mov x2, x12
    f_and_rr_body st118_8, 0, 1, 4, 1
    f_srlw_ri_body st118_9, 0, 12, _, 1
    mov x1, x12
    f_sllw_ri_body st118_10, 0, 2, _, 1
    f_or_rr_body st118_11, 0, 12, 1, 1
    mov x1, x12
    f_mov_const_body st118_12, 0, _, _, 1
    mov x2, x12
    f_mov_const_body st118_13, 0, _, _, 1
    mov x3, x12
    f_addi_body st118_14, 0, 2, _, 1
    mov x2, x12
    f_addi_body st118_15, 0, 3, _, 1
    mov x3, x12
    f_and_ri_body st118_16, 0, _, _, 1
    mov x4, x12
    f_and_ri_body st118_17, 0, _, _, 1
    mov x5, x12
    f_and_rr_body st118_18, 0, 1, 3, 1
    mov x3, x12
    f_srlw_ri_body st118_19, 0, 5, _, 1
    mov x5, x12
    f_and_rr_body st118_20, 0, 1, 2, 1
    mov x1, x12
    f_sllw_ri_body st118_21, 0, 4, _, 1
    f_or_rr_body st118_22, 0, 12, 5, 1
    mov x2, x12
    f_srlw_ri_body st118_23, 0, 1, _, 1
    mov x1, x12
    f_sllw_ri_body st118_24, 0, 3, _, 1
    f_or_rr_body st118_25, 0, 12, 1, 0
    f_and_ri_body st118_26, 0, 2, _, 0
    f_mov_const_body st118_27, 0, _, _, 1
    mov x1, x12
    f_and_ri_body st118_28, 0, 2, _, 0
    f_mov_const_body st118_29, 0, _, _, 1
    mov x2, x12
    f_addi_body st118_30, 0, 1, _, 0
    f_addi_body st118_31, 1, 2, _, 0
    f_and_ri_stub st118_0, 0
    f_sll_ri_stub st118_1, 0
    f_srl_ri_stub st118_2, 0
    f_mov_const_stub st118_3, 0
    f_mov_const_stub st118_4, 0
    f_addi_stub st118_5, 0
    f_or_rr_stub st118_6, 0
    f_and_rr_stub st118_7, 0
    f_and_rr_stub st118_8, 0
    f_srlw_ri_stub st118_9, 0
    f_sllw_ri_stub st118_10, 0
    f_or_rr_stub st118_11, 0
    f_mov_const_stub st118_12, 0
    f_mov_const_stub st118_13, 0
    f_addi_stub st118_14, 0
    f_addi_stub st118_15, 0
    f_and_ri_stub st118_16, 0
    f_and_ri_stub st118_17, 0
    f_and_rr_stub st118_18, 0
    f_srlw_ri_stub st118_19, 0
    f_and_rr_stub st118_20, 0
    f_sllw_ri_stub st118_21, 0
    f_or_rr_stub st118_22, 0
    f_srlw_ri_stub st118_23, 0
    f_sllw_ri_stub st118_24, 0
    f_or_rr_stub st118_25, 0
    f_and_ri_stub st118_26, 0
    f_mov_const_stub st118_27, 0
    f_and_ri_stub st118_28, 0
    f_mov_const_stub st118_29, 0
    f_addi_stub st118_30, 0
    f_addi_stub st118_31, 1
.gadget stitch_119
    f_sll_ri_body st119_0, 0, _, _, 1
    f_srl_ri_body st119_1, 0, 12, _, 1
    f_add_rr_body st119_2, 0, 12, _, 1
    mov x1, x12
    f_ld_body st119_3, 0, _, _, 1
    mov x2, x12
    f_lw_body st119_4, 0, 1, _, 1
    mov x3, x12
    f_lbu_body st119_5, 0, 2, _, 1
    mov x2, x12
    f_addw_ri_body st119_6, 0, 3, _, 1
    f_sw_body st119_7, 0, 12, 1, 0
    f_bne_bk_body st119_8, 1, 2, _, 0
    f_sll_ri_stub st119_0, 0
    f_srl_ri_stub st119_1, 0
    f_add_rr_stub st119_2, 0
    f_ld_stub st119_3, 0
    f_lw_stub st119_4, 0
    f_lbu_stub st119_5, 0
    f_addw_ri_stub st119_6, 0
    f_sw_stub st119_7, 0
    f_bne_bk_stub st119_8, 1
.gadget stitch_120
    f_mov_const_body st120_0, 0, _, _, 1
    mov x1, x12
    f_sd_body st120_1, 0, _, _, 0
    f_addi_body st120_2, 0, 1, _, 1
    mov x1, x12
    f_add_ri_body st120_3, 0, _, _, 0
    f_bltu_body st120_4, 1, 1, _, 0
    f_mov_const_stub st120_0, 0
    f_sd_stub st120_1, 0
    f_addi_stub st120_2, 0
    f_add_ri_stub st120_3, 0
    f_bltu_stub st120_4, 1
.gadget stitch_121
    f_add_ri_body st121_0, 0, _, _, 0
    f_add_ri_body st121_1, 0, _, _, 0
    f_add_ri_body st121_2, 1, _, _, 0
    f_add_ri_stub st121_0, 0
    f_add_ri_stub st121_1, 0
    f_add_ri_stub st121_2, 1
.gadget stitch_122
    f_lw_body st122_0, 0, _, _, 1
    mov x1, x12
    f_sll_srl_body st122_1, 0, _, _, 1
    mov x2, x12
    f_subw_rr_body st122_2, 0, _, 1, 0
    f_sll_srl_body st122_3, 0, _, _, 1
    f_add_rr_body st122_4, 0, 12, 2, 1
    f_sll_ri_body st122_5, 0, 12, _, 1
    mov x1, x12
    f_or_ri_body st122_6, 0, _, _, 0
    f_add_rr_body st122_7, 0, _, 1, 0
    f_b_body st122_8, 1, _, _, 0
    f_lw_stub st122_0, 0
    f_sll_srl_stub st122_1, 0
    f_subw_rr_stub st122_2, 0
    f_sll_srl_stub st122_3, 0
    f_add_rr_stub st122_4, 0
    f_sll_ri_stub st122_5, 0
    f_or_ri_stub st122_6, 0
    f_add_rr_stub st122_7, 0
    f_b_stub st122_8, 1
.gadget stitch_123
    f_lbu_body st123_0, 0, _, _, 1
    mov x1, x12
    f_lbu_body st123_1, 0, _, _, 1
    mov x2, x12
    f_lbu_body st123_2, 0, _, _, 1
    mov x3, x12
    f_sb_body st123_3, 0, 1, _, 0
    f_sb_body st123_4, 0, 2, _, 0
    f_lbu_body st123_5, 0, _, _, 1
    mov x1, x12
    f_lbu_body st123_6, 0, _, _, 1
    mov x2, x12
    f_sb_body st123_7, 0, 3, _, 0
    f_sb_body st123_8, 0, 1, _, 0
    f_lbu_body st123_9, 0, _, _, 1
    mov x1, x12
    f_lbu_body st123_10, 0, _, _, 1
    mov x3, x12
    f_sb_body st123_11, 0, 2, _, 0
    f_lbu_body st123_12, 0, _, _, 1
    mov x2, x12
    f_sb_body st123_13, 0, 1, _, 0
    f_sb_body st123_14, 0, 3, _, 0
    f_sb_body st123_15, 0, 2, _, 0
    f_add_rr_body st123_16, 0, _, _, 1
    mov x1, x12
    f_ld_body st123_17, 0, _, _, 1
    mov x2, x12
    f_srl_ri_body st123_18, 0, 1, _, 0
    f_addi_body st123_19, 0, _, _, 0
    f_xor_rr_body st123_20, 0, _, 2, 1
    f_srl_ri_body st123_21, 0, 12, _, 0
    f_sll_add_body st123_22, 0, _, _, 0
    f_add_rr_body st123_23, 0, _, _, 1
    f_xor_rr_body st123_24, 0, _, 12, 1
    f_srl_ri_body st123_25, 0, 12, _, 0
    f_sll_add_body st123_26, 0, _, _, 0
    f_sll_add_body st123_27, 0, _, _, 0
    f_srl_ri_body st123_28, 0, _, _, 0
    f_sll_add_body st123_29, 0, _, _, 0
    f_xor_rr_body st123_30, 0, _, _, 1
    f_add_rr_body st123_31, 1, _, 12, 0
    f_lbu_stub st123_0, 0
    f_lbu_stub st123_1, 0
    f_lbu_stub st123_2, 0
    f_sb_stub st123_3, 0
    f_sb_stub st123_4, 0
    f_lbu_stub st123_5, 0
    f_lbu_stub st123_6, 0
    f_sb_stub st123_7, 0
    f_sb_stub st123_8, 0
    f_lbu_stub st123_9, 0
    f_lbu_stub st123_10, 0
    f_sb_stub st123_11, 0
    f_lbu_stub st123_12, 0
    f_sb_stub st123_13, 0
    f_sb_stub st123_14, 0
    f_sb_stub st123_15, 0
    f_add_rr_stub st123_16, 0
    f_ld_stub st123_17, 0
    f_srl_ri_stub st123_18, 0
    f_addi_stub st123_19, 0
    f_xor_rr_stub st123_20, 0
    f_srl_ri_stub st123_21, 0
    f_sll_add_stub st123_22, 0
    f_add_rr_stub st123_23, 0
    f_xor_rr_stub st123_24, 0
    f_srl_ri_stub st123_25, 0
    f_sll_add_stub st123_26, 0
    f_sll_add_stub st123_27, 0
    f_srl_ri_stub st123_28, 0
    f_sll_add_stub st123_29, 0
    f_xor_rr_stub st123_30, 0
    f_add_rr_stub st123_31, 1
.gadget stitch_124
    f_ld_body st124_0, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st124_1, 0, _, _, 0
    f_addi_body st124_2, 0, _, _, 0
    f_jalr_cached_body st124_3, 1, 1, _, 0
    f_ld_stub st124_0, 0
    f_add_ri_stub st124_1, 0
    f_addi_stub st124_2, 0
    f_jalr_cached_stub st124_3, 1
.gadget stitch_125
    f_sllw_rr_body st125_0, 0, _, _, 1
    mov x1, x12
    f_addi_body st125_1, 0, _, _, 0
    f_lw_body st125_2, 0, _, _, 1
    mov x2, x12
    f_lw_body st125_3, 0, _, _, 1
    mov x3, x12
    f_addw_ri_body st125_4, 0, 2, _, 0
    f_or_rr_body st125_5, 0, 2, 3, 1
    f_and_rr_body st125_6, 0, 1, 12, 1
    f_beq_body st125_7, 1, 12, _, 0
    f_sllw_rr_stub st125_0, 0
    f_addi_stub st125_1, 0
    f_lw_stub st125_2, 0
    f_lw_stub st125_3, 0
    f_addw_ri_stub st125_4, 0
    f_or_rr_stub st125_5, 0
    f_and_rr_stub st125_6, 0
    f_beq_stub st125_7, 1
.gadget stitch_126
    f_ld_body st126_0, 0, _, _, 1
    mov x1, x12
    f_ld_body st126_1, 0, _, _, 1
    mov x2, x12
    f_add_ri_body st126_2, 0, _, _, 0
    f_lbu_body st126_3, 0, 1, _, 0
    f_mov_const_body st126_4, 0, _, _, 1
    f_sllw_rr_body st126_5, 0, 12, 2, 0
    f_mov_const_body st126_6, 1, _, _, 0
    f_ld_stub st126_0, 0
    f_ld_stub st126_1, 0
    f_add_ri_stub st126_2, 0
    f_lbu_stub st126_3, 0
    f_mov_const_stub st126_4, 0
    f_sllw_rr_stub st126_5, 0
    f_mov_const_stub st126_6, 1
.gadget stitch_127
    f_addw_rr_body st127_0, 0, _, _, 1
    f_sll_ri_body st127_1, 0, 12, _, 1
    f_srl_ri_body st127_2, 0, 12, _, 1
    f_add_rr_body st127_3, 0, 12, _, 1
    mov x1, x12
    f_add_ri_body st127_4, 0, _, _, 1
    mov x2, x12
    f_lw_body st127_5, 0, 1, _, 1
    mov x1, x12
    f_addw_ri_body st127_6, 0, _, _, 0
    f_addw_rr_body st127_7, 0, _, 1, 1
    mov x3, x12
    f_slt_rr_body st127_8, 0, 2, 1, 0
    f_bge_bk_body st127_9, 1, _, 3, 0
    f_addw_rr_stub st127_0, 0
    f_sll_ri_stub st127_1, 0
    f_srl_ri_stub st127_2, 0
    f_add_rr_stub st127_3, 0
    f_add_ri_stub st127_4, 0
    f_lw_stub st127_5, 0
    f_addw_ri_stub st127_6, 0
    f_addw_rr_stub st127_7, 0
    f_slt_rr_stub st127_8, 0
    f_bge_bk_stub st127_9, 1
.gadget stitch_128
    f_sll_ri_body st128_0, 0, _, _, 1
    f_srl_ri_body st128_1, 0, 12, _, 1
    f_add_rr_body st128_2, 0, 12, _, 1
    mov x1, x12
    f_add_ri_body st128_3, 0, _, _, 1
    mov x2, x12
    f_lw_body st128_4, 0, 1, _, 1
    mov x1, x12
    f_addw_ri_body st128_5, 0, _, _, 0
    f_addw_rr_body st128_6, 0, _, 1, 1
    mov x3, x12
    f_slt_rr_body st128_7, 0, 2, 1, 0
    f_bge_bk_body st128_8, 1, _, 3, 0
    f_sll_ri_stub st128_0, 0
    f_srl_ri_stub st128_1, 0
    f_add_rr_stub st128_2, 0
    f_add_ri_stub st128_3, 0
    f_lw_stub st128_4, 0
    f_addw_ri_stub st128_5, 0
    f_addw_rr_stub st128_6, 0
    f_slt_rr_stub st128_7, 0
    f_bge_bk_stub st128_8, 1
.gadget stitch_129
    f_lw_body st129_0, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st129_1, 0, _, _, 0
    f_blt_body st129_2, 1, 1, _, 0
    f_lw_stub st129_0, 0
    f_add_ri_stub st129_1, 0
    f_blt_stub st129_2, 1
.gadget stitch_130
    f_add_ri_body st130_0, 0, _, _, 0
    f_add_ri_body st130_1, 0, _, _, 0
    f_add_ri_body st130_2, 0, _, _, 0
    f_add_ri_body st130_3, 0, _, _, 0
    f_addi_body st130_4, 0, _, _, 0
    f_b_body st130_5, 1, _, _, 0
    f_add_ri_stub st130_0, 0
    f_add_ri_stub st130_1, 0
    f_add_ri_stub st130_2, 0
    f_add_ri_stub st130_3, 0
    f_addi_stub st130_4, 0
    f_b_stub st130_5, 1
.gadget stitch_131
    f_lw_body st131_0, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st131_1, 0, _, _, 0
    f_addw_ri_body st131_2, 1, 1, _, 0
    f_lw_stub st131_0, 0
    f_add_ri_stub st131_1, 0
    f_addw_ri_stub st131_2, 1
.gadget stitch_132
    f_lbu_body st132_0, 0, _, _, 1
    mov x1, x12
    f_addi_body st132_1, 0, _, _, 0
    f_bne_bk_body st132_2, 1, 1, _, 0
    f_lbu_stub st132_0, 0
    f_addi_stub st132_1, 0
    f_bne_bk_stub st132_2, 1
.gadget stitch_133
    f_sb_body st133_0, 0, _, _, 0
    f_sb_body st133_1, 0, _, _, 0
    f_sb_body st133_2, 0, _, _, 0
    f_sb_body st133_3, 0, _, _, 0
    f_bgeu_ir_body st133_4, 1, _, _, 0
    f_sb_stub st133_0, 0
    f_sb_stub st133_1, 0
    f_sb_stub st133_2, 0
    f_sb_stub st133_3, 0
    f_bgeu_ir_stub st133_4, 1
.gadget stitch_134
    f_sw_body st134_0, 0, _, _, 0
    f_sw_body st134_1, 0, _, _, 0
    f_sw_body st134_2, 0, _, _, 0
    f_sw_body st134_3, 0, _, _, 0
    f_bgeu_ir_body st134_4, 1, _, _, 0
    f_sw_stub st134_0, 0
    f_sw_stub st134_1, 0
    f_sw_stub st134_2, 0
    f_sw_stub st134_3, 0
    f_bgeu_ir_stub st134_4, 1
.gadget stitch_135
    f_ld_body st135_0, 0, _, _, 1
    f_sd_body st135_1, 0, 12, _, 0
    f_mov_const_body st135_2, 0, _, _, 0
    f_addi_body st135_3, 0, _, _, 1
    f_sd_body st135_4, 0, 12, _, 0
    f_addi_body st135_5, 1, _, _, 0
    f_ld_stub st135_0, 0
    f_sd_stub st135_1, 0
    f_mov_const_stub st135_2, 0
    f_addi_stub st135_3, 0
    f_sd_stub st135_4, 0
    f_addi_stub st135_5, 1
.gadget stitch_136
    f_addi_body st136_0, 0, _, _, 1
    f_sd_body st136_1, 0, _, 12, 0
    f_mov_const_body st136_2, 1, _, _, 0
    f_addi_stub st136_0, 0
    f_sd_stub st136_1, 0
    f_mov_const_stub st136_2, 1
.gadget stitch_137
    f_ld_body st137_0, 0, _, _, 1
    mov x1, x12
    f_sd_body st137_1, 0, _, _, 0
    f_lbu_body st137_2, 0, _, _, 1
    mov x2, x12
    f_addi_body st137_3, 0, _, _, 0
    f_add_ri_body st137_4, 0, 1, _, 0
    f_mov_const_body st137_5, 0, _, _, 0
    f_mov_const_body st137_6, 0, _, _, 0
    f_srl_ri_body st137_7, 0, 2, _, 0
    f_sll_add_body st137_8, 0, _, _, 0
    f_add_rr_body st137_9, 0, _, _, 0
    f_sll_add_body st137_10, 0, _, _, 0
    f_sll_ri_body st137_11, 0, _, _, 1
    mov x1, x12
    f_lbu_body st137_12, 0, _, _, 1
    mov x2, x12
    f_add_rr_body st137_13, 0, 1, _, 1
    f_sll_ri_body st137_14, 0, 12, _, 1
    mov x1, x12
    f_add_ri_body st137_15, 0, _, _, 0
    f_addi_body st137_16, 0, 2, _, 0
    f_addi_body st137_17, 0, _, _, 0
    f_sub_rr_body st137_18, 0, 1, _, 0
    f_addi_body st137_19, 0, _, _, 0
    f_beq_body st137_20, 1, 2, _, 0
    f_ld_stub st137_0, 0
    f_sd_stub st137_1, 0
    f_lbu_stub st137_2, 0
    f_addi_stub st137_3, 0
    f_add_ri_stub st137_4, 0
    f_mov_const_stub st137_5, 0
    f_mov_const_stub st137_6, 0
    f_srl_ri_stub st137_7, 0
    f_sll_add_stub st137_8, 0
    f_add_rr_stub st137_9, 0
    f_sll_add_stub st137_10, 0
    f_sll_ri_stub st137_11, 0
    f_lbu_stub st137_12, 0
    f_add_rr_stub st137_13, 0
    f_sll_ri_stub st137_14, 0
    f_add_ri_stub st137_15, 0
    f_addi_stub st137_16, 0
    f_addi_stub st137_17, 0
    f_sub_rr_stub st137_18, 0
    f_addi_stub st137_19, 0
    f_beq_stub st137_20, 1
.gadget stitch_138
    f_ld_body st138_0, 0, _, _, 1
    mov x1, x12
    f_addi_body st138_1, 0, _, _, 0
    f_jalr_cached_body st138_2, 1, 1, _, 0
    f_ld_stub st138_0, 0
    f_addi_stub st138_1, 0
    f_jalr_cached_stub st138_2, 1
.gadget stitch_139
    f_lw_body st139_0, 0, _, _, 1
    mov x1, x12
    f_srl_ri_body st139_1, 0, _, _, 0
    f_add_ri_body st139_2, 0, _, _, 0
    f_xor_rr_body st139_3, 0, 1, _, 1
    mov x1, x12
    f_and_ri_body st139_4, 0, 12, _, 1
    mov x2, x12
    f_srlw_ri_body st139_5, 0, 1, _, 1
    mov x3, x12
    f_srlw_ri_body st139_6, 0, 1, _, 1
    mov x4, x12
    f_addi_body st139_7, 0, 2, _, 1
    f_sll_ri_body st139_8, 0, 12, _, 1
    mov x2, x12
    f_sll_ri_body st139_9, 0, 3, _, 1
    mov x3, x12
    f_and_ri_body st139_10, 0, 4, _, 1
    mov x4, x12
    f_srlw_ri_body st139_11, 0, 1, _, 1
    mov x1, x12
    f_add_rr_body st139_12, 0, 2, _, 1
    mov x2, x12
    f_add_rr_body st139_13, 0, 3, _, 1
    mov x3, x12
    f_addi_body st139_14, 0, 4, _, 1
    mov x4, x12
    f_and_ri_body st139_15, 0, 1, _, 1
    mov x1, x12
    f_ld_body st139_16, 0, 2, _, 0
    f_ld_body st139_17, 0, 3, _, 0
    f_sll_ri_body st139_18, 0, 4, _, 1
    mov x2, x12
    f_addi_body st139_19, 0, 1, _, 1
    mov x1, x12
    f_add_rr_body st139_20, 0, 2, _, 1
    mov x2, x12
    f_sll_ri_body st139_21, 0, 1, _, 0
    f_ld_body st139_22, 1, 2, _, 0
    f_lw_stub st139_0, 0
    f_srl_ri_stub st139_1, 0
    f_add_ri_stub st139_2, 0
    f_xor_rr_stub st139_3, 0
    f_and_ri_stub st139_4, 0
    f_srlw_ri_stub st139_5, 0
    f_srlw_ri_stub st139_6, 0
    f_addi_stub st139_7, 0
    f_sll_ri_stub st139_8, 0
    f_sll_ri_stub st139_9, 0
    f_and_ri_stub st139_10, 0
    f_srlw_ri_stub st139_11, 0
    f_add_rr_stub st139_12, 0
    f_add_rr_stub st139_13, 0
    f_addi_stub st139_14, 0
    f_and_ri_stub st139_15, 0
    f_ld_stub st139_16, 0
    f_ld_stub st139_17, 0
    f_sll_ri_stub st139_18, 0
    f_addi_stub st139_19, 0
    f_add_rr_stub st139_20, 0
    f_sll_ri_stub st139_21, 0
    f_ld_stub st139_22, 1
.gadget stitch_140
    f_lw_body st140_0, 0, _, _, 1
    f_srlw_rr_body st140_1, 0, 12, _, 1
    f_andi_bnez_bk_body st140_2, 1, 12, _, 0
    f_lw_stub st140_0, 0
    f_srlw_rr_stub st140_1, 0
    f_andi_bnez_bk_stub st140_2, 1
.gadget stitch_141
    f_ld_body st141_0, 0, _, _, 1
    mov x1, x12
    f_ld_body st141_1, 0, _, _, 1
    mov x2, x12
    f_add_ri_body st141_2, 0, _, _, 0
    f_sub_rr_body st141_3, 0, _, 1, 0
    f_add_rr_body st141_4, 0, _, 1, 0
    f_mov_const_body st141_5, 0, _, _, 0
    f_jalr_cached_body st141_6, 1, 2, _, 0
    f_ld_stub st141_0, 0
    f_ld_stub st141_1, 0
    f_add_ri_stub st141_2, 0
    f_sub_rr_stub st141_3, 0
    f_add_rr_stub st141_4, 0
    f_mov_const_stub st141_5, 0
    f_jalr_cached_stub st141_6, 1
.gadget stitch_142
    f_lbu_body st142_0, 0, _, _, 1
    mov x1, x12
    f_lw_body st142_1, 0, _, _, 1
    mov x2, x12
    f_addi_body st142_2, 0, _, _, 0
    f_srlw_rr_body st142_3, 0, _, 1, 1
    mov x3, x12
    f_subw_rr_body st142_4, 0, 2, 1, 1
    f_sw_body st142_5, 0, 12, _, 0
    f_sw_body st142_6, 0, 3, _, 0
    f_add_ri_body st142_7, 0, _, _, 0
    f_sd_body st142_8, 0, _, _, 0
    f_jal_link_body st142_9, 1, _, _, 0
    f_lbu_stub st142_0, 0
    f_lw_stub st142_1, 0
    f_addi_stub st142_2, 0
    f_srlw_rr_stub st142_3, 0
    f_subw_rr_stub st142_4, 0
    f_sw_stub st142_5, 0
    f_sw_stub st142_6, 0
    f_add_ri_stub st142_7, 0
    f_sd_stub st142_8, 0
    f_jal_link_stub st142_9, 1
.gadget stitch_143
    f_addw_rr_body st143_0, 0, _, _, 1
    f_sll_ri_body st143_1, 0, 12, _, 1
    f_srl_ri_body st143_2, 0, 12, _, 1
    f_add_rr_body st143_3, 0, 12, _, 0
    f_add_ri_body st143_4, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st143_5, 0, _, _, 1
    mov x2, x12
    f_mov_const_body st143_6, 0, _, _, 1
    mov x3, x12
    f_sll_ri_body st143_7, 0, 2, _, 1
    mov x4, x12
    f_sll_ri_body st143_8, 0, 1, _, 1
    mov x5, x12
    f_srl_ri_body st143_9, 0, 4, _, 1
    mov x4, x12
    f_srl_ri_body st143_10, 0, 5, _, 1
    mov x5, x12
    f_add_rr_body st143_11, 0, 4, _, 1
    mov x4, x12
    f_add_rr_body st143_12, 0, 5, _, 1
    mov x5, x12
    f_lh_body st143_13, 0, 4, _, 1
    mov x4, x12
    f_lh_body st143_14, 0, 5, _, 1
    mov x5, x12
    f_addw_ri_body st143_15, 0, 2, _, 1
    mov x2, x12
    f_addw_rr_body st143_16, 0, _, 1, 0
    f_mulw_rr_body st143_17, 0, 4, 5, 1
    f_addw_rr_body st143_18, 0, 12, 3, 0
    f_bne_bk_body st143_19, 1, _, 2, 0
    f_addw_rr_stub st143_0, 0
    f_sll_ri_stub st143_1, 0
    f_srl_ri_stub st143_2, 0
    f_add_rr_stub st143_3, 0
    f_add_ri_stub st143_4, 0
    f_add_ri_stub st143_5, 0
    f_mov_const_stub st143_6, 0
    f_sll_ri_stub st143_7, 0
    f_sll_ri_stub st143_8, 0
    f_srl_ri_stub st143_9, 0
    f_srl_ri_stub st143_10, 0
    f_add_rr_stub st143_11, 0
    f_add_rr_stub st143_12, 0
    f_lh_stub st143_13, 0
    f_lh_stub st143_14, 0
    f_addw_ri_stub st143_15, 0
    f_addw_rr_stub st143_16, 0
    f_mulw_rr_stub st143_17, 0
    f_addw_rr_stub st143_18, 0
    f_bne_bk_stub st143_19, 1
.gadget stitch_144
    f_ld_body st144_0, 0, _, _, 1
    f_or_rr_body st144_1, 0, _, 12, 1
    f_sd_body st144_2, 0, 12, _, 0
    f_b_body st144_3, 1, _, _, 0
    f_ld_stub st144_0, 0
    f_or_rr_stub st144_1, 0
    f_sd_stub st144_2, 0
    f_b_stub st144_3, 1
.gadget stitch_145
    f_lbu_body st145_0, 0, _, _, 1
    mov x1, x12
    f_ld_body st145_1, 0, _, _, 1
    mov x2, x12
    f_and_ri_body st145_2, 0, 1, _, 1
    mov x3, x12
    f_and_ri_body st145_3, 0, 2, _, 1
    mov x2, x12
    f_and_ri_body st145_4, 0, 1, _, 0
    f_blt_bk_body st145_5, 1, 2, 3, 0
    f_lbu_stub st145_0, 0
    f_ld_stub st145_1, 0
    f_and_ri_stub st145_2, 0
    f_and_ri_stub st145_3, 0
    f_and_ri_stub st145_4, 0
    f_blt_bk_stub st145_5, 1
.gadget stitch_146
    f_sllw_ri_body st146_0, 0, _, _, 1
    f_sub_rr_body st146_1, 0, _, 12, 1
    mov x1, x12
    f_ld_body st146_2, 0, 12, _, 1
    mov x2, x12
    f_addi_body st146_3, 0, 1, _, 1
    mov x1, x12
    f_ld_body st146_4, 0, 2, _, 1
    f_beq_body st146_5, 1, 12, 1, 0
    f_sllw_ri_stub st146_0, 0
    f_sub_rr_stub st146_1, 0
    f_ld_stub st146_2, 0
    f_addi_stub st146_3, 0
    f_ld_stub st146_4, 0
    f_beq_stub st146_5, 1
.gadget stitch_147
    f_and_ri_body st147_0, 0, _, _, 1
    f_add_rr_body st147_1, 0, _, 12, 0
    f_b_body st147_2, 1, _, _, 0
    f_and_ri_stub st147_0, 0
    f_add_rr_stub st147_1, 0
    f_b_stub st147_2, 1
.gadget stitch_148
    f_lw_body st148_0, 0, _, _, 1
    mov x1, x12
    f_addi_body st148_1, 0, _, _, 1
    mov x2, x12
    f_sw_body st148_2, 0, 1, _, 0
    f_addi_body st148_3, 0, _, _, 0
    f_bltu_bk_body st148_4, 1, 2, _, 0
    f_lw_stub st148_0, 0
    f_addi_stub st148_1, 0
    f_sw_stub st148_2, 0
    f_addi_stub st148_3, 0
    f_bltu_bk_stub st148_4, 1
.gadget stitch_149
    f_or_rr_body st149_0, 0, _, _, 1
    f_xor_rr_body st149_1, 0, _, 12, 1
    f_addw_rr_body st149_2, 0, 12, _, 1
    mov x1, x12
    f_srlw_ri_body st149_3, 0, 12, _, 1
    mov x2, x12
    f_sllw_ri_body st149_4, 0, 1, _, 1
    f_addw_rr_body st149_5, 0, 12, 2, 1
    mov x1, x12
    f_mov_const_body st149_6, 0, _, _, 1
    mov x2, x12
    f_addw_rr_body st149_7, 0, _, 1, 0
    f_addw_rr_body st149_8, 0, _, 2, 0
    f_xor_ri_body st149_9, 1, _, _, 0
    f_or_rr_stub st149_0, 0
    f_xor_rr_stub st149_1, 0
    f_addw_rr_stub st149_2, 0
    f_srlw_ri_stub st149_3, 0
    f_sllw_ri_stub st149_4, 0
    f_addw_rr_stub st149_5, 0
    f_mov_const_stub st149_6, 0
    f_addw_rr_stub st149_7, 0
    f_addw_rr_stub st149_8, 0
    f_xor_ri_stub st149_9, 1
.gadget stitch_150
    f_or_rr_body st150_0, 0, _, _, 1
    f_xor_rr_body st150_1, 0, _, 12, 1
    f_addw_rr_body st150_2, 0, 12, _, 1
    mov x1, x12
    f_srlw_ri_body st150_3, 0, 12, _, 1
    mov x2, x12
    f_sllw_ri_body st150_4, 0, 1, _, 1
    f_addw_rr_body st150_5, 0, 12, 2, 1
    mov x1, x12
    f_mov_const_body st150_6, 0, _, _, 1
    mov x2, x12
    f_addw_rr_body st150_7, 0, 1, _, 0
    f_addw_rr_body st150_8, 0, _, 2, 0
    f_xor_ri_body st150_9, 1, _, _, 0
    f_or_rr_stub st150_0, 0
    f_xor_rr_stub st150_1, 0
    f_addw_rr_stub st150_2, 0
    f_srlw_ri_stub st150_3, 0
    f_sllw_ri_stub st150_4, 0
    f_addw_rr_stub st150_5, 0
    f_mov_const_stub st150_6, 0
    f_addw_rr_stub st150_7, 0
    f_addw_rr_stub st150_8, 0
    f_xor_ri_stub st150_9, 1
.gadget stitch_151
    f_addi_body st151_0, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st151_1, 0, _, _, 1
    mov x2, x12
    f_add_ri_body st151_2, 0, _, _, 0
    f_add_rr_body st151_3, 0, 1, _, 0
    f_and_rr_body st151_4, 0, _, _, 0
    f_blt_body st151_5, 1, 2, _, 0
    f_addi_stub st151_0, 0
    f_mov_const_stub st151_1, 0
    f_add_ri_stub st151_2, 0
    f_add_rr_stub st151_3, 0
    f_and_rr_stub st151_4, 0
    f_blt_stub st151_5, 1
.gadget stitch_152
    f_sd_body st152_0, 0, _, _, 0
    f_add_ri_body st152_1, 0, _, _, 0
    f_ld_body st152_2, 0, _, _, 0
    f_addi_body st152_3, 0, _, _, 0
    f_jalr_cached_body st152_4, 1, _, _, 0
    f_sd_stub st152_0, 0
    f_add_ri_stub st152_1, 0
    f_ld_stub st152_2, 0
    f_addi_stub st152_3, 0
    f_jalr_cached_stub st152_4, 1
.gadget stitch_153
    f_srl_rr_body st153_0, 0, _, _, 1
    mov x1, x12
    f_ld_body st153_1, 0, _, _, 1
    mov x2, x12
    f_addi_body st153_2, 0, _, _, 0
    f_sll_rr_body st153_3, 0, 2, _, 1
    f_or_rr_body st153_4, 0, 12, 1, 1
    f_sd_body st153_5, 0, 12, _, 0
    f_addi_body st153_6, 0, _, _, 1
    f_bltu_bk_body st153_7, 1, 12, _, 0
    f_srl_rr_stub st153_0, 0
    f_ld_stub st153_1, 0
    f_addi_stub st153_2, 0
    f_sll_rr_stub st153_3, 0
    f_or_rr_stub st153_4, 0
    f_sd_stub st153_5, 0
    f_addi_stub st153_6, 0
    f_bltu_bk_stub st153_7, 1
.gadget stitch_154
    f_lw_body st154_0, 0, _, _, 1
    f_and_rr_body st154_1, 0, 12, _, 1
    f_bne_body st154_2, 1, 12, _, 0
    f_lw_stub st154_0, 0
    f_and_rr_stub st154_1, 0
    f_bne_stub st154_2, 1
.gadget stitch_155
    f_add_ri_body st155_0, 0, _, _, 0
    f_add_ri_body st155_1, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st155_2, 0, _, _, 0
    f_addi_body st155_3, 0, _, _, 0
    f_mov_const_body st155_4, 0, _, _, 0
    f_addi_body st155_5, 0, _, _, 0
    f_addw_ri_body st155_6, 1, 1, _, 0
    f_add_ri_stub st155_0, 0
    f_add_ri_stub st155_1, 0
    f_add_ri_stub st155_2, 0
    f_addi_stub st155_3, 0
    f_mov_const_stub st155_4, 0
    f_addi_stub st155_5, 0
    f_addw_ri_stub st155_6, 1
.gadget stitch_156
    f_mov_const_body st156_0, 0, _, _, 0
    f_sd_body st156_1, 0, _, _, 0
    f_lw_body st156_2, 0, _, _, 1
    mov x1, x12
    f_lw_body st156_3, 0, _, _, 1
    mov x2, x12
    f_ld_body st156_4, 0, _, _, 1
    mov x3, x12
    f_sw_body st156_5, 0, 2, _, 0
    f_sd_body st156_6, 0, 3, _, 0
    f_sll_ri_body st156_7, 0, 1, _, 1
    f_bge_body st156_8, 1, 12, _, 0
    f_mov_const_stub st156_0, 0
    f_sd_stub st156_1, 0
    f_lw_stub st156_2, 0
    f_lw_stub st156_3, 0
    f_ld_stub st156_4, 0
    f_sw_stub st156_5, 0
    f_sd_stub st156_6, 0
    f_sll_ri_stub st156_7, 0
    f_bge_stub st156_8, 1
.gadget stitch_157
    f_lbu_body st157_0, 0, _, _, 1
    mov x1, x12
    f_lbu_body st157_1, 0, _, _, 1
    f_beq_body st157_2, 1, 1, 12, 0
    f_lbu_stub st157_0, 0
    f_lbu_stub st157_1, 0
    f_beq_stub st157_2, 1
.gadget stitch_158
    f_ld_body st158_0, 0, _, _, 1
    mov x1, x12
    f_srl_ri_body st158_1, 0, _, _, 1
    f_add_ri_body st158_2, 0, 12, _, 0
    f_ld_body st158_3, 0, 1, _, 1
    f_sub_rr_body st158_4, 0, _, 12, 1
    f_sra_ri_body st158_5, 0, 12, _, 1
    f_slt_ri_body st158_6, 0, 12, _, 1
    f_beq_body st158_7, 1, 12, _, 0
    f_ld_stub st158_0, 0
    f_srl_ri_stub st158_1, 0
    f_add_ri_stub st158_2, 0
    f_ld_stub st158_3, 0
    f_sub_rr_stub st158_4, 0
    f_sra_ri_stub st158_5, 0
    f_slt_ri_stub st158_6, 0
    f_beq_stub st158_7, 1
.gadget stitch_159
    f_ld_body st159_0, 0, _, _, 0
    f_add_ri_body st159_1, 0, _, _, 1
    mov x1, x12
    f_ld_body st159_2, 0, _, _, 1
    mov x2, x12
    f_mov_const_body st159_3, 0, _, _, 0
    f_sub_rr_body st159_4, 0, 2, 1, 0
    f_sll_add_body st159_5, 0, _, _, 0
    f_sd_body st159_6, 0, _, _, 0
    f_ld_body st159_7, 0, _, _, 0
    f_sll_add_body st159_8, 0, _, _, 0
    f_srl_ri_body st159_9, 0, _, _, 1
    f_and_rr_body st159_10, 0, 12, _, 1
    mov x1, x12
    f_ld_body st159_11, 0, _, _, 0
    f_beq_body st159_12, 1, 1, _, 0
    f_ld_stub st159_0, 0
    f_add_ri_stub st159_1, 0
    f_ld_stub st159_2, 0
    f_mov_const_stub st159_3, 0
    f_sub_rr_stub st159_4, 0
    f_sll_add_stub st159_5, 0
    f_sd_stub st159_6, 0
    f_ld_stub st159_7, 0
    f_sll_add_stub st159_8, 0
    f_srl_ri_stub st159_9, 0
    f_and_rr_stub st159_10, 0
    f_ld_stub st159_11, 0
    f_beq_stub st159_12, 1
.gadget stitch_160
    f_ld_body st160_0, 0, _, _, 1
    mov x1, x12
    f_ld_body st160_1, 0, _, _, 1
    mov x2, x12
    f_sub_rr_body st160_2, 0, _, 1, 1
    f_add_rr_body st160_3, 0, _, 12, 1
    f_add_ri_body st160_4, 0, 12, _, 0
    f_add_ri_body st160_5, 0, 2, _, 0
    f_jalr_cached_body st160_6, 1, _, _, 0
    f_ld_stub st160_0, 0
    f_ld_stub st160_1, 0
    f_sub_rr_stub st160_2, 0
    f_add_rr_stub st160_3, 0
    f_add_ri_stub st160_4, 0
    f_add_ri_stub st160_5, 0
    f_jalr_cached_stub st160_6, 1
.gadget stitch_161
    f_lwu_body st161_0, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st161_1, 0, _, _, 1
    mov x2, x12
    f_mul_rr_body st161_2, 0, 1, _, 1
    f_add_rr_body st161_3, 0, _, 12, 1
    mov x1, x12
    f_sw_body st161_4, 0, 12, _, 0
    f_srl_ri_body st161_5, 0, 1, _, 0
    f_beq_body st161_6, 1, _, 2, 0
    f_lwu_stub st161_0, 0
    f_mov_const_stub st161_1, 0
    f_mul_rr_stub st161_2, 0
    f_add_rr_stub st161_3, 0
    f_sw_stub st161_4, 0
    f_srl_ri_stub st161_5, 0
    f_beq_stub st161_6, 1
.gadget stitch_162
    f_addi_body st162_0, 0, _, _, 1
    f_ld_body st162_1, 0, 12, _, 1
    f_beq_body st162_2, 1, 12, _, 0
    f_addi_stub st162_0, 0
    f_ld_stub st162_1, 0
    f_beq_stub st162_2, 1
.gadget stitch_163
    f_sllw_ri_body st163_0, 0, _, _, 1
    mov x1, x12
    f_srlw_ri_body st163_1, 0, _, _, 0
    f_xor_rr_body st163_2, 0, 1, _, 1
    f_sll_ri_body st163_3, 0, 12, _, 1
    mov x1, x12
    f_and_ri_body st163_4, 0, _, _, 1
    mov x2, x12
    f_srl_ri_body st163_5, 0, 1, _, 1
    mov x1, x12
    f_sll_ri_body st163_6, 0, 2, _, 1
    f_or_rr_body st163_7, 0, 12, 1, 1
    mov x1, x12
    f_and_rr_body st163_8, 0, 12, _, 1
    mov x2, x12
    f_and_rr_body st163_9, 0, 1, _, 1
    f_srlw_ri_body st163_10, 0, 12, _, 1
    mov x1, x12
    f_sllw_ri_body st163_11, 0, 2, _, 1
    f_or_rr_body st163_12, 0, 12, 1, 1
    mov x1, x12
    f_and_rr_body st163_13, 0, 12, _, 1
    mov x2, x12
    f_and_rr_body st163_14, 0, 1, _, 1
    f_srlw_ri_body st163_15, 0, 12, _, 1
    mov x1, x12
    f_sllw_ri_body st163_16, 0, 2, _, 1
    f_or_rr_body st163_17, 0, 12, 1, 1
    mov x1, x12
    f_and_rr_body st163_18, 0, 12, _, 1
    mov x2, x12
    f_and_rr_body st163_19, 0, 1, _, 1
    f_srlw_ri_body st163_20, 0, 12, _, 1
    mov x1, x12
    f_sllw_ri_body st163_21, 0, 2, _, 1
    f_or_rr_body st163_22, 0, 12, 1, 1
    mov x1, x12
    f_and_ri_body st163_23, 0, 12, _, 1
    f_sll_ri_body st163_24, 0, 12, _, 1
    mov x2, x12
    f_srl_ri_body st163_25, 0, 1, _, 1
    f_or_rr_body st163_26, 0, 12, 2, 1
    mov x1, x12
    f_and_rr_body st163_27, 0, 12, _, 1
    mov x2, x12
    f_and_rr_body st163_28, 0, 1, _, 1
    f_srlw_ri_body st163_29, 0, 12, _, 0
    f_and_ri_body st163_30, 0, _, _, 0
    f_sllw_ri_body st163_31, 1, 2, _, 0
    f_sllw_ri_stub st163_0, 0
    f_srlw_ri_stub st163_1, 0
    f_xor_rr_stub st163_2, 0
    f_sll_ri_stub st163_3, 0
    f_and_ri_stub st163_4, 0
    f_srl_ri_stub st163_5, 0
    f_sll_ri_stub st163_6, 0
    f_or_rr_stub st163_7, 0
    f_and_rr_stub st163_8, 0
    f_and_rr_stub st163_9, 0
    f_srlw_ri_stub st163_10, 0
    f_sllw_ri_stub st163_11, 0
    f_or_rr_stub st163_12, 0
    f_and_rr_stub st163_13, 0
    f_and_rr_stub st163_14, 0
    f_srlw_ri_stub st163_15, 0
    f_sllw_ri_stub st163_16, 0
    f_or_rr_stub st163_17, 0
    f_and_rr_stub st163_18, 0
    f_and_rr_stub st163_19, 0
    f_srlw_ri_stub st163_20, 0
    f_sllw_ri_stub st163_21, 0
    f_or_rr_stub st163_22, 0
    f_and_ri_stub st163_23, 0
    f_sll_ri_stub st163_24, 0
    f_srl_ri_stub st163_25, 0
    f_or_rr_stub st163_26, 0
    f_and_rr_stub st163_27, 0
    f_and_rr_stub st163_28, 0
    f_srlw_ri_stub st163_29, 0
    f_and_ri_stub st163_30, 0
    f_sllw_ri_stub st163_31, 1
.gadget stitch_164
    f_ld_body st164_0, 0, _, _, 1
    f_srl_ri_body st164_1, 0, 12, _, 1
    f_andi_beqz_body st164_2, 1, 12, _, 0
    f_ld_stub st164_0, 0
    f_srl_ri_stub st164_1, 0
    f_andi_beqz_stub st164_2, 1
.gadget stitch_165
    f_lhu_body st165_0, 0, _, _, 1
    mov x1, x12
    f_lhu_body st165_1, 0, _, _, 0
    f_addi_body st165_2, 0, _, _, 0
    f_and_ri_body st165_3, 0, 1, _, 0
    f_sll_add_body st165_4, 0, _, _, 0
    f_ld_body st165_5, 0, _, _, 1
    mov x1, x12
    f_and_ri_body st165_6, 0, _, _, 1
    f_or_rr_body st165_7, 0, _, 12, 1
    f_sd_body st165_8, 0, 12, _, 0
    f_srl_ri_body st165_9, 0, _, _, 0
    f_jalr_cached_body st165_10, 1, 1, _, 0
    f_lhu_stub st165_0, 0
    f_lhu_stub st165_1, 0
    f_addi_stub st165_2, 0
    f_and_ri_stub st165_3, 0
    f_sll_add_stub st165_4, 0
    f_ld_stub st165_5, 0
    f_and_ri_stub st165_6, 0
    f_or_rr_stub st165_7, 0
    f_sd_stub st165_8, 0
    f_srl_ri_stub st165_9, 0
    f_jalr_cached_stub st165_10, 1
.gadget stitch_166
    f_addi_body st166_0, 0, _, _, 1
    mov x1, x12
    f_srlw_ri_body st166_1, 0, 12, _, 1
    mov x2, x12
    f_srlw_ri_body st166_2, 0, 1, _, 1
    f_or_rr_body st166_3, 0, 12, 2, 1
    mov x1, x12
    f_srlw_ri_body st166_4, 0, 12, _, 1
    f_or_rr_body st166_5, 0, 1, 12, 1
    mov x1, x12
    f_srlw_ri_body st166_6, 0, 12, _, 1
    f_or_rr_body st166_7, 0, 1, 12, 1
    mov x1, x12
    f_srlw_ri_body st166_8, 0, 12, _, 1
    f_or_rr_body st166_9, 0, 1, 12, 1
    mov x1, x12
    f_srlw_ri_body st166_10, 0, 12, _, 1
    f_or_rr_body st166_11, 0, 1, 12, 1
    mov x1, x12
    f_addw_ri_body st166_12, 0, 12, _, 0
    f_xor_ri_body st166_13, 1, 1, _, 0
    f_addi_stub st166_0, 0
    f_srlw_ri_stub st166_1, 0
    f_srlw_ri_stub st166_2, 0
    f_or_rr_stub st166_3, 0
    f_srlw_ri_stub st166_4, 0
    f_or_rr_stub st166_5, 0
    f_srlw_ri_stub st166_6, 0
    f_or_rr_stub st166_7, 0
    f_srlw_ri_stub st166_8, 0
    f_or_rr_stub st166_9, 0
    f_srlw_ri_stub st166_10, 0
    f_or_rr_stub st166_11, 0
    f_addw_ri_stub st166_12, 0
    f_xor_ri_stub st166_13, 1
.gadget stitch_167
    f_lb_body st167_0, 0, _, _, 1
    mov x1, x12
    f_addi_body st167_1, 0, _, _, 0
    f_sb_body st167_2, 0, 1, _, 0
    f_addi_body st167_3, 0, _, _, 1
    f_bltu_bk_body st167_4, 1, 12, _, 0
    f_lb_stub st167_0, 0
    f_addi_stub st167_1, 0
    f_sb_stub st167_2, 0
    f_addi_stub st167_3, 0
    f_bltu_bk_stub st167_4, 1
.gadget stitch_168
    f_sd_body st168_0, 0, _, _, 0
    f_lw_body st168_1, 0, _, _, 1
    mov x1, x12
    f_lw_body st168_2, 0, _, _, 1
    mov x2, x12
    f_add_ri_body st168_3, 0, _, _, 0
    f_add_ri_body st168_4, 0, _, _, 0
    f_subw_rr_body st168_5, 0, 1, 2, 1
    f_bne_body st168_6, 1, 12, _, 0
    f_sd_stub st168_0, 0
    f_lw_stub st168_1, 0
    f_lw_stub st168_2, 0
    f_add_ri_stub st168_3, 0
    f_add_ri_stub st168_4, 0
    f_subw_rr_stub st168_5, 0
    f_bne_stub st168_6, 1
.gadget stitch_169
    f_mov_const_body st169_0, 0, _, _, 1
    f_sll_rr_body st169_1, 0, 12, _, 0
    f_srlw_ri_body st169_2, 0, _, _, 0
    f_mov_const_body st169_3, 0, _, _, 0
    f_mov_const_body st169_4, 0, _, _, 0
    f_mov_const_body st169_5, 0, _, _, 0
    f_mov_const_body st169_6, 0, _, _, 0
    f_b_body st169_7, 1, _, _, 0
    f_mov_const_stub st169_0, 0
    f_sll_rr_stub st169_1, 0
    f_srlw_ri_stub st169_2, 0
    f_mov_const_stub st169_3, 0
    f_mov_const_stub st169_4, 0
    f_mov_const_stub st169_5, 0
    f_mov_const_stub st169_6, 0
    f_b_stub st169_7, 1
.gadget stitch_170
    f_sd_body st170_0, 0, _, _, 0
    f_mov_const_body st170_1, 0, _, _, 0
    f_b_body st170_2, 1, _, _, 0
    f_sd_stub st170_0, 0
    f_mov_const_stub st170_1, 0
    f_b_stub st170_2, 1
.gadget stitch_171
    f_lbu_body st171_0, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st171_1, 0, _, _, 0
    f_add_ri_body st171_2, 0, _, _, 0
    f_srl_ri_body st171_3, 0, 1, _, 1
    f_bne_body st171_4, 1, 12, _, 0
    f_lbu_stub st171_0, 0
    f_add_ri_stub st171_1, 0
    f_add_ri_stub st171_2, 0
    f_srl_ri_stub st171_3, 0
    f_bne_stub st171_4, 1
.gadget stitch_172
    f_ld_body st172_0, 0, _, _, 0
    f_sll_add_body st172_1, 0, _, _, 0
    f_sll_add_body st172_2, 0, _, _, 0
    f_lwu_body st172_3, 0, _, _, 1
    mov x1, x12
    f_ld_body st172_4, 0, _, _, 1
    mov x2, x12
    f_mov_const_body st172_5, 0, _, _, 1
    mov x3, x12
    f_add_rr_body st172_6, 0, 1, 2, 0
    f_beq_body st172_7, 1, _, 3, 0
    f_ld_stub st172_0, 0
    f_sll_add_stub st172_1, 0
    f_sll_add_stub st172_2, 0
    f_lwu_stub st172_3, 0
    f_ld_stub st172_4, 0
    f_mov_const_stub st172_5, 0
    f_add_rr_stub st172_6, 0
    f_beq_stub st172_7, 1
.gadget stitch_173
    f_add_ri_body st173_0, 0, _, _, 1
    mov x1, x12
    f_add_rr_body st173_1, 0, _, _, 1
    mov x2, x12
    f_lbu_body st173_2, 0, 1, _, 1
    mov x3, x12
    f_lbu_body st173_3, 0, 2, _, 1
    mov x4, x12
    f_addi_body st173_4, 0, 1, _, 0
    f_addi_body st173_5, 0, 2, _, 0
    f_bne_bk_body st173_6, 1, 3, 4, 0
    f_add_ri_stub st173_0, 0
    f_add_rr_stub st173_1, 0
    f_lbu_stub st173_2, 0
    f_lbu_stub st173_3, 0
    f_addi_stub st173_4, 0
    f_addi_stub st173_5, 0
    f_bne_bk_stub st173_6, 1
.gadget stitch_174
    f_add_ri_body st174_0, 0, _, _, 0
    f_add_ri_body st174_1, 0, _, _, 0
    f_add_ri_body st174_2, 0, _, _, 0
    f_b_body st174_3, 1, _, _, 0
    f_add_ri_stub st174_0, 0
    f_add_ri_stub st174_1, 0
    f_add_ri_stub st174_2, 0
    f_b_stub st174_3, 1
.gadget stitch_175
    f_add_ri_body st175_0, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st175_1, 0, _, _, 0
    f_add_ri_body st175_2, 0, _, _, 0
    f_add_ri_body st175_3, 0, 1, _, 0
    f_b_body st175_4, 1, _, _, 0
    f_add_ri_stub st175_0, 0
    f_mov_const_stub st175_1, 0
    f_add_ri_stub st175_2, 0
    f_add_ri_stub st175_3, 0
    f_b_stub st175_4, 1
.gadget stitch_176
    f_add_ri_body st176_0, 0, _, _, 0
    f_addi_body st176_1, 0, _, _, 0
    f_jalr_cached_body st176_2, 1, _, _, 0
    f_add_ri_stub st176_0, 0
    f_addi_stub st176_1, 0
    f_jalr_cached_stub st176_2, 1
.gadget stitch_177
    f_ld_body st177_0, 0, _, _, 1
    mov x1, x12
    f_ld_body st177_1, 0, _, _, 1
    f_beq_body st177_2, 1, 1, 12, 0
    f_ld_stub st177_0, 0
    f_ld_stub st177_1, 0
    f_beq_stub st177_2, 1
.gadget stitch_178
    f_addi_body st178_0, 0, _, _, 1
    f_sd_body st178_1, 0, _, 12, 0
    f_beq_body st178_2, 1, _, _, 0
    f_addi_stub st178_0, 0
    f_sd_stub st178_1, 0
    f_beq_stub st178_2, 1
.gadget stitch_179
    f_ld_body st179_0, 0, _, _, 1
    f_lbu_body st179_1, 0, 12, _, 1
    f_bne_bk_body st179_2, 1, 12, _, 0
    f_ld_stub st179_0, 0
    f_lbu_stub st179_1, 0
    f_bne_bk_stub st179_2, 1
.gadget stitch_180
    f_addi_body st180_0, 0, _, _, 1
    f_ld_body st180_1, 0, 12, _, 1
    f_bne_bk_body st180_2, 1, 12, _, 0
    f_addi_stub st180_0, 0
    f_ld_stub st180_1, 0
    f_bne_bk_stub st180_2, 1
.gadget stitch_181
    f_lbu_body st181_0, 0, _, _, 1
    mov x1, x12
    f_lbu_body st181_1, 0, _, _, 1
    mov x2, x12
    f_lbu_body st181_2, 0, _, _, 1
    mov x3, x12
    f_lbu_body st181_3, 0, _, _, 1
    mov x4, x12
    f_lbu_body st181_4, 0, _, _, 1
    mov x5, x12
    f_lbu_body st181_5, 0, _, _, 1
    mov x8, x12
    f_lbu_body st181_6, 0, _, _, 0
    f_lbu_body st181_7, 0, _, _, 0
    f_sb_body st181_8, 0, 1, _, 0
    f_sb_body st181_9, 0, 2, _, 0
    f_sb_body st181_10, 0, 3, _, 0
    f_sb_body st181_11, 0, 4, _, 0
    f_sb_body st181_12, 0, 5, _, 0
    f_sb_body st181_13, 0, 8, _, 0
    f_sb_body st181_14, 0, _, _, 0
    f_sb_body st181_15, 0, _, _, 0
    f_addi_body st181_16, 0, _, _, 0
    f_addi_body st181_17, 0, _, _, 0
    f_andi_beqz_body st181_18, 1, _, _, 0
    f_lbu_stub st181_0, 0
    f_lbu_stub st181_1, 0
    f_lbu_stub st181_2, 0
    f_lbu_stub st181_3, 0
    f_lbu_stub st181_4, 0
    f_lbu_stub st181_5, 0
    f_lbu_stub st181_6, 0
    f_lbu_stub st181_7, 0
    f_sb_stub st181_8, 0
    f_sb_stub st181_9, 0
    f_sb_stub st181_10, 0
    f_sb_stub st181_11, 0
    f_sb_stub st181_12, 0
    f_sb_stub st181_13, 0
    f_sb_stub st181_14, 0
    f_sb_stub st181_15, 0
    f_addi_stub st181_16, 0
    f_addi_stub st181_17, 0
    f_andi_beqz_stub st181_18, 1
.gadget stitch_182
    f_add_rr_body st182_0, 0, _, _, 1
    mov x1, x12
    f_sll_ri_body st182_1, 0, _, _, 1
    mov x2, x12
    f_srl_ri_body st182_2, 0, _, _, 1
    mov x3, x12
    f_xor_rr_body st182_3, 0, 1, _, 1
    mov x1, x12
    f_xor_rr_body st182_4, 0, _, _, 1
    mov x4, x12
    f_add_rr_body st182_5, 0, 2, 3, 1
    mov x2, x12
    f_sll_ri_body st182_6, 0, _, _, 1
    mov x3, x12
    f_srl_ri_body st182_7, 0, _, _, 1
    mov x5, x12
    f_srl_ri_body st182_8, 0, 1, _, 1
    mov x8, x12
    f_add_rr_body st182_9, 0, _, 4, 1
    mov x4, x12
    f_sll_ri_body st182_10, 0, 1, _, 0
    f_xor_ri_body st182_11, 0, 2, _, 1
    mov x2, x12
    f_add_rr_body st182_12, 0, 3, 5, 1
    f_xor_rr_body st182_13, 0, 12, 4, 1
    mov x3, x12
    f_add_rr_body st182_14, 0, 1, 2, 1
    mov x1, x12
    f_add_rr_body st182_15, 0, _, 8, 1
    f_xor_rr_body st182_16, 0, 12, 1, 1
    mov x2, x12
    f_srl_ri_body st182_17, 0, 4, _, 1
    mov x5, x12
    f_srl_ri_body st182_18, 0, 3, _, 1
    mov x8, x12
    f_sll_ri_body st182_19, 0, 3, _, 0
    f_sll_ri_body st182_20, 0, 4, _, 1
    mov x4, x12
    f_add_rr_body st182_21, 0, 1, 3, 1
    mov x1, x12
    f_srl_ri_body st182_22, 0, 2, _, 1
    mov x3, x12
    f_add_rr_body st182_23, 0, 4, 5, 1
    mov x4, x12
    f_sll_ri_body st182_24, 0, 2, _, 1
    mov x5, x12
    f_add_rr_body st182_25, 0, _, 8, 1
    f_xor_rr_body st182_26, 0, 12, 1, 1
    mov x8, x12
    f_add_rr_body st182_27, 0, 2, 4, 1
    mov x2, x12
    f_add_rr_body st182_28, 0, 5, 3, 1
    f_xor_rr_body st182_29, 0, 12, 2, 0
    f_srl_ri_body st182_30, 0, 1, _, 0
    f_srl_ri_body st182_31, 1, 8, _, 0
    f_add_rr_stub st182_0, 0
    f_sll_ri_stub st182_1, 0
    f_srl_ri_stub st182_2, 0
    f_xor_rr_stub st182_3, 0
    f_xor_rr_stub st182_4, 0
    f_add_rr_stub st182_5, 0
    f_sll_ri_stub st182_6, 0
    f_srl_ri_stub st182_7, 0
    f_srl_ri_stub st182_8, 0
    f_add_rr_stub st182_9, 0
    f_sll_ri_stub st182_10, 0
    f_xor_ri_stub st182_11, 0
    f_add_rr_stub st182_12, 0
    f_xor_rr_stub st182_13, 0
    f_add_rr_stub st182_14, 0
    f_add_rr_stub st182_15, 0
    f_xor_rr_stub st182_16, 0
    f_srl_ri_stub st182_17, 0
    f_srl_ri_stub st182_18, 0
    f_sll_ri_stub st182_19, 0
    f_sll_ri_stub st182_20, 0
    f_add_rr_stub st182_21, 0
    f_srl_ri_stub st182_22, 0
    f_add_rr_stub st182_23, 0
    f_sll_ri_stub st182_24, 0
    f_add_rr_stub st182_25, 0
    f_xor_rr_stub st182_26, 0
    f_add_rr_stub st182_27, 0
    f_add_rr_stub st182_28, 0
    f_xor_rr_stub st182_29, 0
    f_srl_ri_stub st182_30, 0
    f_srl_ri_stub st182_31, 1
.gadget stitch_183
    f_lbu_body st183_0, 0, _, _, 1
    f_sllw_ri_body st183_1, 0, 12, _, 1
    f_sraw_ri_body st183_2, 0, 12, _, 1
    f_bge_body st183_3, 1, 12, _, 0
    f_lbu_stub st183_0, 0
    f_sllw_ri_stub st183_1, 0
    f_sraw_ri_stub st183_2, 0
    f_bge_stub st183_3, 1
.gadget stitch_184
    f_addw_ri_body st184_0, 0, _, _, 1
    mov x1, x12
    f_sll_ri_body st184_1, 0, _, _, 0
    f_blt_bk_body st184_2, 1, 1, _, 0
    f_addw_ri_stub st184_0, 0
    f_sll_ri_stub st184_1, 0
    f_blt_bk_stub st184_2, 1
.gadget stitch_185
    f_lw_body st185_0, 0, _, _, 0
    f_sll_add_body st185_1, 0, _, _, 0
    f_ld_body st185_2, 0, _, _, 1
    f_bge_bk_body st185_3, 1, 12, _, 0
    f_lw_stub st185_0, 0
    f_sll_add_stub st185_1, 0
    f_ld_stub st185_2, 0
    f_bge_bk_stub st185_3, 1
.gadget stitch_186
    f_ld_body st186_0, 0, _, _, 1
    f_add_rr_body st186_1, 0, 12, _, 1
    f_sd_body st186_2, 0, 12, _, 0
    f_add_ri_body st186_3, 0, _, _, 0
    f_bne_bk_body st186_4, 1, _, _, 0
    f_ld_stub st186_0, 0
    f_add_rr_stub st186_1, 0
    f_sd_stub st186_2, 0
    f_add_ri_stub st186_3, 0
    f_bne_bk_stub st186_4, 1
.gadget stitch_187
    f_mov_const_body st187_0, 0, _, _, 1
    mov x1, x12
    f_addi_body st187_1, 0, _, _, 1
    mov x2, x12
    f_addi_body st187_2, 0, 1, _, 1
    mov x1, x12
    f_sd_body st187_3, 0, _, 2, 0
    f_srl_ri_body st187_4, 0, 1, _, 1
    f_bltu_body st187_5, 1, 12, _, 0
    f_mov_const_stub st187_0, 0
    f_addi_stub st187_1, 0
    f_addi_stub st187_2, 0
    f_sd_stub st187_3, 0
    f_srl_ri_stub st187_4, 0
    f_bltu_stub st187_5, 1
.gadget stitch_188
    f_sllw_ri_body st188_0, 0, _, _, 1
    f_mul_rr_body st188_1, 0, 12, _, 0
    f_ld_body st188_2, 0, _, _, 1
    mov x1, x12
    f_and_ri_body st188_3, 0, _, _, 0
    f_addi_body st188_4, 1, 1, _, 0
    f_sllw_ri_stub st188_0, 0
    f_mul_rr_stub st188_1, 0
    f_ld_stub st188_2, 0
    f_and_ri_stub st188_3, 0
    f_addi_stub st188_4, 1
.gadget stitch_189
    f_lbu_body st189_0, 0, _, _, 1
    mov x1, x12
    f_addi_body st189_1, 0, _, _, 0
    f_beq_body st189_2, 1, 1, _, 0
    f_lbu_stub st189_0, 0
    f_addi_stub st189_1, 0
    f_beq_stub st189_2, 1
.gadget stitch_190
    f_sw_body st190_0, 0, _, _, 0
    f_lw_body st190_1, 0, _, _, 1
    mov x1, x12
    f_lw_body st190_2, 0, _, _, 1
    mov x2, x12
    f_addw_ri_body st190_3, 0, 1, _, 1
    mov x1, x12
    f_sw_body st190_4, 0, 12, _, 0
    f_addw_rr_body st190_5, 0, 1, 2, 1
    f_bne_bk_body st190_6, 1, 12, _, 0
    f_sw_stub st190_0, 0
    f_lw_stub st190_1, 0
    f_lw_stub st190_2, 0
    f_addw_ri_stub st190_3, 0
    f_sw_stub st190_4, 0
    f_addw_rr_stub st190_5, 0
    f_bne_bk_stub st190_6, 1
.gadget stitch_191
    f_addi_body st191_0, 0, _, _, 0
    f_lw_body st191_1, 0, _, _, 1
    f_addw_ri_body st191_2, 0, 12, _, 1
    f_sw_body st191_3, 1, 12, _, 0
    f_addi_stub st191_0, 0
    f_lw_stub st191_1, 0
    f_addw_ri_stub st191_2, 0
    f_sw_stub st191_3, 1
.gadget stitch_192
    f_and_ri_body st192_0, 0, _, _, 0
    f_mov_const_body st192_1, 0, _, _, 0
    f_sh_body st192_2, 0, _, _, 0
    f_sb_body st192_3, 0, _, _, 0
    f_addw_ri_body st192_4, 1, _, _, 0
    f_and_ri_stub st192_0, 0
    f_mov_const_stub st192_1, 0
    f_sh_stub st192_2, 0
    f_sb_stub st192_3, 0
    f_addw_ri_stub st192_4, 1
.gadget stitch_193
    f_lbu_body st193_0, 0, _, _, 1
    mov x1, x12
    f_lbu_body st193_1, 0, _, _, 1
    mov x2, x12
    f_lbu_body st193_2, 0, _, _, 1
    mov x3, x12
    f_lbu_body st193_3, 0, _, _, 1
    mov x4, x12
    f_sb_body st193_4, 0, 1, _, 0
    f_sb_body st193_5, 0, 2, _, 0
    f_sb_body st193_6, 0, 3, _, 0
    f_sb_body st193_7, 0, 4, _, 0
    f_ld_body st193_8, 0, _, _, 1
    f_or_rr_body st193_9, 0, _, 12, 1
    f_xor_rr_body st193_10, 0, _, 12, 1
    mov x1, x12
    f_srl_ri_body st193_11, 0, _, _, 1
    mov x2, x12
    f_sll_ri_body st193_12, 0, _, _, 1
    mov x3, x12
    f_srl_ri_body st193_13, 0, 1, _, 1
    mov x4, x12
    f_add_rr_body st193_14, 0, _, _, 1
    mov x5, x12
    f_sll_ri_body st193_15, 0, 1, _, 1
    mov x8, x12
    f_add_rr_body st193_16, 0, 3, 2, 1
    f_xor_rr_body st193_17, 0, 12, 5, 1
    mov x2, x12
    f_add_rr_body st193_18, 0, 1, _, 1
    mov x1, x12
    f_add_rr_body st193_19, 0, 8, 4, 1
    f_xor_rr_body st193_20, 0, 12, 1, 1
    mov x3, x12
    f_srl_ri_body st193_21, 0, 5, _, 1
    mov x4, x12
    f_srl_ri_body st193_22, 0, 2, _, 1
    mov x8, x12
    f_sll_ri_body st193_23, 0, 2, _, 0
    f_sll_ri_body st193_24, 0, 5, _, 1
    mov x5, x12
    f_add_rr_body st193_25, 0, 1, 2, 1
    mov x1, x12
    f_srl_ri_body st193_26, 0, 3, _, 0
    f_add_rr_body st193_27, 0, 5, 4, 1
    mov x2, x12
    f_sll_ri_body st193_28, 0, 3, _, 0
    f_add_rr_body st193_29, 0, _, 8, 1
    mov x4, x12
    f_add_rr_body st193_30, 0, 3, 2, 0
    f_xor_rr_body st193_31, 1, 4, 1, 0
    f_lbu_stub st193_0, 0
    f_lbu_stub st193_1, 0
    f_lbu_stub st193_2, 0
    f_lbu_stub st193_3, 0
    f_sb_stub st193_4, 0
    f_sb_stub st193_5, 0
    f_sb_stub st193_6, 0
    f_sb_stub st193_7, 0
    f_ld_stub st193_8, 0
    f_or_rr_stub st193_9, 0
    f_xor_rr_stub st193_10, 0
    f_srl_ri_stub st193_11, 0
    f_sll_ri_stub st193_12, 0
    f_srl_ri_stub st193_13, 0
    f_add_rr_stub st193_14, 0
    f_sll_ri_stub st193_15, 0
    f_add_rr_stub st193_16, 0
    f_xor_rr_stub st193_17, 0
    f_add_rr_stub st193_18, 0
    f_add_rr_stub st193_19, 0
    f_xor_rr_stub st193_20, 0
    f_srl_ri_stub st193_21, 0
    f_srl_ri_stub st193_22, 0
    f_sll_ri_stub st193_23, 0
    f_sll_ri_stub st193_24, 0
    f_add_rr_stub st193_25, 0
    f_srl_ri_stub st193_26, 0
    f_add_rr_stub st193_27, 0
    f_sll_ri_stub st193_28, 0
    f_add_rr_stub st193_29, 0
    f_add_rr_stub st193_30, 0
    f_xor_rr_stub st193_31, 1
.gadget stitch_194
    f_sll_ri_body st194_0, 0, _, _, 1
    mov x1, x12
    f_sll_ri_body st194_1, 0, _, _, 1
    mov x2, x12
    f_add_rr_body st194_2, 0, _, _, 1
    mov x3, x12
    f_srl_ri_body st194_3, 0, _, _, 1
    mov x4, x12
    f_add_rr_body st194_4, 0, 2, _, 1
    mov x2, x12
    f_sll_ri_body st194_5, 0, _, _, 1
    mov x5, x12
    f_add_rr_body st194_6, 0, 1, _, 1
    f_xor_rr_body st194_7, 0, 12, 3, 1
    mov x1, x12
    f_add_rr_body st194_8, 0, _, 2, 1
    mov x2, x12
    f_add_rr_body st194_9, 0, 5, 4, 1
    f_xor_rr_body st194_10, 0, 12, 2, 1
    mov x4, x12
    f_srl_ri_body st194_11, 0, 3, _, 1
    mov x5, x12
    f_srl_ri_body st194_12, 0, 1, _, 1
    mov x8, x12
    f_sll_ri_body st194_13, 0, 1, _, 0
    f_sll_ri_body st194_14, 0, 3, _, 1
    mov x3, x12
    f_add_rr_body st194_15, 0, 2, 1, 1
    mov x1, x12
    f_srl_ri_body st194_16, 0, 4, _, 1
    mov x2, x12
    f_add_rr_body st194_17, 0, 3, 5, 1
    mov x3, x12
    f_sll_ri_body st194_18, 0, 4, _, 1
    mov x5, x12
    f_add_rr_body st194_19, 0, _, 8, 1
    f_xor_rr_body st194_20, 0, 12, 1, 1
    mov x8, x12
    f_add_rr_body st194_21, 0, 5, 2, 1
    mov x2, x12
    f_add_rr_body st194_22, 0, 4, 3, 1
    mov x3, x12
    f_xor_rr_body st194_23, 0, 2, 12, 1
    mov x2, x12
    f_srl_ri_body st194_24, 0, 1, _, 0
    f_srl_ri_body st194_25, 0, 8, _, 1
    mov x4, x12
    f_sll_ri_body st194_26, 0, 8, _, 1
    mov x5, x12
    f_sll_ri_body st194_27, 0, 1, _, 0
    f_add_rr_body st194_28, 0, 3, 8, 0
    f_srl_ri_body st194_29, 0, 2, _, 0
    f_sll_ri_body st194_30, 0, 2, _, 0
    f_add_rr_body st194_31, 1, 5, 4, 0
    f_sll_ri_stub st194_0, 0
    f_sll_ri_stub st194_1, 0
    f_add_rr_stub st194_2, 0
    f_srl_ri_stub st194_3, 0
    f_add_rr_stub st194_4, 0
    f_sll_ri_stub st194_5, 0
    f_add_rr_stub st194_6, 0
    f_xor_rr_stub st194_7, 0
    f_add_rr_stub st194_8, 0
    f_add_rr_stub st194_9, 0
    f_xor_rr_stub st194_10, 0
    f_srl_ri_stub st194_11, 0
    f_srl_ri_stub st194_12, 0
    f_sll_ri_stub st194_13, 0
    f_sll_ri_stub st194_14, 0
    f_add_rr_stub st194_15, 0
    f_srl_ri_stub st194_16, 0
    f_add_rr_stub st194_17, 0
    f_sll_ri_stub st194_18, 0
    f_add_rr_stub st194_19, 0
    f_xor_rr_stub st194_20, 0
    f_add_rr_stub st194_21, 0
    f_add_rr_stub st194_22, 0
    f_xor_rr_stub st194_23, 0
    f_srl_ri_stub st194_24, 0
    f_srl_ri_stub st194_25, 0
    f_sll_ri_stub st194_26, 0
    f_sll_ri_stub st194_27, 0
    f_add_rr_stub st194_28, 0
    f_srl_ri_stub st194_29, 0
    f_sll_ri_stub st194_30, 0
    f_add_rr_stub st194_31, 1
.gadget stitch_195
    f_lhu_body st195_0, 0, _, _, 1
    f_addw_ri_body st195_1, 0, 12, _, 1
    f_and_ri_body st195_2, 0, 12, _, 0
    f_lbu_body st195_3, 0, _, _, 1
    f_beq_body st195_4, 1, 12, _, 0
    f_lhu_stub st195_0, 0
    f_addw_ri_stub st195_1, 0
    f_and_ri_stub st195_2, 0
    f_lbu_stub st195_3, 0
    f_beq_stub st195_4, 1
.gadget stitch_196
    f_add_ri_body st196_0, 0, _, _, 0
    f_mov_const_body st196_1, 0, _, _, 0
    f_mov_const_body st196_2, 0, _, _, 0
    f_b_body st196_3, 1, _, _, 0
    f_add_ri_stub st196_0, 0
    f_mov_const_stub st196_1, 0
    f_mov_const_stub st196_2, 0
    f_b_stub st196_3, 1
.gadget stitch_197
    f_sw_body st197_0, 0, _, _, 0
    f_sb_body st197_1, 0, _, _, 0
    f_lbu_body st197_2, 0, _, _, 0
    f_mov_const_body st197_3, 0, _, _, 0
    f_b_body st197_4, 1, _, _, 0
    f_sw_stub st197_0, 0
    f_sb_stub st197_1, 0
    f_lbu_stub st197_2, 0
    f_mov_const_stub st197_3, 0
    f_b_stub st197_4, 1
.gadget stitch_198
    f_srlw_rr_body st198_0, 0, _, _, 1
    f_and_ri_body st198_1, 0, 12, _, 1
    f_addw_ri_body st198_2, 0, 12, _, 1
    f_sw_body st198_3, 0, 12, _, 0
    f_addi_body st198_4, 0, _, _, 0
    f_bne_bk_body st198_5, 1, _, _, 0
    f_srlw_rr_stub st198_0, 0
    f_and_ri_stub st198_1, 0
    f_addw_ri_stub st198_2, 0
    f_sw_stub st198_3, 0
    f_addi_stub st198_4, 0
    f_bne_bk_stub st198_5, 1
.gadget stitch_199
    f_addi_body st199_0, 0, _, _, 1
    f_lbu_body st199_1, 0, 12, _, 1
    f_srl_ri_body st199_2, 0, 12, _, 0
    f_sll_add_body st199_3, 0, _, _, 0
    f_beq_body st199_4, 1, _, _, 0
    f_addi_stub st199_0, 0
    f_lbu_stub st199_1, 0
    f_srl_ri_stub st199_2, 0
    f_sll_add_stub st199_3, 0
    f_beq_stub st199_4, 1
.gadget stitch_200
    f_sd_body st200_0, 0, _, _, 0
    f_addi_body st200_1, 0, _, _, 0
    f_ld_body st200_2, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st200_3, 0, _, _, 0
    f_add_ri_body st200_4, 0, _, _, 0
    f_ld_body st200_5, 0, 1, _, 0
    f_add_ri_body st200_6, 0, _, _, 0
    f_add_ri_body st200_7, 1, _, _, 0
    f_sd_stub st200_0, 0
    f_addi_stub st200_1, 0
    f_ld_stub st200_2, 0
    f_add_ri_stub st200_3, 0
    f_add_ri_stub st200_4, 0
    f_ld_stub st200_5, 0
    f_add_ri_stub st200_6, 0
    f_add_ri_stub st200_7, 1
.gadget stitch_201
    f_add_ri_body st201_0, 0, _, _, 0
    f_add_ri_body st201_1, 0, _, _, 0
    f_add_ri_body st201_2, 0, _, _, 0
    f_sd_body st201_3, 0, _, _, 0
    f_jal_link_body st201_4, 1, _, _, 0
    f_add_ri_stub st201_0, 0
    f_add_ri_stub st201_1, 0
    f_add_ri_stub st201_2, 0
    f_sd_stub st201_3, 0
    f_jal_link_stub st201_4, 1
.gadget stitch_202
    f_and_ri_body st202_0, 0, _, _, 1
    f_addw_rr_body st202_1, 0, 12, _, 1
    f_sb_body st202_2, 0, 12, _, 0
    f_ld_body st202_3, 0, _, _, 0
    f_addi_body st202_4, 0, _, _, 0
    f_mov_const_body st202_5, 0, _, _, 0
    f_sll_srl_body st202_6, 0, _, _, 1
    f_sd_body st202_7, 0, 12, _, 0
    f_lbu_body st202_8, 0, _, _, 1
    f_and_ri_body st202_9, 0, 12, _, 1
    f_or_ri_body st202_10, 0, 12, _, 1
    f_sb_body st202_11, 0, 12, _, 0
    f_b_body st202_12, 1, _, _, 0
    f_and_ri_stub st202_0, 0
    f_addw_rr_stub st202_1, 0
    f_sb_stub st202_2, 0
    f_ld_stub st202_3, 0
    f_addi_stub st202_4, 0
    f_mov_const_stub st202_5, 0
    f_sll_srl_stub st202_6, 0
    f_sd_stub st202_7, 0
    f_lbu_stub st202_8, 0
    f_and_ri_stub st202_9, 0
    f_or_ri_stub st202_10, 0
    f_sb_stub st202_11, 0
    f_b_stub st202_12, 1
.gadget stitch_203
    f_ld_body st203_0, 0, _, _, 0
    f_add_ri_body st203_1, 0, _, _, 0
    f_mov_const_body st203_2, 0, _, _, 0
    f_add_ri_body st203_3, 0, _, _, 0
    f_add_ri_body st203_4, 0, _, _, 0
    f_add_ri_body st203_5, 0, _, _, 0
    f_jal_link_body st203_6, 1, _, _, 0
    f_ld_stub st203_0, 0
    f_add_ri_stub st203_1, 0
    f_mov_const_stub st203_2, 0
    f_add_ri_stub st203_3, 0
    f_add_ri_stub st203_4, 0
    f_add_ri_stub st203_5, 0
    f_jal_link_stub st203_6, 1
.gadget stitch_204
    f_lw_body st204_0, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st204_1, 0, _, _, 0
    f_mov_const_body st204_2, 0, _, _, 0
    f_bge_body st204_3, 1, 1, _, 0
    f_lw_stub st204_0, 0
    f_add_ri_stub st204_1, 0
    f_mov_const_stub st204_2, 0
    f_bge_stub st204_3, 1
.gadget stitch_205
    f_add_ri_body st205_0, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st205_1, 0, _, _, 0
    f_add_ri_body st205_2, 0, _, _, 0
    f_add_ri_body st205_3, 0, _, _, 0
    f_blt_bk_body st205_4, 1, 1, _, 0
    f_add_ri_stub st205_0, 0
    f_add_ri_stub st205_1, 0
    f_add_ri_stub st205_2, 0
    f_add_ri_stub st205_3, 0
    f_blt_bk_stub st205_4, 1
.gadget stitch_206
    f_and_ri_body st206_0, 0, _, _, 1
    mov x1, x12
    f_or_rr_body st206_1, 0, _, _, 1
    mov x2, x12
    f_srlw_ri_body st206_2, 0, 1, _, 1
    mov x1, x12
    f_sllw_ri_body st206_3, 0, _, _, 1
    f_or_rr_body st206_4, 0, 12, 1, 1
    mov x1, x12
    f_and_rr_body st206_5, 0, 2, _, 1
    mov x3, x12
    f_and_rr_body st206_6, 0, 2, _, 1
    mov x2, x12
    f_srlw_ri_body st206_7, 0, 3, _, 1
    mov x3, x12
    f_and_ri_body st206_8, 0, 1, _, 1
    mov x4, x12
    f_sllw_ri_body st206_9, 0, 2, _, 1
    mov x2, x12
    f_and_ri_body st206_10, 0, 1, _, 1
    mov x1, x12
    f_or_rr_body st206_11, 0, 2, 3, 1
    mov x2, x12
    f_srlw_ri_body st206_12, 0, 1, _, 1
    mov x1, x12
    f_sllw_ri_body st206_13, 0, 4, _, 1
    f_or_rr_body st206_14, 0, 12, 1, 1
    mov x1, x12
    f_and_rr_body st206_15, 0, 2, _, 1
    mov x3, x12
    f_and_rr_body st206_16, 0, 2, _, 1
    mov x2, x12
    f_and_ri_body st206_17, 0, 1, _, 1
    mov x4, x12
    f_sllw_ri_body st206_18, 0, 3, _, 1
    mov x3, x12
    f_srlw_ri_body st206_19, 0, 2, _, 1
    mov x2, x12
    f_and_ri_body st206_20, 0, 1, _, 1
    mov x1, x12
    f_or_rr_body st206_21, 0, 3, 2, 1
    mov x2, x12
    f_srlw_ri_body st206_22, 0, 1, _, 1
    mov x1, x12
    f_sllw_ri_body st206_23, 0, 4, _, 1
    f_or_rr_body st206_24, 0, 12, 1, 1
    mov x1, x12
    f_srlw_ri_body st206_25, 0, 2, _, 1
    f_xor_rr_body st206_26, 0, 12, 1, 0
    f_sll_add_body st206_27, 0, _, _, 0
    f_lhu_body st206_28, 0, _, _, 1
    mov x1, x12
    f_sllw_ri_body st206_29, 0, _, _, 1
    f_xor_rr_body st206_30, 0, 12, 1, 1
    f_sll_ri_body st206_31, 1, 12, _, 0
    f_and_ri_stub st206_0, 0
    f_or_rr_stub st206_1, 0
    f_srlw_ri_stub st206_2, 0
    f_sllw_ri_stub st206_3, 0
    f_or_rr_stub st206_4, 0
    f_and_rr_stub st206_5, 0
    f_and_rr_stub st206_6, 0
    f_srlw_ri_stub st206_7, 0
    f_and_ri_stub st206_8, 0
    f_sllw_ri_stub st206_9, 0
    f_and_ri_stub st206_10, 0
    f_or_rr_stub st206_11, 0
    f_srlw_ri_stub st206_12, 0
    f_sllw_ri_stub st206_13, 0
    f_or_rr_stub st206_14, 0
    f_and_rr_stub st206_15, 0
    f_and_rr_stub st206_16, 0
    f_and_ri_stub st206_17, 0
    f_sllw_ri_stub st206_18, 0
    f_srlw_ri_stub st206_19, 0
    f_and_ri_stub st206_20, 0
    f_or_rr_stub st206_21, 0
    f_srlw_ri_stub st206_22, 0
    f_sllw_ri_stub st206_23, 0
    f_or_rr_stub st206_24, 0
    f_srlw_ri_stub st206_25, 0
    f_xor_rr_stub st206_26, 0
    f_sll_add_stub st206_27, 0
    f_lhu_stub st206_28, 0
    f_sllw_ri_stub st206_29, 0
    f_xor_rr_stub st206_30, 0
    f_sll_ri_stub st206_31, 1
.gadget stitch_207
    f_ld_body st207_0, 0, _, _, 0
    f_add_ri_body st207_1, 0, _, _, 0
    f_ld_body st207_2, 0, _, _, 0
    f_addi_body st207_3, 0, _, _, 0
    f_b_body st207_4, 1, _, _, 0
    f_ld_stub st207_0, 0
    f_add_ri_stub st207_1, 0
    f_ld_stub st207_2, 0
    f_addi_stub st207_3, 0
    f_b_stub st207_4, 1
.gadget stitch_208
    f_ld_body st208_0, 0, _, _, 1
    f_sd_body st208_1, 0, 12, _, 0
    f_mov_const_body st208_2, 0, _, _, 0
    f_add_ri_body st208_3, 0, _, _, 0
    f_bne_body st208_4, 1, _, _, 0
    f_ld_stub st208_0, 0
    f_sd_stub st208_1, 0
    f_mov_const_stub st208_2, 0
    f_add_ri_stub st208_3, 0
    f_bne_stub st208_4, 1
.gadget stitch_209
    f_lbu_body st209_0, 0, _, _, 1
    mov x1, x12
    f_lw_body st209_1, 0, _, _, 1
    mov x2, x12
    f_srlw_rr_body st209_2, 0, _, 1, 1
    mov x3, x12
    f_subw_rr_body st209_3, 0, 2, 1, 1
    mov x1, x12
    f_sw_body st209_4, 0, 3, _, 0
    f_sw_body st209_5, 0, 1, _, 0
    f_bne_body st209_6, 1, _, _, 0
    f_lbu_stub st209_0, 0
    f_lw_stub st209_1, 0
    f_srlw_rr_stub st209_2, 0
    f_subw_rr_stub st209_3, 0
    f_sw_stub st209_4, 0
    f_sw_stub st209_5, 0
    f_bne_stub st209_6, 1
.gadget stitch_210
    f_add_ri_body st210_0, 0, _, _, 0
    f_add_ri_body st210_1, 0, _, _, 0
    f_add_ri_body st210_2, 0, _, _, 0
    f_add_ri_body st210_3, 0, _, _, 0
    f_jal_link_body st210_4, 1, _, _, 0
    f_add_ri_stub st210_0, 0
    f_add_ri_stub st210_1, 0
    f_add_ri_stub st210_2, 0
    f_add_ri_stub st210_3, 0
    f_jal_link_stub st210_4, 1
.gadget stitch_211
    f_add_ri_body st211_0, 0, _, _, 0
    f_sd_body st211_1, 0, _, _, 0
    f_jal_link_body st211_2, 1, _, _, 0
    f_add_ri_stub st211_0, 0
    f_sd_stub st211_1, 0
    f_jal_link_stub st211_2, 1
.gadget stitch_212
    f_sb_body st212_0, 0, _, _, 0
    f_addw_ri_body st212_1, 0, _, _, 1
    mov x1, x12
    f_add_rr_body st212_2, 0, _, _, 0
    f_bge_bk_body st212_3, 1, _, 1, 0
    f_sb_stub st212_0, 0
    f_addw_ri_stub st212_1, 0
    f_add_rr_stub st212_2, 0
    f_bge_bk_stub st212_3, 1
.gadget stitch_213
    f_sll_srl_body st213_0, 0, _, _, 1
    f_sll_ri_body st213_1, 0, 12, _, 1
    mov x1, x12
    f_sw_body st213_2, 0, _, _, 0
    f_or_rr_body st213_3, 0, _, _, 1
    mov x2, x12
    f_add_rr_body st213_4, 0, 1, _, 1
    f_sd_body st213_5, 0, 2, 12, 0
    f_lw_body st213_6, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st213_7, 0, _, _, 0
    f_addw_ri_body st213_8, 1, 1, _, 0
    f_sll_srl_stub st213_0, 0
    f_sll_ri_stub st213_1, 0
    f_sw_stub st213_2, 0
    f_or_rr_stub st213_3, 0
    f_add_rr_stub st213_4, 0
    f_sd_stub st213_5, 0
    f_lw_stub st213_6, 0
    f_mov_const_stub st213_7, 0
    f_addw_ri_stub st213_8, 1
.gadget stitch_214
    f_mov_const_body st214_0, 0, _, _, 1
    f_and_rr_body st214_1, 0, 12, _, 1
    mov x1, x12
    f_ld_body st214_2, 0, 12, _, 1
    f_sd_body st214_3, 0, 12, _, 0
    f_lw_body st214_4, 0, 1, _, 1
    mov x2, x12
    f_sd_body st214_5, 0, _, 1, 0
    f_addw_ri_body st214_6, 1, 2, _, 0
    f_mov_const_stub st214_0, 0
    f_and_rr_stub st214_1, 0
    f_ld_stub st214_2, 0
    f_sd_stub st214_3, 0
    f_lw_stub st214_4, 0
    f_sd_stub st214_5, 0
    f_addw_ri_stub st214_6, 1
.gadget stitch_215
    f_lw_body st215_0, 0, _, _, 1
    f_addw_rr_body st215_1, 0, 12, _, 1
    f_sw_body st215_2, 0, 12, _, 0
    f_lw_body st215_3, 0, _, _, 1
    f_addw_rr_body st215_4, 0, 12, _, 1
    f_sw_body st215_5, 0, 12, _, 0
    f_lw_body st215_6, 0, _, _, 1
    mov x1, x12
    f_lw_body st215_7, 0, _, _, 0
    f_bne_body st215_8, 1, 1, _, 0
    f_lw_stub st215_0, 0
    f_addw_rr_stub st215_1, 0
    f_sw_stub st215_2, 0
    f_lw_stub st215_3, 0
    f_addw_rr_stub st215_4, 0
    f_sw_stub st215_5, 0
    f_lw_stub st215_6, 0
    f_lw_stub st215_7, 0
    f_bne_stub st215_8, 1
.gadget stitch_216
    f_ld_body st216_0, 0, _, _, 1
    mov x1, x12
    f_sll_ri_body st216_1, 0, _, _, 1
    mov x2, x12
    f_sll_ri_body st216_2, 0, _, _, 1
    mov x3, x12
    f_srl_ri_body st216_3, 0, 2, _, 1
    mov x2, x12
    f_srl_ri_body st216_4, 0, 3, _, 1
    mov x3, x12
    f_add_rr_body st216_5, 0, 2, 1, 1
    mov x2, x12
    f_sll_ri_body st216_6, 0, _, _, 1
    mov x4, x12
    f_add_rr_body st216_7, 0, 1, 3, 1
    mov x1, x12
    f_srl_ri_body st216_8, 0, 4, _, 0
    f_bgeu_body st216_9, 1, 2, 1, 0
    f_ld_stub st216_0, 0
    f_sll_ri_stub st216_1, 0
    f_sll_ri_stub st216_2, 0
    f_srl_ri_stub st216_3, 0
    f_srl_ri_stub st216_4, 0
    f_add_rr_stub st216_5, 0
    f_sll_ri_stub st216_6, 0
    f_add_rr_stub st216_7, 0
    f_srl_ri_stub st216_8, 0
    f_bgeu_stub st216_9, 1
.gadget stitch_217
    f_lw_body st217_0, 0, _, _, 1
    mov x1, x12
    f_ld_body st217_1, 0, _, _, 1
    mov x2, x12
    f_addw_ri_body st217_2, 0, 1, _, 1
    f_sw_body st217_3, 0, 12, _, 0
    f_ld_body st217_4, 0, 2, _, 1
    mov x1, x12
    f_sd_body st217_5, 0, 12, _, 0
    f_beq_body st217_6, 1, 1, _, 0
    f_lw_stub st217_0, 0
    f_ld_stub st217_1, 0
    f_addw_ri_stub st217_2, 0
    f_sw_stub st217_3, 0
    f_ld_stub st217_4, 0
    f_sd_stub st217_5, 0
    f_beq_stub st217_6, 1
.gadget stitch_218
    f_lw_body st218_0, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st218_1, 0, _, _, 0
    f_srlw_rr_body st218_2, 0, _, 1, 1
    f_srl_rr_body st218_3, 0, _, 12, 1
    f_andi_beqz_body st218_4, 1, 12, _, 0
    f_lw_stub st218_0, 0
    f_mov_const_stub st218_1, 0
    f_srlw_rr_stub st218_2, 0
    f_srl_rr_stub st218_3, 0
    f_andi_beqz_stub st218_4, 1
.gadget stitch_219
    f_lh_body st219_0, 0, _, _, 1
    mov x1, x12
    f_sll_ri_body st219_1, 0, 12, _, 1
    mov x2, x12
    f_and_ri_body st219_2, 0, 1, _, 1
    mov x1, x12
    f_srl_ri_body st219_3, 0, 2, _, 1
    f_or_rr_body st219_4, 0, 12, 1, 1
    f_sh_body st219_5, 0, 12, _, 0
    f_lh_body st219_6, 0, _, _, 1
    mov x1, x12
    f_lh_body st219_7, 0, _, _, 1
    mov x2, x12
    f_sll_ri_body st219_8, 0, 1, _, 1
    mov x3, x12
    f_and_ri_body st219_9, 0, 1, _, 1
    mov x1, x12
    f_srl_ri_body st219_10, 0, 3, _, 1
    f_or_rr_body st219_11, 0, 12, 1, 1
    f_sh_body st219_12, 0, 12, _, 0
    f_lh_body st219_13, 0, _, _, 1
    f_subw_rr_body st219_14, 0, 2, 12, 0
    f_jalr_cached_body st219_15, 1, _, _, 0
    f_lh_stub st219_0, 0
    f_sll_ri_stub st219_1, 0
    f_and_ri_stub st219_2, 0
    f_srl_ri_stub st219_3, 0
    f_or_rr_stub st219_4, 0
    f_sh_stub st219_5, 0
    f_lh_stub st219_6, 0
    f_lh_stub st219_7, 0
    f_sll_ri_stub st219_8, 0
    f_and_ri_stub st219_9, 0
    f_srl_ri_stub st219_10, 0
    f_or_rr_stub st219_11, 0
    f_sh_stub st219_12, 0
    f_lh_stub st219_13, 0
    f_subw_rr_stub st219_14, 0
    f_jalr_cached_stub st219_15, 1
.gadget stitch_220
    f_sll_add_body st220_0, 0, _, _, 0
    f_sd_body st220_1, 0, _, _, 0
    f_sll_ri_body st220_2, 0, _, _, 1
    f_addi_body st220_3, 0, 12, _, 1
    f_add_rr_body st220_4, 0, 12, _, 0
    f_add_rr_body st220_5, 0, _, _, 0
    f_add_ri_body st220_6, 0, _, _, 0
    f_bge_body st220_7, 1, _, _, 0
    f_sll_add_stub st220_0, 0
    f_sd_stub st220_1, 0
    f_sll_ri_stub st220_2, 0
    f_addi_stub st220_3, 0
    f_add_rr_stub st220_4, 0
    f_add_rr_stub st220_5, 0
    f_add_ri_stub st220_6, 0
    f_bge_stub st220_7, 1
.gadget stitch_221
    f_mov_const_body st221_0, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st221_1, 0, _, _, 0
    f_blt_body st221_2, 1, 1, _, 0
    f_mov_const_stub st221_0, 0
    f_add_ri_stub st221_1, 0
    f_blt_stub st221_2, 1
.gadget stitch_222
    f_addi_body st222_0, 0, _, _, 1
    mov x1, x12
    f_addi_body st222_1, 0, _, _, 1
    f_lbu_body st222_2, 0, 12, _, 1
    mov x2, x12
    f_lbu_body st222_3, 0, 1, _, 1
    f_beq_bk_body st222_4, 1, 12, 2, 0
    f_addi_stub st222_0, 0
    f_addi_stub st222_1, 0
    f_lbu_stub st222_2, 0
    f_lbu_stub st222_3, 0
    f_beq_bk_stub st222_4, 1
.gadget stitch_223
    f_lbu_body st223_0, 0, _, _, 0
    f_lw_body st223_1, 0, _, _, 1
    mov x1, x12
    f_addi_body st223_2, 0, _, _, 1
    mov x2, x12
    f_lw_body st223_3, 0, _, _, 0
    f_add_ri_body st223_4, 0, _, _, 0
    f_add_rr_body st223_5, 0, _, 2, 0
    f_bltu_body st223_6, 1, _, 1, 0
    f_lbu_stub st223_0, 0
    f_lw_stub st223_1, 0
    f_addi_stub st223_2, 0
    f_lw_stub st223_3, 0
    f_add_ri_stub st223_4, 0
    f_add_rr_stub st223_5, 0
    f_bltu_stub st223_6, 1
.gadget stitch_224
    f_and_ri_body st224_0, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st224_1, 0, _, _, 0
    f_add_ri_body st224_2, 0, _, _, 0
    f_mov_const_body st224_3, 0, _, _, 0
    f_add_ri_body st224_4, 0, _, _, 0
    f_bne_bk_body st224_5, 1, 1, _, 0
    f_and_ri_stub st224_0, 0
    f_add_ri_stub st224_1, 0
    f_add_ri_stub st224_2, 0
    f_mov_const_stub st224_3, 0
    f_add_ri_stub st224_4, 0
    f_bne_bk_stub st224_5, 1
.gadget stitch_225
    f_addi_body st225_0, 0, _, _, 0
    f_ld_body st225_1, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st225_2, 0, _, _, 0
    f_add_ri_body st225_3, 0, _, _, 0
    f_and_ri_body st225_4, 0, 1, _, 1
    mov x1, x12
    f_add_ri_body st225_5, 0, _, _, 0
    f_bne_body st225_6, 1, 1, _, 0
    f_addi_stub st225_0, 0
    f_ld_stub st225_1, 0
    f_add_ri_stub st225_2, 0
    f_add_ri_stub st225_3, 0
    f_and_ri_stub st225_4, 0
    f_add_ri_stub st225_5, 0
    f_bne_stub st225_6, 1
.gadget stitch_226
    f_lbu_body st226_0, 0, _, _, 0
    f_add_ri_body st226_1, 0, _, _, 0
    f_and_rr_body st226_2, 0, _, _, 0
    f_sll_add_body st226_3, 0, _, _, 0
    f_lhu_body st226_4, 0, _, _, 1
    f_bgeu_body st226_5, 1, _, 12, 0
    f_lbu_stub st226_0, 0
    f_add_ri_stub st226_1, 0
    f_and_rr_stub st226_2, 0
    f_sll_add_stub st226_3, 0
    f_lhu_stub st226_4, 0
    f_bgeu_stub st226_5, 1
.gadget stitch_227
    f_ld_body st227_0, 0, _, _, 1
    mov x1, x12
    f_ld_body st227_1, 0, _, _, 1
    mov x2, x12
    f_add_ri_body st227_2, 0, _, _, 0
    f_add_rr_body st227_3, 0, 1, 2, 1
    f_sd_body st227_4, 1, 12, _, 0
    f_ld_stub st227_0, 0
    f_ld_stub st227_1, 0
    f_add_ri_stub st227_2, 0
    f_add_rr_stub st227_3, 0
    f_sd_stub st227_4, 1
.gadget stitch_228
    f_sd_body st228_0, 0, _, _, 0
    f_addi_body st228_1, 0, _, _, 0
    f_addi_body st228_2, 0, _, _, 0
    f_beq_body st228_3, 1, _, _, 0
    f_sd_stub st228_0, 0
    f_addi_stub st228_1, 0
    f_addi_stub st228_2, 0
    f_beq_stub st228_3, 1
.gadget stitch_229
    f_sub_rr_body st229_0, 0, _, _, 1
    f_ld_body st229_1, 0, 12, _, 0
    f_bne_bk_body st229_2, 1, _, _, 0
    f_sub_rr_stub st229_0, 0
    f_ld_stub st229_1, 0
    f_bne_bk_stub st229_2, 1
.gadget stitch_230
    f_sra_ri_body st230_0, 0, _, _, 1
    mov x1, x12
    f_ld_body st230_1, 0, _, _, 0
    f_bne_bk_body st230_2, 1, 1, _, 0
    f_sra_ri_stub st230_0, 0
    f_ld_stub st230_1, 0
    f_bne_bk_stub st230_2, 1
.gadget stitch_231
    f_ld_body st231_0, 0, _, _, 1
    mov x1, x12
    f_addw_ri_body st231_1, 0, _, _, 1
    f_sw_body st231_2, 0, 12, _, 0
    f_sll_ri_body st231_3, 0, _, _, 1
    f_srl_ri_body st231_4, 0, 12, _, 1
    f_add_rr_body st231_5, 0, 12, 1, 1
    f_sh_body st231_6, 0, _, 12, 0
    f_lbu_body st231_7, 0, _, _, 1
    mov x1, x12
    f_lbu_body st231_8, 0, _, _, 1
    f_or_rr_body st231_9, 0, 1, 12, 1
    f_sb_body st231_10, 0, 12, _, 0
    f_b_body st231_11, 1, _, _, 0
    f_ld_stub st231_0, 0
    f_addw_ri_stub st231_1, 0
    f_sw_stub st231_2, 0
    f_sll_ri_stub st231_3, 0
    f_srl_ri_stub st231_4, 0
    f_add_rr_stub st231_5, 0
    f_sh_stub st231_6, 0
    f_lbu_stub st231_7, 0
    f_lbu_stub st231_8, 0
    f_or_rr_stub st231_9, 0
    f_sb_stub st231_10, 0
    f_b_stub st231_11, 1
.gadget stitch_232
    f_lw_body st232_0, 0, _, _, 1
    mov x1, x12
    f_lw_body st232_1, 0, _, _, 1
    mov x2, x12
    f_ld_body st232_2, 0, _, _, 0
    f_addw_ri_body st232_3, 0, 1, _, 1
    mov x1, x12
    f_ld_body st232_4, 0, _, _, 0
    f_subw_rr_body st232_5, 0, 1, 2, 1
    mov x1, x12
    f_addw_ri_body st232_6, 0, 2, _, 1
    mov x2, x12
    f_sw_body st232_7, 0, 1, _, 0
    f_sw_body st232_8, 0, 2, _, 0
    f_mov_const_body st232_9, 0, _, _, 0
    f_lw_body st232_10, 0, _, _, 0
    f_addw_ri_body st232_11, 1, 2, _, 0
    f_lw_stub st232_0, 0
    f_lw_stub st232_1, 0
    f_ld_stub st232_2, 0
    f_addw_ri_stub st232_3, 0
    f_ld_stub st232_4, 0
    f_subw_rr_stub st232_5, 0
    f_addw_ri_stub st232_6, 0
    f_sw_stub st232_7, 0
    f_sw_stub st232_8, 0
    f_mov_const_stub st232_9, 0
    f_lw_stub st232_10, 0
    f_addw_ri_stub st232_11, 1
.gadget stitch_233
    f_sll_ri_body st233_0, 0, _, _, 1
    f_addi_body st233_1, 0, 12, _, 1
    mov x1, x12
    f_add_rr_body st233_2, 0, _, 12, 1
    mov x2, x12
    f_add_rr_body st233_3, 0, 1, _, 1
    mov x1, x12
    f_lw_body st233_4, 0, 2, _, 1
    mov x2, x12
    f_lw_body st233_5, 0, 1, _, 1
    f_beq_body st233_6, 1, 12, 2, 0
    f_sll_ri_stub st233_0, 0
    f_addi_stub st233_1, 0
    f_add_rr_stub st233_2, 0
    f_add_rr_stub st233_3, 0
    f_lw_stub st233_4, 0
    f_lw_stub st233_5, 0
    f_beq_stub st233_6, 1
.gadget stitch_234
    f_sub_rr_body st234_0, 0, _, _, 1
    f_addi_body st234_1, 0, 12, _, 1
    f_and_ri_body st234_2, 0, 12, _, 1
    mov x1, x12
    f_add_rr_body st234_3, 0, _, 12, 1
    f_addi_body st234_4, 0, 12, _, 1
    mov x2, x12
    f_add_rr_body st234_5, 0, 1, _, 0
    f_bgeu_bk_body st234_6, 1, 2, _, 0
    f_sub_rr_stub st234_0, 0
    f_addi_stub st234_1, 0
    f_and_ri_stub st234_2, 0
    f_add_rr_stub st234_3, 0
    f_addi_stub st234_4, 0
    f_add_rr_stub st234_5, 0
    f_bgeu_bk_stub st234_6, 1
.gadget stitch_235
    f_sd_body st235_0, 0, _, _, 0
    f_sd_body st235_1, 0, _, _, 0
    f_add_rr_body st235_2, 0, _, _, 1
    mov x1, x12
    f_addw_ri_body st235_3, 0, _, _, 1
    mov x2, x12
    f_addi_body st235_4, 0, _, _, 0
    f_addi_body st235_5, 0, _, _, 0
    f_lw_body st235_6, 0, _, _, 1
    mov x3, x12
    f_add_rr_body st235_7, 0, _, 1, 0
    f_blt_bk_body st235_8, 1, 2, 3, 0
    f_sd_stub st235_0, 0
    f_sd_stub st235_1, 0
    f_add_rr_stub st235_2, 0
    f_addw_ri_stub st235_3, 0
    f_addi_stub st235_4, 0
    f_addi_stub st235_5, 0
    f_lw_stub st235_6, 0
    f_add_rr_stub st235_7, 0
    f_blt_bk_stub st235_8, 1
.gadget stitch_236
    f_subw_rr_body st236_0, 0, _, _, 0
    f_jalr_cached_body st236_1, 1, _, _, 0
    f_subw_rr_stub st236_0, 0
    f_jalr_cached_stub st236_1, 1
.gadget stitch_237
    f_sll_ri_body st237_0, 0, _, _, 1
    f_addi_body st237_1, 0, 12, _, 1
    mov x1, x12
    f_addi_body st237_2, 0, _, _, 0
    f_addi_body st237_3, 0, _, _, 1
    f_add_rr_body st237_4, 1, 12, 1, 0
    f_sll_ri_stub st237_0, 0
    f_addi_stub st237_1, 0
    f_addi_stub st237_2, 0
    f_addi_stub st237_3, 0
    f_add_rr_stub st237_4, 1
.gadget stitch_238
    f_mov_const_body st238_0, 0, _, _, 0
    f_mov_const_body st238_1, 0, _, _, 0
    f_mov_const_body st238_2, 0, _, _, 0
    f_mov_const_body st238_3, 0, _, _, 0
    f_b_body st238_4, 1, _, _, 0
    f_mov_const_stub st238_0, 0
    f_mov_const_stub st238_1, 0
    f_mov_const_stub st238_2, 0
    f_mov_const_stub st238_3, 0
    f_b_stub st238_4, 1
.gadget stitch_239
    f_ld_body st239_0, 0, _, _, 0
    f_add_ri_body st239_1, 0, _, _, 0
    f_jal_link_body st239_2, 1, _, _, 0
    f_ld_stub st239_0, 0
    f_add_ri_stub st239_1, 0
    f_jal_link_stub st239_2, 1
.gadget stitch_240
    f_mov_const_body st240_0, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st240_1, 0, _, _, 1
    mov x2, x12
    f_mov_const_body st240_2, 0, _, _, 1
    mov x3, x12
    f_mov_const_body st240_3, 0, _, _, 1
    mov x4, x12
    f_addi_body st240_4, 0, 1, _, 1
    mov x1, x12
    f_mov_const_body st240_5, 0, _, _, 1
    mov x5, x12
    f_addi_body st240_6, 0, 2, _, 1
    mov x2, x12
    f_mov_const_body st240_7, 0, _, _, 1
    mov x8, x12
    f_addi_body st240_8, 0, 3, _, 1
    mov x3, x12
    f_mov_const_body st240_9, 0, _, _, 0
    f_addi_body st240_10, 0, 4, _, 1
    mov x4, x12
    f_mov_const_body st240_11, 0, _, _, 0
    f_addi_body st240_12, 0, _, _, 0
    f_addi_body st240_13, 0, _, _, 0
    f_sll_ri_body st240_14, 0, 1, _, 0
    f_addi_body st240_15, 0, 5, _, 0
    f_sll_ri_body st240_16, 0, 2, _, 0
    f_addi_body st240_17, 0, 8, _, 0
    f_sll_ri_body st240_18, 0, 3, _, 0
    f_addi_body st240_19, 0, _, _, 0
    f_sll_ri_body st240_20, 1, 4, _, 0
    f_mov_const_stub st240_0, 0
    f_mov_const_stub st240_1, 0
    f_mov_const_stub st240_2, 0
    f_mov_const_stub st240_3, 0
    f_addi_stub st240_4, 0
    f_mov_const_stub st240_5, 0
    f_addi_stub st240_6, 0
    f_mov_const_stub st240_7, 0
    f_addi_stub st240_8, 0
    f_mov_const_stub st240_9, 0
    f_addi_stub st240_10, 0
    f_mov_const_stub st240_11, 0
    f_addi_stub st240_12, 0
    f_addi_stub st240_13, 0
    f_sll_ri_stub st240_14, 0
    f_addi_stub st240_15, 0
    f_sll_ri_stub st240_16, 0
    f_addi_stub st240_17, 0
    f_sll_ri_stub st240_18, 0
    f_addi_stub st240_19, 0
    f_sll_ri_stub st240_20, 1
.gadget stitch_241
    f_lw_body st241_0, 0, _, _, 1
    mov x1, x12
    f_sub_rr_body st241_1, 0, _, _, 1
    f_sra_ri_body st241_2, 0, 12, _, 1
    mov x2, x12
    f_srl_ri_body st241_3, 0, _, _, 1
    f_add_rr_body st241_4, 0, 2, 12, 1
    f_sll_ri_body st241_5, 0, 12, _, 1
    mov x2, x12
    f_and_ri_body st241_6, 0, 1, _, 1
    mov x1, x12
    f_or_rr_body st241_7, 0, 2, _, 0
    f_beq_body st241_8, 1, 1, _, 0
    f_lw_stub st241_0, 0
    f_sub_rr_stub st241_1, 0
    f_sra_ri_stub st241_2, 0
    f_srl_ri_stub st241_3, 0
    f_add_rr_stub st241_4, 0
    f_sll_ri_stub st241_5, 0
    f_and_ri_stub st241_6, 0
    f_or_rr_stub st241_7, 0
    f_beq_stub st241_8, 1
.gadget stitch_242
    f_ld_body st242_0, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st242_1, 0, _, _, 0
    f_lbu_body st242_2, 0, 1, _, 1
    f_beq_body st242_3, 1, 12, _, 0
    f_ld_stub st242_0, 0
    f_add_ri_stub st242_1, 0
    f_lbu_stub st242_2, 0
    f_beq_stub st242_3, 1
.gadget stitch_243
    f_sd_body st243_0, 0, _, _, 0
    f_addi_body st243_1, 0, _, _, 1
    mov x1, x12
    f_ld_body st243_2, 0, _, _, 1
    mov x2, x12
    f_lw_body st243_3, 0, _, _, 1
    mov x3, x12
    f_ld_body st243_4, 0, _, _, 1
    f_sd_body st243_5, 0, 12, 1, 0
    f_mov_const_body st243_6, 0, _, _, 0
    f_sd_body st243_7, 0, _, 1, 0
    f_and_ri_body st243_8, 0, 3, _, 1
    mov x3, x12
    f_sd_body st243_9, 0, 2, 1, 0
    f_add_ri_body st243_10, 0, _, _, 0
    f_add_ri_body st243_11, 0, _, _, 0
    f_beq_body st243_12, 1, 3, _, 0
    f_sd_stub st243_0, 0
    f_addi_stub st243_1, 0
    f_ld_stub st243_2, 0
    f_lw_stub st243_3, 0
    f_ld_stub st243_4, 0
    f_sd_stub st243_5, 0
    f_mov_const_stub st243_6, 0
    f_sd_stub st243_7, 0
    f_and_ri_stub st243_8, 0
    f_sd_stub st243_9, 0
    f_add_ri_stub st243_10, 0
    f_add_ri_stub st243_11, 0
    f_beq_stub st243_12, 1
.gadget stitch_244
    f_lbu_body st244_0, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st244_1, 0, _, _, 1
    mov x2, x12
    f_sll_ri_body st244_2, 0, _, _, 1
    mov x3, x12
    f_sll_rr_body st244_3, 0, 2, 1, 0
    f_add_rr_body st244_4, 1, _, 3, 0
    f_lbu_stub st244_0, 0
    f_mov_const_stub st244_1, 0
    f_sll_ri_stub st244_2, 0
    f_sll_rr_stub st244_3, 0
    f_add_rr_stub st244_4, 1
.gadget stitch_245
    f_add_ri_body st245_0, 0, _, _, 0
    f_add_ri_body st245_1, 0, _, _, 0
    f_add_ri_body st245_2, 0, _, _, 0
    f_bne_body st245_3, 1, _, _, 0
    f_add_ri_stub st245_0, 0
    f_add_ri_stub st245_1, 0
    f_add_ri_stub st245_2, 0
    f_bne_stub st245_3, 1
.gadget stitch_246
    f_sd_body st246_0, 0, _, _, 0
    f_addi_body st246_1, 0, _, _, 1
    mov x1, x12
    f_lw_body st246_2, 0, _, _, 1
    mov x2, x12
    f_ld_body st246_3, 0, _, _, 1
    f_sd_body st246_4, 0, 12, 1, 0
    f_mov_const_body st246_5, 0, _, _, 0
    f_add_ri_body st246_6, 0, _, _, 0
    f_and_rr_body st246_7, 0, 2, _, 1
    f_and_ri_body st246_8, 0, 12, _, 1
    mov x1, x12
    f_add_ri_body st246_9, 0, _, _, 0
    f_lw_body st246_10, 0, _, _, 0
    f_add_ri_body st246_11, 0, _, _, 0
    f_bne_body st246_12, 1, 1, _, 0
    f_sd_stub st246_0, 0
    f_addi_stub st246_1, 0
    f_lw_stub st246_2, 0
    f_ld_stub st246_3, 0
    f_sd_stub st246_4, 0
    f_mov_const_stub st246_5, 0
    f_add_ri_stub st246_6, 0
    f_and_rr_stub st246_7, 0
    f_and_ri_stub st246_8, 0
    f_add_ri_stub st246_9, 0
    f_lw_stub st246_10, 0
    f_add_ri_stub st246_11, 0
    f_bne_stub st246_12, 1
.gadget stitch_247
    f_sll_ri_body st247_0, 0, _, _, 1
    f_addi_body st247_1, 0, 12, _, 1
    f_add_rr_body st247_2, 0, 12, _, 0
    f_sll_ri_body st247_3, 0, _, _, 1
    f_srl_ri_body st247_4, 1, 12, _, 0
    f_sll_ri_stub st247_0, 0
    f_addi_stub st247_1, 0
    f_add_rr_stub st247_2, 0
    f_sll_ri_stub st247_3, 0
    f_srl_ri_stub st247_4, 1
.gadget stitch_248
    f_add_ri_body st248_0, 0, _, _, 0
    f_bge_body st248_1, 1, _, _, 0
    f_add_ri_stub st248_0, 0
    f_bge_stub st248_1, 1
.gadget stitch_249
    f_ld_body st249_0, 0, _, _, 1
    mov x1, x12
    f_addw_ri_body st249_1, 0, _, _, 1
    mov x2, x12
    f_sll_srl_body st249_2, 0, _, _, 1
    mov x3, x12
    f_sw_body st249_3, 0, 2, _, 0
    f_add_rr_body st249_4, 0, 3, 1, 1
    f_sb_body st249_5, 0, _, 12, 0
    f_bne_body st249_6, 1, _, _, 0
    f_ld_stub st249_0, 0
    f_addw_ri_stub st249_1, 0
    f_sll_srl_stub st249_2, 0
    f_sw_stub st249_3, 0
    f_add_rr_stub st249_4, 0
    f_sb_stub st249_5, 0
    f_bne_stub st249_6, 1
.gadget stitch_250
    f_lw_body st250_0, 0, _, _, 1
    mov x1, x12
    f_ld_body st250_1, 0, _, _, 1
    mov x2, x12
    f_mov_const_body st250_2, 0, _, _, 1
    mov x3, x12
    f_sll_srl_body st250_3, 0, _, _, 1
    f_add_rr_body st250_4, 0, 2, 12, 1
    f_sb_body st250_5, 0, _, 12, 0
    f_addi_body st250_6, 0, 3, _, 1
    mov x2, x12
    f_srl_ri_body st250_7, 0, _, _, 0
    f_bltu_body st250_8, 1, 2, 1, 0
    f_lw_stub st250_0, 0
    f_ld_stub st250_1, 0
    f_mov_const_stub st250_2, 0
    f_sll_srl_stub st250_3, 0
    f_add_rr_stub st250_4, 0
    f_sb_stub st250_5, 0
    f_addi_stub st250_6, 0
    f_srl_ri_stub st250_7, 0
    f_bltu_stub st250_8, 1
.gadget stitch_251
    f_lbu_body st251_0, 0, _, _, 1
    mov x1, x12
    f_ld_body st251_1, 0, _, _, 1
    f_srl_rr_body st251_2, 0, 12, 1, 1
    f_and_ri_body st251_3, 0, 12, _, 0
    f_sll_add_body st251_4, 0, _, _, 0
    f_ld_body st251_5, 0, _, _, 1
    f_and_ri_body st251_6, 0, 12, _, 1
    f_addi_body st251_7, 0, 12, _, 1
    f_bne_body st251_8, 1, 12, _, 0
    f_lbu_stub st251_0, 0
    f_ld_stub st251_1, 0
    f_srl_rr_stub st251_2, 0
    f_and_ri_stub st251_3, 0
    f_sll_add_stub st251_4, 0
    f_ld_stub st251_5, 0
    f_and_ri_stub st251_6, 0
    f_addi_stub st251_7, 0
    f_bne_stub st251_8, 1
.gadget stitch_252
    f_srl_ri_body st252_0, 0, _, _, 1
    f_and_ri_body st252_1, 0, 12, _, 1
    f_bltu_ir_body st252_2, 1, 12, _, 0
    f_srl_ri_stub st252_0, 0
    f_and_ri_stub st252_1, 0
    f_bltu_ir_stub st252_2, 1
.gadget stitch_253
    f_lbu_body st253_0, 0, _, _, 1
    mov x1, x12
    f_lhu_body st253_1, 0, _, _, 0
    f_beq_body st253_2, 1, 1, _, 0
    f_lbu_stub st253_0, 0
    f_lhu_stub st253_1, 0
    f_beq_stub st253_2, 1
.gadget stitch_254
    f_lbu_body st254_0, 0, _, _, 1
    mov x1, x12
    f_lbu_body st254_1, 0, _, _, 1
    mov x2, x12
    f_lbu_body st254_2, 0, _, _, 1
    mov x3, x12
    f_lbu_body st254_3, 0, _, _, 1
    mov x4, x12
    f_sb_body st254_4, 0, 1, _, 0
    f_sb_body st254_5, 0, 2, _, 0
    f_sb_body st254_6, 0, 3, _, 0
    f_sb_body st254_7, 0, 4, _, 0
    f_addi_body st254_8, 0, _, _, 0
    f_addi_body st254_9, 0, _, _, 0
    f_andi_beqz_body st254_10, 1, _, _, 0
    f_lbu_stub st254_0, 0
    f_lbu_stub st254_1, 0
    f_lbu_stub st254_2, 0
    f_lbu_stub st254_3, 0
    f_sb_stub st254_4, 0
    f_sb_stub st254_5, 0
    f_sb_stub st254_6, 0
    f_sb_stub st254_7, 0
    f_addi_stub st254_8, 0
    f_addi_stub st254_9, 0
    f_andi_beqz_stub st254_10, 1
.gadget stitch_255
    f_sb_body st255_0, 0, _, _, 0
    f_add_rr_body st255_1, 0, _, _, 1
    f_sb_body st255_2, 1, _, 12, 0
    f_sb_stub st255_0, 0
    f_add_rr_stub st255_1, 0
    f_sb_stub st255_2, 1
.gadget stitch_256
    f_mov_const_body st256_0, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st256_1, 0, _, _, 1
    mov x2, x12
    f_addi_body st256_2, 0, 1, _, 1
    mov x1, x12
    f_addi_body st256_3, 0, 2, _, 1
    mov x2, x12
    f_mov_const_body st256_4, 0, _, _, 1
    mov x3, x12
    f_sll_ri_body st256_5, 0, 1, _, 1
    mov x4, x12
    f_addi_body st256_6, 0, 3, _, 1
    mov x3, x12
    f_sll_ri_body st256_7, 0, 2, _, 1
    mov x5, x12
    f_add_rr_body st256_8, 0, 4, 1, 1
    mov x1, x12
    f_add_rr_body st256_9, 0, 5, 2, 1
    mov x2, x12
    f_sll_ri_body st256_10, 0, 3, _, 0
    f_and_ri_body st256_11, 0, _, _, 0
    f_mul_rr_body st256_12, 0, _, 1, 0
    f_xor_ri_body st256_13, 1, 2, _, 0
    f_mov_const_stub st256_0, 0
    f_mov_const_stub st256_1, 0
    f_addi_stub st256_2, 0
    f_addi_stub st256_3, 0
    f_mov_const_stub st256_4, 0
    f_sll_ri_stub st256_5, 0
    f_addi_stub st256_6, 0
    f_sll_ri_stub st256_7, 0
    f_add_rr_stub st256_8, 0
    f_add_rr_stub st256_9, 0
    f_sll_ri_stub st256_10, 0
    f_and_ri_stub st256_11, 0
    f_mul_rr_stub st256_12, 0
    f_xor_ri_stub st256_13, 1
.gadget stitch_257
    f_mov_const_body st257_0, 0, _, _, 0
    f_lbu_body st257_1, 0, _, _, 1
    mov x1, x12
    f_addi_body st257_2, 0, _, _, 0
    f_srl_ri_body st257_3, 0, 1, _, 0
    f_sll_add_body st257_4, 0, _, _, 0
    f_sll_rr_body st257_5, 0, _, _, 0
    f_beq_body st257_6, 1, _, _, 0
    f_mov_const_stub st257_0, 0
    f_lbu_stub st257_1, 0
    f_addi_stub st257_2, 0
    f_srl_ri_stub st257_3, 0
    f_sll_add_stub st257_4, 0
    f_sll_rr_stub st257_5, 0
    f_beq_stub st257_6, 1
.gadget stitch_258
    f_addw_ri_body st258_0, 0, _, _, 0
    f_sll_srl_body st258_1, 0, _, _, 1
    f_add_rr_body st258_2, 0, 12, _, 1
    mov x1, x12
    f_sll_ri_body st258_3, 0, 12, _, 1
    mov x2, x12
    f_mov_const_body st258_4, 0, _, _, 1
    mov x3, x12
    f_and_ri_body st258_5, 0, _, _, 1
    mov x4, x12
    f_add_rr_body st258_6, 0, 2, _, 1
    mov x2, x12
    f_sll_ri_body st258_7, 0, 1, _, 1
    mov x1, x12
    f_addi_body st258_8, 0, 3, _, 1
    mov x3, x12
    f_sw_body st258_9, 0, 4, 2, 0
    f_add_rr_body st258_10, 0, 1, _, 1
    mov x1, x12
    f_and_ri_body st258_11, 0, _, _, 1
    mov x5, x12
    f_add_rr_body st258_12, 0, 3, _, 1
    mov x3, x12
    f_mov_const_body st258_13, 0, _, _, 1
    mov x8, x12
    f_sd_body st258_14, 0, 3, 1, 0
    f_sll_ri_body st258_15, 0, 4, _, 1
    mov x3, x12
    f_srlw_ri_body st258_16, 0, 5, _, 1
    mov x4, x12
    f_addi_body st258_17, 0, 8, _, 1
    mov x8, x12
    f_and_ri_body st258_18, 0, 4, _, 1
    mov x4, x12
    f_add_rr_body st258_19, 0, 8, _, 1
    mov x8, x12
    f_addi_body st258_20, 0, 3, _, 1
    mov x3, x12
    f_sw_body st258_21, 0, 4, 2, 0
    f_add_ri_body st258_22, 0, 3, _, 1
    mov x2, x12
    f_add_rr_body st258_23, 0, 8, 3, 1
    f_sd_body st258_24, 0, 12, 1, 0
    f_srlw_ri_body st258_25, 0, 5, _, 1
    mov x1, x12
    f_add_rr_body st258_26, 0, 4, 2, 1
    mov x3, x12
    f_addw_rr_body st258_27, 0, 4, 2, 1
    mov x2, x12
    f_and_ri_body st258_28, 0, 1, _, 1
    mov x1, x12
    f_sll_ri_body st258_29, 0, 3, _, 0
    f_sll_ri_body st258_30, 0, 2, _, 0
    f_sw_body st258_31, 1, 1, _, 0
    f_addw_ri_stub st258_0, 0
    f_sll_srl_stub st258_1, 0
    f_add_rr_stub st258_2, 0
    f_sll_ri_stub st258_3, 0
    f_mov_const_stub st258_4, 0
    f_and_ri_stub st258_5, 0
    f_add_rr_stub st258_6, 0
    f_sll_ri_stub st258_7, 0
    f_addi_stub st258_8, 0
    f_sw_stub st258_9, 0
    f_add_rr_stub st258_10, 0
    f_and_ri_stub st258_11, 0
    f_add_rr_stub st258_12, 0
    f_mov_const_stub st258_13, 0
    f_sd_stub st258_14, 0
    f_sll_ri_stub st258_15, 0
    f_srlw_ri_stub st258_16, 0
    f_addi_stub st258_17, 0
    f_and_ri_stub st258_18, 0
    f_add_rr_stub st258_19, 0
    f_addi_stub st258_20, 0
    f_sw_stub st258_21, 0
    f_add_ri_stub st258_22, 0
    f_add_rr_stub st258_23, 0
    f_sd_stub st258_24, 0
    f_srlw_ri_stub st258_25, 0
    f_add_rr_stub st258_26, 0
    f_addw_rr_stub st258_27, 0
    f_and_ri_stub st258_28, 0
    f_sll_ri_stub st258_29, 0
    f_sll_ri_stub st258_30, 0
    f_sw_stub st258_31, 1
.gadget stitch_259
    f_lbu_body st259_0, 0, _, _, 1
    mov x1, x12
    f_lbu_body st259_1, 0, _, _, 1
    f_bne_body st259_2, 1, 1, 12, 0
    f_lbu_stub st259_0, 0
    f_lbu_stub st259_1, 0
    f_bne_stub st259_2, 1
.gadget stitch_260
    f_ld_body st260_0, 0, _, _, 1
    mov x1, x12
    f_sll_ri_body st260_1, 0, _, _, 1
    mov x2, x12
    f_mov_const_body st260_2, 0, _, _, 0
    f_ld_body st260_3, 0, 1, _, 1
    f_add_rr_body st260_4, 1, 2, 12, 0
    f_ld_stub st260_0, 0
    f_sll_ri_stub st260_1, 0
    f_mov_const_stub st260_2, 0
    f_ld_stub st260_3, 0
    f_add_rr_stub st260_4, 1
.gadget stitch_261
    f_add_rr_body st261_0, 0, _, _, 1
    f_add_rr_body st261_1, 0, 12, _, 1
    mov x1, x12
    f_add_rr_body st261_2, 0, _, _, 1
    mov x2, x12
    f_xor_rr_body st261_3, 0, _, _, 1
    mov x3, x12
    f_xor_rr_body st261_4, 0, 2, 1, 1
    mov x2, x12
    f_srl_ri_body st261_5, 0, 3, _, 1
    mov x4, x12
    f_sll_ri_body st261_6, 0, 3, _, 1
    mov x5, x12
    f_add_rr_body st261_7, 0, 1, 3, 0
    f_srl_ri_body st261_8, 0, 2, _, 0
    f_add_rr_body st261_9, 0, 4, 5, 0
    f_sll_add_body st261_10, 0, _, _, 0
    f_xor_rr_body st261_11, 0, _, _, 1
    mov x1, x12
    f_srl_ri_body st261_12, 0, _, _, 1
    mov x2, x12
    f_sll_ri_body st261_13, 0, _, _, 1
    mov x3, x12
    f_xor_rr_body st261_14, 0, _, 1, 1
    mov x1, x12
    f_add_rr_body st261_15, 0, 3, 2, 1
    mov x2, x12
    f_ld_body st261_16, 0, _, _, 1
    mov x3, x12
    f_ld_body st261_17, 0, _, _, 1
    f_xor_rr_body st261_18, 0, 12, 3, 1
    mov x3, x12
    f_mov_const_body st261_19, 0, _, _, 0
    f_xor_rr_body st261_20, 0, 1, 2, 0
    f_bne_body st261_21, 1, 3, _, 0
    f_add_rr_stub st261_0, 0
    f_add_rr_stub st261_1, 0
    f_add_rr_stub st261_2, 0
    f_xor_rr_stub st261_3, 0
    f_xor_rr_stub st261_4, 0
    f_srl_ri_stub st261_5, 0
    f_sll_ri_stub st261_6, 0
    f_add_rr_stub st261_7, 0
    f_srl_ri_stub st261_8, 0
    f_add_rr_stub st261_9, 0
    f_sll_add_stub st261_10, 0
    f_xor_rr_stub st261_11, 0
    f_srl_ri_stub st261_12, 0
    f_sll_ri_stub st261_13, 0
    f_xor_rr_stub st261_14, 0
    f_add_rr_stub st261_15, 0
    f_ld_stub st261_16, 0
    f_ld_stub st261_17, 0
    f_xor_rr_stub st261_18, 0
    f_mov_const_stub st261_19, 0
    f_xor_rr_stub st261_20, 0
    f_bne_stub st261_21, 1
.gadget stitch_262
    f_lw_body st262_0, 0, _, _, 1
    mov x1, x12
    f_addi_body st262_1, 0, _, _, 0
    f_addw_ri_body st262_2, 0, 1, _, 1
    f_sw_body st262_3, 0, 12, _, 0
    f_lbu_body st262_4, 0, _, _, 1
    f_beq_body st262_5, 1, 12, _, 0
    f_lw_stub st262_0, 0
    f_addi_stub st262_1, 0
    f_addw_ri_stub st262_2, 0
    f_sw_stub st262_3, 0
    f_lbu_stub st262_4, 0
    f_beq_stub st262_5, 1
.gadget stitch_263
    f_and_rr_body st263_0, 0, _, _, 1
    f_sll_ri_body st263_1, 0, 12, _, 1
    f_srl_ri_body st263_2, 1, 12, _, 0
    f_and_rr_stub st263_0, 0
    f_sll_ri_stub st263_1, 0
    f_srl_ri_stub st263_2, 1
.gadget stitch_264
    f_addi_body st264_0, 0, _, _, 1
    f_add_rr_body st264_1, 0, 12, _, 0
    f_beq_body st264_2, 1, _, _, 0
    f_addi_stub st264_0, 0
    f_add_rr_stub st264_1, 0
    f_beq_stub st264_2, 1
.gadget stitch_265
    f_ld_body st265_0, 0, _, _, 0
    f_add_ri_body st265_1, 0, _, _, 0
    f_beq_body st265_2, 1, _, _, 0
    f_ld_stub st265_0, 0
    f_add_ri_stub st265_1, 0
    f_beq_stub st265_2, 1
.gadget stitch_266
    f_mov_const_body st266_0, 0, _, _, 0
    f_add_ri_body st266_1, 0, _, _, 0
    f_mov_const_body st266_2, 0, _, _, 0
    f_add_ri_body st266_3, 0, _, _, 0
    f_jal_link_body st266_4, 1, _, _, 0
    f_mov_const_stub st266_0, 0
    f_add_ri_stub st266_1, 0
    f_mov_const_stub st266_2, 0
    f_add_ri_stub st266_3, 0
    f_jal_link_stub st266_4, 1
.gadget stitch_267
    f_subw_rr_body st267_0, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st267_1, 0, _, _, 1
    mov x2, x12
    f_and_rr_body st267_2, 0, 1, _, 1
    mov x1, x12
    f_addw_ri_body st267_3, 0, 2, _, 1
    f_mulw_rr_body st267_4, 1, 1, 12, 0
    f_subw_rr_stub st267_0, 0
    f_mov_const_stub st267_1, 0
    f_and_rr_stub st267_2, 0
    f_addw_ri_stub st267_3, 0
    f_mulw_rr_stub st267_4, 1
.gadget stitch_268
    f_and_ri_body st268_0, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st268_1, 0, _, _, 0
    f_bne_body st268_2, 1, 1, _, 0
    f_and_ri_stub st268_0, 0
    f_add_ri_stub st268_1, 0
    f_bne_stub st268_2, 1
.gadget stitch_269
    f_sll_ri_body st269_0, 0, _, _, 1
    f_srl_ri_body st269_1, 0, 12, _, 0
    f_sll_add_body st269_2, 0, _, _, 0
    f_ld_body st269_3, 0, _, _, 1
    f_beq_body st269_4, 1, 12, _, 0
    f_sll_ri_stub st269_0, 0
    f_srl_ri_stub st269_1, 0
    f_sll_add_stub st269_2, 0
    f_ld_stub st269_3, 0
    f_beq_stub st269_4, 1
.gadget stitch_270
    f_ld_body st270_0, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st270_1, 0, _, _, 0
    f_srl_ri_body st270_2, 0, _, _, 1
    mov x2, x12
    f_ld_body st270_3, 0, 1, _, 0
    f_sll_ri_body st270_4, 1, 2, _, 0
    f_ld_stub st270_0, 0
    f_mov_const_stub st270_1, 0
    f_srl_ri_stub st270_2, 0
    f_ld_stub st270_3, 0
    f_sll_ri_stub st270_4, 1
.gadget stitch_271
    f_sll_ri_body st271_0, 0, _, _, 1
    f_srl_ri_body st271_1, 0, 12, _, 0
    f_sll_add_body st271_2, 0, _, _, 0
    f_lw_body st271_3, 0, _, _, 1
    mov x1, x12
    f_sll_srl_body st271_4, 0, _, _, 1
    f_blt_body st271_5, 1, 12, 1, 0
    f_sll_ri_stub st271_0, 0
    f_srl_ri_stub st271_1, 0
    f_sll_add_stub st271_2, 0
    f_lw_stub st271_3, 0
    f_sll_srl_stub st271_4, 0
    f_blt_stub st271_5, 1
.gadget stitch_272
    f_sb_body st272_0, 0, _, _, 0
    f_sb_body st272_1, 0, _, _, 0
    f_bgeu_ir_body st272_2, 1, _, _, 0
    f_sb_stub st272_0, 0
    f_sb_stub st272_1, 0
    f_bgeu_ir_stub st272_2, 1
.gadget stitch_273
    f_srl_ri_body st273_0, 0, _, _, 0
    f_sll_add_body st273_1, 0, _, _, 0
    f_addi_body st273_2, 0, _, _, 1
    f_add_rr_body st273_3, 0, 12, _, 1
    mov x1, x12
    f_mov_const_body st273_4, 0, _, _, 1
    mov x2, x12
    f_and_rr_body st273_5, 0, _, 1, 0
    f_blt_body st273_6, 1, 2, _, 0
    f_srl_ri_stub st273_0, 0
    f_sll_add_stub st273_1, 0
    f_addi_stub st273_2, 0
    f_add_rr_stub st273_3, 0
    f_mov_const_stub st273_4, 0
    f_and_rr_stub st273_5, 0
    f_blt_stub st273_6, 1
.gadget stitch_274
    f_add_ri_body st274_0, 0, _, _, 0
    f_add_ri_body st274_1, 0, _, _, 0
    f_add_ri_body st274_2, 0, _, _, 0
    f_jalr_cached_body st274_3, 1, _, _, 0
    f_add_ri_stub st274_0, 0
    f_add_ri_stub st274_1, 0
    f_add_ri_stub st274_2, 0
    f_jalr_cached_stub st274_3, 1
.gadget stitch_275
    f_ld_body st275_0, 0, _, _, 0
    f_sra_ri_body st275_1, 0, _, _, 1
    mov x1, x12
    f_slt_rr_body st275_2, 0, _, _, 1
    mov x2, x12
    f_and_ri_body st275_3, 0, 1, _, 1
    mov x1, x12
    f_mov_const_body st275_4, 0, _, _, 1
    mov x3, x12
    f_xor_ri_body st275_5, 0, 2, _, 0
    f_bne_body st275_6, 1, 1, 3, 0
    f_ld_stub st275_0, 0
    f_sra_ri_stub st275_1, 0
    f_slt_rr_stub st275_2, 0
    f_and_ri_stub st275_3, 0
    f_mov_const_stub st275_4, 0
    f_xor_ri_stub st275_5, 0
    f_bne_stub st275_6, 1
.gadget stitch_276
    f_lwu_body st276_0, 0, _, _, 1
    mov x1, x12
    f_lwu_body st276_1, 0, _, _, 1
    mov x2, x12
    f_addi_body st276_2, 0, _, _, 1
    mov x3, x12
    f_sub_rr_body st276_3, 0, 1, 2, 1
    f_sub_rr_body st276_4, 0, 12, _, 1
    mov x1, x12
    f_addw_ri_body st276_5, 0, 12, _, 1
    f_sw_body st276_6, 0, 12, _, 0
    f_srl_ri_body st276_7, 0, 1, _, 1
    f_and_ri_body st276_8, 0, 12, _, 0
    f_bgeu_body st276_9, 1, 3, _, 0
    f_lwu_stub st276_0, 0
    f_lwu_stub st276_1, 0
    f_addi_stub st276_2, 0
    f_sub_rr_stub st276_3, 0
    f_sub_rr_stub st276_4, 0
    f_addw_ri_stub st276_5, 0
    f_sw_stub st276_6, 0
    f_srl_ri_stub st276_7, 0
    f_and_ri_stub st276_8, 0
    f_bgeu_stub st276_9, 1
.gadget stitch_277
    f_add_ri_body st277_0, 0, _, _, 0
    f_ld_body st277_1, 0, _, _, 1
    f_beq_body st277_2, 1, 12, _, 0
    f_add_ri_stub st277_0, 0
    f_ld_stub st277_1, 0
    f_beq_stub st277_2, 1
.gadget stitch_278
    f_lbu_body st278_0, 0, _, _, 1
    mov x1, x12
    f_lbu_body st278_1, 0, _, _, 1
    mov x2, x12
    f_addi_body st278_2, 0, _, _, 1
    mov x3, x12
    f_sb_body st278_3, 0, 1, 12, 0
    f_sb_body st278_4, 1, 2, 3, 0
    f_lbu_stub st278_0, 0
    f_lbu_stub st278_1, 0
    f_addi_stub st278_2, 0
    f_sb_stub st278_3, 0
    f_sb_stub st278_4, 1
.gadget stitch_279
    f_lw_body st279_0, 0, _, _, 1
    mov x1, x12
    f_lw_body st279_1, 0, _, _, 1
    f_subw_rr_body st279_2, 0, 12, 1, 1
    f_bgeu_bk_body st279_3, 1, _, 12, 0
    f_lw_stub st279_0, 0
    f_lw_stub st279_1, 0
    f_subw_rr_stub st279_2, 0
    f_bgeu_bk_stub st279_3, 1
.gadget stitch_280
    f_lbu_body st280_0, 0, _, _, 0
    f_lbu_body st280_1, 0, _, _, 0
    f_sll_add_body st280_2, 0, _, _, 0
    f_sll_ri_body st280_3, 0, _, _, 0
    f_lw_body st280_4, 0, _, _, 0
    f_lbu_body st280_5, 1, _, _, 0
    f_lbu_stub st280_0, 0
    f_lbu_stub st280_1, 0
    f_sll_add_stub st280_2, 0
    f_sll_ri_stub st280_3, 0
    f_lw_stub st280_4, 0
    f_lbu_stub st280_5, 1
.gadget stitch_281
    f_and_rr_body st281_0, 0, _, _, 1
    f_and_rr_body st281_1, 0, 12, _, 1
    f_beq_bk_body st281_2, 1, 12, _, 0
    f_and_rr_stub st281_0, 0
    f_and_rr_stub st281_1, 0
    f_beq_bk_stub st281_2, 1
.gadget stitch_282
    f_add_ri_body st282_0, 0, _, _, 1
    f_addw_ri_body st282_1, 0, 12, _, 1
    f_sll_ri_body st282_2, 0, 12, _, 1
    mov x1, x12
    f_mov_const_body st282_3, 0, _, _, 1
    mov x2, x12
    f_srl_ri_body st282_4, 0, 1, _, 1
    mov x1, x12
    f_addi_body st282_5, 0, 2, _, 1
    f_add_rr_body st282_6, 0, 1, 12, 1
    mov x1, x12
    f_srlw_ri_body st282_7, 0, _, _, 1
    mov x2, x12
    f_sll_ri_body st282_8, 0, _, _, 1
    mov x3, x12
    f_add_rr_body st282_9, 0, 1, _, 1
    mov x1, x12
    f_add_rr_body st282_10, 0, 3, _, 1
    mov x3, x12
    f_and_ri_body st282_11, 0, 2, _, 1
    mov x2, x12
    f_sll_ri_body st282_12, 0, _, _, 1
    mov x4, x12
    f_sw_body st282_13, 0, 2, 3, 0
    f_add_rr_body st282_14, 0, 4, _, 1
    mov x4, x12
    f_addi_body st282_15, 0, 1, _, 1
    f_sd_body st282_16, 0, 12, 4, 0
    f_sll_ri_body st282_17, 0, 2, _, 1
    mov x2, x12
    f_srlw_ri_body st282_18, 0, _, _, 1
    f_and_ri_body st282_19, 0, 12, _, 1
    mov x5, x12
    f_addi_body st282_20, 0, 2, _, 1
    mov x2, x12
    f_sw_body st282_21, 0, 5, 3, 0
    f_add_ri_body st282_22, 0, 2, _, 1
    mov x3, x12
    f_add_rr_body st282_23, 0, 2, 1, 1
    f_sd_body st282_24, 0, 12, 4, 0
    f_add_rr_body st282_25, 0, 5, 3, 1
    mov x1, x12
    f_addw_rr_body st282_26, 0, 5, 3, 1
    mov x2, x12
    f_srlw_ri_body st282_27, 0, _, _, 1
    mov x3, x12
    f_sllw_ri_body st282_28, 0, 2, _, 0
    f_and_ri_body st282_29, 0, 3, _, 1
    f_sw_body st282_30, 0, 12, _, 0
    f_sll_ri_body st282_31, 1, 1, _, 0
    f_add_ri_stub st282_0, 0
    f_addw_ri_stub st282_1, 0
    f_sll_ri_stub st282_2, 0
    f_mov_const_stub st282_3, 0
    f_srl_ri_stub st282_4, 0
    f_addi_stub st282_5, 0
    f_add_rr_stub st282_6, 0
    f_srlw_ri_stub st282_7, 0
    f_sll_ri_stub st282_8, 0
    f_add_rr_stub st282_9, 0
    f_add_rr_stub st282_10, 0
    f_and_ri_stub st282_11, 0
    f_sll_ri_stub st282_12, 0
    f_sw_stub st282_13, 0
    f_add_rr_stub st282_14, 0
    f_addi_stub st282_15, 0
    f_sd_stub st282_16, 0
    f_sll_ri_stub st282_17, 0
    f_srlw_ri_stub st282_18, 0
    f_and_ri_stub st282_19, 0
    f_addi_stub st282_20, 0
    f_sw_stub st282_21, 0
    f_add_ri_stub st282_22, 0
    f_add_rr_stub st282_23, 0
    f_sd_stub st282_24, 0
    f_add_rr_stub st282_25, 0
    f_addw_rr_stub st282_26, 0
    f_srlw_ri_stub st282_27, 0
    f_sllw_ri_stub st282_28, 0
    f_and_ri_stub st282_29, 0
    f_sw_stub st282_30, 0
    f_sll_ri_stub st282_31, 1
.gadget stitch_283
    f_addi_body st283_0, 0, _, _, 0
    f_add_ri_body st283_1, 0, _, _, 0
    f_sd_body st283_2, 0, _, _, 0
    f_jal_link_body st283_3, 1, _, _, 0
    f_addi_stub st283_0, 0
    f_add_ri_stub st283_1, 0
    f_sd_stub st283_2, 0
    f_jal_link_stub st283_3, 1
.gadget stitch_284
    f_addw_rr_body st284_0, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st284_1, 0, _, _, 0
    f_beq_body st284_2, 1, 1, _, 0
    f_addw_rr_stub st284_0, 0
    f_add_ri_stub st284_1, 0
    f_beq_stub st284_2, 1
.gadget stitch_285
    f_add_rr_body st285_0, 0, _, _, 1
    mov x1, x12
    f_lbu_body st285_1, 0, _, _, 1
    mov x2, x12
    f_lbu_body st285_2, 0, 1, _, 1
    mov x1, x12
    f_addi_body st285_3, 0, _, _, 0
    f_beq_bk_body st285_4, 1, 2, 1, 0
    f_add_rr_stub st285_0, 0
    f_lbu_stub st285_1, 0
    f_lbu_stub st285_2, 0
    f_addi_stub st285_3, 0
    f_beq_bk_stub st285_4, 1
.gadget stitch_286
    f_ld_body st286_0, 0, _, _, 0
    f_mov_const_body st286_1, 0, _, _, 0
    f_jal_link_body st286_2, 1, _, _, 0
    f_ld_stub st286_0, 0
    f_mov_const_stub st286_1, 0
    f_jal_link_stub st286_2, 1
.gadget stitch_287
    f_add_ri_body st287_0, 0, _, _, 0
    f_addw_rr_body st287_1, 0, _, _, 0
    f_sd_body st287_2, 0, _, _, 0
    f_jal_link_body st287_3, 1, _, _, 0
    f_add_ri_stub st287_0, 0
    f_addw_rr_stub st287_1, 0
    f_sd_stub st287_2, 0
    f_jal_link_stub st287_3, 1
.gadget stitch_288
    f_ld_body st288_0, 0, _, _, 1
    f_ld_body st288_1, 0, 12, _, 1
    f_beq_body st288_2, 1, 12, _, 0
    f_ld_stub st288_0, 0
    f_ld_stub st288_1, 0
    f_beq_stub st288_2, 1
.gadget stitch_289
    f_ld_body st289_0, 0, _, _, 1
    mov x1, x12
    f_ld_body st289_1, 0, _, _, 1
    f_xor_rr_body st289_2, 0, 12, 1, 1
    mov x1, x12
    f_mov_const_body st289_3, 0, _, _, 0
    f_bne_bk_body st289_4, 1, 1, _, 0
    f_ld_stub st289_0, 0
    f_ld_stub st289_1, 0
    f_xor_rr_stub st289_2, 0
    f_mov_const_stub st289_3, 0
    f_bne_bk_stub st289_4, 1
.gadget stitch_290
    f_lw_body st290_0, 0, _, _, 1
    mov x1, x12
    f_lw_body st290_1, 0, _, _, 1
    mov x2, x12
    f_and_rr_body st290_2, 0, 1, _, 1
    mov x1, x12
    f_sw_body st290_3, 0, 12, _, 0
    f_add_ri_body st290_4, 0, 1, _, 0
    f_bgeu_body st290_5, 1, 1, 2, 0
    f_lw_stub st290_0, 0
    f_lw_stub st290_1, 0
    f_and_rr_stub st290_2, 0
    f_sw_stub st290_3, 0
    f_add_ri_stub st290_4, 0
    f_bgeu_stub st290_5, 1
.gadget stitch_291
    f_mov_const_body st291_0, 0, _, _, 0
    f_lw_body st291_1, 0, _, _, 0
    f_lw_body st291_2, 0, _, _, 0
    f_addi_body st291_3, 0, _, _, 0
    f_add_ri_body st291_4, 0, _, _, 0
    f_jal_link_body st291_5, 1, _, _, 0
    f_mov_const_stub st291_0, 0
    f_lw_stub st291_1, 0
    f_lw_stub st291_2, 0
    f_addi_stub st291_3, 0
    f_add_ri_stub st291_4, 0
    f_jal_link_stub st291_5, 1
.gadget stitch_292
    f_addw_rr_body st292_0, 0, _, _, 1
    f_sll_ri_body st292_1, 0, 12, _, 1
    f_srl_ri_body st292_2, 0, 12, _, 1
    f_add_rr_body st292_3, 0, 12, _, 0
    f_add_ri_body st292_4, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st292_5, 0, _, _, 1
    mov x2, x12
    f_mov_const_body st292_6, 0, _, _, 0
    f_sll_ri_body st292_7, 0, 2, _, 1
    mov x2, x12
    f_sll_ri_body st292_8, 0, 1, _, 1
    mov x1, x12
    f_srl_ri_body st292_9, 0, 2, _, 1
    mov x2, x12
    f_srl_ri_body st292_10, 0, 1, _, 0
    f_add_rr_body st292_11, 1, 2, _, 0
    f_addw_rr_stub st292_0, 0
    f_sll_ri_stub st292_1, 0
    f_srl_ri_stub st292_2, 0
    f_add_rr_stub st292_3, 0
    f_add_ri_stub st292_4, 0
    f_add_ri_stub st292_5, 0
    f_mov_const_stub st292_6, 0
    f_sll_ri_stub st292_7, 0
    f_sll_ri_stub st292_8, 0
    f_srl_ri_stub st292_9, 0
    f_srl_ri_stub st292_10, 0
    f_add_rr_stub st292_11, 1
.gadget stitch_293
    f_sll_ri_body st293_0, 0, _, _, 1
    f_srl_ri_body st293_1, 0, 12, _, 1
    f_add_rr_body st293_2, 0, 12, _, 1
    mov x1, x12
    f_lh_body st293_3, 0, _, _, 1
    mov x2, x12
    f_lh_body st293_4, 0, 1, _, 1
    mov x1, x12
    f_addw_ri_body st293_5, 0, _, _, 1
    mov x3, x12
    f_addi_body st293_6, 0, _, _, 0
    f_mulw_rr_body st293_7, 0, 1, 2, 1
    f_addw_rr_body st293_8, 0, 12, _, 0
    f_bne_bk_body st293_9, 1, _, 3, 0
    f_sll_ri_stub st293_0, 0
    f_srl_ri_stub st293_1, 0
    f_add_rr_stub st293_2, 0
    f_lh_stub st293_3, 0
    f_lh_stub st293_4, 0
    f_addw_ri_stub st293_5, 0
    f_addi_stub st293_6, 0
    f_mulw_rr_stub st293_7, 0
    f_addw_rr_stub st293_8, 0
    f_bne_bk_stub st293_9, 1
.gadget stitch_294
    f_sll_srl_body st294_0, 0, _, _, 0
    f_sll_add_body st294_1, 0, _, _, 0
    f_lh_body st294_2, 0, _, _, 0
    f_sll_add_body st294_3, 0, _, _, 0
    f_mulw_rr_body st294_4, 0, _, _, 1
    mov x1, x12
    f_addw_ri_body st294_5, 0, _, _, 1
    mov x2, x12
    f_sw_body st294_6, 0, 1, _, 0
    f_bne_bk_body st294_7, 1, 2, _, 0
    f_sll_srl_stub st294_0, 0
    f_sll_add_stub st294_1, 0
    f_lh_stub st294_2, 0
    f_sll_add_stub st294_3, 0
    f_mulw_rr_stub st294_4, 0
    f_addw_ri_stub st294_5, 0
    f_sw_stub st294_6, 0
    f_bne_bk_stub st294_7, 1
.gadget stitch_295
    f_lbu_body st295_0, 0, _, _, 0
    f_lbu_body st295_1, 0, _, _, 0
    f_addi_body st295_2, 1, _, _, 0
    f_lbu_stub st295_0, 0
    f_lbu_stub st295_1, 0
    f_addi_stub st295_2, 1
.gadget stitch_296
    f_addi_body st296_0, 0, _, _, 0
    f_mov_const_body st296_1, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st296_2, 0, _, _, 1
    mov x2, x12
    f_addi_body st296_3, 0, 1, _, 0
    f_lw_body st296_4, 0, _, _, 1
    f_bltu_body st296_5, 1, 2, 12, 0
    f_addi_stub st296_0, 0
    f_mov_const_stub st296_1, 0
    f_mov_const_stub st296_2, 0
    f_addi_stub st296_3, 0
    f_lw_stub st296_4, 0
    f_bltu_stub st296_5, 1
.gadget stitch_297
    f_ld_body st297_0, 0, _, _, 0
    f_addw_ri_body st297_1, 0, _, _, 0
    f_sll_srl_body st297_2, 0, _, _, 0
    f_lw_body st297_3, 1, _, _, 0
    f_ld_stub st297_0, 0
    f_addw_ri_stub st297_1, 0
    f_sll_srl_stub st297_2, 0
    f_lw_stub st297_3, 1
.gadget stitch_298
    f_mov_const_body st298_0, 0, _, _, 1
    f_and_rr_body st298_1, 0, 12, _, 1
    f_ld_body st298_2, 1, 12, _, 0
    f_mov_const_stub st298_0, 0
    f_and_rr_stub st298_1, 0
    f_ld_stub st298_2, 1
.gadget stitch_299
    f_addi_body st299_0, 0, _, _, 1
    mov x1, x12
    f_sd_body st299_1, 0, _, 12, 0
    f_add_ri_body st299_2, 0, _, _, 0
    f_sd_body st299_3, 0, _, 1, 0
    f_jal_link_body st299_4, 1, _, _, 0
    f_addi_stub st299_0, 0
    f_sd_stub st299_1, 0
    f_add_ri_stub st299_2, 0
    f_sd_stub st299_3, 0
    f_jal_link_stub st299_4, 1
.gadget stitch_300
    f_ld_body st300_0, 0, _, _, 1
    mov x1, x12
    f_subw_rr_body st300_1, 0, _, _, 1
    f_addw_rr_body st300_2, 0, 12, _, 0
    f_srl_ri_body st300_3, 0, 1, _, 1
    f_andi_beqz_bk_body st300_4, 1, 12, _, 0
    f_ld_stub st300_0, 0
    f_subw_rr_stub st300_1, 0
    f_addw_rr_stub st300_2, 0
    f_srl_ri_stub st300_3, 0
    f_andi_beqz_bk_stub st300_4, 1
.gadget stitch_301
    f_addi_body st301_0, 0, _, _, 0
    f_addi_body st301_1, 0, _, _, 0
    f_beq_body st301_2, 1, _, _, 0
    f_addi_stub st301_0, 0
    f_addi_stub st301_1, 0
    f_beq_stub st301_2, 1
.gadget stitch_302
    f_addi_body st302_0, 0, _, _, 1
    mov x1, x12
    f_sd_body st302_1, 0, _, 12, 0
    f_addi_body st302_2, 0, _, _, 1
    mov x2, x12
    f_sd_body st302_3, 0, _, 1, 0
    f_sll_ri_body st302_4, 1, 2, _, 0
    f_addi_stub st302_0, 0
    f_sd_stub st302_1, 0
    f_addi_stub st302_2, 0
    f_sd_stub st302_3, 0
    f_sll_ri_stub st302_4, 1
.gadget stitch_303
    f_sllw_ri_body st303_0, 0, _, _, 1
    f_subw_rr_body st303_1, 0, 12, _, 1
    mov x1, x12
    f_addi_body st303_2, 0, _, _, 0
    f_addw_rr_body st303_3, 0, _, 1, 0
    f_b_body st303_4, 1, _, _, 0
    f_sllw_ri_stub st303_0, 0
    f_subw_rr_stub st303_1, 0
    f_addi_stub st303_2, 0
    f_addw_rr_stub st303_3, 0
    f_b_stub st303_4, 1
.gadget stitch_304
    f_mul_rr_body st304_0, 0, _, _, 1
    mov x1, x12
    f_sll_srl_body st304_1, 0, _, _, 1
    mov x2, x12
    f_addi_body st304_2, 0, _, _, 0
    f_add_rr_body st304_3, 0, 2, 1, 0
    f_b_body st304_4, 1, _, _, 0
    f_mul_rr_stub st304_0, 0
    f_sll_srl_stub st304_1, 0
    f_addi_stub st304_2, 0
    f_add_rr_stub st304_3, 0
    f_b_stub st304_4, 1
.gadget stitch_305
    f_addw_ri_body st305_0, 0, _, _, 1
    f_sw_body st305_1, 0, 12, _, 0
    f_mov_const_body st305_2, 0, _, _, 0
    f_sd_body st305_3, 0, _, _, 0
    f_ld_body st305_4, 0, _, _, 1
    mov x1, x12
    f_ld_body st305_5, 0, _, _, 1
    f_xor_rr_body st305_6, 0, 12, 1, 1
    mov x1, x12
    f_mov_const_body st305_7, 0, _, _, 0
    f_bne_body st305_8, 1, 1, _, 0
    f_addw_ri_stub st305_0, 0
    f_sw_stub st305_1, 0
    f_mov_const_stub st305_2, 0
    f_sd_stub st305_3, 0
    f_ld_stub st305_4, 0
    f_ld_stub st305_5, 0
    f_xor_rr_stub st305_6, 0
    f_mov_const_stub st305_7, 0
    f_bne_stub st305_8, 1
.gadget stitch_306
    f_and_rr_body st306_0, 0, _, _, 1
    f_xor_rr_body st306_1, 0, 12, _, 1
    f_addw_rr_body st306_2, 0, 12, _, 1
    mov x1, x12
    f_srlw_ri_body st306_3, 0, 12, _, 0
    f_sllw_ri_body st306_4, 1, 1, _, 0
    f_and_rr_stub st306_0, 0
    f_xor_rr_stub st306_1, 0
    f_addw_rr_stub st306_2, 0
    f_srlw_ri_stub st306_3, 0
    f_sllw_ri_stub st306_4, 1
.gadget stitch_307
    f_addi_body st307_0, 0, _, _, 1
    mov x1, x12
    f_srlw_ri_body st307_1, 0, 12, _, 1
    mov x2, x12
    f_srlw_ri_body st307_2, 0, 1, _, 1
    f_or_rr_body st307_3, 0, 12, 2, 1
    mov x1, x12
    f_srlw_ri_body st307_4, 0, 12, _, 1
    f_or_rr_body st307_5, 0, 1, 12, 1
    mov x1, x12
    f_srlw_ri_body st307_6, 0, 12, _, 1
    f_or_rr_body st307_7, 0, 1, 12, 1
    mov x1, x12
    f_srlw_ri_body st307_8, 0, 12, _, 1
    f_or_rr_body st307_9, 0, 1, 12, 1
    mov x1, x12
    f_addw_ri_body st307_10, 0, 12, _, 0
    f_xor_ri_body st307_11, 1, 1, _, 0
    f_addi_stub st307_0, 0
    f_srlw_ri_stub st307_1, 0
    f_srlw_ri_stub st307_2, 0
    f_or_rr_stub st307_3, 0
    f_srlw_ri_stub st307_4, 0
    f_or_rr_stub st307_5, 0
    f_srlw_ri_stub st307_6, 0
    f_or_rr_stub st307_7, 0
    f_srlw_ri_stub st307_8, 0
    f_or_rr_stub st307_9, 0
    f_addw_ri_stub st307_10, 0
    f_xor_ri_stub st307_11, 1
.gadget stitch_308
    f_sd_body st308_0, 0, _, _, 0
    f_addi_body st308_1, 0, _, _, 0
    f_and_ri_body st308_2, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st308_3, 0, _, _, 0
    f_add_ri_body st308_4, 0, _, _, 0
    f_add_ri_body st308_5, 0, _, _, 0
    f_bne_body st308_6, 1, 1, _, 0
    f_sd_stub st308_0, 0
    f_addi_stub st308_1, 0
    f_and_ri_stub st308_2, 0
    f_add_ri_stub st308_3, 0
    f_add_ri_stub st308_4, 0
    f_add_ri_stub st308_5, 0
    f_bne_stub st308_6, 1
.gadget stitch_309
    f_sllw_ri_body st309_0, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st309_1, 0, _, _, 1
    mov x2, x12
    f_sh_body st309_2, 0, _, _, 0
    f_sb_body st309_3, 0, 2, _, 0
    f_add_rr_body st309_4, 0, _, 1, 1
    mov x1, x12
    f_sb_body st309_5, 0, _, 12, 0
    f_ld_body st309_6, 0, _, _, 1
    f_addi_body st309_7, 0, 12, _, 1
    f_sub_rr_body st309_8, 0, 1, 12, 1
    f_srl_ri_body st309_9, 0, 12, _, 1
    mov x2, x12
    f_and_ri_body st309_10, 0, _, _, 1
    mov x3, x12
    f_sh_body st309_11, 0, 2, 1, 0
    f_sub_rr_body st309_12, 0, _, 1, 1
    mov x2, x12
    f_sb_body st309_13, 0, 3, 1, 0
    f_subw_rr_body st309_14, 0, 2, _, 1
    f_beq_body st309_15, 1, 12, _, 0
    f_sllw_ri_stub st309_0, 0
    f_mov_const_stub st309_1, 0
    f_sh_stub st309_2, 0
    f_sb_stub st309_3, 0
    f_add_rr_stub st309_4, 0
    f_sb_stub st309_5, 0
    f_ld_stub st309_6, 0
    f_addi_stub st309_7, 0
    f_sub_rr_stub st309_8, 0
    f_srl_ri_stub st309_9, 0
    f_and_ri_stub st309_10, 0
    f_sh_stub st309_11, 0
    f_sub_rr_stub st309_12, 0
    f_sb_stub st309_13, 0
    f_subw_rr_stub st309_14, 0
    f_beq_stub st309_15, 1
.gadget stitch_310
    f_ld_body st310_0, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st310_1, 0, _, _, 0
    f_andi_bnez_body st310_2, 1, 1, _, 0
    f_ld_stub st310_0, 0
    f_add_ri_stub st310_1, 0
    f_andi_bnez_stub st310_2, 1
.gadget stitch_311
    f_addw_rr_body st311_0, 0, _, _, 1
    mov x1, x12
    f_add_rr_body st311_1, 0, _, _, 1
    mov x2, x12
    f_sll_ri_body st311_2, 0, 1, _, 1
    mov x3, x12
    f_srlw_ri_body st311_3, 0, _, _, 1
    mov x4, x12
    f_sd_body st311_4, 0, 2, _, 0
    f_sllw_ri_body st311_5, 0, 1, _, 1
    mov x1, x12
    f_srl_ri_body st311_6, 0, 3, _, 1
    mov x2, x12
    f_and_ri_body st311_7, 0, 4, _, 1
    mov x3, x12
    f_sw_body st311_8, 0, 12, _, 0
    f_add_rr_body st311_9, 0, 2, _, 1
    mov x2, x12
    f_addw_rr_body st311_10, 0, 3, 1, 1
    mov x1, x12
    f_sd_body st311_11, 0, 2, _, 0
    f_srlw_ri_body st311_12, 0, _, _, 1
    mov x2, x12
    f_sll_ri_body st311_13, 0, 1, _, 1
    f_srl_ri_body st311_14, 0, 12, _, 1
    mov x3, x12
    f_sllw_ri_body st311_15, 0, 1, _, 1
    mov x1, x12
    f_and_ri_body st311_16, 0, 2, _, 1
    mov x2, x12
    f_addw_rr_body st311_17, 0, 12, 1, 1
    mov x1, x12
    f_sw_body st311_18, 0, 2, _, 0
    f_sll_ri_body st311_19, 0, 1, _, 1
    f_srl_ri_body st311_20, 0, 12, _, 1
    mov x1, x12
    f_add_rr_body st311_21, 0, 3, _, 1
    f_sd_body st311_22, 0, 12, _, 0
    f_add_rr_body st311_23, 0, _, 1, 1
    mov x1, x12
    f_and_ri_body st311_24, 0, _, _, 1
    f_sw_body st311_25, 0, 12, _, 0
    f_sd_body st311_26, 0, 1, _, 0
    f_addi_body st311_27, 0, _, _, 1
    f_sd_body st311_28, 0, 12, _, 0
    f_bgeu_ir_body st311_29, 1, _, _, 0
    f_addw_rr_stub st311_0, 0
    f_add_rr_stub st311_1, 0
    f_sll_ri_stub st311_2, 0
    f_srlw_ri_stub st311_3, 0
    f_sd_stub st311_4, 0
    f_sllw_ri_stub st311_5, 0
    f_srl_ri_stub st311_6, 0
    f_and_ri_stub st311_7, 0
    f_sw_stub st311_8, 0
    f_add_rr_stub st311_9, 0
    f_addw_rr_stub st311_10, 0
    f_sd_stub st311_11, 0
    f_srlw_ri_stub st311_12, 0
    f_sll_ri_stub st311_13, 0
    f_srl_ri_stub st311_14, 0
    f_sllw_ri_stub st311_15, 0
    f_and_ri_stub st311_16, 0
    f_addw_rr_stub st311_17, 0
    f_sw_stub st311_18, 0
    f_sll_ri_stub st311_19, 0
    f_srl_ri_stub st311_20, 0
    f_add_rr_stub st311_21, 0
    f_sd_stub st311_22, 0
    f_add_rr_stub st311_23, 0
    f_and_ri_stub st311_24, 0
    f_sw_stub st311_25, 0
    f_sd_stub st311_26, 0
    f_addi_stub st311_27, 0
    f_sd_stub st311_28, 0
    f_bgeu_ir_stub st311_29, 1
.gadget stitch_312
    f_mov_const_body st312_0, 0, _, _, 1
    f_subw_rr_body st312_1, 0, 12, _, 1
    f_sll_rr_body st312_2, 0, _, 12, 1
    mov x1, x12
    f_srl_rr_body st312_3, 0, _, _, 1
    mov x2, x12
    f_addw_rr_body st312_4, 0, _, _, 0
    f_add_ri_body st312_5, 0, _, _, 0
    f_or_rr_body st312_6, 0, 1, 2, 1
    mov x1, x12
    f_srl_rr_body st312_7, 0, _, _, 0
    f_mov_const_body st312_8, 0, _, _, 0
    f_bne_bk_body st312_9, 1, 1, _, 0
    f_mov_const_stub st312_0, 0
    f_subw_rr_stub st312_1, 0
    f_sll_rr_stub st312_2, 0
    f_srl_rr_stub st312_3, 0
    f_addw_rr_stub st312_4, 0
    f_add_ri_stub st312_5, 0
    f_or_rr_stub st312_6, 0
    f_srl_rr_stub st312_7, 0
    f_mov_const_stub st312_8, 0
    f_bne_bk_stub st312_9, 1
.gadget stitch_313
    f_srl_ri_body st313_0, 0, _, _, 1
    f_sub_rr_body st313_1, 0, _, 12, 0
    f_sll_add_body st313_2, 0, _, _, 0
    f_addi_body st313_3, 0, _, _, 0
    f_jalr_cached_body st313_4, 1, _, _, 0
    f_srl_ri_stub st313_0, 0
    f_sub_rr_stub st313_1, 0
    f_sll_add_stub st313_2, 0
    f_addi_stub st313_3, 0
    f_jalr_cached_stub st313_4, 1
.gadget stitch_314
    f_addi_body st314_0, 0, _, _, 0
    f_sd_body st314_1, 0, _, _, 0
    f_ld_body st314_2, 0, _, _, 0
    f_add_ri_body st314_3, 1, _, _, 0
    f_addi_stub st314_0, 0
    f_sd_stub st314_1, 0
    f_ld_stub st314_2, 0
    f_add_ri_stub st314_3, 1
.gadget stitch_315
    f_ld_body st315_0, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st315_1, 0, _, _, 1
    mov x2, x12
    f_ld_body st315_2, 0, _, _, 0
    f_and_rr_body st315_3, 0, 1, 2, 0
    f_jal_link_body st315_4, 1, _, _, 0
    f_ld_stub st315_0, 0
    f_mov_const_stub st315_1, 0
    f_ld_stub st315_2, 0
    f_and_rr_stub st315_3, 0
    f_jal_link_stub st315_4, 1
.gadget stitch_316
    f_lbu_body st316_0, 0, _, _, 1
    mov x1, x12
    f_addi_body st316_1, 0, _, _, 0
    f_sb_body st316_2, 0, 1, _, 0
    f_bne_bk_body st316_3, 1, 1, _, 0
    f_lbu_stub st316_0, 0
    f_addi_stub st316_1, 0
    f_sb_stub st316_2, 0
    f_bne_bk_stub st316_3, 1
.gadget stitch_317
    f_lbu_body st317_0, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st317_1, 0, _, _, 0
    f_addi_body st317_2, 0, _, _, 0
    f_beq_body st317_3, 1, 1, _, 0
    f_lbu_stub st317_0, 0
    f_add_ri_stub st317_1, 0
    f_addi_stub st317_2, 0
    f_beq_stub st317_3, 1
.gadget stitch_318
    f_add_rr_body st318_0, 0, _, _, 1
    mov x1, x12
    f_sra_ri_body st318_1, 0, 12, _, 1
    mov x2, x12
    f_xor_rr_body st318_2, 0, 12, 1, 1
    f_sub_rr_body st318_3, 0, 12, 2, 1
    f_blt_body st318_4, 1, _, 12, 0
    f_add_rr_stub st318_0, 0
    f_sra_ri_stub st318_1, 0
    f_xor_rr_stub st318_2, 0
    f_sub_rr_stub st318_3, 0
    f_blt_stub st318_4, 1
.gadget stitch_319
    f_lw_body st319_0, 0, _, _, 1
    mov x1, x12
    f_lw_body st319_1, 0, _, _, 1
    f_bltu_body st319_2, 1, 1, 12, 0
    f_lw_stub st319_0, 0
    f_lw_stub st319_1, 0
    f_bltu_stub st319_2, 1
.gadget stitch_320
    f_add_rr_body st320_0, 0, _, _, 1
    mov x1, x12
    f_addi_body st320_1, 0, _, _, 0
    f_ld_body st320_2, 0, 1, _, 1
    mov x1, x12
    f_sll_srl_body st320_3, 0, _, _, 1
    mov x2, x12
    f_addi_body st320_4, 0, 1, _, 1
    mov x1, x12
    f_addw_ri_body st320_5, 0, _, _, 1
    mov x3, x12
    f_mov_const_body st320_6, 0, _, _, 1
    mov x4, x12
    f_add_rr_body st320_7, 0, 1, 2, 0
    f_bltu_body st320_8, 1, 4, 3, 0
    f_add_rr_stub st320_0, 0
    f_addi_stub st320_1, 0
    f_ld_stub st320_2, 0
    f_sll_srl_stub st320_3, 0
    f_addi_stub st320_4, 0
    f_addw_ri_stub st320_5, 0
    f_mov_const_stub st320_6, 0
    f_add_rr_stub st320_7, 0
    f_bltu_stub st320_8, 1
.gadget stitch_321
    f_ld_body st321_0, 0, _, _, 1
    f_sll_ri_body st321_1, 0, 12, _, 1
    f_bge_body st321_2, 1, 12, _, 0
    f_ld_stub st321_0, 0
    f_sll_ri_stub st321_1, 0
    f_bge_stub st321_2, 1
.gadget stitch_322
    f_ld_body st322_0, 0, _, _, 1
    mov x1, x12
    f_ld_body st322_1, 0, _, _, 1
    f_xor_rr_body st322_2, 0, 12, 1, 1
    mov x1, x12
    f_mov_const_body st322_3, 0, _, _, 0
    f_ld_body st322_4, 0, _, _, 0
    f_beq_body st322_5, 1, 1, _, 0
    f_ld_stub st322_0, 0
    f_ld_stub st322_1, 0
    f_xor_rr_stub st322_2, 0
    f_mov_const_stub st322_3, 0
    f_ld_stub st322_4, 0
    f_beq_stub st322_5, 1
.gadget stitch_323
    f_srlw_ri_body st323_0, 0, _, _, 0
    f_sll_add_body st323_1, 0, _, _, 0
    f_ld_body st323_2, 0, _, _, 1
    mov x1, x12
    f_ld_body st323_3, 0, 12, _, 1
    f_beq_body st323_4, 1, 1, 12, 0
    f_srlw_ri_stub st323_0, 0
    f_sll_add_stub st323_1, 0
    f_ld_stub st323_2, 0
    f_ld_stub st323_3, 0
    f_beq_stub st323_4, 1
.gadget stitch_324
    f_and_ri_body st324_0, 0, _, _, 1
    f_bne_ri_body st324_1, 1, 12, _, 0
    f_and_ri_stub st324_0, 0
    f_bne_ri_stub st324_1, 1
.gadget stitch_325
    f_add_rr_body st325_0, 0, _, _, 1
    f_bgeu_bk_body st325_1, 1, _, 12, 0
    f_add_rr_stub st325_0, 0
    f_bgeu_bk_stub st325_1, 1
.gadget stitch_326
    f_addi_body st326_0, 0, _, _, 1
    mov x1, x12
    f_addi_body st326_1, 0, _, _, 1
    mov x2, x12
    f_lbu_body st326_2, 0, 1, _, 1
    mov x1, x12
    f_lbu_body st326_3, 0, 2, _, 1
    f_bne_body st326_4, 1, 1, 12, 0
    f_addi_stub st326_0, 0
    f_addi_stub st326_1, 0
    f_lbu_stub st326_2, 0
    f_lbu_stub st326_3, 0
    f_bne_stub st326_4, 1
.gadget stitch_327
    f_addi_body st327_0, 0, _, _, 1
    f_srl_ri_body st327_1, 0, 12, _, 1
    f_bgeu_ir_body st327_2, 1, 12, _, 0
    f_addi_stub st327_0, 0
    f_srl_ri_stub st327_1, 0
    f_bgeu_ir_stub st327_2, 1
.gadget stitch_328
    f_sll_srl_body st328_0, 0, _, _, 1
    mov x1, x12
    f_sub_rr_body st328_1, 0, 12, _, 0
    f_sltu_rr_body st328_2, 0, 1, _, 1
    f_addi_body st328_3, 1, 12, _, 0
    f_sll_srl_stub st328_0, 0
    f_sub_rr_stub st328_1, 0
    f_sltu_rr_stub st328_2, 0
    f_addi_stub st328_3, 1
.gadget stitch_329
    f_ld_body st329_0, 0, _, _, 1
    f_srl_ri_body st329_1, 0, 12, _, 1
    f_andi_bnez_body st329_2, 1, 12, _, 0
    f_ld_stub st329_0, 0
    f_srl_ri_stub st329_1, 0
    f_andi_bnez_stub st329_2, 1
.gadget stitch_330
    f_lw_body st330_0, 0, _, _, 1
    mov x1, x12
    f_ld_body st330_1, 0, _, _, 1
    mov x2, x12
    f_mov_const_body st330_2, 0, _, _, 1
    mov x3, x12
    f_mov_const_body st330_3, 0, _, _, 1
    f_sll_ri_body st330_4, 0, 12, _, 1
    f_add_uw_rr_body st330_5, 0, 3, 12, 0
    f_and_ri_body st330_6, 0, 1, _, 1
    mov x1, x12
    f_srlw_ri_body st330_7, 0, 2, _, 0
    f_bne_body st330_8, 1, 1, _, 0
    f_lw_stub st330_0, 0
    f_ld_stub st330_1, 0
    f_mov_const_stub st330_2, 0
    f_mov_const_stub st330_3, 0
    f_sll_ri_stub st330_4, 0
    f_add_uw_rr_stub st330_5, 0
    f_and_ri_stub st330_6, 0
    f_srlw_ri_stub st330_7, 0
    f_bne_stub st330_8, 1
.gadget stitch_331
    f_addi_body st331_0, 0, _, _, 1
    mov x1, x12
    f_addw_ri_body st331_1, 0, _, _, 0
    f_lw_body st331_2, 0, 1, _, 1
    f_or_ri_body st331_3, 0, 12, _, 1
    f_bne_bk_body st331_4, 1, _, 12, 0
    f_addi_stub st331_0, 0
    f_addw_ri_stub st331_1, 0
    f_lw_stub st331_2, 0
    f_or_ri_stub st331_3, 0
    f_bne_bk_stub st331_4, 1
.gadget stitch_332
    f_srlw_ri_body st332_0, 0, _, _, 1
    mov x1, x12
    f_sllw_ri_body st332_1, 0, _, _, 1
    mov x2, x12
    f_and_rr_body st332_2, 0, _, _, 1
    mov x3, x12
    f_or_rr_body st332_3, 0, 2, 1, 1
    mov x1, x12
    f_and_rr_body st332_4, 0, _, _, 1
    mov x2, x12
    f_sllw_ri_body st332_5, 0, 3, _, 1
    mov x3, x12
    f_srlw_ri_body st332_6, 0, 2, _, 1
    mov x2, x12
    f_and_ri_body st332_7, 0, 1, _, 1
    mov x4, x12
    f_and_ri_body st332_8, 0, 1, _, 1
    mov x1, x12
    f_or_rr_body st332_9, 0, 3, 2, 1
    mov x5, x12
    f_sllw_ri_body st332_10, 0, 4, _, 1
    mov x4, x12
    f_srlw_ri_body st332_11, 0, 1, _, 1
    mov x1, x12
    f_srlw_ri_body st332_12, 0, 5, _, 1
    mov x5, x12
    f_or_rr_body st332_13, 0, 4, 1, 1
    f_xor_rr_body st332_14, 0, 5, 12, 1
    mov x1, x12
    f_or_rr_body st332_15, 0, 2, 3, 0
    f_sll_ri_body st332_16, 1, 1, _, 0
    f_srlw_ri_stub st332_0, 0
    f_sllw_ri_stub st332_1, 0
    f_and_rr_stub st332_2, 0
    f_or_rr_stub st332_3, 0
    f_and_rr_stub st332_4, 0
    f_sllw_ri_stub st332_5, 0
    f_srlw_ri_stub st332_6, 0
    f_and_ri_stub st332_7, 0
    f_and_ri_stub st332_8, 0
    f_or_rr_stub st332_9, 0
    f_sllw_ri_stub st332_10, 0
    f_srlw_ri_stub st332_11, 0
    f_srlw_ri_stub st332_12, 0
    f_or_rr_stub st332_13, 0
    f_xor_rr_stub st332_14, 0
    f_or_rr_stub st332_15, 0
    f_sll_ri_stub st332_16, 1
.gadget stitch_333
    f_and_ri_body st333_0, 0, _, _, 1
    mov x1, x12
    f_srl_ri_body st333_1, 0, _, _, 1
    mov x2, x12
    f_sll_ri_body st333_2, 0, 1, _, 1
    f_or_rr_body st333_3, 0, 12, 2, 1
    mov x1, x12
    f_and_rr_body st333_4, 0, _, 12, 1
    mov x2, x12
    f_and_rr_body st333_5, 0, 1, _, 1
    f_srlw_ri_body st333_6, 0, 12, _, 1
    mov x1, x12
    f_sllw_ri_body st333_7, 0, 2, _, 1
    f_or_rr_body st333_8, 0, 12, 1, 1
    mov x1, x12
    f_and_rr_body st333_9, 0, _, 12, 1
    mov x2, x12
    f_and_rr_body st333_10, 0, 1, _, 1
    f_srlw_ri_body st333_11, 0, 12, _, 1
    mov x1, x12
    f_sllw_ri_body st333_12, 0, 2, _, 1
    f_or_rr_body st333_13, 0, 12, 1, 1
    mov x1, x12
    f_and_rr_body st333_14, 0, 12, _, 1
    mov x2, x12
    f_and_rr_body st333_15, 0, 1, _, 1
    f_srlw_ri_body st333_16, 0, 12, _, 1
    mov x1, x12
    f_sllw_ri_body st333_17, 0, 2, _, 1
    f_or_rr_body st333_18, 0, 12, 1, 0
    f_jalr_cached_body st333_19, 1, _, _, 0
    f_and_ri_stub st333_0, 0
    f_srl_ri_stub st333_1, 0
    f_sll_ri_stub st333_2, 0
    f_or_rr_stub st333_3, 0
    f_and_rr_stub st333_4, 0
    f_and_rr_stub st333_5, 0
    f_srlw_ri_stub st333_6, 0
    f_sllw_ri_stub st333_7, 0
    f_or_rr_stub st333_8, 0
    f_and_rr_stub st333_9, 0
    f_and_rr_stub st333_10, 0
    f_srlw_ri_stub st333_11, 0
    f_sllw_ri_stub st333_12, 0
    f_or_rr_stub st333_13, 0
    f_and_rr_stub st333_14, 0
    f_and_rr_stub st333_15, 0
    f_srlw_ri_stub st333_16, 0
    f_sllw_ri_stub st333_17, 0
    f_or_rr_stub st333_18, 0
    f_jalr_cached_stub st333_19, 1
.gadget stitch_334
    f_lw_body st334_0, 0, _, _, 1
    mov x1, x12
    f_lw_body st334_1, 0, _, _, 0
    f_sw_body st334_2, 0, _, _, 0
    f_sw_body st334_3, 0, _, _, 0
    f_sw_body st334_4, 0, _, _, 0
    f_lw_body st334_5, 0, _, _, 1
    mov x2, x12
    f_subw_rr_body st334_6, 0, _, _, 1
    mov x3, x12
    f_sub_rr_body st334_7, 0, 1, _, 1
    f_sltu_rr_body st334_8, 0, _, 12, 1
    mov x4, x12
    f_sltu_rr_body st334_9, 0, 3, 2, 1
    mov x3, x12
    f_subw_rr_body st334_10, 0, _, 1, 1
    mov x1, x12
    f_and_rr_body st334_11, 0, 4, 3, 0
    f_bltu_body st334_12, 1, 1, 2, 0
    f_lw_stub st334_0, 0
    f_lw_stub st334_1, 0
    f_sw_stub st334_2, 0
    f_sw_stub st334_3, 0
    f_sw_stub st334_4, 0
    f_lw_stub st334_5, 0
    f_subw_rr_stub st334_6, 0
    f_sub_rr_stub st334_7, 0
    f_sltu_rr_stub st334_8, 0
    f_sltu_rr_stub st334_9, 0
    f_subw_rr_stub st334_10, 0
    f_and_rr_stub st334_11, 0
    f_bltu_stub st334_12, 1
.gadget stitch_335
    f_sll_add_body st335_0, 0, _, _, 0
    f_ld_body st335_1, 0, _, _, 1
    f_beq_body st335_2, 1, _, 12, 0
    f_sll_add_stub st335_0, 0
    f_ld_stub st335_1, 0
    f_beq_stub st335_2, 1
.gadget stitch_336
    f_add_ri_body st336_0, 0, _, _, 0
    f_bne_bk_body st336_1, 1, _, _, 0
    f_add_ri_stub st336_0, 0
    f_bne_bk_stub st336_1, 1
.gadget stitch_337
    f_sd_body st337_0, 0, _, _, 0
    f_ld_body st337_1, 0, _, _, 1
    f_sd_body st337_2, 0, 12, _, 0
    f_mov_const_body st337_3, 0, _, _, 0
    f_beq_body st337_4, 1, _, _, 0
    f_sd_stub st337_0, 0
    f_ld_stub st337_1, 0
    f_sd_stub st337_2, 0
    f_mov_const_stub st337_3, 0
    f_beq_stub st337_4, 1
.gadget stitch_338
    f_add_rr_body st338_0, 0, _, _, 1
    mov x1, x12
    f_add_rr_body st338_1, 0, _, _, 1
    mov x2, x12
    f_add_rr_body st338_2, 0, _, _, 1
    mov x3, x12
    f_add_rr_body st338_3, 0, _, _, 1
    mov x4, x12
    f_ld_body st338_4, 0, _, _, 1
    f_sd_body st338_5, 0, 12, _, 0
    f_mov_const_body st338_6, 0, _, _, 0
    f_sd_body st338_7, 0, _, _, 0
    f_mov_const_body st338_8, 0, _, _, 1
    mov x5, x12
    f_xor_rr_body st338_9, 0, 4, _, 0
    f_xor_rr_body st338_10, 0, _, 2, 0
    f_xor_rr_body st338_11, 0, _, 3, 0
    f_xor_rr_body st338_12, 0, _, 1, 0
    f_bge_body st338_13, 1, 5, _, 0
    f_add_rr_stub st338_0, 0
    f_add_rr_stub st338_1, 0
    f_add_rr_stub st338_2, 0
    f_add_rr_stub st338_3, 0
    f_ld_stub st338_4, 0
    f_sd_stub st338_5, 0
    f_mov_const_stub st338_6, 0
    f_sd_stub st338_7, 0
    f_mov_const_stub st338_8, 0
    f_xor_rr_stub st338_9, 0
    f_xor_rr_stub st338_10, 0
    f_xor_rr_stub st338_11, 0
    f_xor_rr_stub st338_12, 0
    f_bge_stub st338_13, 1
.gadget stitch_339
    f_ld_body st339_0, 0, _, _, 1
    mov x1, x12
    f_lwu_body st339_1, 0, _, _, 1
    mov x2, x12
    f_add_ri_body st339_2, 0, _, _, 0
    f_sub_rr_body st339_3, 0, _, 1, 1
    f_sra_ri_body st339_4, 0, 12, _, 1
    f_bltu_body st339_5, 1, 12, 2, 0
    f_ld_stub st339_0, 0
    f_lwu_stub st339_1, 0
    f_add_ri_stub st339_2, 0
    f_sub_rr_stub st339_3, 0
    f_sra_ri_stub st339_4, 0
    f_bltu_stub st339_5, 1
.gadget stitch_340
    f_sra_ri_body st340_0, 0, _, _, 1
    f_subw_rr_body st340_1, 0, 12, _, 1
    mov x1, x12
    f_sllw_ri_body st340_2, 0, 12, _, 1
    f_addw_rr_body st340_3, 0, 12, 1, 1
    f_sllw_ri_body st340_4, 0, 12, _, 1
    f_subw_rr_body st340_5, 0, _, 12, 1
    f_addw_ri_body st340_6, 0, 12, _, 1
    f_sb_body st340_7, 0, 12, _, 0
    f_add_ri_body st340_8, 0, 1, _, 0
    f_bltu_bk_body st340_9, 1, _, _, 0
    f_sra_ri_stub st340_0, 0
    f_subw_rr_stub st340_1, 0
    f_sllw_ri_stub st340_2, 0
    f_addw_rr_stub st340_3, 0
    f_sllw_ri_stub st340_4, 0
    f_subw_rr_stub st340_5, 0
    f_addw_ri_stub st340_6, 0
    f_sb_stub st340_7, 0
    f_add_ri_stub st340_8, 0
    f_bltu_bk_stub st340_9, 1
.gadget stitch_341
    f_sd_body st341_0, 0, _, _, 0
    f_addw_ri_body st341_1, 0, _, _, 0
    f_sll_add_body st341_2, 0, _, _, 0
    f_lhu_body st341_3, 0, _, _, 0
    f_lhu_body st341_4, 0, _, _, 0
    f_sll_srl_body st341_5, 0, _, _, 0
    f_jal_link_body st341_6, 1, _, _, 0
    f_sd_stub st341_0, 0
    f_addw_ri_stub st341_1, 0
    f_sll_add_stub st341_2, 0
    f_lhu_stub st341_3, 0
    f_lhu_stub st341_4, 0
    f_sll_srl_stub st341_5, 0
    f_jal_link_stub st341_6, 1
.gadget stitch_342
    f_sll_ri_body st342_0, 0, _, _, 1
    f_addi_body st342_1, 0, 12, _, 1
    mov x1, x12
    f_addi_body st342_2, 0, _, _, 1
    mov x2, x12
    f_addi_body st342_3, 0, _, _, 1
    f_add_rr_body st342_4, 0, 12, 1, 1
    mov x3, x12
    f_add_rr_body st342_5, 0, 1, 2, 1
    mov x1, x12
    f_lw_body st342_6, 0, 3, _, 1
    mov x2, x12
    f_lw_body st342_7, 0, 1, _, 1
    f_beq_body st342_8, 1, 2, 12, 0
    f_sll_ri_stub st342_0, 0
    f_addi_stub st342_1, 0
    f_addi_stub st342_2, 0
    f_addi_stub st342_3, 0
    f_add_rr_stub st342_4, 0
    f_add_rr_stub st342_5, 0
    f_lw_stub st342_6, 0
    f_lw_stub st342_7, 0
    f_beq_stub st342_8, 1
.gadget stitch_343
    f_add_ri_body st343_0, 0, _, _, 0
    f_lbu_body st343_1, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st343_2, 0, _, _, 0
    f_beq_body st343_3, 1, 1, _, 0
    f_add_ri_stub st343_0, 0
    f_lbu_stub st343_1, 0
    f_add_ri_stub st343_2, 0
    f_beq_stub st343_3, 1
.gadget stitch_344
    f_ld_body st344_0, 0, _, _, 1
    mov x1, x12
    f_sll_srl_body st344_1, 0, _, _, 1
    f_addi_body st344_2, 0, 12, _, 1
    mov x2, x12
    f_add_ri_body st344_3, 0, _, _, 1
    mov x3, x12
    f_add_rr_body st344_4, 0, 2, 1, 0
    f_lbu_body st344_5, 0, 1, _, 1
    mov x2, x12
    f_lbu_body st344_6, 0, 3, _, 1
    mov x4, x12
    f_addi_body st344_7, 0, 1, _, 0
    f_addi_body st344_8, 0, 3, _, 0
    f_bne_bk_body st344_9, 1, 2, 4, 0
    f_ld_stub st344_0, 0
    f_sll_srl_stub st344_1, 0
    f_addi_stub st344_2, 0
    f_add_ri_stub st344_3, 0
    f_add_rr_stub st344_4, 0
    f_lbu_stub st344_5, 0
    f_lbu_stub st344_6, 0
    f_addi_stub st344_7, 0
    f_addi_stub st344_8, 0
    f_bne_bk_stub st344_9, 1
.gadget stitch_345
    f_lw_body st345_0, 0, _, _, 1
    mov x1, x12
    f_addw_ri_body st345_1, 0, _, _, 1
    f_add_ri_body st345_2, 0, 12, _, 0
    f_bne_body st345_3, 1, 1, _, 0
    f_lw_stub st345_0, 0
    f_addw_ri_stub st345_1, 0
    f_add_ri_stub st345_2, 0
    f_bne_stub st345_3, 1
.gadget stitch_346
    f_sll_ri_body st346_0, 0, _, _, 1
    mov x1, x12
    f_addi_body st346_1, 0, _, _, 1
    f_add_rr_body st346_2, 0, 12, 1, 1
    mov x1, x12
    f_addi_body st346_3, 0, _, _, 0
    f_lw_body st346_4, 1, 1, _, 0
    f_sll_ri_stub st346_0, 0
    f_addi_stub st346_1, 0
    f_add_rr_stub st346_2, 0
    f_addi_stub st346_3, 0
    f_lw_stub st346_4, 1
.gadget stitch_347
    f_lw_body st347_0, 0, _, _, 1
    mov x1, x12
    f_lw_body st347_1, 0, _, _, 1
    mov x2, x12
    f_add_ri_body st347_2, 0, _, _, 0
    f_subw_rr_body st347_3, 0, 2, 1, 1
    f_bne_body st347_4, 1, 12, _, 0
    f_lw_stub st347_0, 0
    f_lw_stub st347_1, 0
    f_add_ri_stub st347_2, 0
    f_subw_rr_stub st347_3, 0
    f_bne_stub st347_4, 1
.gadget stitch_348
    f_lw_body st348_0, 0, _, _, 1
    mov x1, x12
    f_lw_body st348_1, 0, _, _, 1
    mov x2, x12
    f_lw_body st348_2, 0, _, _, 1
    mov x3, x12
    f_sllw_ri_body st348_3, 0, 1, _, 1
    mov x4, x12
    f_srlw_ri_body st348_4, 0, 1, _, 1
    mov x1, x12
    f_or_rr_body st348_5, 0, _, 4, 1
    mov x4, x12
    f_lw_body st348_6, 0, _, _, 1
    mov x5, x12
    f_sw_body st348_7, 0, 4, _, 0
    f_sllw_ri_body st348_8, 0, 2, _, 1
    f_or_rr_body st348_9, 0, 1, 12, 1
    mov x1, x12
    f_srlw_ri_body st348_10, 0, 2, _, 1
    mov x2, x12
    f_sllw_ri_body st348_11, 0, 3, _, 1
    f_or_rr_body st348_12, 0, 2, 12, 1
    mov x2, x12
    f_srlw_ri_body st348_13, 0, 3, _, 1
    mov x3, x12
    f_sllw_ri_body st348_14, 0, 5, _, 1
    f_or_rr_body st348_15, 0, 3, 12, 1
    mov x3, x12
    f_sw_body st348_16, 0, 1, _, 0
    f_sw_body st348_17, 0, 2, _, 0
    f_sw_body st348_18, 0, 3, _, 0
    f_addi_body st348_19, 0, _, _, 1
    mov x1, x12
    f_addi_body st348_20, 0, _, _, 0
    f_srlw_ri_body st348_21, 0, 5, _, 0
    f_bne_bk_body st348_22, 1, 1, _, 0
    f_lw_stub st348_0, 0
    f_lw_stub st348_1, 0
    f_lw_stub st348_2, 0
    f_sllw_ri_stub st348_3, 0
    f_srlw_ri_stub st348_4, 0
    f_or_rr_stub st348_5, 0
    f_lw_stub st348_6, 0
    f_sw_stub st348_7, 0
    f_sllw_ri_stub st348_8, 0
    f_or_rr_stub st348_9, 0
    f_srlw_ri_stub st348_10, 0
    f_sllw_ri_stub st348_11, 0
    f_or_rr_stub st348_12, 0
    f_srlw_ri_stub st348_13, 0
    f_sllw_ri_stub st348_14, 0
    f_or_rr_stub st348_15, 0
    f_sw_stub st348_16, 0
    f_sw_stub st348_17, 0
    f_sw_stub st348_18, 0
    f_addi_stub st348_19, 0
    f_addi_stub st348_20, 0
    f_srlw_ri_stub st348_21, 0
    f_bne_bk_stub st348_22, 1
.gadget stitch_349
    f_lbu_body st349_0, 0, _, _, 1
    mov x1, x12
    f_lbu_body st349_1, 0, _, _, 1
    mov x2, x12
    f_lbu_body st349_2, 0, _, _, 1
    mov x3, x12
    f_lbu_body st349_3, 0, _, _, 1
    mov x4, x12
    f_lbu_body st349_4, 0, _, _, 1
    mov x5, x12
    f_lbu_body st349_5, 0, _, _, 1
    mov x8, x12
    f_lbu_body st349_6, 0, _, _, 0
    f_lbu_body st349_7, 0, _, _, 0
    f_lbu_body st349_8, 0, _, _, 0
    f_lbu_body st349_9, 0, _, _, 0
    f_sb_body st349_10, 0, 1, _, 0
    f_sb_body st349_11, 0, 2, _, 0
    f_lbu_body st349_12, 0, _, _, 1
    mov x1, x12
    f_lbu_body st349_13, 0, _, _, 1
    mov x2, x12
    f_sb_body st349_14, 0, 3, _, 0
    f_sb_body st349_15, 0, 4, _, 0
    f_lbu_body st349_16, 0, _, _, 1
    mov x3, x12
    f_lbu_body st349_17, 0, _, _, 1
    mov x4, x12
    f_sb_body st349_18, 0, 5, _, 0
    f_sb_body st349_19, 0, 8, _, 0
    f_lbu_body st349_20, 0, _, _, 1
    mov x5, x12
    f_lbu_body st349_21, 0, _, _, 1
    mov x8, x12
    f_sb_body st349_22, 0, _, _, 0
    f_sb_body st349_23, 0, _, _, 0
    f_sb_body st349_24, 0, _, _, 0
    f_sb_body st349_25, 0, _, _, 0
    f_sb_body st349_26, 0, 1, _, 0
    f_sb_body st349_27, 0, 2, _, 0
    f_sb_body st349_28, 0, 3, _, 0
    f_sb_body st349_29, 0, 4, _, 0
    f_sb_body st349_30, 0, 5, _, 0
    f_sb_body st349_31, 1, 8, _, 0
    f_lbu_stub st349_0, 0
    f_lbu_stub st349_1, 0
    f_lbu_stub st349_2, 0
    f_lbu_stub st349_3, 0
    f_lbu_stub st349_4, 0
    f_lbu_stub st349_5, 0
    f_lbu_stub st349_6, 0
    f_lbu_stub st349_7, 0
    f_lbu_stub st349_8, 0
    f_lbu_stub st349_9, 0
    f_sb_stub st349_10, 0
    f_sb_stub st349_11, 0
    f_lbu_stub st349_12, 0
    f_lbu_stub st349_13, 0
    f_sb_stub st349_14, 0
    f_sb_stub st349_15, 0
    f_lbu_stub st349_16, 0
    f_lbu_stub st349_17, 0
    f_sb_stub st349_18, 0
    f_sb_stub st349_19, 0
    f_lbu_stub st349_20, 0
    f_lbu_stub st349_21, 0
    f_sb_stub st349_22, 0
    f_sb_stub st349_23, 0
    f_sb_stub st349_24, 0
    f_sb_stub st349_25, 0
    f_sb_stub st349_26, 0
    f_sb_stub st349_27, 0
    f_sb_stub st349_28, 0
    f_sb_stub st349_29, 0
    f_sb_stub st349_30, 0
    f_sb_stub st349_31, 1
.gadget stitch_350
    f_lw_body st350_0, 0, _, _, 1
    mov x1, x12
    f_addi_body st350_1, 0, _, _, 1
    mov x2, x12
    f_addi_body st350_2, 0, _, _, 0
    f_sw_body st350_3, 0, 1, 2, 0
    f_andi_beqz_body st350_4, 1, _, _, 0
    f_lw_stub st350_0, 0
    f_addi_stub st350_1, 0
    f_addi_stub st350_2, 0
    f_sw_stub st350_3, 0
    f_andi_beqz_stub st350_4, 1
.gadget stitch_351
    f_sub_rr_body st351_0, 0, _, _, 1
    f_sltu_ri_body st351_1, 0, 12, _, 1
    mov x1, x12
    f_sltu_rr_body st351_2, 0, _, _, 1
    f_and_rr_body st351_3, 0, 12, 1, 1
    f_beq_body st351_4, 1, 12, _, 0
    f_sub_rr_stub st351_0, 0
    f_sltu_ri_stub st351_1, 0
    f_sltu_rr_stub st351_2, 0
    f_and_rr_stub st351_3, 0
    f_beq_stub st351_4, 1
.gadget stitch_352
    f_ld_body st352_0, 0, _, _, 1
    mov x1, x12
    f_ld_body st352_1, 0, _, _, 0
    f_add_ri_body st352_2, 0, _, _, 0
    f_add_ri_body st352_3, 0, _, _, 0
    f_sd_body st352_4, 0, 1, _, 0
    f_jal_link_body st352_5, 1, _, _, 0
    f_ld_stub st352_0, 0
    f_ld_stub st352_1, 0
    f_add_ri_stub st352_2, 0
    f_add_ri_stub st352_3, 0
    f_sd_stub st352_4, 0
    f_jal_link_stub st352_5, 1
.gadget stitch_353
    f_ld_body st353_0, 0, _, _, 1
    f_srl_rr_body st353_1, 0, 12, _, 1
    f_andi_beqz_bk_body st353_2, 1, 12, _, 0
    f_ld_stub st353_0, 0
    f_srl_rr_stub st353_1, 0
    f_andi_beqz_bk_stub st353_2, 1
.gadget stitch_354
    f_lbu_body st354_0, 0, _, _, 0
    f_sll_add_body st354_1, 0, _, _, 0
    f_sw_body st354_2, 0, _, _, 0
    f_ld_body st354_3, 0, _, _, 1
    mov x1, x12
    f_addw_ri_body st354_4, 0, _, _, 0
    f_andi_bnez_body st354_5, 1, 1, _, 0
    f_lbu_stub st354_0, 0
    f_sll_add_stub st354_1, 0
    f_sw_stub st354_2, 0
    f_ld_stub st354_3, 0
    f_addw_ri_stub st354_4, 0
    f_andi_bnez_stub st354_5, 1
.gadget stitch_355
    f_addi_body st355_0, 0, _, _, 1
    mov x1, x12
    f_lw_body st355_1, 0, _, _, 1
    f_addw_ri_body st355_2, 0, 12, _, 1
    f_sw_body st355_3, 0, 12, _, 0
    f_lhu_body st355_4, 0, _, _, 1
    mov x2, x12
    f_sd_body st355_5, 0, _, 1, 0
    f_and_ri_body st355_6, 0, 2, _, 0
    f_sll_add_body st355_7, 0, _, _, 0
    f_ld_body st355_8, 0, _, _, 1
    mov x1, x12
    f_srl_ri_body st355_9, 0, _, _, 0
    f_jalr_cached_body st355_10, 1, 1, _, 0
    f_addi_stub st355_0, 0
    f_lw_stub st355_1, 0
    f_addw_ri_stub st355_2, 0
    f_sw_stub st355_3, 0
    f_lhu_stub st355_4, 0
    f_sd_stub st355_5, 0
    f_and_ri_stub st355_6, 0
    f_sll_add_stub st355_7, 0
    f_ld_stub st355_8, 0
    f_srl_ri_stub st355_9, 0
    f_jalr_cached_stub st355_10, 1
.gadget stitch_356
    f_ld_body st356_0, 0, _, _, 1
    mov x1, x12
    f_addi_body st356_1, 0, _, _, 0
    f_bne_bk_body st356_2, 1, 1, _, 0
    f_ld_stub st356_0, 0
    f_addi_stub st356_1, 0
    f_bne_bk_stub st356_2, 1
.gadget stitch_357
    f_ld_body st357_0, 0, _, _, 1
    f_sll_ri_body st357_1, 0, 12, _, 1
    f_blt_body st357_2, 1, 12, _, 0
    f_ld_stub st357_0, 0
    f_sll_ri_stub st357_1, 0
    f_blt_stub st357_2, 1
.gadget stitch_358
    f_addi_body st358_0, 0, _, _, 1
    mov x1, x12
    f_ld_body st358_1, 0, _, _, 0
    f_sd_body st358_2, 1, _, 1, 0
    f_addi_stub st358_0, 0
    f_ld_stub st358_1, 0
    f_sd_stub st358_2, 1
.gadget stitch_359
    f_sll_srl_body st359_0, 0, _, _, 1
    f_mul_rr_body st359_1, 0, 12, _, 1
    mov x1, x12
    f_addi_body st359_2, 0, _, _, 0
    f_add_rr_body st359_3, 1, 1, _, 0
    f_sll_srl_stub st359_0, 0
    f_mul_rr_stub st359_1, 0
    f_addi_stub st359_2, 0
    f_add_rr_stub st359_3, 1
.gadget stitch_360
    f_ld_body st360_0, 0, _, _, 1
    mov x1, x12
    f_sll_ri_body st360_1, 0, _, _, 1
    mov x2, x12
    f_ld_body st360_2, 0, 1, _, 1
    f_add_rr_body st360_3, 0, 12, 2, 0
    f_mov_const_body st360_4, 1, _, _, 0
    f_ld_stub st360_0, 0
    f_sll_ri_stub st360_1, 0
    f_ld_stub st360_2, 0
    f_add_rr_stub st360_3, 0
    f_mov_const_stub st360_4, 1
.gadget stitch_361
    f_ld_body st361_0, 0, _, _, 1
    f_ld_body st361_1, 0, 12, _, 1
    f_sll_ri_body st361_2, 0, 12, _, 1
    f_blt_body st361_3, 1, 12, _, 0
    f_ld_stub st361_0, 0
    f_ld_stub st361_1, 0
    f_sll_ri_stub st361_2, 0
    f_blt_stub st361_3, 1
.gadget stitch_362
    f_sll_ri_body st362_0, 0, _, _, 1
    f_addw_ri_body st362_1, 0, 12, _, 1
    f_addw_ri_body st362_2, 0, 12, _, 0
    f_sll_add_body st362_3, 0, _, _, 0
    f_lhu_body st362_4, 0, _, _, 1
    f_bgeu_body st362_5, 1, 12, _, 0
    f_sll_ri_stub st362_0, 0
    f_addw_ri_stub st362_1, 0
    f_addw_ri_stub st362_2, 0
    f_sll_add_stub st362_3, 0
    f_lhu_stub st362_4, 0
    f_bgeu_stub st362_5, 1
.gadget stitch_363
    f_mov_const_body st363_0, 0, _, _, 1
    mov x1, x12
    f_sll_ri_body st363_1, 0, _, _, 1
    mov x2, x12
    f_srl_ri_body st363_2, 0, _, _, 1
    mov x3, x12
    f_srl_ri_body st363_3, 0, 1, _, 1
    mov x1, x12
    f_and_ri_body st363_4, 0, 3, _, 1
    mov x3, x12
    f_and_rr_body st363_5, 0, 2, 1, 1
    mov x1, x12
    f_sll_ri_body st363_6, 0, 3, _, 1
    mov x2, x12
    f_add_rr_body st363_7, 0, 1, _, 1
    f_add_rr_body st363_8, 1, 12, 2, 0
    f_mov_const_stub st363_0, 0
    f_sll_ri_stub st363_1, 0
    f_srl_ri_stub st363_2, 0
    f_srl_ri_stub st363_3, 0
    f_and_ri_stub st363_4, 0
    f_and_rr_stub st363_5, 0
    f_sll_ri_stub st363_6, 0
    f_add_rr_stub st363_7, 0
    f_add_rr_stub st363_8, 1
.gadget stitch_364
    f_subw_rr_body st364_0, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st364_1, 0, _, _, 0
    f_sltu_rr_body st364_2, 0, 1, _, 1
    mov x1, x12
    f_sltu_ri_body st364_3, 0, _, _, 1
    mov x2, x12
    f_sltu_ri_body st364_4, 0, 1, _, 1
    f_or_rr_body st364_5, 0, 2, 12, 0
    f_addw_ri_body st364_6, 1, _, _, 0
    f_subw_rr_stub st364_0, 0
    f_add_ri_stub st364_1, 0
    f_sltu_rr_stub st364_2, 0
    f_sltu_ri_stub st364_3, 0
    f_sltu_ri_stub st364_4, 0
    f_or_rr_stub st364_5, 0
    f_addw_ri_stub st364_6, 1
.gadget stitch_365
    f_add_ri_body st365_0, 0, _, _, 0
    f_mov_const_body st365_1, 0, _, _, 0
    f_mov_const_body st365_2, 0, _, _, 0
    f_jal_link_body st365_3, 1, _, _, 0
    f_add_ri_stub st365_0, 0
    f_mov_const_stub st365_1, 0
    f_mov_const_stub st365_2, 0
    f_jal_link_stub st365_3, 1
.gadget stitch_366
    f_sub_rr_body st366_0, 0, _, _, 1
    f_addi_body st366_1, 0, 12, _, 1
    f_srl_ri_body st366_2, 0, 12, _, 1
    f_bgeu_body st366_3, 1, 12, _, 0
    f_sub_rr_stub st366_0, 0
    f_addi_stub st366_1, 0
    f_srl_ri_stub st366_2, 0
    f_bgeu_stub st366_3, 1
.gadget stitch_367
    f_ld_body st367_0, 0, _, _, 0
    f_ld_body st367_1, 0, _, _, 1
    mov x1, x12
    f_ld_body st367_2, 0, _, _, 0
    f_andi_bnez_body st367_3, 1, 1, _, 0
    f_ld_stub st367_0, 0
    f_ld_stub st367_1, 0
    f_ld_stub st367_2, 0
    f_andi_bnez_stub st367_3, 1
.gadget stitch_368
    f_lbu_body st368_0, 0, _, _, 1
    mov x1, x12
    f_lbu_body st368_1, 0, _, _, 1
    mov x2, x12
    f_lbu_body st368_2, 0, _, _, 1
    mov x3, x12
    f_lbu_body st368_3, 0, _, _, 1
    mov x4, x12
    f_sll_ri_body st368_4, 0, 1, _, 1
    f_or_rr_body st368_5, 0, 12, 2, 1
    mov x1, x12
    f_sll_ri_body st368_6, 0, 3, _, 1
    f_or_rr_body st368_7, 0, 12, 1, 1
    mov x1, x12
    f_sll_ri_body st368_8, 0, 4, _, 1
    mov x2, x12
    f_or_rr_body st368_9, 0, 12, 1, 1
    mov x3, x12
    f_mov_const_body st368_10, 0, _, _, 1
    f_and_rr_body st368_11, 0, 3, 12, 1
    mov x3, x12
    f_or_rr_body st368_12, 0, 2, 1, 1
    mov x1, x12
    f_sub_rr_body st368_13, 0, _, 3, 1
    f_or_rr_body st368_14, 0, 12, 1, 0
    f_ld_body st368_15, 0, _, _, 1
    mov x1, x12
    f_addi_body st368_16, 0, _, _, 0
    f_jalr_cached_body st368_17, 1, 1, _, 0
    f_lbu_stub st368_0, 0
    f_lbu_stub st368_1, 0
    f_lbu_stub st368_2, 0
    f_lbu_stub st368_3, 0
    f_sll_ri_stub st368_4, 0
    f_or_rr_stub st368_5, 0
    f_sll_ri_stub st368_6, 0
    f_or_rr_stub st368_7, 0
    f_sll_ri_stub st368_8, 0
    f_or_rr_stub st368_9, 0
    f_mov_const_stub st368_10, 0
    f_and_rr_stub st368_11, 0
    f_or_rr_stub st368_12, 0
    f_sub_rr_stub st368_13, 0
    f_or_rr_stub st368_14, 0
    f_ld_stub st368_15, 0
    f_addi_stub st368_16, 0
    f_jalr_cached_stub st368_17, 1
.gadget stitch_369
    f_add_ri_body st369_0, 0, _, _, 0
    f_mov_const_body st369_1, 0, _, _, 0
    f_mov_const_body st369_2, 0, _, _, 0
    f_bne_body st369_3, 1, _, _, 0
    f_add_ri_stub st369_0, 0
    f_mov_const_stub st369_1, 0
    f_mov_const_stub st369_2, 0
    f_bne_stub st369_3, 1
.gadget stitch_370
    f_lbu_body st370_0, 0, _, _, 0
    f_addi_body st370_1, 0, _, _, 0
    f_addi_body st370_2, 0, _, _, 0
    f_addi_body st370_3, 1, _, _, 0
    f_lbu_stub st370_0, 0
    f_addi_stub st370_1, 0
    f_addi_stub st370_2, 0
    f_addi_stub st370_3, 1
.gadget stitch_371
    f_subw_rr_body st371_0, 0, _, _, 1
    f_add_rr_body st371_1, 0, 12, _, 1
    f_sb_body st371_2, 0, _, 12, 0
    f_blt_ir_body st371_3, 1, _, _, 0
    f_subw_rr_stub st371_0, 0
    f_add_rr_stub st371_1, 0
    f_sb_stub st371_2, 0
    f_blt_ir_stub st371_3, 1
.gadget stitch_372
    f_add_rr_body st372_0, 0, _, _, 1
    f_sd_body st372_1, 0, 12, _, 0
    f_ld_body st372_2, 0, _, _, 1
    mov x1, x12
    f_ld_body st372_3, 0, _, _, 0
    f_sub_rr_body st372_4, 0, 1, _, 1
    f_sd_body st372_5, 1, 12, _, 0
    f_add_rr_stub st372_0, 0
    f_sd_stub st372_1, 0
    f_ld_stub st372_2, 0
    f_ld_stub st372_3, 0
    f_sub_rr_stub st372_4, 0
    f_sd_stub st372_5, 1
.gadget stitch_373
    f_sltu_rr_body st373_0, 0, _, _, 1
    mov x1, x12
    f_srl_ri_body st373_1, 0, _, _, 0
    f_sub_rr_body st373_2, 0, _, _, 1
    mov x2, x12
    f_add_rr_body st373_3, 0, _, 1, 1
    f_add_rr_body st373_4, 0, 12, _, 1
    mov x3, x12
    f_and_rr_body st373_5, 0, _, 2, 1
    mov x2, x12
    f_sub_rr_body st373_6, 0, _, _, 1
    mov x4, x12
    f_add_rr_body st373_7, 0, 2, 3, 1
    mov x2, x12
    f_and_rr_body st373_8, 0, _, 4, 1
    mov x4, x12
    f_add_rr_body st373_9, 0, 12, 2, 1
    mov x5, x12
    f_sltu_rr_body st373_10, 0, 3, 1, 1
    mov x1, x12
    f_and_rr_body st373_11, 0, _, _, 1
    f_add_rr_body st373_12, 0, 1, 12, 1
    mov x1, x12
    f_sub_rr_body st373_13, 0, _, 5, 1
    mov x8, x12
    f_sub_rr_body st373_14, 0, _, _, 1
    f_sltu_rr_body st373_15, 0, _, 12, 0
    f_sub_rr_body st373_16, 0, _, _, 0
    f_sltu_rr_body st373_17, 0, 2, 3, 1
    mov x2, x12
    f_sub_rr_body st373_18, 0, 5, _, 1
    mov x3, x12
    f_sltu_ri_body st373_19, 0, 8, _, 1
    mov x8, x12
    f_sltu_rr_body st373_20, 0, _, _, 0
    f_add_rr_body st373_21, 0, _, _, 0
    f_add_rr_body st373_22, 0, 2, 1, 1
    mov x1, x12
    f_sltu_rr_body st373_23, 0, 5, 4, 1
    mov x2, x12
    f_and_rr_body st373_24, 0, _, 8, 1
    mov x4, x12
    f_sltu_rr_body st373_25, 0, _, 3, 1
    mov x5, x12
    f_sub_rr_body st373_26, 0, 3, _, 1
    mov x3, x12
    f_add_rr_body st373_27, 0, 2, 1, 1
    mov x1, x12
    f_sub_rr_body st373_28, 0, _, _, 0
    f_sub_rr_body st373_29, 0, 3, _, 0
    f_or_rr_body st373_30, 0, 5, 4, 1
    f_sub_rr_body st373_31, 1, 1, 12, 0
    f_sltu_rr_stub st373_0, 0
    f_srl_ri_stub st373_1, 0
    f_sub_rr_stub st373_2, 0
    f_add_rr_stub st373_3, 0
    f_add_rr_stub st373_4, 0
    f_and_rr_stub st373_5, 0
    f_sub_rr_stub st373_6, 0
    f_add_rr_stub st373_7, 0
    f_and_rr_stub st373_8, 0
    f_add_rr_stub st373_9, 0
    f_sltu_rr_stub st373_10, 0
    f_and_rr_stub st373_11, 0
    f_add_rr_stub st373_12, 0
    f_sub_rr_stub st373_13, 0
    f_sub_rr_stub st373_14, 0
    f_sltu_rr_stub st373_15, 0
    f_sub_rr_stub st373_16, 0
    f_sltu_rr_stub st373_17, 0
    f_sub_rr_stub st373_18, 0
    f_sltu_ri_stub st373_19, 0
    f_sltu_rr_stub st373_20, 0
    f_add_rr_stub st373_21, 0
    f_add_rr_stub st373_22, 0
    f_sltu_rr_stub st373_23, 0
    f_and_rr_stub st373_24, 0
    f_sltu_rr_stub st373_25, 0
    f_sub_rr_stub st373_26, 0
    f_add_rr_stub st373_27, 0
    f_sub_rr_stub st373_28, 0
    f_sub_rr_stub st373_29, 0
    f_or_rr_stub st373_30, 0
    f_sub_rr_stub st373_31, 1
.gadget stitch_374
    f_srl_ri_body st374_0, 0, _, _, 1
    mov x1, x12
    f_sll_ri_body st374_1, 0, _, _, 1
    mov x2, x12
    f_add_rr_body st374_2, 0, _, _, 1
    mov x3, x12
    f_srl_ri_body st374_3, 0, _, _, 1
    mov x4, x12
    f_sll_ri_body st374_4, 0, _, _, 1
    mov x5, x12
    f_add_rr_body st374_5, 0, 2, 1, 1
    mov x1, x12
    f_xor_rr_body st374_6, 0, _, 3, 0
    f_xor_rr_body st374_7, 0, _, 3, 0
    f_add_rr_body st374_8, 0, 5, 4, 0
    f_xor_rr_body st374_9, 0, 1, _, 0
    f_bgeu_body st374_10, 1, _, _, 0
    f_srl_ri_stub st374_0, 0
    f_sll_ri_stub st374_1, 0
    f_add_rr_stub st374_2, 0
    f_srl_ri_stub st374_3, 0
    f_sll_ri_stub st374_4, 0
    f_add_rr_stub st374_5, 0
    f_xor_rr_stub st374_6, 0
    f_xor_rr_stub st374_7, 0
    f_add_rr_stub st374_8, 0
    f_xor_rr_stub st374_9, 0
    f_bgeu_stub st374_10, 1
.gadget stitch_375
    f_lw_body st375_0, 0, _, _, 1
    f_andi_bnez_body st375_1, 1, 12, _, 0
    f_lw_stub st375_0, 0
    f_andi_bnez_stub st375_1, 1
.gadget stitch_376
    f_and_ri_body st376_0, 0, _, _, 1
    mov x1, x12
    f_lhu_body st376_1, 0, _, _, 1
    mov x2, x12
    f_sllw_ri_body st376_2, 0, 1, _, 1
    f_addw_rr_body st376_3, 0, 12, 1, 1
    f_sllw_ri_body st376_4, 0, 12, _, 1
    f_addw_rr_body st376_5, 0, 12, 1, 0
    f_xor_ri_body st376_6, 1, 2, _, 0
    f_and_ri_stub st376_0, 0
    f_lhu_stub st376_1, 0
    f_sllw_ri_stub st376_2, 0
    f_addw_rr_stub st376_3, 0
    f_sllw_ri_stub st376_4, 0
    f_addw_rr_stub st376_5, 0
    f_xor_ri_stub st376_6, 1
.gadget stitch_377
    f_lw_body st377_0, 0, _, _, 1
    mov x1, x12
    f_addw_ri_body st377_1, 0, _, _, 1
    f_and_ri_body st377_2, 0, 12, _, 1
    mov x2, x12
    f_mov_const_body st377_3, 0, _, _, 1
    mov x3, x12
    f_addw_ri_body st377_4, 0, 1, _, 0
    f_bgeu_bk_body st377_5, 1, 3, 2, 0
    f_lw_stub st377_0, 0
    f_addw_ri_stub st377_1, 0
    f_and_ri_stub st377_2, 0
    f_mov_const_stub st377_3, 0
    f_addw_ri_stub st377_4, 0
    f_bgeu_bk_stub st377_5, 1
.gadget stitch_378
    f_lw_body st378_0, 0, _, _, 1
    mov x1, x12
    f_sd_body st378_1, 0, _, _, 0
    f_sd_body st378_2, 0, _, _, 0
    f_or_ri_body st378_3, 0, 1, _, 1
    f_sw_body st378_4, 0, 12, _, 0
    f_jal_link_body st378_5, 1, _, _, 0
    f_lw_stub st378_0, 0
    f_sd_stub st378_1, 0
    f_sd_stub st378_2, 0
    f_or_ri_stub st378_3, 0
    f_sw_stub st378_4, 0
    f_jal_link_stub st378_5, 1
.gadget stitch_379
    f_lw_body st379_0, 0, _, _, 1
    mov x1, x12
    f_lw_body st379_1, 0, _, _, 1
    mov x2, x12
    f_lw_body st379_2, 0, _, _, 1
    mov x3, x12
    f_sllw_ri_body st379_3, 0, 1, _, 1
    f_or_rr_body st379_4, 0, _, 12, 1
    mov x4, x12
    f_lw_body st379_5, 0, _, _, 1
    mov x5, x12
    f_sw_body st379_6, 0, 4, _, 0
    f_srlw_ri_body st379_7, 0, 1, _, 1
    mov x1, x12
    f_sllw_ri_body st379_8, 0, 2, _, 1
    f_or_rr_body st379_9, 0, 1, 12, 1
    mov x1, x12
    f_srlw_ri_body st379_10, 0, 2, _, 1
    mov x2, x12
    f_sllw_ri_body st379_11, 0, 3, _, 1
    f_or_rr_body st379_12, 0, 2, 12, 1
    mov x2, x12
    f_srlw_ri_body st379_13, 0, 3, _, 1
    mov x3, x12
    f_sllw_ri_body st379_14, 0, 5, _, 1
    f_or_rr_body st379_15, 0, 3, 12, 1
    mov x3, x12
    f_sw_body st379_16, 0, 1, _, 0
    f_sw_body st379_17, 0, 2, _, 0
    f_sw_body st379_18, 0, 3, _, 0
    f_addi_body st379_19, 0, _, _, 1
    mov x1, x12
    f_addi_body st379_20, 0, _, _, 0
    f_srlw_ri_body st379_21, 0, _, _, 0
    f_bne_bk_body st379_22, 1, 1, _, 0
    f_lw_stub st379_0, 0
    f_lw_stub st379_1, 0
    f_lw_stub st379_2, 0
    f_sllw_ri_stub st379_3, 0
    f_or_rr_stub st379_4, 0
    f_lw_stub st379_5, 0
    f_sw_stub st379_6, 0
    f_srlw_ri_stub st379_7, 0
    f_sllw_ri_stub st379_8, 0
    f_or_rr_stub st379_9, 0
    f_srlw_ri_stub st379_10, 0
    f_sllw_ri_stub st379_11, 0
    f_or_rr_stub st379_12, 0
    f_srlw_ri_stub st379_13, 0
    f_sllw_ri_stub st379_14, 0
    f_or_rr_stub st379_15, 0
    f_sw_stub st379_16, 0
    f_sw_stub st379_17, 0
    f_sw_stub st379_18, 0
    f_addi_stub st379_19, 0
    f_addi_stub st379_20, 0
    f_srlw_ri_stub st379_21, 0
    f_bne_bk_stub st379_22, 1
.gadget stitch_380
    f_addw_ri_body st380_0, 0, _, _, 1
    f_and_ri_body st380_1, 0, 12, _, 1
    f_bgeu_ir_bk_body st380_2, 1, 12, _, 0
    f_addw_ri_stub st380_0, 0
    f_and_ri_stub st380_1, 0
    f_bgeu_ir_bk_stub st380_2, 1
.gadget stitch_381
    f_addi_body st381_0, 0, _, _, 1
    mov x1, x12
    f_addi_body st381_1, 0, _, _, 0
    f_bgeu_bk_body st381_2, 1, _, 1, 0
    f_addi_stub st381_0, 0
    f_addi_stub st381_1, 0
    f_bgeu_bk_stub st381_2, 1
.gadget stitch_382
    f_and_ri_body st382_0, 0, _, _, 1
    f_addw_rr_body st382_1, 0, 12, _, 1
    f_sb_body st382_2, 1, 12, _, 0
    f_and_ri_stub st382_0, 0
    f_addw_rr_stub st382_1, 0
    f_sb_stub st382_2, 1
.gadget stitch_383
    f_addi_body st383_0, 0, _, _, 0
    f_ld_body st383_1, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st383_2, 0, _, _, 0
    f_srl_ri_body st383_3, 0, 1, _, 1
    f_andi_bnez_body st383_4, 1, 12, _, 0
    f_addi_stub st383_0, 0
    f_ld_stub st383_1, 0
    f_add_ri_stub st383_2, 0
    f_srl_ri_stub st383_3, 0
    f_andi_bnez_stub st383_4, 1
.gadget stitch_384
    f_sd_body st384_0, 0, _, _, 0
    f_mov_const_body st384_1, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st384_2, 0, _, _, 0
    f_mov_const_body st384_3, 0, _, _, 0
    f_mov_const_body st384_4, 0, _, _, 0
    f_mov_const_body st384_5, 0, _, _, 0
    f_beq_body st384_6, 1, _, 1, 0
    f_sd_stub st384_0, 0
    f_mov_const_stub st384_1, 0
    f_mov_const_stub st384_2, 0
    f_mov_const_stub st384_3, 0
    f_mov_const_stub st384_4, 0
    f_mov_const_stub st384_5, 0
    f_beq_stub st384_6, 1
.gadget stitch_385
    f_lw_body st385_0, 0, _, _, 1
    mov x1, x12
    f_lw_body st385_1, 0, _, _, 1
    mov x2, x12
    f_lw_body st385_2, 0, _, _, 1
    mov x3, x12
    f_sllw_ri_body st385_3, 0, 1, _, 1
    mov x4, x12
    f_srlw_ri_body st385_4, 0, 1, _, 1
    mov x1, x12
    f_or_rr_body st385_5, 0, _, 4, 1
    mov x4, x12
    f_lw_body st385_6, 0, _, _, 1
    mov x5, x12
    f_sw_body st385_7, 0, 4, _, 0
    f_sllw_ri_body st385_8, 0, 2, _, 1
    f_or_rr_body st385_9, 0, 1, 12, 1
    mov x1, x12
    f_srlw_ri_body st385_10, 0, 2, _, 1
    mov x2, x12
    f_sllw_ri_body st385_11, 0, 3, _, 1
    f_or_rr_body st385_12, 0, 2, 12, 1
    mov x2, x12
    f_srlw_ri_body st385_13, 0, 3, _, 1
    mov x3, x12
    f_sllw_ri_body st385_14, 0, 5, _, 1
    f_or_rr_body st385_15, 0, 3, 12, 1
    mov x3, x12
    f_sw_body st385_16, 0, 1, _, 0
    f_sw_body st385_17, 0, 2, _, 0
    f_sw_body st385_18, 0, 3, _, 0
    f_addi_body st385_19, 0, _, _, 1
    mov x1, x12
    f_addi_body st385_20, 0, _, _, 0
    f_srlw_ri_body st385_21, 0, 5, _, 0
    f_bne_bk_body st385_22, 1, _, 1, 0
    f_lw_stub st385_0, 0
    f_lw_stub st385_1, 0
    f_lw_stub st385_2, 0
    f_sllw_ri_stub st385_3, 0
    f_srlw_ri_stub st385_4, 0
    f_or_rr_stub st385_5, 0
    f_lw_stub st385_6, 0
    f_sw_stub st385_7, 0
    f_sllw_ri_stub st385_8, 0
    f_or_rr_stub st385_9, 0
    f_srlw_ri_stub st385_10, 0
    f_sllw_ri_stub st385_11, 0
    f_or_rr_stub st385_12, 0
    f_srlw_ri_stub st385_13, 0
    f_sllw_ri_stub st385_14, 0
    f_or_rr_stub st385_15, 0
    f_sw_stub st385_16, 0
    f_sw_stub st385_17, 0
    f_sw_stub st385_18, 0
    f_addi_stub st385_19, 0
    f_addi_stub st385_20, 0
    f_srlw_ri_stub st385_21, 0
    f_bne_bk_stub st385_22, 1
.gadget stitch_386
    f_sw_body st386_0, 0, _, _, 0
    f_lw_body st386_1, 0, _, _, 1
    mov x1, x12
    f_sllw_rr_body st386_2, 0, _, _, 1
    mov x2, x12
    f_sd_body st386_3, 0, _, _, 0
    f_subw_rr_body st386_4, 0, 2, 1, 1
    f_addw_ri_body st386_5, 1, 12, _, 0
    f_sw_stub st386_0, 0
    f_lw_stub st386_1, 0
    f_sllw_rr_stub st386_2, 0
    f_sd_stub st386_3, 0
    f_subw_rr_stub st386_4, 0
    f_addw_ri_stub st386_5, 1
.gadget stitch_387
    f_sd_body st387_0, 0, _, _, 0
    f_lhu_body st387_1, 0, _, _, 0
    f_add_ri_body st387_2, 0, _, _, 0
    f_add_ri_body st387_3, 0, _, _, 0
    f_sd_body st387_4, 0, _, _, 0
    f_jal_link_body st387_5, 1, _, _, 0
    f_sd_stub st387_0, 0
    f_lhu_stub st387_1, 0
    f_add_ri_stub st387_2, 0
    f_add_ri_stub st387_3, 0
    f_sd_stub st387_4, 0
    f_jal_link_stub st387_5, 1
.gadget stitch_388
    f_ld_body st388_0, 0, _, _, 1
    f_add_rr_body st388_1, 0, 12, _, 1
    f_sd_body st388_2, 0, 12, _, 0
    f_b_body st388_3, 1, _, _, 0
    f_ld_stub st388_0, 0
    f_add_rr_stub st388_1, 0
    f_sd_stub st388_2, 0
    f_b_stub st388_3, 1
.gadget stitch_389
    f_addi_body st389_0, 0, _, _, 1
    mov x1, x12
    f_sd_body st389_1, 0, _, 12, 0
    f_add_ri_body st389_2, 0, _, _, 1
    mov x2, x12
    f_sd_body st389_3, 0, _, 1, 0
    f_add_ri_body st389_4, 0, _, _, 0
    f_add_ri_body st389_5, 0, _, _, 0
    f_add_ri_body st389_6, 0, 2, _, 0
    f_sd_body st389_7, 0, _, 1, 0
    f_jal_link_body st389_8, 1, _, _, 0
    f_addi_stub st389_0, 0
    f_sd_stub st389_1, 0
    f_add_ri_stub st389_2, 0
    f_sd_stub st389_3, 0
    f_add_ri_stub st389_4, 0
    f_add_ri_stub st389_5, 0
    f_add_ri_stub st389_6, 0
    f_sd_stub st389_7, 0
    f_jal_link_stub st389_8, 1
.gadget stitch_390
    f_ld_body st390_0, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st390_1, 0, _, _, 1
    mov x2, x12
    f_srl_ri_body st390_2, 0, 1, _, 1
    f_and_ri_body st390_3, 0, 12, _, 1
    mov x1, x12
    f_add_ri_body st390_4, 0, 12, _, 0
    f_blt_body st390_5, 1, 2, 1, 0
    f_ld_stub st390_0, 0
    f_mov_const_stub st390_1, 0
    f_srl_ri_stub st390_2, 0
    f_and_ri_stub st390_3, 0
    f_add_ri_stub st390_4, 0
    f_blt_stub st390_5, 1
.gadget stitch_391
    f_lbu_body st391_0, 0, _, _, 1
    mov x1, x12
    f_lbu_body st391_1, 0, _, _, 1
    f_beq_bk_body st391_2, 1, 12, 1, 0
    f_lbu_stub st391_0, 0
    f_lbu_stub st391_1, 0
    f_beq_bk_stub st391_2, 1
.gadget stitch_392
    f_ld_body st392_0, 0, _, _, 1
    f_sd_body st392_1, 0, 12, _, 0
    f_mov_const_body st392_2, 0, _, _, 0
    f_lw_body st392_3, 1, _, _, 0
    f_ld_stub st392_0, 0
    f_sd_stub st392_1, 0
    f_mov_const_stub st392_2, 0
    f_lw_stub st392_3, 1
.gadget stitch_393
    f_sll_add_body st393_0, 0, _, _, 0
    f_ld_body st393_1, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st393_2, 0, _, _, 1
    f_sllw_rr_body st393_3, 0, 12, _, 1
    mov x2, x12
    f_add_rr_body st393_4, 0, 1, _, 1
    f_sd_body st393_5, 0, 12, _, 0
    f_addw_ri_body st393_6, 1, 2, _, 0
    f_sll_add_stub st393_0, 0
    f_ld_stub st393_1, 0
    f_mov_const_stub st393_2, 0
    f_sllw_rr_stub st393_3, 0
    f_add_rr_stub st393_4, 0
    f_sd_stub st393_5, 0
    f_addw_ri_stub st393_6, 1
.gadget stitch_394
    f_sll_add_body st394_0, 0, _, _, 0
    f_lhu_body st394_1, 0, _, _, 1
    f_sll_ri_body st394_2, 0, 12, _, 1
    f_addw_ri_body st394_3, 0, 12, _, 1
    f_sub_rr_body st394_4, 0, _, 12, 1
    f_addi_body st394_5, 0, 12, _, 1
    f_srl_ri_body st394_6, 0, 12, _, 1
    f_bgeu_body st394_7, 1, 12, _, 0
    f_sll_add_stub st394_0, 0
    f_lhu_stub st394_1, 0
    f_sll_ri_stub st394_2, 0
    f_addw_ri_stub st394_3, 0
    f_sub_rr_stub st394_4, 0
    f_addi_stub st394_5, 0
    f_srl_ri_stub st394_6, 0
    f_bgeu_stub st394_7, 1
.gadget stitch_395
    f_add_ri_body st395_0, 0, _, _, 0
    f_sd_body st395_1, 0, _, _, 0
    f_mul_rr_body st395_2, 0, _, _, 0
    f_sd_body st395_3, 0, _, _, 0
    f_addi_body st395_4, 0, _, _, 1
    f_sltu_ri_body st395_5, 0, 12, _, 1
    f_or_rr_body st395_6, 0, 12, _, 1
    f_sd_body st395_7, 0, 12, _, 0
    f_mov_const_body st395_8, 0, _, _, 1
    f_sllw_rr_body st395_9, 0, 12, _, 1
    f_sd_body st395_10, 0, 12, _, 0
    f_ld_body st395_11, 0, _, _, 1
    mov x1, x12
    f_and_ri_body st395_12, 0, _, _, 1
    f_sll_ri_body st395_13, 0, 12, _, 1
    mov x2, x12
    f_sllw_ri_body st395_14, 0, _, _, 1
    mov x3, x12
    f_sll_ri_body st395_15, 0, 1, _, 0
    f_addw_rr_body st395_16, 0, 3, _, 0
    f_sd_body st395_17, 0, 2, _, 0
    f_and_ri_body st395_18, 1, _, _, 0
    f_add_ri_stub st395_0, 0
    f_sd_stub st395_1, 0
    f_mul_rr_stub st395_2, 0
    f_sd_stub st395_3, 0
    f_addi_stub st395_4, 0
    f_sltu_ri_stub st395_5, 0
    f_or_rr_stub st395_6, 0
    f_sd_stub st395_7, 0
    f_mov_const_stub st395_8, 0
    f_sllw_rr_stub st395_9, 0
    f_sd_stub st395_10, 0
    f_ld_stub st395_11, 0
    f_and_ri_stub st395_12, 0
    f_sll_ri_stub st395_13, 0
    f_sllw_ri_stub st395_14, 0
    f_sll_ri_stub st395_15, 0
    f_addw_rr_stub st395_16, 0
    f_sd_stub st395_17, 0
    f_and_ri_stub st395_18, 1
.gadget stitch_396
    f_ld_body st396_0, 0, _, _, 1
    mov x1, x12
    f_sub_rr_body st396_1, 0, _, _, 1
    f_sltu_ri_body st396_2, 0, 12, _, 1
    f_sllw_ri_body st396_3, 0, 12, _, 1
    f_or_rr_body st396_4, 0, 1, 12, 1
    mov x1, x12
    f_addi_body st396_5, 0, _, _, 0
    f_sd_body st396_6, 1, 1, _, 0
    f_ld_stub st396_0, 0
    f_sub_rr_stub st396_1, 0
    f_sltu_ri_stub st396_2, 0
    f_sllw_ri_stub st396_3, 0
    f_or_rr_stub st396_4, 0
    f_addi_stub st396_5, 0
    f_sd_stub st396_6, 1
.gadget stitch_397
    f_and_rr_body st397_0, 0, _, _, 1
    mov x1, x12
    f_and_rr_body st397_1, 0, _, _, 1
    f_or_rr_body st397_2, 0, 12, 1, 1
    f_and_rr_body st397_3, 0, 12, _, 1
    f_bne_body st397_4, 1, 12, _, 0
    f_and_rr_stub st397_0, 0
    f_and_rr_stub st397_1, 0
    f_or_rr_stub st397_2, 0
    f_and_rr_stub st397_3, 0
    f_bne_stub st397_4, 1
.gadget stitch_398
    f_ld_body st398_0, 0, _, _, 0
    f_add_ri_body st398_1, 0, _, _, 0
    f_add_ri_body st398_2, 0, _, _, 0
    f_mov_const_body st398_3, 1, _, _, 0
    f_ld_stub st398_0, 0
    f_add_ri_stub st398_1, 0
    f_add_ri_stub st398_2, 0
    f_mov_const_stub st398_3, 1
.gadget stitch_399
    f_sd_body st399_0, 0, _, _, 0
    f_lhu_body st399_1, 0, _, _, 1
    f_or_ri_body st399_2, 0, 12, _, 1
    f_sh_body st399_3, 0, 12, _, 0
    f_beq_bk_body st399_4, 1, _, _, 0
    f_sd_stub st399_0, 0
    f_lhu_stub st399_1, 0
    f_or_ri_stub st399_2, 0
    f_sh_stub st399_3, 0
    f_beq_bk_stub st399_4, 1
.gadget stitch_400
    f_srl_ri_body st400_0, 0, _, _, 1
    f_sub_rr_body st400_1, 0, _, 12, 0
    f_sll_add_body st400_2, 0, _, _, 0
    f_ld_body st400_3, 0, _, _, 1
    f_andi_bnez_body st400_4, 1, 12, _, 0
    f_srl_ri_stub st400_0, 0
    f_sub_rr_stub st400_1, 0
    f_sll_add_stub st400_2, 0
    f_ld_stub st400_3, 0
    f_andi_bnez_stub st400_4, 1
.gadget stitch_401
    f_add_ri_body st401_0, 0, _, _, 0
    f_add_ri_body st401_1, 0, _, _, 0
    f_bne_body st401_2, 1, _, _, 0
    f_add_ri_stub st401_0, 0
    f_add_ri_stub st401_1, 0
    f_bne_stub st401_2, 1
.gadget stitch_402
    f_sll_add_body st402_0, 0, _, _, 0
    f_ld_body st402_1, 0, _, _, 1
    mov x1, x12
    f_ld_body st402_2, 0, _, _, 0
    f_add_ri_body st402_3, 0, _, _, 0
    f_sub_rr_body st402_4, 0, _, 1, 1
    f_add_ri_body st402_5, 0, 12, _, 0
    f_jalr_cached_body st402_6, 1, _, _, 0
    f_sll_add_stub st402_0, 0
    f_ld_stub st402_1, 0
    f_ld_stub st402_2, 0
    f_add_ri_stub st402_3, 0
    f_sub_rr_stub st402_4, 0
    f_add_ri_stub st402_5, 0
    f_jalr_cached_stub st402_6, 1
.gadget stitch_403
    f_lw_body st403_0, 0, _, _, 1
    mov x1, x12
    f_lw_body st403_1, 0, _, _, 1
    mov x2, x12
    f_addw_rr_body st403_2, 0, 1, _, 1
    f_subw_rr_body st403_3, 0, 12, 2, 0
    f_ld_body st403_4, 0, _, _, 1
    mov x1, x12
    f_ld_body st403_5, 0, _, _, 1
    f_xor_rr_body st403_6, 0, 12, 1, 1
    mov x1, x12
    f_mov_const_body st403_7, 0, _, _, 0
    f_bne_body st403_8, 1, 1, _, 0
    f_lw_stub st403_0, 0
    f_lw_stub st403_1, 0
    f_addw_rr_stub st403_2, 0
    f_subw_rr_stub st403_3, 0
    f_ld_stub st403_4, 0
    f_ld_stub st403_5, 0
    f_xor_rr_stub st403_6, 0
    f_mov_const_stub st403_7, 0
    f_bne_stub st403_8, 1
.gadget stitch_404
    f_ld_body st404_0, 0, _, _, 1
    mov x1, x12
    f_sll_ri_body st404_1, 0, _, _, 1
    f_addi_body st404_2, 0, 12, _, 0
    f_and_ri_body st404_3, 0, 1, _, 1
    f_ld_body st404_4, 0, 12, _, 0
    f_sd_body st404_5, 0, _, _, 0
    f_add_ri_body st404_6, 1, _, _, 0
    f_ld_stub st404_0, 0
    f_sll_ri_stub st404_1, 0
    f_addi_stub st404_2, 0
    f_and_ri_stub st404_3, 0
    f_ld_stub st404_4, 0
    f_sd_stub st404_5, 0
    f_add_ri_stub st404_6, 1
.gadget stitch_405
    f_sd_body st405_0, 0, _, _, 0
    f_addi_body st405_1, 0, _, _, 0
    f_lw_body st405_2, 0, _, _, 1
    mov x1, x12
    f_ld_body st405_3, 0, _, _, 0
    f_add_ri_body st405_4, 0, _, _, 0
    f_and_ri_body st405_5, 0, 1, _, 1
    mov x1, x12
    f_addi_body st405_6, 0, _, _, 0
    f_beq_body st405_7, 1, 1, _, 0
    f_sd_stub st405_0, 0
    f_addi_stub st405_1, 0
    f_lw_stub st405_2, 0
    f_ld_stub st405_3, 0
    f_add_ri_stub st405_4, 0
    f_and_ri_stub st405_5, 0
    f_addi_stub st405_6, 0
    f_beq_stub st405_7, 1
.gadget stitch_406
    f_add_ri_body st406_0, 0, _, _, 0
    f_sd_body st406_1, 0, _, _, 0
    f_ld_body st406_2, 0, _, _, 1
    f_sd_body st406_3, 0, 12, _, 0
    f_mov_const_body st406_4, 0, _, _, 0
    f_add_ri_body st406_5, 0, _, _, 0
    f_add_ri_body st406_6, 0, _, _, 0
    f_add_ri_body st406_7, 0, _, _, 0
    f_bne_body st406_8, 1, _, _, 0
    f_add_ri_stub st406_0, 0
    f_sd_stub st406_1, 0
    f_ld_stub st406_2, 0
    f_sd_stub st406_3, 0
    f_mov_const_stub st406_4, 0
    f_add_ri_stub st406_5, 0
    f_add_ri_stub st406_6, 0
    f_add_ri_stub st406_7, 0
    f_bne_stub st406_8, 1
.gadget stitch_407
    f_sd_body st407_0, 0, _, _, 0
    f_add_ri_body st407_1, 0, _, _, 0
    f_add_ri_body st407_2, 0, _, _, 0
    f_jal_link_body st407_3, 1, _, _, 0
    f_sd_stub st407_0, 0
    f_add_ri_stub st407_1, 0
    f_add_ri_stub st407_2, 0
    f_jal_link_stub st407_3, 1
.gadget stitch_408
    f_subw_rr_body st408_0, 0, _, _, 1
    mov x1, x12
    f_addw_ri_body st408_1, 0, _, _, 1
    mov x2, x12
    f_sw_body st408_2, 0, 1, _, 0
    f_bltu_body st408_3, 1, _, 2, 0
    f_subw_rr_stub st408_0, 0
    f_addw_ri_stub st408_1, 0
    f_sw_stub st408_2, 0
    f_bltu_stub st408_3, 1
.gadget stitch_409
    f_sllw_ri_body st409_0, 0, _, _, 1
    mov x1, x12
    f_srlw_ri_body st409_1, 0, _, _, 0
    f_xor_rr_body st409_2, 0, _, 1, 1
    f_sll_ri_body st409_3, 0, 12, _, 1
    mov x1, x12
    f_and_ri_body st409_4, 0, _, _, 1
    mov x2, x12
    f_srl_ri_body st409_5, 0, 1, _, 1
    mov x1, x12
    f_sll_ri_body st409_6, 0, 2, _, 1
    f_or_rr_body st409_7, 0, 12, 1, 1
    mov x1, x12
    f_and_rr_body st409_8, 0, 12, _, 1
    mov x2, x12
    f_and_rr_body st409_9, 0, 1, _, 1
    f_srlw_ri_body st409_10, 0, 12, _, 1
    mov x1, x12
    f_sllw_ri_body st409_11, 0, 2, _, 1
    f_or_rr_body st409_12, 0, 12, 1, 1
    mov x1, x12
    f_and_rr_body st409_13, 0, 12, _, 1
    mov x2, x12
    f_and_rr_body st409_14, 0, 1, _, 1
    f_srlw_ri_body st409_15, 0, 12, _, 1
    mov x1, x12
    f_sllw_ri_body st409_16, 0, 2, _, 1
    f_or_rr_body st409_17, 0, 12, 1, 1
    mov x1, x12
    f_and_rr_body st409_18, 0, 12, _, 1
    mov x2, x12
    f_and_rr_body st409_19, 0, 1, _, 1
    f_srlw_ri_body st409_20, 0, 12, _, 1
    mov x1, x12
    f_sllw_ri_body st409_21, 0, 2, _, 1
    f_or_rr_body st409_22, 0, 12, 1, 1
    mov x1, x12
    f_and_ri_body st409_23, 0, 12, _, 1
    f_sll_ri_body st409_24, 0, 12, _, 1
    mov x2, x12
    f_srl_ri_body st409_25, 0, 1, _, 1
    f_or_rr_body st409_26, 0, 2, 12, 1
    mov x1, x12
    f_and_rr_body st409_27, 0, 12, _, 1
    mov x2, x12
    f_and_rr_body st409_28, 0, 1, _, 1
    f_srlw_ri_body st409_29, 0, 12, _, 1
    mov x1, x12
    f_sllw_ri_body st409_30, 0, 2, _, 1
    f_or_rr_body st409_31, 1, 12, 1, 0
    f_sllw_ri_stub st409_0, 0
    f_srlw_ri_stub st409_1, 0
    f_xor_rr_stub st409_2, 0
    f_sll_ri_stub st409_3, 0
    f_and_ri_stub st409_4, 0
    f_srl_ri_stub st409_5, 0
    f_sll_ri_stub st409_6, 0
    f_or_rr_stub st409_7, 0
    f_and_rr_stub st409_8, 0
    f_and_rr_stub st409_9, 0
    f_srlw_ri_stub st409_10, 0
    f_sllw_ri_stub st409_11, 0
    f_or_rr_stub st409_12, 0
    f_and_rr_stub st409_13, 0
    f_and_rr_stub st409_14, 0
    f_srlw_ri_stub st409_15, 0
    f_sllw_ri_stub st409_16, 0
    f_or_rr_stub st409_17, 0
    f_and_rr_stub st409_18, 0
    f_and_rr_stub st409_19, 0
    f_srlw_ri_stub st409_20, 0
    f_sllw_ri_stub st409_21, 0
    f_or_rr_stub st409_22, 0
    f_and_ri_stub st409_23, 0
    f_sll_ri_stub st409_24, 0
    f_srl_ri_stub st409_25, 0
    f_or_rr_stub st409_26, 0
    f_and_rr_stub st409_27, 0
    f_and_rr_stub st409_28, 0
    f_srlw_ri_stub st409_29, 0
    f_sllw_ri_stub st409_30, 0
    f_or_rr_stub st409_31, 1
.gadget stitch_410
    f_and_ri_body st410_0, 0, _, _, 1
    mov x1, x12
    f_and_ri_body st410_1, 0, _, _, 1
    mov x2, x12
    f_and_rr_body st410_2, 0, _, _, 1
    mov x3, x12
    f_srlw_ri_body st410_3, 0, 2, _, 1
    mov x2, x12
    f_and_rr_body st410_4, 0, _, _, 1
    mov x4, x12
    f_sllw_ri_body st410_5, 0, 1, _, 1
    f_or_rr_body st410_6, 0, 12, 2, 1
    mov x1, x12
    f_srlw_ri_body st410_7, 0, 4, _, 1
    mov x2, x12
    f_sllw_ri_body st410_8, 0, 3, _, 1
    f_or_rr_body st410_9, 0, 12, 2, 1
    mov x2, x12
    f_and_ri_body st410_10, 0, 1, _, 1
    mov x3, x12
    f_and_ri_body st410_11, 0, 1, _, 1
    f_srlw_ri_body st410_12, 0, 12, _, 1
    mov x1, x12
    f_sllw_ri_body st410_13, 0, 3, _, 1
    mov x3, x12
    f_and_rr_body st410_14, 0, 2, _, 1
    mov x4, x12
    f_or_rr_body st410_15, 0, 3, 1, 1
    mov x1, x12
    f_and_rr_body st410_16, 0, 2, _, 1
    mov x2, x12
    f_sllw_ri_body st410_17, 0, 4, _, 1
    mov x3, x12
    f_srlw_ri_body st410_18, 0, 2, _, 1
    mov x2, x12
    f_and_ri_body st410_19, 0, 1, _, 1
    mov x4, x12
    f_and_ri_body st410_20, 0, 1, _, 1
    mov x1, x12
    f_or_rr_body st410_21, 0, 3, 2, 1
    mov x5, x12
    f_sllw_ri_body st410_22, 0, 4, _, 1
    mov x4, x12
    f_srlw_ri_body st410_23, 0, 1, _, 1
    mov x1, x12
    f_srlw_ri_body st410_24, 0, 5, _, 1
    mov x5, x12
    f_or_rr_body st410_25, 0, 4, 1, 1
    f_xor_rr_body st410_26, 0, 5, 12, 0
    f_or_rr_body st410_27, 0, 3, 2, 0
    f_sll_add_body st410_28, 0, _, _, 0
    f_lhu_body st410_29, 0, _, _, 0
    f_sllw_ri_body st410_30, 0, _, _, 0
    f_srlw_ri_body st410_31, 1, _, _, 0
    f_and_ri_stub st410_0, 0
    f_and_ri_stub st410_1, 0
    f_and_rr_stub st410_2, 0
    f_srlw_ri_stub st410_3, 0
    f_and_rr_stub st410_4, 0
    f_sllw_ri_stub st410_5, 0
    f_or_rr_stub st410_6, 0
    f_srlw_ri_stub st410_7, 0
    f_sllw_ri_stub st410_8, 0
    f_or_rr_stub st410_9, 0
    f_and_ri_stub st410_10, 0
    f_and_ri_stub st410_11, 0
    f_srlw_ri_stub st410_12, 0
    f_sllw_ri_stub st410_13, 0
    f_and_rr_stub st410_14, 0
    f_or_rr_stub st410_15, 0
    f_and_rr_stub st410_16, 0
    f_sllw_ri_stub st410_17, 0
    f_srlw_ri_stub st410_18, 0
    f_and_ri_stub st410_19, 0
    f_and_ri_stub st410_20, 0
    f_or_rr_stub st410_21, 0
    f_sllw_ri_stub st410_22, 0
    f_srlw_ri_stub st410_23, 0
    f_srlw_ri_stub st410_24, 0
    f_or_rr_stub st410_25, 0
    f_xor_rr_stub st410_26, 0
    f_or_rr_stub st410_27, 0
    f_sll_add_stub st410_28, 0
    f_lhu_stub st410_29, 0
    f_sllw_ri_stub st410_30, 0
    f_srlw_ri_stub st410_31, 1
.gadget stitch_411
    f_xor_rr_body st411_0, 0, _, _, 1
    f_sll_ri_body st411_1, 0, 12, _, 1
    mov x1, x12
    f_and_ri_body st411_2, 0, _, _, 1
    mov x2, x12
    f_srl_ri_body st411_3, 0, 1, _, 1
    mov x1, x12
    f_sll_ri_body st411_4, 0, 2, _, 1
    f_or_rr_body st411_5, 0, 12, 1, 1
    mov x1, x12
    f_and_rr_body st411_6, 0, 12, _, 1
    mov x2, x12
    f_and_rr_body st411_7, 0, 1, _, 1
    f_srlw_ri_body st411_8, 0, 12, _, 1
    mov x1, x12
    f_sllw_ri_body st411_9, 0, 2, _, 1
    f_or_rr_body st411_10, 0, 12, 1, 1
    mov x1, x12
    f_and_rr_body st411_11, 0, 12, _, 1
    mov x2, x12
    f_and_rr_body st411_12, 0, 1, _, 1
    f_srlw_ri_body st411_13, 0, 12, _, 1
    mov x1, x12
    f_sllw_ri_body st411_14, 0, 2, _, 1
    f_or_rr_body st411_15, 0, 12, 1, 1
    mov x1, x12
    f_and_rr_body st411_16, 0, 12, _, 1
    mov x2, x12
    f_and_rr_body st411_17, 0, 1, _, 1
    f_srlw_ri_body st411_18, 0, 12, _, 1
    mov x1, x12
    f_sllw_ri_body st411_19, 0, 2, _, 1
    f_or_rr_body st411_20, 0, 12, 1, 1
    mov x1, x12
    f_and_ri_body st411_21, 0, 12, _, 1
    f_sll_ri_body st411_22, 0, 12, _, 1
    mov x2, x12
    f_srl_ri_body st411_23, 0, 1, _, 1
    f_or_rr_body st411_24, 0, 2, 12, 1
    mov x1, x12
    f_and_rr_body st411_25, 0, 12, _, 1
    mov x2, x12
    f_and_rr_body st411_26, 0, 1, _, 1
    f_srlw_ri_body st411_27, 0, 12, _, 1
    mov x1, x12
    f_sllw_ri_body st411_28, 0, 2, _, 1
    f_or_rr_body st411_29, 0, 12, 1, 0
    f_and_ri_body st411_30, 0, _, _, 0
    f_and_ri_body st411_31, 1, _, _, 0
    f_xor_rr_stub st411_0, 0
    f_sll_ri_stub st411_1, 0
    f_and_ri_stub st411_2, 0
    f_srl_ri_stub st411_3, 0
    f_sll_ri_stub st411_4, 0
    f_or_rr_stub st411_5, 0
    f_and_rr_stub st411_6, 0
    f_and_rr_stub st411_7, 0
    f_srlw_ri_stub st411_8, 0
    f_sllw_ri_stub st411_9, 0
    f_or_rr_stub st411_10, 0
    f_and_rr_stub st411_11, 0
    f_and_rr_stub st411_12, 0
    f_srlw_ri_stub st411_13, 0
    f_sllw_ri_stub st411_14, 0
    f_or_rr_stub st411_15, 0
    f_and_rr_stub st411_16, 0
    f_and_rr_stub st411_17, 0
    f_srlw_ri_stub st411_18, 0
    f_sllw_ri_stub st411_19, 0
    f_or_rr_stub st411_20, 0
    f_and_ri_stub st411_21, 0
    f_sll_ri_stub st411_22, 0
    f_srl_ri_stub st411_23, 0
    f_or_rr_stub st411_24, 0
    f_and_rr_stub st411_25, 0
    f_and_rr_stub st411_26, 0
    f_srlw_ri_stub st411_27, 0
    f_sllw_ri_stub st411_28, 0
    f_or_rr_stub st411_29, 0
    f_and_ri_stub st411_30, 0
    f_and_ri_stub st411_31, 1
.gadget stitch_412
    f_srl_ri_body st412_0, 0, _, _, 1
    mov x1, x12
    f_sll_ri_body st412_1, 0, _, _, 1
    f_or_rr_body st412_2, 0, 12, 1, 1
    mov x1, x12
    f_and_rr_body st412_3, 0, 12, _, 1
    mov x2, x12
    f_and_rr_body st412_4, 0, 1, _, 1
    f_srlw_ri_body st412_5, 0, 12, _, 1
    mov x1, x12
    f_sllw_ri_body st412_6, 0, 2, _, 1
    f_or_rr_body st412_7, 0, 12, 1, 1
    mov x1, x12
    f_and_rr_body st412_8, 0, 12, _, 1
    mov x2, x12
    f_and_rr_body st412_9, 0, 1, _, 1
    f_srlw_ri_body st412_10, 0, 12, _, 1
    mov x1, x12
    f_sllw_ri_body st412_11, 0, 2, _, 1
    f_or_rr_body st412_12, 0, 12, 1, 1
    mov x1, x12
    f_and_rr_body st412_13, 0, 12, _, 1
    mov x2, x12
    f_and_rr_body st412_14, 0, 1, _, 1
    f_srlw_ri_body st412_15, 0, 12, _, 1
    mov x1, x12
    f_sllw_ri_body st412_16, 0, 2, _, 1
    f_or_rr_body st412_17, 0, 12, 1, 1
    mov x1, x12
    f_and_ri_body st412_18, 0, 12, _, 1
    f_sll_ri_body st412_19, 0, 12, _, 1
    mov x2, x12
    f_srl_ri_body st412_20, 0, 1, _, 1
    f_or_rr_body st412_21, 0, 2, 12, 1
    mov x1, x12
    f_and_rr_body st412_22, 0, 12, _, 1
    mov x2, x12
    f_and_rr_body st412_23, 0, 1, _, 1
    mov x1, x12
    f_srlw_ri_body st412_24, 0, _, _, 1
    mov x3, x12
    f_and_ri_body st412_25, 0, 12, _, 1
    mov x4, x12
    f_srlw_ri_body st412_26, 0, 1, _, 1
    mov x1, x12
    f_sllw_ri_body st412_27, 0, 2, _, 1
    mov x2, x12
    f_sllw_ri_body st412_28, 0, 4, _, 0
    f_or_rr_body st412_29, 0, 2, 1, 1
    mov x1, x12
    f_srl_ri_body st412_30, 0, 3, _, 0
    f_and_rr_body st412_31, 1, 1, _, 0
    f_srl_ri_stub st412_0, 0
    f_sll_ri_stub st412_1, 0
    f_or_rr_stub st412_2, 0
    f_and_rr_stub st412_3, 0
    f_and_rr_stub st412_4, 0
    f_srlw_ri_stub st412_5, 0
    f_sllw_ri_stub st412_6, 0
    f_or_rr_stub st412_7, 0
    f_and_rr_stub st412_8, 0
    f_and_rr_stub st412_9, 0
    f_srlw_ri_stub st412_10, 0
    f_sllw_ri_stub st412_11, 0
    f_or_rr_stub st412_12, 0
    f_and_rr_stub st412_13, 0
    f_and_rr_stub st412_14, 0
    f_srlw_ri_stub st412_15, 0
    f_sllw_ri_stub st412_16, 0
    f_or_rr_stub st412_17, 0
    f_and_ri_stub st412_18, 0
    f_sll_ri_stub st412_19, 0
    f_srl_ri_stub st412_20, 0
    f_or_rr_stub st412_21, 0
    f_and_rr_stub st412_22, 0
    f_and_rr_stub st412_23, 0
    f_srlw_ri_stub st412_24, 0
    f_and_ri_stub st412_25, 0
    f_srlw_ri_stub st412_26, 0
    f_sllw_ri_stub st412_27, 0
    f_sllw_ri_stub st412_28, 0
    f_or_rr_stub st412_29, 0
    f_srl_ri_stub st412_30, 0
    f_and_rr_stub st412_31, 1
.gadget stitch_413
    f_and_ri_body st413_0, 0, _, _, 0
    f_sll_add_body st413_1, 0, _, _, 0
    f_addw_ri_body st413_2, 0, _, _, 1
    mov x1, x12
    f_sd_body st413_3, 0, _, _, 0
    f_add_ri_body st413_4, 0, 1, _, 0
    f_add_ri_body st413_5, 0, _, _, 0
    f_bne_bk_body st413_6, 1, _, _, 0
    f_and_ri_stub st413_0, 0
    f_sll_add_stub st413_1, 0
    f_addw_ri_stub st413_2, 0
    f_sd_stub st413_3, 0
    f_add_ri_stub st413_4, 0
    f_add_ri_stub st413_5, 0
    f_bne_bk_stub st413_6, 1
.gadget stitch_414
    f_addi_body st414_0, 0, _, _, 1
    mov x1, x12
    f_sd_body st414_1, 0, _, 12, 0
    f_ld_body st414_2, 0, _, _, 1
    mov x2, x12
    f_add_ri_body st414_3, 0, _, _, 0
    f_sd_body st414_4, 0, _, 1, 0
    f_srl_ri_body st414_5, 0, 2, _, 1
    mov x3, x12
    f_srl_ri_body st414_6, 0, 2, _, 1
    f_and_ri_body st414_7, 0, 12, _, 1
    mov x2, x12
    f_sd_body st414_8, 0, _, 1, 0
    f_and_ri_body st414_9, 0, 3, _, 1
    mov x1, x12
    f_add_ri_body st414_10, 0, _, _, 0
    f_add_ri_body st414_11, 0, 2, _, 0
    f_beq_body st414_12, 1, 1, _, 0
    f_addi_stub st414_0, 0
    f_sd_stub st414_1, 0
    f_ld_stub st414_2, 0
    f_add_ri_stub st414_3, 0
    f_sd_stub st414_4, 0
    f_srl_ri_stub st414_5, 0
    f_srl_ri_stub st414_6, 0
    f_and_ri_stub st414_7, 0
    f_sd_stub st414_8, 0
    f_and_ri_stub st414_9, 0
    f_add_ri_stub st414_10, 0
    f_add_ri_stub st414_11, 0
    f_beq_stub st414_12, 1
.gadget stitch_415
    f_mov_const_body st415_0, 0, _, _, 0
    f_add_ri_body st415_1, 0, _, _, 0
    f_add_ri_body st415_2, 0, _, _, 0
    f_jal_link_body st415_3, 1, _, _, 0
    f_mov_const_stub st415_0, 0
    f_add_ri_stub st415_1, 0
    f_add_ri_stub st415_2, 0
    f_jal_link_stub st415_3, 1
.gadget stitch_416
    f_mov_const_body st416_0, 0, _, _, 0
    f_add_ri_body st416_1, 0, _, _, 0
    f_jal_link_body st416_2, 1, _, _, 0
    f_mov_const_stub st416_0, 0
    f_add_ri_stub st416_1, 0
    f_jal_link_stub st416_2, 1
.gadget stitch_417
    f_and_ri_body st417_0, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st417_1, 0, _, _, 1
    mov x2, x12
    f_sll_ri_body st417_2, 0, 1, _, 1
    mov x1, x12
    f_sll_ri_body st417_3, 0, _, _, 1
    mov x3, x12
    f_srl_ri_body st417_4, 0, 2, _, 1
    mov x2, x12
    f_add_rr_body st417_5, 0, 1, _, 1
    mov x1, x12
    f_and_rr_body st417_6, 0, 3, 2, 1
    f_add_rr_body st417_7, 0, 1, 12, 0
    f_addi_body st417_8, 0, _, _, 0
    f_jalr_cached_body st417_9, 1, _, _, 0
    f_and_ri_stub st417_0, 0
    f_mov_const_stub st417_1, 0
    f_sll_ri_stub st417_2, 0
    f_sll_ri_stub st417_3, 0
    f_srl_ri_stub st417_4, 0
    f_add_rr_stub st417_5, 0
    f_and_rr_stub st417_6, 0
    f_add_rr_stub st417_7, 0
    f_addi_stub st417_8, 0
    f_jalr_cached_stub st417_9, 1
.gadget stitch_418
    f_addi_body st418_0, 0, _, _, 0
    f_add_ri_body st418_1, 0, _, _, 0
    f_add_ri_body st418_2, 0, _, _, 0
    f_add_ri_body st418_3, 0, _, _, 0
    f_jal_link_body st418_4, 1, _, _, 0
    f_addi_stub st418_0, 0
    f_add_ri_stub st418_1, 0
    f_add_ri_stub st418_2, 0
    f_add_ri_stub st418_3, 0
    f_jal_link_stub st418_4, 1
.gadget stitch_419
    f_ld_body st419_0, 0, _, _, 1
    f_sub_rr_body st419_1, 0, _, 12, 1
    f_bltu_body st419_2, 1, 12, _, 0
    f_ld_stub st419_0, 0
    f_sub_rr_stub st419_1, 0
    f_bltu_stub st419_2, 1
.gadget stitch_420
    f_ld_body st420_0, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st420_1, 0, _, _, 0
    f_beq_body st420_2, 1, 1, _, 0
    f_ld_stub st420_0, 0
    f_add_ri_stub st420_1, 0
    f_beq_stub st420_2, 1
.gadget stitch_421
    f_sh_body st421_0, 0, _, _, 0
    f_b_body st421_1, 1, _, _, 0
    f_sh_stub st421_0, 0
    f_b_stub st421_1, 1
.gadget stitch_422
    f_add_ri_body st422_0, 0, _, _, 0
    f_lw_body st422_1, 0, _, _, 1
    f_bne_body st422_2, 1, 12, _, 0
    f_add_ri_stub st422_0, 0
    f_lw_stub st422_1, 0
    f_bne_stub st422_2, 1
.gadget stitch_423
    f_ld_body st423_0, 0, _, _, 0
    f_sw_body st423_1, 0, _, _, 0
    f_sll_add_body st423_2, 0, _, _, 0
    f_lhu_body st423_3, 0, _, _, 0
    f_lhu_body st423_4, 0, _, _, 0
    f_jal_link_body st423_5, 1, _, _, 0
    f_ld_stub st423_0, 0
    f_sw_stub st423_1, 0
    f_sll_add_stub st423_2, 0
    f_lhu_stub st423_3, 0
    f_lhu_stub st423_4, 0
    f_jal_link_stub st423_5, 1
.gadget stitch_424
    f_addi_body st424_0, 0, _, _, 0
    f_sll_add_body st424_1, 0, _, _, 0
    f_lw_body st424_2, 0, _, _, 1
    mov x1, x12
    f_lw_body st424_3, 0, _, _, 1
    f_subw_rr_body st424_4, 0, 12, 1, 0
    f_jal_link_body st424_5, 1, _, _, 0
    f_addi_stub st424_0, 0
    f_sll_add_stub st424_1, 0
    f_lw_stub st424_2, 0
    f_lw_stub st424_3, 0
    f_subw_rr_stub st424_4, 0
    f_jal_link_stub st424_5, 1
.gadget stitch_425
    f_srlw_ri_body st425_0, 0, _, _, 1
    mov x1, x12
    f_sllw_ri_body st425_1, 0, _, _, 1
    mov x2, x12
    f_and_rr_body st425_2, 0, _, _, 1
    mov x3, x12
    f_and_rr_body st425_3, 0, _, _, 1
    mov x4, x12
    f_or_rr_body st425_4, 0, 2, 1, 1
    mov x1, x12
    f_srlw_ri_body st425_5, 0, 4, _, 1
    mov x2, x12
    f_sllw_ri_body st425_6, 0, 3, _, 1
    f_or_rr_body st425_7, 0, 12, 2, 1
    mov x2, x12
    f_and_ri_body st425_8, 0, 1, _, 1
    mov x3, x12
    f_and_ri_body st425_9, 0, 1, _, 1
    f_srlw_ri_body st425_10, 0, 12, _, 1
    mov x1, x12
    f_sllw_ri_body st425_11, 0, 3, _, 1
    mov x3, x12
    f_and_rr_body st425_12, 0, 2, _, 1
    mov x4, x12
    f_or_rr_body st425_13, 0, 3, 1, 1
    mov x1, x12
    f_and_rr_body st425_14, 0, 2, _, 1
    f_srlw_ri_body st425_15, 0, 12, _, 1
    mov x2, x12
    f_sllw_ri_body st425_16, 0, 4, _, 1
    mov x3, x12
    f_and_ri_body st425_17, 0, 1, _, 1
    mov x4, x12
    f_and_ri_body st425_18, 0, 1, _, 1
    mov x1, x12
    f_or_rr_body st425_19, 0, 3, 2, 1
    mov x2, x12
    f_sllw_ri_body st425_20, 0, 4, _, 1
    mov x3, x12
    f_srlw_ri_body st425_21, 0, 1, _, 1
    mov x1, x12
    f_srlw_ri_body st425_22, 0, 2, _, 1
    mov x2, x12
    f_or_rr_body st425_23, 0, 3, 1, 1
    f_xor_rr_body st425_24, 0, 2, 12, 0
    f_sll_add_body st425_25, 0, _, _, 0
    f_lhu_body st425_26, 0, _, _, 1
    mov x1, x12
    f_or_rr_body st425_27, 0, _, _, 1
    f_sllw_ri_body st425_28, 0, 12, _, 1
    f_xor_rr_body st425_29, 0, 1, 12, 1
    f_sll_ri_body st425_30, 0, 12, _, 0
    f_and_ri_body st425_31, 1, 1, _, 0
    f_srlw_ri_stub st425_0, 0
    f_sllw_ri_stub st425_1, 0
    f_and_rr_stub st425_2, 0
    f_and_rr_stub st425_3, 0
    f_or_rr_stub st425_4, 0
    f_srlw_ri_stub st425_5, 0
    f_sllw_ri_stub st425_6, 0
    f_or_rr_stub st425_7, 0
    f_and_ri_stub st425_8, 0
    f_and_ri_stub st425_9, 0
    f_srlw_ri_stub st425_10, 0
    f_sllw_ri_stub st425_11, 0
    f_and_rr_stub st425_12, 0
    f_or_rr_stub st425_13, 0
    f_and_rr_stub st425_14, 0
    f_srlw_ri_stub st425_15, 0
    f_sllw_ri_stub st425_16, 0
    f_and_ri_stub st425_17, 0
    f_and_ri_stub st425_18, 0
    f_or_rr_stub st425_19, 0
    f_sllw_ri_stub st425_20, 0
    f_srlw_ri_stub st425_21, 0
    f_srlw_ri_stub st425_22, 0
    f_or_rr_stub st425_23, 0
    f_xor_rr_stub st425_24, 0
    f_sll_add_stub st425_25, 0
    f_lhu_stub st425_26, 0
    f_or_rr_stub st425_27, 0
    f_sllw_ri_stub st425_28, 0
    f_xor_rr_stub st425_29, 0
    f_sll_ri_stub st425_30, 0
    f_and_ri_stub st425_31, 1
.gadget stitch_426
    f_or_rr_body st426_0, 0, _, _, 1
    mov x1, x12
    f_and_rr_body st426_1, 0, _, _, 1
    mov x2, x12
    f_and_ri_body st426_2, 0, 1, _, 1
    mov x3, x12
    f_srlw_ri_body st426_3, 0, 2, _, 1
    mov x2, x12
    f_and_ri_body st426_4, 0, 1, _, 1
    mov x1, x12
    f_sllw_ri_body st426_5, 0, _, _, 1
    f_or_rr_body st426_6, 0, 12, 2, 1
    mov x2, x12
    f_srlw_ri_body st426_7, 0, 1, _, 1
    mov x1, x12
    f_sllw_ri_body st426_8, 0, 3, _, 1
    f_or_rr_body st426_9, 0, 12, 1, 1
    mov x1, x12
    f_and_rr_body st426_10, 0, 2, _, 1
    mov x3, x12
    f_and_rr_body st426_11, 0, 2, _, 1
    mov x2, x12
    f_and_ri_body st426_12, 0, 1, _, 1
    mov x4, x12
    f_sllw_ri_body st426_13, 0, 3, _, 1
    mov x3, x12
    f_srlw_ri_body st426_14, 0, 2, _, 1
    mov x2, x12
    f_and_ri_body st426_15, 0, 1, _, 1
    mov x1, x12
    f_or_rr_body st426_16, 0, 3, 2, 1
    mov x2, x12
    f_srlw_ri_body st426_17, 0, 1, _, 1
    mov x1, x12
    f_sllw_ri_body st426_18, 0, 4, _, 1
    f_or_rr_body st426_19, 0, 12, 1, 1
    mov x1, x12
    f_srlw_ri_body st426_20, 0, 2, _, 1
    f_xor_rr_body st426_21, 0, 12, 1, 0
    f_sll_add_body st426_22, 0, _, _, 0
    f_lhu_body st426_23, 0, _, _, 1
    mov x1, x12
    f_sllw_ri_body st426_24, 0, _, _, 1
    f_xor_rr_body st426_25, 0, 12, 1, 1
    f_sll_ri_body st426_26, 0, 12, _, 1
    mov x2, x12
    f_and_ri_body st426_27, 0, 1, _, 1
    mov x1, x12
    f_srl_ri_body st426_28, 0, 2, _, 1
    mov x2, x12
    f_sll_ri_body st426_29, 0, 1, _, 1
    f_or_rr_body st426_30, 0, 12, 2, 1
    f_and_rr_body st426_31, 1, _, 12, 0
    f_or_rr_stub st426_0, 0
    f_and_rr_stub st426_1, 0
    f_and_ri_stub st426_2, 0
    f_srlw_ri_stub st426_3, 0
    f_and_ri_stub st426_4, 0
    f_sllw_ri_stub st426_5, 0
    f_or_rr_stub st426_6, 0
    f_srlw_ri_stub st426_7, 0
    f_sllw_ri_stub st426_8, 0
    f_or_rr_stub st426_9, 0
    f_and_rr_stub st426_10, 0
    f_and_rr_stub st426_11, 0
    f_and_ri_stub st426_12, 0
    f_sllw_ri_stub st426_13, 0
    f_srlw_ri_stub st426_14, 0
    f_and_ri_stub st426_15, 0
    f_or_rr_stub st426_16, 0
    f_srlw_ri_stub st426_17, 0
    f_sllw_ri_stub st426_18, 0
    f_or_rr_stub st426_19, 0
    f_srlw_ri_stub st426_20, 0
    f_xor_rr_stub st426_21, 0
    f_sll_add_stub st426_22, 0
    f_lhu_stub st426_23, 0
    f_sllw_ri_stub st426_24, 0
    f_xor_rr_stub st426_25, 0
    f_sll_ri_stub st426_26, 0
    f_and_ri_stub st426_27, 0
    f_srl_ri_stub st426_28, 0
    f_sll_ri_stub st426_29, 0
    f_or_rr_stub st426_30, 0
    f_and_rr_stub st426_31, 1
.gadget stitch_427
    f_sd_body st427_0, 0, _, _, 0
    f_lbu_body st427_1, 0, _, _, 1
    mov x1, x12
    f_addw_ri_body st427_2, 0, 12, _, 1
    f_sltu_ri_body st427_3, 0, 12, _, 1
    mov x2, x12
    f_addi_body st427_4, 0, 1, _, 0
    f_bne_bk_body st427_5, 1, 2, _, 0
    f_sd_stub st427_0, 0
    f_lbu_stub st427_1, 0
    f_addw_ri_stub st427_2, 0
    f_sltu_ri_stub st427_3, 0
    f_addi_stub st427_4, 0
    f_bne_bk_stub st427_5, 1
.gadget stitch_428
    f_lbu_body st428_0, 0, _, _, 1
    mov x1, x12
    f_add_rr_body st428_1, 0, _, _, 1
    mov x2, x12
    f_ld_body st428_2, 0, _, _, 1
    mov x3, x12
    f_addw_rr_body st428_3, 0, 1, _, 1
    f_sb_body st428_4, 0, 12, 2, 0
    f_ld_body st428_5, 0, _, _, 1
    mov x1, x12
    f_addi_body st428_6, 0, _, _, 0
    f_addi_body st428_7, 0, 3, _, 0
    f_addi_body st428_8, 1, 1, _, 0
    f_lbu_stub st428_0, 0
    f_add_rr_stub st428_1, 0
    f_ld_stub st428_2, 0
    f_addw_rr_stub st428_3, 0
    f_sb_stub st428_4, 0
    f_ld_stub st428_5, 0
    f_addi_stub st428_6, 0
    f_addi_stub st428_7, 0
    f_addi_stub st428_8, 1
.gadget stitch_429
    f_lw_body st429_0, 0, _, _, 0
    f_ld_body st429_1, 0, _, _, 0
    f_sll_add_body st429_2, 0, _, _, 0
    f_ld_body st429_3, 0, _, _, 0
    f_and_ri_body st429_4, 1, _, _, 0
    f_lw_stub st429_0, 0
    f_ld_stub st429_1, 0
    f_sll_add_stub st429_2, 0
    f_ld_stub st429_3, 0
    f_and_ri_stub st429_4, 1
.gadget stitch_430
    f_lw_body st430_0, 0, _, _, 1
    mov x1, x12
    f_subw_rr_body st430_1, 0, _, 12, 1
    f_and_rr_body st430_2, 0, 12, 1, 1
    f_beq_bk_body st430_3, 1, 12, _, 0
    f_lw_stub st430_0, 0
    f_subw_rr_stub st430_1, 0
    f_and_rr_stub st430_2, 0
    f_beq_bk_stub st430_3, 1
.gadget stitch_431
    f_sd_body st431_0, 0, _, _, 0
    f_lw_body st431_1, 0, _, _, 1
    mov x1, x12
    f_addw_ri_body st431_2, 0, _, _, 1
    mov x2, x12
    f_addi_body st431_3, 0, _, _, 0
    f_blt_bk_body st431_4, 1, 2, 1, 0
    f_sd_stub st431_0, 0
    f_lw_stub st431_1, 0
    f_addw_ri_stub st431_2, 0
    f_addi_stub st431_3, 0
    f_blt_bk_stub st431_4, 1
.gadget stitch_432
    f_addi_body st432_0, 0, _, _, 0
    f_sll_ri_body st432_1, 0, _, _, 1
    f_srl_ri_body st432_2, 0, 12, _, 0
    f_b_body st432_3, 1, _, _, 0
    f_addi_stub st432_0, 0
    f_sll_ri_stub st432_1, 0
    f_srl_ri_stub st432_2, 0
    f_b_stub st432_3, 1
.gadget stitch_433
    f_lwu_body st433_0, 0, _, _, 1
    mov x1, x12
    f_addi_body st433_1, 0, _, _, 1
    mov x2, x12
    f_addi_body st433_2, 0, _, _, 0
    f_sub_rr_body st433_3, 0, 1, _, 1
    f_addw_ri_body st433_4, 0, 12, _, 1
    f_sw_body st433_5, 0, 12, _, 0
    f_bltu_body st433_6, 1, 2, _, 0
    f_lwu_stub st433_0, 0
    f_addi_stub st433_1, 0
    f_addi_stub st433_2, 0
    f_sub_rr_stub st433_3, 0
    f_addw_ri_stub st433_4, 0
    f_sw_stub st433_5, 0
    f_bltu_stub st433_6, 1
.gadget stitch_434
    f_add_ri_body st434_0, 0, _, _, 0
    f_add_ri_body st434_1, 0, _, _, 0
    f_sd_body st434_2, 0, _, _, 0
    f_jal_link_body st434_3, 1, _, _, 0
    f_add_ri_stub st434_0, 0
    f_add_ri_stub st434_1, 0
    f_sd_stub st434_2, 0
    f_jal_link_stub st434_3, 1
.gadget stitch_435
    f_mov_const_body st435_0, 0, _, _, 1
    f_and_rr_body st435_1, 0, _, 12, 1
    f_bltu_ir_body st435_2, 1, 12, _, 0
    f_mov_const_stub st435_0, 0
    f_and_rr_stub st435_1, 0
    f_bltu_ir_stub st435_2, 1
.gadget stitch_436
    f_srlw_ri_body st436_0, 0, _, _, 1
    f_and_ri_body st436_1, 0, 12, _, 1
    f_addw_ri_body st436_2, 1, 12, _, 0
    f_srlw_ri_stub st436_0, 0
    f_and_ri_stub st436_1, 0
    f_addw_ri_stub st436_2, 1
.gadget stitch_437
    f_sll_ri_body st437_0, 0, _, _, 1
    mov x1, x12
    f_and_ri_body st437_1, 0, _, _, 0
    f_bge_body st437_2, 1, 1, _, 0
    f_sll_ri_stub st437_0, 0
    f_and_ri_stub st437_1, 0
    f_bge_stub st437_2, 1
.gadget stitch_438
    f_addi_body st438_0, 0, _, _, 1
    mov x1, x12
    f_addi_body st438_1, 0, _, _, 1
    mov x2, x12
    f_sltu_ri_body st438_2, 0, 1, _, 1
    mov x1, x12
    f_sltu_ri_body st438_3, 0, 2, _, 1
    f_or_rr_body st438_4, 0, 1, 12, 1
    mov x1, x12
    f_addw_ri_body st438_5, 0, _, _, 0
    f_bne_body st438_6, 1, 1, _, 0
    f_addi_stub st438_0, 0
    f_addi_stub st438_1, 0
    f_sltu_ri_stub st438_2, 0
    f_sltu_ri_stub st438_3, 0
    f_or_rr_stub st438_4, 0
    f_addw_ri_stub st438_5, 0
    f_bne_stub st438_6, 1
.gadget stitch_439
    f_ld_body st439_0, 0, _, _, 1
    mov x1, x12
    f_addi_body st439_1, 0, _, _, 1
    mov x2, x12
    f_sd_body st439_2, 0, _, 12, 0
    f_ld_body st439_3, 0, 1, _, 1
    mov x1, x12
    f_sd_body st439_4, 0, _, 2, 0
    f_sub_rr_body st439_5, 0, _, 1, 1
    f_add_rr_body st439_6, 0, _, 12, 0
    f_jal_link_body st439_7, 1, _, _, 0
    f_ld_stub st439_0, 0
    f_addi_stub st439_1, 0
    f_sd_stub st439_2, 0
    f_ld_stub st439_3, 0
    f_sd_stub st439_4, 0
    f_sub_rr_stub st439_5, 0
    f_add_rr_stub st439_6, 0
    f_jal_link_stub st439_7, 1
.gadget stitch_440
    f_lw_body st440_0, 0, _, _, 1
    mov x1, x12
    f_ld_body st440_1, 0, _, _, 1
    mov x2, x12
    f_lw_body st440_2, 0, _, _, 1
    mov x3, x12
    f_addw_ri_body st440_3, 0, 1, _, 1
    mov x1, x12
    f_sll_srl_body st440_4, 0, _, _, 1
    mov x4, x12
    f_sw_body st440_5, 0, 1, _, 0
    f_add_rr_body st440_6, 0, 4, 2, 1
    f_sb_body st440_7, 0, 3, 12, 0
    f_lw_body st440_8, 0, _, _, 1
    f_bne_bk_body st440_9, 1, 12, _, 0
    f_lw_stub st440_0, 0
    f_ld_stub st440_1, 0
    f_lw_stub st440_2, 0
    f_addw_ri_stub st440_3, 0
    f_sll_srl_stub st440_4, 0
    f_sw_stub st440_5, 0
    f_add_rr_stub st440_6, 0
    f_sb_stub st440_7, 0
    f_lw_stub st440_8, 0
    f_bne_bk_stub st440_9, 1
.gadget stitch_441
    f_addw_ri_body st441_0, 0, _, _, 1
    f_and_ri_body st441_1, 0, 12, _, 0
    f_mov_const_body st441_2, 0, _, _, 0
    f_b_body st441_3, 1, _, _, 0
    f_addw_ri_stub st441_0, 0
    f_and_ri_stub st441_1, 0
    f_mov_const_stub st441_2, 0
    f_b_stub st441_3, 1
.gadget stitch_442
    f_mov_const_body st442_0, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st442_1, 0, _, _, 0
    f_beq_body st442_2, 1, _, 1, 0
    f_mov_const_stub st442_0, 0
    f_mov_const_stub st442_1, 0
    f_beq_stub st442_2, 1
.gadget stitch_443
    f_sd_body st443_0, 0, _, _, 0
    f_addi_body st443_1, 0, _, _, 1
    f_bltu_bk_body st443_2, 1, 12, _, 0
    f_sd_stub st443_0, 0
    f_addi_stub st443_1, 0
    f_bltu_bk_stub st443_2, 1
.gadget stitch_444
    f_addi_body st444_0, 0, _, _, 1
    mov x1, x12
    f_ld_body st444_1, 0, _, _, 1
    f_sd_body st444_2, 0, 12, 1, 0
    f_mov_const_body st444_3, 0, _, _, 0
    f_add_ri_body st444_4, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st444_5, 0, _, _, 0
    f_add_ri_body st444_6, 0, _, _, 0
    f_beq_body st444_7, 1, 1, _, 0
    f_addi_stub st444_0, 0
    f_ld_stub st444_1, 0
    f_sd_stub st444_2, 0
    f_mov_const_stub st444_3, 0
    f_add_ri_stub st444_4, 0
    f_add_ri_stub st444_5, 0
    f_add_ri_stub st444_6, 0
    f_beq_stub st444_7, 1
.gadget stitch_445
    f_mov_const_body st445_0, 0, _, _, 1
    mov x1, x12
    f_sll_ri_body st445_1, 0, _, _, 1
    mov x2, x12
    f_add_ri_body st445_2, 0, _, _, 0
    f_add_ri_body st445_3, 0, _, _, 1
    mov x3, x12
    f_sltu_rr_body st445_4, 0, 1, _, 0
    f_mov_const_body st445_5, 0, _, _, 0
    f_mov_const_body st445_6, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st445_7, 0, _, _, 0
    f_mov_const_body st445_8, 0, _, _, 0
    f_mov_const_body st445_9, 0, _, _, 0
    f_srl_ri_body st445_10, 0, 2, _, 0
    f_lbu_body st445_11, 0, 3, _, 1
    mov x2, x12
    f_addw_ri_body st445_12, 0, 12, _, 1
    mov x3, x12
    f_addw_ri_body st445_13, 0, 2, _, 0
    f_bgeu_body st445_14, 1, 1, 3, 0
    f_mov_const_stub st445_0, 0
    f_sll_ri_stub st445_1, 0
    f_add_ri_stub st445_2, 0
    f_add_ri_stub st445_3, 0
    f_sltu_rr_stub st445_4, 0
    f_mov_const_stub st445_5, 0
    f_mov_const_stub st445_6, 0
    f_mov_const_stub st445_7, 0
    f_mov_const_stub st445_8, 0
    f_mov_const_stub st445_9, 0
    f_srl_ri_stub st445_10, 0
    f_lbu_stub st445_11, 0
    f_addw_ri_stub st445_12, 0
    f_addw_ri_stub st445_13, 0
    f_bgeu_stub st445_14, 1
.gadget stitch_446
    f_ld_body st446_0, 0, _, _, 1
    f_sd_body st446_1, 0, 12, _, 0
    f_mov_const_body st446_2, 0, _, _, 0
    f_and_ri_body st446_3, 0, _, _, 1
    f_sd_body st446_4, 0, 12, _, 0
    f_srl_ri_body st446_5, 0, _, _, 1
    f_and_ri_body st446_6, 0, 12, _, 1
    f_xor_ri_body st446_7, 0, 12, _, 0
    f_srl_ri_body st446_8, 0, _, _, 1
    f_and_ri_body st446_9, 0, 12, _, 0
    f_sll_add_body st446_10, 1, _, _, 0
    f_ld_stub st446_0, 0
    f_sd_stub st446_1, 0
    f_mov_const_stub st446_2, 0
    f_and_ri_stub st446_3, 0
    f_sd_stub st446_4, 0
    f_srl_ri_stub st446_5, 0
    f_and_ri_stub st446_6, 0
    f_xor_ri_stub st446_7, 0
    f_srl_ri_stub st446_8, 0
    f_and_ri_stub st446_9, 0
    f_sll_add_stub st446_10, 1
.gadget stitch_447
    f_sllw_ri_body st447_0, 0, _, _, 1
    mov x1, x12
    f_addw_ri_body st447_1, 0, _, _, 1
    mov x2, x12
    f_mov_const_body st447_2, 0, _, _, 0
    f_sraw_ri_body st447_3, 0, 1, _, 0
    f_bltu_bk_body st447_4, 1, 2, _, 0
    f_sllw_ri_stub st447_0, 0
    f_addw_ri_stub st447_1, 0
    f_mov_const_stub st447_2, 0
    f_sraw_ri_stub st447_3, 0
    f_bltu_bk_stub st447_4, 1
.gadget stitch_448
    f_ld_body st448_0, 0, _, _, 1
    f_ld_body st448_1, 0, 12, _, 1
    f_sll_ri_body st448_2, 0, 12, _, 1
    f_bge_bk_body st448_3, 1, 12, _, 0
    f_ld_stub st448_0, 0
    f_ld_stub st448_1, 0
    f_sll_ri_stub st448_2, 0
    f_bge_bk_stub st448_3, 1
.gadget stitch_449
    f_ld_body st449_0, 0, _, _, 1
    mov x1, x12
    f_lw_body st449_1, 0, _, _, 1
    mov x2, x12
    f_mov_const_body st449_2, 0, _, _, 1
    mov x3, x12
    f_and_rr_body st449_3, 0, _, 1, 1
    mov x1, x12
    f_sll_ri_body st449_4, 0, 2, _, 1
    mov x2, x12
    f_sll_ri_body st449_5, 0, 1, _, 1
    mov x4, x12
    f_srl_ri_body st449_6, 0, 2, _, 1
    mov x2, x12
    f_srl_ri_body st449_7, 0, 4, _, 1
    mov x4, x12
    f_sll_ri_body st449_8, 0, 2, _, 1
    mov x2, x12
    f_addi_body st449_9, 0, 3, _, 1
    mov x3, x12
    f_add_rr_body st449_10, 0, 2, 4, 1
    mov x2, x12
    f_lw_body st449_11, 0, _, _, 1
    mov x4, x12
    f_add_rr_body st449_12, 0, 2, 3, 1
    f_sll_ri_body st449_13, 0, 12, _, 1
    mov x2, x12
    f_lw_body st449_14, 0, _, _, 0
    f_ld_body st449_15, 0, _, _, 0
    f_addw_ri_body st449_16, 0, 1, _, 0
    f_add_rr_body st449_17, 0, _, 2, 0
    f_beq_body st449_18, 1, 4, _, 0
    f_ld_stub st449_0, 0
    f_lw_stub st449_1, 0
    f_mov_const_stub st449_2, 0
    f_and_rr_stub st449_3, 0
    f_sll_ri_stub st449_4, 0
    f_sll_ri_stub st449_5, 0
    f_srl_ri_stub st449_6, 0
    f_srl_ri_stub st449_7, 0
    f_sll_ri_stub st449_8, 0
    f_addi_stub st449_9, 0
    f_add_rr_stub st449_10, 0
    f_lw_stub st449_11, 0
    f_add_rr_stub st449_12, 0
    f_sll_ri_stub st449_13, 0
    f_lw_stub st449_14, 0
    f_ld_stub st449_15, 0
    f_addw_ri_stub st449_16, 0
    f_add_rr_stub st449_17, 0
    f_beq_stub st449_18, 1
.gadget stitch_450
    f_lbu_body st450_0, 0, _, _, 1
    f_sb_body st450_1, 0, 12, _, 0
    f_jalr_cached_body st450_2, 1, _, _, 0
    f_lbu_stub st450_0, 0
    f_sb_stub st450_1, 0
    f_jalr_cached_stub st450_2, 1
.gadget stitch_451
    f_add_ri_body st451_0, 0, _, _, 0
    f_mov_const_body st451_1, 0, _, _, 0
    f_jal_link_body st451_2, 1, _, _, 0
    f_add_ri_stub st451_0, 0
    f_mov_const_stub st451_1, 0
    f_jal_link_stub st451_2, 1
.gadget stitch_452
    f_add_ri_body st452_0, 0, _, _, 0
    f_sltu_ri_body st452_1, 0, _, _, 1
    f_bne_body st452_2, 1, 12, _, 0
    f_add_ri_stub st452_0, 0
    f_sltu_ri_stub st452_1, 0
    f_bne_stub st452_2, 1
.gadget stitch_453
    f_sd_body st453_0, 0, _, _, 0
    f_addi_body st453_1, 0, _, _, 0
    f_mov_const_body st453_2, 0, _, _, 0
    f_add_ri_body st453_3, 0, _, _, 0
    f_add_ri_body st453_4, 1, _, _, 0
    f_sd_stub st453_0, 0
    f_addi_stub st453_1, 0
    f_mov_const_stub st453_2, 0
    f_add_ri_stub st453_3, 0
    f_add_ri_stub st453_4, 1
.gadget stitch_454
    f_add_ri_body st454_0, 0, _, _, 1
    mov x1, x12
    f_subw_rr_body st454_1, 0, _, _, 1
    f_and_rr_body st454_2, 0, 12, _, 1
    mov x2, x12
    f_subw_rr_body st454_3, 0, _, 12, 1
    f_sw_body st454_4, 0, 12, 1, 0
    f_beq_bk_body st454_5, 1, 2, _, 0
    f_add_ri_stub st454_0, 0
    f_subw_rr_stub st454_1, 0
    f_and_rr_stub st454_2, 0
    f_subw_rr_stub st454_3, 0
    f_sw_stub st454_4, 0
    f_beq_bk_stub st454_5, 1
.gadget stitch_455
    f_addi_body st455_0, 0, _, _, 1
    f_sd_body st455_1, 0, _, 12, 0
    f_add_ri_body st455_2, 1, _, _, 0
    f_addi_stub st455_0, 0
    f_sd_stub st455_1, 0
    f_add_ri_stub st455_2, 1
.gadget stitch_456
    f_lbu_body st456_0, 0, _, _, 1
    mov x1, x12
    f_lbu_body st456_1, 0, _, _, 1
    mov x2, x12
    f_lbu_body st456_2, 0, _, _, 1
    mov x3, x12
    f_sll_ri_body st456_3, 0, 1, _, 1
    f_or_rr_body st456_4, 0, 12, 2, 1
    mov x1, x12
    f_lbu_body st456_5, 0, _, _, 1
    mov x2, x12
    f_sll_ri_body st456_6, 0, 3, _, 0
    f_addw_ri_body st456_7, 0, _, _, 0
    f_sll_ri_body st456_8, 0, 2, _, 1
    f_or_rr_body st456_9, 0, 12, 1, 1
    mov x1, x12
    f_lbu_body st456_10, 0, _, _, 1
    mov x2, x12
    f_mov_const_body st456_11, 0, _, _, 0
    f_sll_ri_body st456_12, 0, 2, _, 1
    f_or_rr_body st456_13, 0, 12, 1, 1
    mov x1, x12
    f_lbu_body st456_14, 0, _, _, 1
    f_sll_ri_body st456_15, 0, 12, _, 1
    f_or_rr_body st456_16, 0, 12, 1, 1
    mov x1, x12
    f_lbu_body st456_17, 0, _, _, 1
    f_sll_ri_body st456_18, 0, 12, _, 1
    f_or_rr_body st456_19, 0, 12, 1, 1
    mov x1, x12
    f_lbu_body st456_20, 0, _, _, 1
    f_sll_ri_body st456_21, 0, 12, _, 1
    f_or_rr_body st456_22, 0, 12, 1, 1
    f_or_rr_body st456_23, 0, _, 12, 1
    f_bne_body st456_24, 1, 12, _, 0
    f_lbu_stub st456_0, 0
    f_lbu_stub st456_1, 0
    f_lbu_stub st456_2, 0
    f_sll_ri_stub st456_3, 0
    f_or_rr_stub st456_4, 0
    f_lbu_stub st456_5, 0
    f_sll_ri_stub st456_6, 0
    f_addw_ri_stub st456_7, 0
    f_sll_ri_stub st456_8, 0
    f_or_rr_stub st456_9, 0
    f_lbu_stub st456_10, 0
    f_mov_const_stub st456_11, 0
    f_sll_ri_stub st456_12, 0
    f_or_rr_stub st456_13, 0
    f_lbu_stub st456_14, 0
    f_sll_ri_stub st456_15, 0
    f_or_rr_stub st456_16, 0
    f_lbu_stub st456_17, 0
    f_sll_ri_stub st456_18, 0
    f_or_rr_stub st456_19, 0
    f_lbu_stub st456_20, 0
    f_sll_ri_stub st456_21, 0
    f_or_rr_stub st456_22, 0
    f_or_rr_stub st456_23, 0
    f_bne_stub st456_24, 1
.gadget stitch_457
    f_lw_body st457_0, 0, _, _, 1
    mov x1, x12
    f_addi_body st457_1, 0, _, _, 1
    f_addw_ri_body st457_2, 0, 12, _, 1
    mov x2, x12
    f_srl_ri_body st457_3, 0, _, _, 0
    f_bltu_bk_body st457_4, 1, 2, 1, 0
    f_lw_stub st457_0, 0
    f_addi_stub st457_1, 0
    f_addw_ri_stub st457_2, 0
    f_srl_ri_stub st457_3, 0
    f_bltu_bk_stub st457_4, 1
.gadget stitch_458
    f_sllw_ri_body st458_0, 0, _, _, 1
    f_sb_body st458_1, 0, 12, _, 0
    f_lw_body st458_2, 0, _, _, 1
    f_andi_bnez_body st458_3, 1, 12, _, 0
    f_sllw_ri_stub st458_0, 0
    f_sb_stub st458_1, 0
    f_lw_stub st458_2, 0
    f_andi_bnez_stub st458_3, 1
.gadget stitch_459
    f_mov_const_body st459_0, 0, _, _, 1
    f_sub_rr_body st459_1, 0, _, 12, 1
    f_sltu_ri_body st459_2, 0, 12, _, 0
    f_jalr_cached_body st459_3, 1, _, _, 0
    f_mov_const_stub st459_0, 0
    f_sub_rr_stub st459_1, 0
    f_sltu_ri_stub st459_2, 0
    f_jalr_cached_stub st459_3, 1
.gadget stitch_460
    f_addi_body st460_0, 0, _, _, 0
    f_ld_body st460_1, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st460_2, 0, _, _, 0
    f_beq_bk_body st460_3, 1, 1, _, 0
    f_addi_stub st460_0, 0
    f_ld_stub st460_1, 0
    f_add_ri_stub st460_2, 0
    f_beq_bk_stub st460_3, 1
.gadget stitch_461
    f_mov_const_body st461_0, 0, _, _, 1
    mov x1, x12
    f_and_rr_body st461_1, 0, _, 12, 1
    f_bne_body st461_2, 1, 12, 1, 0
    f_mov_const_stub st461_0, 0
    f_and_rr_stub st461_1, 0
    f_bne_stub st461_2, 1
.gadget stitch_462
    f_lw_body st462_0, 0, _, _, 1
    f_or_ri_body st462_1, 0, 12, _, 1
    f_bne_bk_body st462_2, 1, _, 12, 0
    f_lw_stub st462_0, 0
    f_or_ri_stub st462_1, 0
    f_bne_bk_stub st462_2, 1
.gadget stitch_463
    f_sd_body st463_0, 0, _, _, 0
    f_add_ri_body st463_1, 0, _, _, 0
    f_add_ri_body st463_2, 0, _, _, 0
    f_sd_body st463_3, 0, _, _, 0
    f_add_ri_body st463_4, 0, _, _, 0
    f_add_ri_body st463_5, 0, _, _, 0
    f_add_ri_body st463_6, 0, _, _, 0
    f_add_ri_body st463_7, 0, _, _, 0
    f_sub_rr_body st463_8, 0, _, _, 0
    f_add_ri_body st463_9, 0, _, _, 0
    f_b_body st463_10, 1, _, _, 0
    f_sd_stub st463_0, 0
    f_add_ri_stub st463_1, 0
    f_add_ri_stub st463_2, 0
    f_sd_stub st463_3, 0
    f_add_ri_stub st463_4, 0
    f_add_ri_stub st463_5, 0
    f_add_ri_stub st463_6, 0
    f_add_ri_stub st463_7, 0
    f_sub_rr_stub st463_8, 0
    f_add_ri_stub st463_9, 0
    f_b_stub st463_10, 1
.gadget stitch_464
    f_add_ri_body st464_0, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st464_1, 0, _, _, 0
    f_addi_body st464_2, 0, 1, _, 0
    f_b_body st464_3, 1, _, _, 0
    f_add_ri_stub st464_0, 0
    f_mov_const_stub st464_1, 0
    f_addi_stub st464_2, 0
    f_b_stub st464_3, 1
.gadget stitch_465
    f_ld_body st465_0, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st465_1, 0, _, _, 1
    mov x2, x12
    f_srl_ri_body st465_2, 0, 1, _, 1
    f_and_rr_body st465_3, 0, 12, 2, 1
    f_beq_body st465_4, 1, 12, _, 0
    f_ld_stub st465_0, 0
    f_mov_const_stub st465_1, 0
    f_srl_ri_stub st465_2, 0
    f_and_rr_stub st465_3, 0
    f_beq_stub st465_4, 1
.gadget stitch_466
    f_addw_rr_body st466_0, 0, _, _, 1
    f_sllw_ri_body st466_1, 0, 12, _, 1
    mov x1, x12
    f_addw_ri_body st466_2, 0, _, _, 1
    mov x2, x12
    f_sraw_ri_body st466_3, 0, 1, _, 0
    f_beq_body st466_4, 1, 2, _, 0
    f_addw_rr_stub st466_0, 0
    f_sllw_ri_stub st466_1, 0
    f_addw_ri_stub st466_2, 0
    f_sraw_ri_stub st466_3, 0
    f_beq_stub st466_4, 1
.gadget stitch_467
    f_sllw_ri_body st467_0, 0, _, _, 1
    mov x1, x12
    f_addw_ri_body st467_1, 0, _, _, 1
    mov x2, x12
    f_mov_const_body st467_2, 0, _, _, 0
    f_sraw_ri_body st467_3, 0, 1, _, 0
    f_bne_bk_body st467_4, 1, 2, _, 0
    f_sllw_ri_stub st467_0, 0
    f_addw_ri_stub st467_1, 0
    f_mov_const_stub st467_2, 0
    f_sraw_ri_stub st467_3, 0
    f_bne_bk_stub st467_4, 1
.gadget stitch_468
    f_addi_body st468_0, 0, _, _, 0
    f_ld_body st468_1, 0, _, _, 1
    f_srl_ri_body st468_2, 0, 12, _, 1
    f_andi_bnez_body st468_3, 1, 12, _, 0
    f_addi_stub st468_0, 0
    f_ld_stub st468_1, 0
    f_srl_ri_stub st468_2, 0
    f_andi_bnez_stub st468_3, 1
.gadget stitch_469
    f_add_rr_body st469_0, 0, _, _, 1
    f_sd_body st469_1, 0, 12, _, 0
    f_b_body st469_2, 1, _, _, 0
    f_add_rr_stub st469_0, 0
    f_sd_stub st469_1, 0
    f_b_stub st469_2, 1
.gadget stitch_470
    f_lbu_body st470_0, 0, _, _, 1
    f_srl_ri_body st470_1, 0, 12, _, 0
    f_sll_add_body st470_2, 0, _, _, 0
    f_beq_body st470_3, 1, _, _, 0
    f_lbu_stub st470_0, 0
    f_srl_ri_stub st470_1, 0
    f_sll_add_stub st470_2, 0
    f_beq_stub st470_3, 1
.gadget stitch_471
    f_lw_body st471_0, 0, _, _, 0
    f_ld_body st471_1, 0, _, _, 0
    f_sll_ri_body st471_2, 0, _, _, 0
    f_sll_add_body st471_3, 0, _, _, 0
    f_ld_body st471_4, 0, _, _, 0
    f_add_rr_body st471_5, 1, _, _, 0
    f_lw_stub st471_0, 0
    f_ld_stub st471_1, 0
    f_sll_ri_stub st471_2, 0
    f_sll_add_stub st471_3, 0
    f_ld_stub st471_4, 0
    f_add_rr_stub st471_5, 1
.gadget stitch_472
    f_addi_body st472_0, 0, _, _, 1
    f_add_ri_body st472_1, 0, 12, _, 0
    f_mov_const_body st472_2, 0, _, _, 0
    f_mov_const_body st472_3, 1, _, _, 0
    f_addi_stub st472_0, 0
    f_add_ri_stub st472_1, 0
    f_mov_const_stub st472_2, 0
    f_mov_const_stub st472_3, 1
.gadget stitch_473
    f_ld_body st473_0, 0, _, _, 1
    mov x1, x12
    f_sub_rr_body st473_1, 0, _, _, 1
    f_srl_ri_body st473_2, 0, 12, _, 1
    f_addw_ri_body st473_3, 0, 12, _, 0
    f_bne_body st473_4, 1, 1, _, 0
    f_ld_stub st473_0, 0
    f_sub_rr_stub st473_1, 0
    f_srl_ri_stub st473_2, 0
    f_addw_ri_stub st473_3, 0
    f_bne_stub st473_4, 1
.gadget stitch_474
    f_mov_const_body st474_0, 0, _, _, 0
    f_sll_add_body st474_1, 0, _, _, 0
    f_mul_rr_body st474_2, 0, _, _, 0
    f_mov_const_body st474_3, 0, _, _, 0
    f_mov_const_body st474_4, 0, _, _, 0
    f_sll_add_body st474_5, 0, _, _, 0
    f_sll_ri_body st474_6, 0, _, _, 0
    f_xor_ri_body st474_7, 1, _, _, 0
    f_mov_const_stub st474_0, 0
    f_sll_add_stub st474_1, 0
    f_mul_rr_stub st474_2, 0
    f_mov_const_stub st474_3, 0
    f_mov_const_stub st474_4, 0
    f_sll_add_stub st474_5, 0
    f_sll_ri_stub st474_6, 0
    f_xor_ri_stub st474_7, 1
.gadget stitch_475
    f_lbu_body st475_0, 0, _, _, 1
    mov x1, x12
    f_sllw_ri_body st475_1, 0, _, _, 1
    f_addw_rr_body st475_2, 0, 12, _, 0
    f_bne_bk_body st475_3, 1, 1, _, 0
    f_lbu_stub st475_0, 0
    f_sllw_ri_stub st475_1, 0
    f_addw_rr_stub st475_2, 0
    f_bne_bk_stub st475_3, 1
.gadget stitch_476
    f_lw_body st476_0, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st476_1, 0, _, _, 1
    mov x2, x12
    f_sll_ri_body st476_2, 0, 1, _, 1
    mov x3, x12
    f_sll_ri_body st476_3, 0, 2, _, 1
    f_addi_body st476_4, 0, 12, _, 1
    mov x2, x12
    f_srl_ri_body st476_5, 0, 3, _, 1
    f_mul_rr_body st476_6, 0, 12, 2, 1
    mov x2, x12
    f_mov_const_body st476_7, 0, _, _, 0
    f_srl_ri_body st476_8, 0, 2, _, 1
    mov x2, x12
    f_sllw_ri_body st476_9, 0, 12, _, 1
    f_addw_rr_body st476_10, 0, 12, 2, 1
    f_sllw_ri_body st476_11, 0, 12, _, 1
    f_subw_rr_body st476_12, 0, 1, 12, 1
    f_addw_ri_body st476_13, 0, 12, _, 1
    f_sb_body st476_14, 1, 12, _, 0
    f_lw_stub st476_0, 0
    f_mov_const_stub st476_1, 0
    f_sll_ri_stub st476_2, 0
    f_sll_ri_stub st476_3, 0
    f_addi_stub st476_4, 0
    f_srl_ri_stub st476_5, 0
    f_mul_rr_stub st476_6, 0
    f_mov_const_stub st476_7, 0
    f_srl_ri_stub st476_8, 0
    f_sllw_ri_stub st476_9, 0
    f_addw_rr_stub st476_10, 0
    f_sllw_ri_stub st476_11, 0
    f_subw_rr_stub st476_12, 0
    f_addw_ri_stub st476_13, 0
    f_sb_stub st476_14, 1
.gadget stitch_477
    f_ld_body st477_0, 0, _, _, 1
    f_sd_body st477_1, 0, 12, _, 0
    f_sd_body st477_2, 1, _, _, 0
    f_ld_stub st477_0, 0
    f_sd_stub st477_1, 0
    f_sd_stub st477_2, 1
.gadget stitch_478
    f_add_ri_body st478_0, 0, _, _, 0
    f_mov_const_body st478_1, 0, _, _, 0
    f_bne_body st478_2, 1, _, _, 0
    f_add_ri_stub st478_0, 0
    f_mov_const_stub st478_1, 0
    f_bne_stub st478_2, 1
.gadget stitch_479
    f_addi_body st479_0, 0, _, _, 1
    f_sltu_ri_body st479_1, 0, 12, _, 0
    f_add_ri_body st479_2, 1, _, _, 0
    f_addi_stub st479_0, 0
    f_sltu_ri_stub st479_1, 0
    f_add_ri_stub st479_2, 1
.gadget stitch_480
    f_srlw_ri_body st480_0, 0, _, _, 1
    f_sraw_rr_body st480_1, 0, _, 12, 1
    f_andi_beqz_body st480_2, 1, 12, _, 0
    f_srlw_ri_stub st480_0, 0
    f_sraw_rr_stub st480_1, 0
    f_andi_beqz_stub st480_2, 1
.gadget stitch_481
    f_add_rr_body st481_0, 0, _, _, 1
    mov x1, x12
    f_ld_body st481_1, 0, _, _, 0
    f_sll_ri_body st481_2, 0, 1, _, 0
    f_ld_body st481_3, 1, _, _, 0
    f_add_rr_stub st481_0, 0
    f_ld_stub st481_1, 0
    f_sll_ri_stub st481_2, 0
    f_ld_stub st481_3, 1
.gadget stitch_482
    f_ld_body st482_0, 0, _, _, 1
    mov x1, x12
    f_sll_srl_body st482_1, 0, _, _, 1
    f_sll_ri_body st482_2, 0, 12, _, 0
    f_beq_body st482_3, 1, 1, _, 0
    f_ld_stub st482_0, 0
    f_sll_srl_stub st482_1, 0
    f_sll_ri_stub st482_2, 0
    f_beq_stub st482_3, 1
.gadget stitch_483
    f_and_ri_body st483_0, 0, _, _, 1
    f_sraw_rr_body st483_1, 0, _, 12, 1
    f_andi_bnez_bk_body st483_2, 1, 12, _, 0
    f_and_ri_stub st483_0, 0
    f_sraw_rr_stub st483_1, 0
    f_andi_bnez_bk_stub st483_2, 1
.gadget stitch_484
    f_ld_body st484_0, 0, _, _, 1
    mov x1, x12
    f_lbu_body st484_1, 0, _, _, 0
    f_bne_body st484_2, 1, 1, _, 0
    f_ld_stub st484_0, 0
    f_lbu_stub st484_1, 0
    f_bne_stub st484_2, 1
.gadget stitch_485
    f_sd_body st485_0, 0, _, _, 0
    f_addi_body st485_1, 0, _, _, 0
    f_add_ri_body st485_2, 0, _, _, 0
    f_mov_const_body st485_3, 1, _, _, 0
    f_sd_stub st485_0, 0
    f_addi_stub st485_1, 0
    f_add_ri_stub st485_2, 0
    f_mov_const_stub st485_3, 1
.gadget stitch_486
    f_ld_body st486_0, 0, _, _, 1
    mov x1, x12
    f_ld_body st486_1, 0, _, _, 1
    f_add_rr_body st486_2, 0, 12, 1, 0
    f_beq_ri_body st486_3, 1, _, _, 0
    f_ld_stub st486_0, 0
    f_ld_stub st486_1, 0
    f_add_rr_stub st486_2, 0
    f_beq_ri_stub st486_3, 1
.gadget stitch_487
    f_add_ri_body st487_0, 0, _, _, 0
    f_beq_bk_body st487_1, 1, _, _, 0
    f_add_ri_stub st487_0, 0
    f_beq_bk_stub st487_1, 1
.gadget stitch_488
    f_and_ri_body st488_0, 0, _, _, 1
    mov x1, x12
    f_sll_ri_body st488_1, 0, 12, _, 1
    f_or_rr_body st488_2, 0, 1, 12, 1
    mov x1, x12
    f_sll_ri_body st488_3, 0, 12, _, 1
    f_or_rr_body st488_4, 0, 1, 12, 1
    mov x1, x12
    f_sll_ri_body st488_5, 0, 12, _, 1
    f_or_rr_body st488_6, 0, 1, 12, 0
    f_and_ri_body st488_7, 0, _, _, 1
    mov x1, x12
    f_add_rr_body st488_8, 0, _, 12, 0
    f_andi_beqz_body st488_9, 1, 1, _, 0
    f_and_ri_stub st488_0, 0
    f_sll_ri_stub st488_1, 0
    f_or_rr_stub st488_2, 0
    f_sll_ri_stub st488_3, 0
    f_or_rr_stub st488_4, 0
    f_sll_ri_stub st488_5, 0
    f_or_rr_stub st488_6, 0
    f_and_ri_stub st488_7, 0
    f_add_rr_stub st488_8, 0
    f_andi_beqz_stub st488_9, 1
.gadget stitch_489
    f_addw_ri_body st489_0, 0, _, _, 1
    f_beq_bk_body st489_1, 1, 12, _, 0
    f_addw_ri_stub st489_0, 0
    f_beq_bk_stub st489_1, 1
.gadget stitch_490
    f_addi_body st490_0, 0, _, _, 0
    f_andi_beqz_body st490_1, 1, _, _, 0
    f_addi_stub st490_0, 0
    f_andi_beqz_stub st490_1, 1
.gadget stitch_491
    f_ld_body st491_0, 0, _, _, 1
    mov x1, x12
    f_srlw_ri_body st491_1, 0, _, _, 1
    mov x2, x12
    f_ld_body st491_2, 0, _, _, 0
    f_ld_body st491_3, 0, 1, _, 1
    mov x1, x12
    f_and_ri_body st491_4, 0, 2, _, 1
    f_or_ri_body st491_5, 0, 12, _, 0
    f_add_ri_body st491_6, 0, 1, _, 0
    f_jal_link_body st491_7, 1, _, _, 0
    f_ld_stub st491_0, 0
    f_srlw_ri_stub st491_1, 0
    f_ld_stub st491_2, 0
    f_ld_stub st491_3, 0
    f_and_ri_stub st491_4, 0
    f_or_ri_stub st491_5, 0
    f_add_ri_stub st491_6, 0
    f_jal_link_stub st491_7, 1
.gadget stitch_492
    f_sll_add_body st492_0, 0, _, _, 0
    f_ld_body st492_1, 0, _, _, 1
    f_and_ri_body st492_2, 0, 12, _, 1
    f_ld_body st492_3, 0, 12, _, 1
    f_andi_bnez_body st492_4, 1, 12, _, 0
    f_sll_add_stub st492_0, 0
    f_ld_stub st492_1, 0
    f_and_ri_stub st492_2, 0
    f_ld_stub st492_3, 0
    f_andi_bnez_stub st492_4, 1
.gadget stitch_493
    f_ld_body st493_0, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st493_1, 0, _, _, 1
    mov x2, x12
    f_lw_body st493_2, 0, 1, _, 1
    f_addw_ri_body st493_3, 0, 12, _, 0
    f_bne_body st493_4, 1, _, 2, 0
    f_ld_stub st493_0, 0
    f_mov_const_stub st493_1, 0
    f_lw_stub st493_2, 0
    f_addw_ri_stub st493_3, 0
    f_bne_stub st493_4, 1
.gadget stitch_494
    f_sltu_rr_body st494_0, 0, _, _, 1
    mov x1, x12
    f_srl_ri_body st494_1, 0, _, _, 1
    f_and_rr_body st494_2, 0, 12, 1, 1
    f_bne_body st494_3, 1, 12, _, 0
    f_sltu_rr_stub st494_0, 0
    f_srl_ri_stub st494_1, 0
    f_and_rr_stub st494_2, 0
    f_bne_stub st494_3, 1
.gadget stitch_495
    f_addw_ri_body st495_0, 0, _, _, 1
    f_add_ri_body st495_1, 0, 12, _, 0
    f_bne_body st495_2, 1, _, _, 0
    f_addw_ri_stub st495_0, 0
    f_add_ri_stub st495_1, 0
    f_bne_stub st495_2, 1
.gadget stitch_496
    f_ld_body st496_0, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st496_1, 0, _, _, 1
    f_add_rr_body st496_2, 0, _, 12, 0
    f_andi_beqz_body st496_3, 1, 1, _, 0
    f_ld_stub st496_0, 0
    f_mov_const_stub st496_1, 0
    f_add_rr_stub st496_2, 0
    f_andi_beqz_stub st496_3, 1
.gadget stitch_497
    f_addw_rr_body st497_0, 0, _, _, 1
    f_sllw_ri_body st497_1, 0, 12, _, 1
    mov x1, x12
    f_addw_ri_body st497_2, 0, _, _, 1
    mov x2, x12
    f_sraw_ri_body st497_3, 0, 1, _, 0
    f_bgeu_body st497_4, 1, 2, _, 0
    f_addw_rr_stub st497_0, 0
    f_sllw_ri_stub st497_1, 0
    f_addw_ri_stub st497_2, 0
    f_sraw_ri_stub st497_3, 0
    f_bgeu_stub st497_4, 1
.gadget stitch_498
    f_addi_body st498_0, 0, _, _, 1
    f_bge_body st498_1, 1, 12, _, 0
    f_addi_stub st498_0, 0
    f_bge_stub st498_1, 1
.gadget stitch_499
    f_addi_body st499_0, 0, _, _, 0
    f_lw_body st499_1, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st499_2, 0, _, _, 1
    mov x2, x12
    f_add_ri_body st499_3, 0, _, _, 0
    f_bltu_body st499_4, 1, 2, 1, 0
    f_addi_stub st499_0, 0
    f_lw_stub st499_1, 0
    f_mov_const_stub st499_2, 0
    f_add_ri_stub st499_3, 0
    f_bltu_stub st499_4, 1
.gadget stitch_500
    f_lbu_body st500_0, 0, _, _, 1
    mov x1, x12
    f_lbu_body st500_1, 0, _, _, 1
    f_subw_rr_body st500_2, 0, 1, 12, 0
    f_jalr_cached_body st500_3, 1, _, _, 0
    f_lbu_stub st500_0, 0
    f_lbu_stub st500_1, 0
    f_subw_rr_stub st500_2, 0
    f_jalr_cached_stub st500_3, 1
.gadget stitch_501
    f_lhu_body st501_0, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st501_1, 0, _, _, 1
    mov x2, x12
    f_sra_ri_body st501_2, 0, 1, _, 1
    f_and_ri_body st501_3, 0, 12, _, 1
    f_beq_body st501_4, 1, 12, 2, 0
    f_lhu_stub st501_0, 0
    f_mov_const_stub st501_1, 0
    f_sra_ri_stub st501_2, 0
    f_and_ri_stub st501_3, 0
    f_beq_stub st501_4, 1
.gadget stitch_502
    f_sd_body st502_0, 0, _, _, 0
    f_add_ri_body st502_1, 0, _, _, 0
    f_beq_body st502_2, 1, _, _, 0
    f_sd_stub st502_0, 0
    f_add_ri_stub st502_1, 0
    f_beq_stub st502_2, 1
.gadget stitch_503
    f_ld_body st503_0, 0, _, _, 1
    mov x1, x12
    f_addw_ri_body st503_1, 0, _, _, 0
    f_ld_body st503_2, 0, 1, _, 1
    f_lh_body st503_3, 0, 12, _, 1
    f_sll_ri_body st503_4, 0, 12, _, 1
    f_srl_ri_body st503_5, 0, 12, _, 1
    f_addw_rr_body st503_6, 0, _, 12, 0
    f_b_body st503_7, 1, _, _, 0
    f_ld_stub st503_0, 0
    f_addw_ri_stub st503_1, 0
    f_ld_stub st503_2, 0
    f_lh_stub st503_3, 0
    f_sll_ri_stub st503_4, 0
    f_srl_ri_stub st503_5, 0
    f_addw_rr_stub st503_6, 0
    f_b_stub st503_7, 1
.gadget stitch_504
    f_mul_rr_body st504_0, 0, _, _, 1
    mov x1, x12
    f_sw_body st504_1, 0, _, _, 0
    f_srl_ri_body st504_2, 0, 1, _, 1
    f_sw_body st504_3, 0, 12, _, 0
    f_beq_body st504_4, 1, _, _, 0
    f_mul_rr_stub st504_0, 0
    f_sw_stub st504_1, 0
    f_srl_ri_stub st504_2, 0
    f_sw_stub st504_3, 0
    f_beq_stub st504_4, 1
.gadget stitch_505
    f_and_ri_body st505_0, 0, _, _, 1
    mov x1, x12
    f_sw_body st505_1, 0, _, _, 0
    f_sw_body st505_2, 0, 1, _, 0
    f_lw_body st505_3, 0, _, _, 1
    f_andi_beqz_bk_body st505_4, 1, 12, _, 0
    f_and_ri_stub st505_0, 0
    f_sw_stub st505_1, 0
    f_sw_stub st505_2, 0
    f_lw_stub st505_3, 0
    f_andi_beqz_bk_stub st505_4, 1
.gadget stitch_506
    f_add_rr_body st506_0, 0, _, _, 1
    f_sw_body st506_1, 0, _, 12, 0
    f_addi_body st506_2, 0, _, _, 1
    f_bne_bk_body st506_3, 1, 12, _, 0
    f_add_rr_stub st506_0, 0
    f_sw_stub st506_1, 0
    f_addi_stub st506_2, 0
    f_bne_bk_stub st506_3, 1
.gadget stitch_507
    f_add_ri_body st507_0, 0, _, _, 0
    f_lwu_body st507_1, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st507_2, 0, _, _, 0
    f_xor_ri_body st507_3, 1, 1, _, 0
    f_add_ri_stub st507_0, 0
    f_lwu_stub st507_1, 0
    f_add_ri_stub st507_2, 0
    f_xor_ri_stub st507_3, 1
.gadget stitch_508
    f_sd_body st508_0, 0, _, _, 0
    f_ld_body st508_1, 0, _, _, 1
    mov x1, x12
    f_sd_body st508_2, 0, _, _, 0
    f_addi_body st508_3, 0, _, _, 0
    f_ld_body st508_4, 1, 1, _, 0
    f_sd_stub st508_0, 0
    f_ld_stub st508_1, 0
    f_sd_stub st508_2, 0
    f_addi_stub st508_3, 0
    f_ld_stub st508_4, 1
.gadget stitch_509
    f_sd_body st509_0, 0, _, _, 0
    f_addi_body st509_1, 0, _, _, 0
    f_add_ri_body st509_2, 0, _, _, 0
    f_jal_link_body st509_3, 1, _, _, 0
    f_sd_stub st509_0, 0
    f_addi_stub st509_1, 0
    f_add_ri_stub st509_2, 0
    f_jal_link_stub st509_3, 1
.gadget stitch_510
    f_subw_rr_body st510_0, 0, _, _, 0
    f_sll_srl_body st510_1, 0, _, _, 1
    f_bgeu_body st510_2, 1, _, 12, 0
    f_subw_rr_stub st510_0, 0
    f_sll_srl_stub st510_1, 0
    f_bgeu_stub st510_2, 1
.gadget stitch_511
    f_sll_ri_body st511_0, 0, _, _, 1
    mov x1, x12
    f_add_rr_body st511_1, 0, _, _, 1
    mov x2, x12
    f_srl_ri_body st511_2, 0, 1, _, 0
    f_bgeu_body st511_3, 1, 2, _, 0
    f_sll_ri_stub st511_0, 0
    f_add_rr_stub st511_1, 0
    f_srl_ri_stub st511_2, 0
    f_bgeu_stub st511_3, 1
.gadget stitch_512
    f_sllw_ri_body st512_0, 0, _, _, 1
    f_addw_rr_body st512_1, 0, 12, _, 1
    mov x1, x12
    f_addw_ri_body st512_2, 0, _, _, 1
    mov x2, x12
    f_sllw_ri_body st512_3, 0, 1, _, 1
    mov x1, x12
    f_sltu_ri_body st512_4, 0, 2, _, 1
    mov x2, x12
    f_addw_rr_body st512_5, 0, 1, _, 0
    f_beq_body st512_6, 1, 2, _, 0
    f_sllw_ri_stub st512_0, 0
    f_addw_rr_stub st512_1, 0
    f_addw_ri_stub st512_2, 0
    f_sllw_ri_stub st512_3, 0
    f_sltu_ri_stub st512_4, 0
    f_addw_rr_stub st512_5, 0
    f_beq_stub st512_6, 1
.gadget stitch_513
    f_mov_const_body st513_0, 0, _, _, 1
    f_sd_body st513_1, 0, 12, _, 0
    f_bne_body st513_2, 1, _, _, 0
    f_mov_const_stub st513_0, 0
    f_sd_stub st513_1, 0
    f_bne_stub st513_2, 1
.gadget stitch_514
    f_ld_body st514_0, 0, _, _, 1
    f_sd_body st514_1, 0, 12, _, 0
    f_mov_const_body st514_2, 0, _, _, 0
    f_sd_body st514_3, 0, _, _, 0
    f_add_ri_body st514_4, 0, _, _, 0
    f_add_ri_body st514_5, 0, _, _, 0
    f_beq_body st514_6, 1, _, _, 0
    f_ld_stub st514_0, 0
    f_sd_stub st514_1, 0
    f_mov_const_stub st514_2, 0
    f_sd_stub st514_3, 0
    f_add_ri_stub st514_4, 0
    f_add_ri_stub st514_5, 0
    f_beq_stub st514_6, 1
.gadget stitch_515
    f_ld_body st515_0, 0, _, _, 1
    mov x1, x12
    f_addi_body st515_1, 0, _, _, 1
    f_sd_body st515_2, 0, _, 12, 0
    f_add_ri_body st515_3, 0, _, _, 0
    f_bne_body st515_4, 1, 1, _, 0
    f_ld_stub st515_0, 0
    f_addi_stub st515_1, 0
    f_sd_stub st515_2, 0
    f_add_ri_stub st515_3, 0
    f_bne_stub st515_4, 1
.gadget stitch_516
    f_sd_body st516_0, 0, _, _, 0
    f_sw_body st516_1, 0, _, _, 0
    f_mov_const_body st516_2, 0, _, _, 0
    f_ld_body st516_3, 0, _, _, 1
    mov x1, x12
    f_ld_body st516_4, 0, _, _, 1
    f_xor_rr_body st516_5, 0, 12, 1, 1
    mov x1, x12
    f_mov_const_body st516_6, 0, _, _, 0
    f_bne_body st516_7, 1, 1, _, 0
    f_sd_stub st516_0, 0
    f_sw_stub st516_1, 0
    f_mov_const_stub st516_2, 0
    f_ld_stub st516_3, 0
    f_ld_stub st516_4, 0
    f_xor_rr_stub st516_5, 0
    f_mov_const_stub st516_6, 0
    f_bne_stub st516_7, 1
.gadget stitch_517
    f_addi_body st517_0, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st517_1, 0, _, _, 0
    f_bgeu_body st517_2, 1, _, 1, 0
    f_addi_stub st517_0, 0
    f_mov_const_stub st517_1, 0
    f_bgeu_stub st517_2, 1
.gadget stitch_518
    f_addi_body st518_0, 0, _, _, 1
    f_sd_body st518_1, 0, _, 12, 0
    f_add_ri_body st518_2, 0, _, _, 0
    f_add_ri_body st518_3, 0, _, _, 0
    f_mov_const_body st518_4, 1, _, _, 0
    f_addi_stub st518_0, 0
    f_sd_stub st518_1, 0
    f_add_ri_stub st518_2, 0
    f_add_ri_stub st518_3, 0
    f_mov_const_stub st518_4, 1
.gadget stitch_519
    f_ld_body st519_0, 0, _, _, 1
    f_ld_body st519_1, 0, 12, _, 1
    f_srl_ri_body st519_2, 0, 12, _, 1
    f_andi_bnez_body st519_3, 1, 12, _, 0
    f_ld_stub st519_0, 0
    f_ld_stub st519_1, 0
    f_srl_ri_stub st519_2, 0
    f_andi_bnez_stub st519_3, 1
.gadget stitch_520
    f_lw_body st520_0, 0, _, _, 1
    mov x1, x12
    f_lw_body st520_1, 0, _, _, 0
    f_bne_body st520_2, 1, 1, _, 0
    f_lw_stub st520_0, 0
    f_lw_stub st520_1, 0
    f_bne_stub st520_2, 1
.gadget stitch_521
    f_ld_body st521_0, 0, _, _, 0
    f_add_ri_body st521_1, 0, _, _, 0
    f_addi_body st521_2, 0, _, _, 0
    f_jal_link_body st521_3, 1, _, _, 0
    f_ld_stub st521_0, 0
    f_add_ri_stub st521_1, 0
    f_addi_stub st521_2, 0
    f_jal_link_stub st521_3, 1
.gadget stitch_522
    f_ld_body st522_0, 0, _, _, 1
    mov x1, x12
    f_srl_ri_body st522_1, 0, _, _, 1
    mov x2, x12
    f_srl_ri_body st522_2, 0, 1, _, 1
    f_sub_rr_body st522_3, 0, 2, 12, 0
    f_sll_add_body st522_4, 0, _, _, 0
    f_ld_body st522_5, 0, _, _, 1
    f_andi_bnez_body st522_6, 1, 12, _, 0
    f_ld_stub st522_0, 0
    f_srl_ri_stub st522_1, 0
    f_srl_ri_stub st522_2, 0
    f_sub_rr_stub st522_3, 0
    f_sll_add_stub st522_4, 0
    f_ld_stub st522_5, 0
    f_andi_bnez_stub st522_6, 1
.gadget stitch_523
    f_addi_body st523_0, 0, _, _, 0
    f_lw_body st523_1, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st523_2, 0, _, _, 0
    f_add_ri_body st523_3, 0, _, _, 0
    f_bne_body st523_4, 1, 1, _, 0
    f_addi_stub st523_0, 0
    f_lw_stub st523_1, 0
    f_add_ri_stub st523_2, 0
    f_add_ri_stub st523_3, 0
    f_bne_stub st523_4, 1
.gadget stitch_524
    f_ld_body st524_0, 0, _, _, 1
    f_sub_rr_body st524_1, 0, _, 12, 1
    mov x1, x12
    f_ld_body st524_2, 0, _, _, 0
    f_sra_ri_body st524_3, 0, 1, _, 1
    f_addw_ri_body st524_4, 0, 12, _, 1
    f_sd_body st524_5, 0, 12, _, 0
    f_jal_link_body st524_6, 1, _, _, 0
    f_ld_stub st524_0, 0
    f_sub_rr_stub st524_1, 0
    f_ld_stub st524_2, 0
    f_sra_ri_stub st524_3, 0
    f_addw_ri_stub st524_4, 0
    f_sd_stub st524_5, 0
    f_jal_link_stub st524_6, 1
.gadget stitch_525
    f_sd_body st525_0, 0, _, _, 0
    f_add_ri_body st525_1, 0, _, _, 0
    f_add_ri_body st525_2, 0, _, _, 0
    f_add_ri_body st525_3, 0, _, _, 0
    f_sd_body st525_4, 0, _, _, 0
    f_jalr_cached_body st525_5, 1, _, _, 0
    f_sd_stub st525_0, 0
    f_add_ri_stub st525_1, 0
    f_add_ri_stub st525_2, 0
    f_add_ri_stub st525_3, 0
    f_sd_stub st525_4, 0
    f_jalr_cached_stub st525_5, 1
.gadget stitch_526
    f_ld_body st526_0, 0, _, _, 1
    mov x1, x12
    f_lbu_body st526_1, 0, _, _, 1
    mov x2, x12
    f_mov_const_body st526_2, 0, _, _, 1
    f_and_rr_body st526_3, 0, 1, 12, 1
    mov x1, x12
    f_mov_const_body st526_4, 0, _, _, 0
    f_bne_body st526_5, 1, 2, 1, 0
    f_ld_stub st526_0, 0
    f_lbu_stub st526_1, 0
    f_mov_const_stub st526_2, 0
    f_and_rr_stub st526_3, 0
    f_mov_const_stub st526_4, 0
    f_bne_stub st526_5, 1
.gadget stitch_527
    f_mov_const_body st527_0, 0, _, _, 1
    mov x1, x12
    f_ld_body st527_1, 0, _, _, 1
    mov x2, x12
    f_add_rr_body st527_2, 0, _, 1, 1
    f_srl_ri_body st527_3, 0, 12, _, 1
    f_bgeu_bk_body st527_4, 1, 2, 12, 0
    f_mov_const_stub st527_0, 0
    f_ld_stub st527_1, 0
    f_add_rr_stub st527_2, 0
    f_srl_ri_stub st527_3, 0
    f_bgeu_bk_stub st527_4, 1
.gadget stitch_528
    f_ld_body st528_0, 0, _, _, 0
    f_mov_const_body st528_1, 0, _, _, 0
    f_b_body st528_2, 1, _, _, 0
    f_ld_stub st528_0, 0
    f_mov_const_stub st528_1, 0
    f_b_stub st528_2, 1
.gadget stitch_529
    f_sd_body st529_0, 0, _, _, 0
    f_add_ri_body st529_1, 0, _, _, 0
    f_jal_link_body st529_2, 1, _, _, 0
    f_sd_stub st529_0, 0
    f_add_ri_stub st529_1, 0
    f_jal_link_stub st529_2, 1
.gadget stitch_530
    f_mul_rr_body st530_0, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st530_1, 0, _, _, 0
    f_addi_body st530_2, 0, 1, _, 1
    f_bgeu_body st530_3, 1, _, 12, 0
    f_mul_rr_stub st530_0, 0
    f_add_ri_stub st530_1, 0
    f_addi_stub st530_2, 0
    f_bgeu_stub st530_3, 1
.gadget stitch_531
    f_ld_body st531_0, 0, _, _, 1
    mov x1, x12
    f_sll_ri_body st531_1, 0, _, _, 1
    f_addi_body st531_2, 0, 12, _, 0
    f_and_ri_body st531_3, 0, 1, _, 1
    f_ld_body st531_4, 0, 12, _, 0
    f_sd_body st531_5, 0, _, _, 0
    f_addi_body st531_6, 1, _, _, 0
    f_ld_stub st531_0, 0
    f_sll_ri_stub st531_1, 0
    f_addi_stub st531_2, 0
    f_and_ri_stub st531_3, 0
    f_ld_stub st531_4, 0
    f_sd_stub st531_5, 0
    f_addi_stub st531_6, 1
.gadget stitch_532
    f_addw_ri_body st532_0, 0, _, _, 1
    f_sub_rr_body st532_1, 0, _, 12, 1
    f_sd_body st532_2, 0, 12, _, 0
    f_ld_body st532_3, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st532_4, 0, _, _, 1
    f_bltu_body st532_5, 1, 1, 12, 0
    f_addw_ri_stub st532_0, 0
    f_sub_rr_stub st532_1, 0
    f_sd_stub st532_2, 0
    f_ld_stub st532_3, 0
    f_mov_const_stub st532_4, 0
    f_bltu_stub st532_5, 1
.gadget stitch_533
    f_ld_body st533_0, 0, _, _, 1
    mov x1, x12
    f_addi_body st533_1, 0, _, _, 1
    mov x2, x12
    f_sd_body st533_2, 0, _, 12, 0
    f_ld_body st533_3, 0, 1, _, 1
    mov x1, x12
    f_sd_body st533_4, 0, _, 2, 0
    f_ld_body st533_5, 0, _, _, 0
    f_beq_body st533_6, 1, 1, _, 0
    f_ld_stub st533_0, 0
    f_addi_stub st533_1, 0
    f_sd_stub st533_2, 0
    f_ld_stub st533_3, 0
    f_sd_stub st533_4, 0
    f_ld_stub st533_5, 0
    f_beq_stub st533_6, 1
.gadget stitch_534
    f_ld_body st534_0, 0, _, _, 0
    f_sll_srl_body st534_1, 0, _, _, 0
    f_ld_body st534_2, 0, _, _, 0
    f_sll_add_body st534_3, 0, _, _, 0
    f_b_body st534_4, 1, _, _, 0
    f_ld_stub st534_0, 0
    f_sll_srl_stub st534_1, 0
    f_ld_stub st534_2, 0
    f_sll_add_stub st534_3, 0
    f_b_stub st534_4, 1
.gadget stitch_535
    f_ld_body st535_0, 0, _, _, 0
    f_sll_add_body st535_1, 0, _, _, 0
    f_ld_body st535_2, 0, _, _, 0
    f_sll_ri_body st535_3, 0, _, _, 1
    f_addi_body st535_4, 0, 12, _, 1
    f_add_rr_body st535_5, 1, _, 12, 0
    f_ld_stub st535_0, 0
    f_sll_add_stub st535_1, 0
    f_ld_stub st535_2, 0
    f_sll_ri_stub st535_3, 0
    f_addi_stub st535_4, 0
    f_add_rr_stub st535_5, 1
.gadget stitch_536
    f_ld_body st536_0, 0, _, _, 1
    mov x1, x12
    f_sll_ri_body st536_1, 0, _, _, 1
    mov x2, x12
    f_sw_body st536_2, 0, _, _, 0
    f_addi_body st536_3, 0, 2, _, 1
    mov x2, x12
    f_sd_body st536_4, 0, 1, _, 0
    f_srlw_ri_body st536_5, 0, _, _, 1
    mov x1, x12
    f_add_rr_body st536_6, 0, _, 2, 1
    mov x2, x12
    f_sw_body st536_7, 0, 1, _, 0
    f_addi_body st536_8, 0, 2, _, 1
    f_sd_body st536_9, 0, 12, _, 0
    f_sll_ri_body st536_10, 0, 1, _, 1
    mov x3, x12
    f_srlw_ri_body st536_11, 0, _, _, 1
    mov x4, x12
    f_sll_ri_body st536_12, 0, 1, _, 1
    mov x1, x12
    f_and_ri_body st536_13, 0, 4, _, 1
    mov x4, x12
    f_addi_body st536_14, 0, 3, _, 1
    mov x3, x12
    f_addw_ri_body st536_15, 0, 1, _, 1
    mov x1, x12
    f_sw_body st536_16, 0, 4, _, 0
    f_add_rr_body st536_17, 0, 3, 2, 1
    mov x2, x12
    f_addw_rr_body st536_18, 0, 4, 1, 1
    mov x1, x12
    f_sd_body st536_19, 0, 2, _, 0
    f_sll_ri_body st536_20, 0, 1, _, 1
    f_srl_ri_body st536_21, 0, 12, _, 1
    mov x1, x12
    f_and_ri_body st536_22, 0, _, _, 1
    mov x2, x12
    f_add_rr_body st536_23, 0, 1, _, 1
    mov x1, x12
    f_sw_body st536_24, 0, 2, _, 0
    f_addi_body st536_25, 0, _, _, 0
    f_sd_body st536_26, 0, 1, _, 0
    f_b_body st536_27, 1, _, _, 0
    f_ld_stub st536_0, 0
    f_sll_ri_stub st536_1, 0
    f_sw_stub st536_2, 0
    f_addi_stub st536_3, 0
    f_sd_stub st536_4, 0
    f_srlw_ri_stub st536_5, 0
    f_add_rr_stub st536_6, 0
    f_sw_stub st536_7, 0
    f_addi_stub st536_8, 0
    f_sd_stub st536_9, 0
    f_sll_ri_stub st536_10, 0
    f_srlw_ri_stub st536_11, 0
    f_sll_ri_stub st536_12, 0
    f_and_ri_stub st536_13, 0
    f_addi_stub st536_14, 0
    f_addw_ri_stub st536_15, 0
    f_sw_stub st536_16, 0
    f_add_rr_stub st536_17, 0
    f_addw_rr_stub st536_18, 0
    f_sd_stub st536_19, 0
    f_sll_ri_stub st536_20, 0
    f_srl_ri_stub st536_21, 0
    f_and_ri_stub st536_22, 0
    f_add_rr_stub st536_23, 0
    f_sw_stub st536_24, 0
    f_addi_stub st536_25, 0
    f_sd_stub st536_26, 0
    f_b_stub st536_27, 1
.gadget stitch_537
    f_lw_body st537_0, 0, _, _, 1
    f_bgeu_bk_body st537_1, 1, _, 12, 0
    f_lw_stub st537_0, 0
    f_bgeu_bk_stub st537_1, 1
.gadget stitch_538
    f_srl_ri_body st538_0, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st538_1, 0, _, _, 1
    mov x2, x12
    f_addi_body st538_2, 0, _, _, 0
    f_addw_ri_body st538_3, 0, 1, _, 0
    f_bgeu_body st538_4, 1, 2, 1, 0
    f_srl_ri_stub st538_0, 0
    f_mov_const_stub st538_1, 0
    f_addi_stub st538_2, 0
    f_addw_ri_stub st538_3, 0
    f_bgeu_stub st538_4, 1
.gadget stitch_539
    f_sll_srl_body st539_0, 0, _, _, 1
    f_sll_ri_body st539_1, 0, 12, _, 1
    f_addi_body st539_2, 0, 12, _, 1
    mov x1, x12
    f_add_ri_body st539_3, 0, _, _, 0
    f_add_ri_body st539_4, 0, _, _, 0
    f_add_rr_body st539_5, 0, 1, _, 0
    f_add_ri_body st539_6, 0, _, _, 0
    f_add_ri_body st539_7, 0, _, _, 0
    f_add_ri_body st539_8, 0, _, _, 0
    f_sd_body st539_9, 0, _, _, 0
    f_jal_link_body st539_10, 1, _, _, 0
    f_sll_srl_stub st539_0, 0
    f_sll_ri_stub st539_1, 0
    f_addi_stub st539_2, 0
    f_add_ri_stub st539_3, 0
    f_add_ri_stub st539_4, 0
    f_add_rr_stub st539_5, 0
    f_add_ri_stub st539_6, 0
    f_add_ri_stub st539_7, 0
    f_add_ri_stub st539_8, 0
    f_sd_stub st539_9, 0
    f_jal_link_stub st539_10, 1
.gadget stitch_540
    f_ld_body st540_0, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st540_1, 0, _, _, 1
    f_and_rr_body st540_2, 0, 1, 12, 1
    mov x1, x12
    f_mov_const_body st540_3, 0, _, _, 1
    f_bne_bk_body st540_4, 1, 1, 12, 0
    f_ld_stub st540_0, 0
    f_mov_const_stub st540_1, 0
    f_and_rr_stub st540_2, 0
    f_mov_const_stub st540_3, 0
    f_bne_bk_stub st540_4, 1
.gadget stitch_541
    f_ld_body st541_0, 0, _, _, 1
    mov x1, x12
    f_lbu_body st541_1, 0, 12, _, 1
    mov x2, x12
    f_sd_body st541_2, 0, _, 1, 0
    f_and_ri_body st541_3, 0, 2, _, 0
    f_jal_link_body st541_4, 1, _, _, 0
    f_ld_stub st541_0, 0
    f_lbu_stub st541_1, 0
    f_sd_stub st541_2, 0
    f_and_ri_stub st541_3, 0
    f_jal_link_stub st541_4, 1
.gadget stitch_542
    f_lw_body st542_0, 0, _, _, 1
    f_blt_ir_body st542_1, 1, 12, _, 0
    f_lw_stub st542_0, 0
    f_blt_ir_stub st542_1, 1
.gadget stitch_543
    f_add_rr_body st543_0, 0, _, _, 1
    mov x1, x12
    f_sra_ri_body st543_1, 0, 12, _, 1
    mov x2, x12
    f_xor_rr_body st543_2, 0, 12, 1, 1
    f_sub_rr_body st543_3, 0, 12, 2, 1
    f_bge_body st543_4, 1, 12, _, 0
    f_add_rr_stub st543_0, 0
    f_sra_ri_stub st543_1, 0
    f_xor_rr_stub st543_2, 0
    f_sub_rr_stub st543_3, 0
    f_bge_stub st543_4, 1
.gadget stitch_544
    f_lw_body st544_0, 0, _, _, 1
    f_addw_ri_body st544_1, 0, 12, _, 1
    f_sw_body st544_2, 0, 12, _, 0
    f_lbu_body st544_3, 0, _, _, 1
    mov x1, x12
    f_addi_body st544_4, 0, _, _, 0
    f_beq_body st544_5, 1, 1, _, 0
    f_lw_stub st544_0, 0
    f_addw_ri_stub st544_1, 0
    f_sw_stub st544_2, 0
    f_lbu_stub st544_3, 0
    f_addi_stub st544_4, 0
    f_beq_stub st544_5, 1
.gadget stitch_545
    f_mov_const_body st545_0, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st545_1, 0, _, _, 0
    f_bgeu_body st545_2, 1, 1, _, 0
    f_mov_const_stub st545_0, 0
    f_add_ri_stub st545_1, 0
    f_bgeu_stub st545_2, 1
.gadget stitch_546
    f_mov_const_body st546_0, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st546_1, 0, _, _, 0
    f_beq_body st546_2, 1, _, 1, 0
    f_mov_const_stub st546_0, 0
    f_add_ri_stub st546_1, 0
    f_beq_stub st546_2, 1
.gadget stitch_547
    f_ld_body st547_0, 0, _, _, 0
    f_ld_body st547_1, 0, _, _, 1
    mov x1, x12
    f_addi_body st547_2, 0, _, _, 0
    f_andi_bnez_body st547_3, 1, 1, _, 0
    f_ld_stub st547_0, 0
    f_ld_stub st547_1, 0
    f_addi_stub st547_2, 0
    f_andi_bnez_stub st547_3, 1
.gadget stitch_548
    f_mov_const_body st548_0, 0, _, _, 1
    f_add_ri_body st548_1, 0, 12, _, 0
    f_jalr_cached_body st548_2, 1, _, _, 0
    f_mov_const_stub st548_0, 0
    f_add_ri_stub st548_1, 0
    f_jalr_cached_stub st548_2, 1
.gadget stitch_549
    f_sll_ri_body st549_0, 0, _, _, 0
    f_sll_srl_body st549_1, 0, _, _, 0
    f_sllw_ri_body st549_2, 0, _, _, 1
    f_sw_body st549_3, 1, 12, _, 0
    f_sll_ri_stub st549_0, 0
    f_sll_srl_stub st549_1, 0
    f_sllw_ri_stub st549_2, 0
    f_sw_stub st549_3, 1
.gadget stitch_550
    f_sraw_ri_body st550_0, 0, _, _, 1
    mov x1, x12
    f_xor_rr_body st550_1, 0, _, 12, 1
    f_subw_rr_body st550_2, 0, 12, 1, 0
    f_b_body st550_3, 1, _, _, 0
    f_sraw_ri_stub st550_0, 0
    f_xor_rr_stub st550_1, 0
    f_subw_rr_stub st550_2, 0
    f_b_stub st550_3, 1
.gadget stitch_551
    f_mov_const_body st551_0, 0, _, _, 1
    mov x1, x12
    f_addw_ri_body st551_1, 0, _, _, 1
    mov x2, x12
    f_sub_rr_body st551_2, 0, _, _, 1
    mov x3, x12
    f_and_rr_body st551_3, 0, _, 1, 0
    f_bge_body st551_4, 1, 2, 3, 0
    f_mov_const_stub st551_0, 0
    f_addw_ri_stub st551_1, 0
    f_sub_rr_stub st551_2, 0
    f_and_rr_stub st551_3, 0
    f_bge_stub st551_4, 1
.gadget stitch_552
    f_lhu_body st552_0, 0, _, _, 1
    f_and_ri_body st552_1, 0, 12, _, 0
    f_sll_add_body st552_2, 0, _, _, 0
    f_ld_body st552_3, 0, _, _, 1
    mov x1, x12
    f_srl_ri_body st552_4, 0, _, _, 0
    f_jalr_cached_body st552_5, 1, 1, _, 0
    f_lhu_stub st552_0, 0
    f_and_ri_stub st552_1, 0
    f_sll_add_stub st552_2, 0
    f_ld_stub st552_3, 0
    f_srl_ri_stub st552_4, 0
    f_jalr_cached_stub st552_5, 1
.gadget stitch_553
    f_lw_body st553_0, 0, _, _, 1
    mov x1, x12
    f_lw_body st553_1, 0, _, _, 1
    mov x2, x12
    f_ld_body st553_2, 0, _, _, 1
    mov x3, x12
    f_sw_body st553_3, 0, 2, _, 0
    f_sd_body st553_4, 0, 3, _, 0
    f_sll_ri_body st553_5, 0, 1, _, 1
    f_bge_body st553_6, 1, 12, _, 0
    f_lw_stub st553_0, 0
    f_lw_stub st553_1, 0
    f_ld_stub st553_2, 0
    f_sw_stub st553_3, 0
    f_sd_stub st553_4, 0
    f_sll_ri_stub st553_5, 0
    f_bge_stub st553_6, 1
.gadget stitch_554
    f_lhu_body st554_0, 0, _, _, 1
    f_addw_ri_body st554_1, 0, 12, _, 1
    f_and_ri_body st554_2, 0, 12, _, 0
    f_lbu_body st554_3, 0, _, _, 1
    f_bne_bk_body st554_4, 1, 12, _, 0
    f_lhu_stub st554_0, 0
    f_addw_ri_stub st554_1, 0
    f_and_ri_stub st554_2, 0
    f_lbu_stub st554_3, 0
    f_bne_bk_stub st554_4, 1
.gadget stitch_555
    f_sll_add_body st555_0, 0, _, _, 0
    f_lhu_body st555_1, 0, _, _, 1
    f_sllw_ri_body st555_2, 0, 12, _, 1
    mov x1, x12
    f_mul_rr_body st555_3, 0, _, 12, 1
    mov x2, x12
    f_addi_body st555_4, 0, _, _, 1
    mov x3, x12
    f_addi_body st555_5, 0, 1, _, 1
    mov x1, x12
    f_srl_ri_body st555_6, 0, _, _, 1
    mov x4, x12
    f_mov_const_body st555_7, 0, _, _, 1
    mov x5, x12
    f_add_rr_body st555_8, 0, 2, 3, 1
    f_add_rr_body st555_9, 0, 12, 1, 0
    f_bgeu_body st555_10, 1, 5, 4, 0
    f_sll_add_stub st555_0, 0
    f_lhu_stub st555_1, 0
    f_sllw_ri_stub st555_2, 0
    f_mul_rr_stub st555_3, 0
    f_addi_stub st555_4, 0
    f_addi_stub st555_5, 0
    f_srl_ri_stub st555_6, 0
    f_mov_const_stub st555_7, 0
    f_add_rr_stub st555_8, 0
    f_add_rr_stub st555_9, 0
    f_bgeu_stub st555_10, 1
.gadget stitch_556
    f_lb_body st556_0, 0, _, _, 1
    mov x1, x12
    f_addi_body st556_1, 0, _, _, 1
    mov x2, x12
    f_sb_body st556_2, 0, 1, _, 0
    f_addi_body st556_3, 0, _, _, 0
    f_bltu_bk_body st556_4, 1, 2, _, 0
    f_lb_stub st556_0, 0
    f_addi_stub st556_1, 0
    f_sb_stub st556_2, 0
    f_addi_stub st556_3, 0
    f_bltu_bk_stub st556_4, 1
.gadget stitch_557
    f_ld_body st557_0, 0, _, _, 1
    f_and_ri_body st557_1, 0, 12, _, 1
    f_beq_body st557_2, 1, _, 12, 0
    f_ld_stub st557_0, 0
    f_and_ri_stub st557_1, 0
    f_beq_stub st557_2, 1
.gadget stitch_558
    f_ld_body st558_0, 0, _, _, 1
    f_bltu_body st558_1, 1, _, 12, 0
    f_ld_stub st558_0, 0
    f_bltu_stub st558_1, 1
.gadget stitch_559
    f_ld_body st559_0, 0, _, _, 1
    mov x1, x12
    f_ld_body st559_1, 0, _, _, 0
    f_add_ri_body st559_2, 0, _, _, 0
    f_ld_body st559_3, 0, 1, _, 0
    f_ld_body st559_4, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st559_5, 0, _, _, 0
    f_jalr_cached_body st559_6, 1, 1, _, 0
    f_ld_stub st559_0, 0
    f_ld_stub st559_1, 0
    f_add_ri_stub st559_2, 0
    f_ld_stub st559_3, 0
    f_ld_stub st559_4, 0
    f_mov_const_stub st559_5, 0
    f_jalr_cached_stub st559_6, 1
.gadget stitch_560
    f_addw_ri_body st560_0, 0, _, _, 1
    f_and_ri_body st560_1, 0, 12, _, 1
    mov x1, x12
    f_sb_body st560_2, 0, 12, _, 0
    f_lbu_body st560_3, 0, _, _, 1
    mov x2, x12
    f_mov_const_body st560_4, 0, _, _, 1
    mov x3, x12
    f_ld_body st560_5, 0, _, _, 1
    mov x4, x12
    f_sll_rr_body st560_6, 0, 3, 2, 1
    mov x3, x12
    f_sll_rr_body st560_7, 0, 1, 2, 1
    mov x1, x12
    f_and_rr_body st560_8, 0, _, 3, 1
    f_add_rr_body st560_9, 0, 12, 1, 1
    f_sd_body st560_10, 0, 12, _, 0
    f_bne_bk_body st560_11, 1, 4, _, 0
    f_addw_ri_stub st560_0, 0
    f_and_ri_stub st560_1, 0
    f_sb_stub st560_2, 0
    f_lbu_stub st560_3, 0
    f_mov_const_stub st560_4, 0
    f_ld_stub st560_5, 0
    f_sll_rr_stub st560_6, 0
    f_sll_rr_stub st560_7, 0
    f_and_rr_stub st560_8, 0
    f_add_rr_stub st560_9, 0
    f_sd_stub st560_10, 0
    f_bne_bk_stub st560_11, 1
.gadget stitch_561
    f_srl_ri_body st561_0, 0, _, _, 0
    f_sll_add_body st561_1, 0, _, _, 0
    f_sll_ri_body st561_2, 0, _, _, 1
    f_sub_rr_body st561_3, 0, _, 12, 1
    f_addw_ri_body st561_4, 0, 12, _, 1
    f_sb_body st561_5, 0, 12, _, 0
    f_add_ri_body st561_6, 0, _, _, 1
    f_bltu_bk_body st561_7, 1, _, 12, 0
    f_srl_ri_stub st561_0, 0
    f_sll_add_stub st561_1, 0
    f_sll_ri_stub st561_2, 0
    f_sub_rr_stub st561_3, 0
    f_addw_ri_stub st561_4, 0
    f_sb_stub st561_5, 0
    f_add_ri_stub st561_6, 0
    f_bltu_bk_stub st561_7, 1
.gadget stitch_562
    f_addi_body st562_0, 0, _, _, 0
    f_add_ri_body st562_1, 0, _, _, 0
    f_jal_link_body st562_2, 1, _, _, 0
    f_addi_stub st562_0, 0
    f_add_ri_stub st562_1, 0
    f_jal_link_stub st562_2, 1
.gadget stitch_563
    f_ld_body st563_0, 0, _, _, 0
    f_mov_const_body st563_1, 0, _, _, 0
    f_addi_body st563_2, 1, _, _, 0
    f_ld_stub st563_0, 0
    f_mov_const_stub st563_1, 0
    f_addi_stub st563_2, 1
.gadget stitch_564
    f_sll_add_body st564_0, 0, _, _, 0
    f_ld_body st564_1, 0, _, _, 1
    mov x1, x12
    f_addw_ri_body st564_2, 0, _, _, 1
    f_and_ri_body st564_3, 0, 12, _, 1
    mov x2, x12
    f_addi_body st564_4, 0, 1, _, 1
    f_sd_body st564_5, 0, 12, _, 0
    f_sb_body st564_6, 0, 2, _, 0
    f_sll_ri_body st564_7, 0, 2, _, 0
    f_bgeu_body st564_8, 1, 2, _, 0
    f_sll_add_stub st564_0, 0
    f_ld_stub st564_1, 0
    f_addw_ri_stub st564_2, 0
    f_and_ri_stub st564_3, 0
    f_addi_stub st564_4, 0
    f_sd_stub st564_5, 0
    f_sb_stub st564_6, 0
    f_sll_ri_stub st564_7, 0
    f_bgeu_stub st564_8, 1
.gadget stitch_565
    f_ld_body st565_0, 0, _, _, 1
    f_srl_rr_body st565_1, 0, 12, _, 1
    f_and_ri_body st565_2, 0, 12, _, 0
    f_sll_add_body st565_3, 0, _, _, 0
    f_ld_body st565_4, 0, _, _, 1
    mov x1, x12
    f_sd_body st565_5, 0, _, _, 0
    f_and_ri_body st565_6, 0, _, _, 0
    f_and_ri_body st565_7, 0, 1, _, 1
    f_addi_body st565_8, 0, 12, _, 1
    mov x2, x12
    f_add_ri_body st565_9, 0, 1, _, 0
    f_bne_body st565_10, 1, 2, _, 0
    f_ld_stub st565_0, 0
    f_srl_rr_stub st565_1, 0
    f_and_ri_stub st565_2, 0
    f_sll_add_stub st565_3, 0
    f_ld_stub st565_4, 0
    f_sd_stub st565_5, 0
    f_and_ri_stub st565_6, 0
    f_and_ri_stub st565_7, 0
    f_addi_stub st565_8, 0
    f_add_ri_stub st565_9, 0
    f_bne_stub st565_10, 1
.gadget stitch_566
    f_lw_body st566_0, 0, _, _, 0
    f_jal_link_body st566_1, 1, _, _, 0
    f_lw_stub st566_0, 0
    f_jal_link_stub st566_1, 1
.gadget stitch_567
    f_ld_body st567_0, 0, _, _, 0
    f_ld_body st567_1, 0, _, _, 0
    f_ld_body st567_2, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st567_3, 0, _, _, 0
    f_jalr_cached_body st567_4, 1, 1, _, 0
    f_ld_stub st567_0, 0
    f_ld_stub st567_1, 0
    f_ld_stub st567_2, 0
    f_add_ri_stub st567_3, 0
    f_jalr_cached_stub st567_4, 1
.gadget stitch_568
    f_sll_ri_body st568_0, 0, _, _, 1
    f_srl_ri_body st568_1, 0, 12, _, 1
    f_bne_body st568_2, 1, 12, _, 0
    f_sll_ri_stub st568_0, 0
    f_srl_ri_stub st568_1, 0
    f_bne_stub st568_2, 1
.gadget stitch_569
    f_lbu_body st569_0, 0, _, _, 1
    mov x1, x12
    f_addi_body st569_1, 0, _, _, 0
    f_sll_ri_body st569_2, 0, 1, _, 1
    f_addi_body st569_3, 0, 12, _, 1
    f_add_rr_body st569_4, 0, 12, _, 0
    f_beq_body st569_5, 1, 1, _, 0
    f_lbu_stub st569_0, 0
    f_addi_stub st569_1, 0
    f_sll_ri_stub st569_2, 0
    f_addi_stub st569_3, 0
    f_add_rr_stub st569_4, 0
    f_beq_stub st569_5, 1
.gadget stitch_570
    f_add_ri_body st570_0, 0, _, _, 0
    f_and_ri_body st570_1, 0, _, _, 0
    f_b_body st570_2, 1, _, _, 0
    f_add_ri_stub st570_0, 0
    f_and_ri_stub st570_1, 0
    f_b_stub st570_2, 1
.gadget stitch_571
    f_sll_add_body st571_0, 0, _, _, 0
    f_ld_body st571_1, 0, _, _, 1
    f_beq_body st571_2, 1, 12, _, 0
    f_sll_add_stub st571_0, 0
    f_ld_stub st571_1, 0
    f_beq_stub st571_2, 1
.gadget stitch_572
    f_sll_ri_body st572_0, 0, _, _, 1
    f_addi_body st572_1, 0, 12, _, 1
    f_add_rr_body st572_2, 0, 12, _, 1
    mov x1, x12
    f_ld_body st572_3, 0, _, _, 1
    mov x2, x12
    f_ld_body st572_4, 0, 1, _, 1
    mov x3, x12
    f_sd_body st572_5, 0, _, _, 0
    f_sd_body st572_6, 0, 2, 1, 0
    f_addi_body st572_7, 0, _, _, 1
    mov x1, x12
    f_sll_ri_body st572_8, 0, 3, _, 1
    mov x2, x12
    f_sd_body st572_9, 0, 1, _, 0
    f_srl_ri_body st572_10, 0, 2, _, 1
    mov x1, x12
    f_addi_body st572_11, 0, _, _, 0
    f_bne_body st572_12, 1, 1, _, 0
    f_sll_ri_stub st572_0, 0
    f_addi_stub st572_1, 0
    f_add_rr_stub st572_2, 0
    f_ld_stub st572_3, 0
    f_ld_stub st572_4, 0
    f_sd_stub st572_5, 0
    f_sd_stub st572_6, 0
    f_addi_stub st572_7, 0
    f_sll_ri_stub st572_8, 0
    f_sd_stub st572_9, 0
    f_srl_ri_stub st572_10, 0
    f_addi_stub st572_11, 0
    f_bne_stub st572_12, 1
.gadget stitch_573
    f_mov_const_body st573_0, 0, _, _, 1
    f_sll_ri_body st573_1, 0, 12, _, 1
    mov x1, x12
    f_mov_const_body st573_2, 0, _, _, 1
    mov x2, x12
    f_sra_ri_body st573_3, 0, _, _, 1
    f_and_rr_body st573_4, 0, 12, _, 1
    mov x3, x12
    f_and_rr_body st573_5, 0, _, 1, 1
    mov x1, x12
    f_sll_ri_body st573_6, 0, 2, _, 1
    mov x2, x12
    f_sll_ri_body st573_7, 0, 3, _, 0
    f_beq_body st573_8, 1, 1, 2, 0
    f_mov_const_stub st573_0, 0
    f_sll_ri_stub st573_1, 0
    f_mov_const_stub st573_2, 0
    f_sra_ri_stub st573_3, 0
    f_and_rr_stub st573_4, 0
    f_and_rr_stub st573_5, 0
    f_sll_ri_stub st573_6, 0
    f_sll_ri_stub st573_7, 0
    f_beq_stub st573_8, 1
.gadget stitch_574
    f_add_ri_body st574_0, 0, _, _, 1
    mov x1, x12
    f_addi_body st574_1, 0, _, _, 0
    f_ld_body st574_2, 0, 1, _, 1
    mov x1, x12
    f_add_ri_body st574_3, 0, _, _, 1
    mov x2, x12
    f_sw_body st574_4, 0, _, _, 0
    f_and_ri_body st574_5, 0, _, _, 1
    mov x3, x12
    f_add_ri_body st574_6, 0, 1, _, 0
    f_add_ri_body st574_7, 0, _, _, 0
    f_add_ri_body st574_8, 0, _, _, 0
    f_add_ri_body st574_9, 0, _, _, 0
    f_and_ri_body st574_10, 0, 2, _, 0
    f_bne_body st574_11, 1, 3, _, 0
    f_add_ri_stub st574_0, 0
    f_addi_stub st574_1, 0
    f_ld_stub st574_2, 0
    f_add_ri_stub st574_3, 0
    f_sw_stub st574_4, 0
    f_and_ri_stub st574_5, 0
    f_add_ri_stub st574_6, 0
    f_add_ri_stub st574_7, 0
    f_add_ri_stub st574_8, 0
    f_add_ri_stub st574_9, 0
    f_and_ri_stub st574_10, 0
    f_bne_stub st574_11, 1
.gadget stitch_575
    f_mov_const_body st575_0, 0, _, _, 1
    mov x1, x12
    f_subw_rr_body st575_1, 0, _, _, 1
    mov x2, x12
    f_addi_body st575_2, 0, 1, _, 1
    f_bltu_bk_body st575_3, 1, 12, 2, 0
    f_mov_const_stub st575_0, 0
    f_subw_rr_stub st575_1, 0
    f_addi_stub st575_2, 0
    f_bltu_bk_stub st575_3, 1
.gadget stitch_576
    f_sb_body st576_0, 0, _, _, 0
    f_sd_body st576_1, 0, _, _, 0
    f_beq_bk_body st576_2, 1, _, _, 0
    f_sb_stub st576_0, 0
    f_sd_stub st576_1, 0
    f_beq_bk_stub st576_2, 1
.gadget stitch_577
    f_addw_ri_body st577_0, 0, _, _, 1
    f_and_ri_body st577_1, 0, 12, _, 1
    f_bgeu_body st577_2, 1, _, 12, 0
    f_addw_ri_stub st577_0, 0
    f_and_ri_stub st577_1, 0
    f_bgeu_stub st577_2, 1
.gadget stitch_578
    f_mov_const_body st578_0, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st578_1, 0, _, _, 0
    f_lbu_body st578_2, 0, _, _, 1
    f_beq_body st578_3, 1, 12, 1, 0
    f_mov_const_stub st578_0, 0
    f_mov_const_stub st578_1, 0
    f_lbu_stub st578_2, 0
    f_beq_stub st578_3, 1
.gadget stitch_579
    f_ld_body st579_0, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st579_1, 0, _, _, 0
    f_ld_body st579_2, 0, _, _, 0
    f_addi_body st579_3, 0, _, _, 0
    f_jalr_cached_body st579_4, 1, 1, _, 0
    f_ld_stub st579_0, 0
    f_add_ri_stub st579_1, 0
    f_ld_stub st579_2, 0
    f_addi_stub st579_3, 0
    f_jalr_cached_stub st579_4, 1
.gadget stitch_580
    f_ld_body st580_0, 0, _, _, 1
    f_xor_rr_body st580_1, 0, _, 12, 1
    mov x1, x12
    f_add_rr_body st580_2, 0, 12, _, 0
    f_xor_ri_body st580_3, 1, 1, _, 0
    f_ld_stub st580_0, 0
    f_xor_rr_stub st580_1, 0
    f_add_rr_stub st580_2, 0
    f_xor_ri_stub st580_3, 1
.gadget stitch_581
    f_addw_ri_body st581_0, 0, _, _, 1
    f_and_ri_body st581_1, 0, 12, _, 1
    f_addi_body st581_2, 0, 12, _, 1
    f_beq_body st581_3, 1, 12, _, 0
    f_addw_ri_stub st581_0, 0
    f_and_ri_stub st581_1, 0
    f_addi_stub st581_2, 0
    f_beq_stub st581_3, 1
.gadget stitch_582
    f_lw_body st582_0, 0, _, _, 1
    mov x1, x12
    f_lw_body st582_1, 0, _, _, 1
    f_subw_rr_body st582_2, 0, 1, 12, 1
    f_bne_body st582_3, 1, 12, _, 0
    f_lw_stub st582_0, 0
    f_lw_stub st582_1, 0
    f_subw_rr_stub st582_2, 0
    f_bne_stub st582_3, 1
.gadget stitch_583
    f_sra_ri_body st583_0, 0, _, _, 1
    f_and_ri_body st583_1, 0, 12, _, 1
    f_beq_ri_body st583_2, 1, 12, _, 0
    f_sra_ri_stub st583_0, 0
    f_and_ri_stub st583_1, 0
    f_beq_ri_stub st583_2, 1
.gadget stitch_584
    f_ld_body st584_0, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st584_1, 0, _, _, 1
    mov x2, x12
    f_addi_body st584_2, 0, _, _, 0
    f_ld_body st584_3, 0, 1, _, 1
    f_sllw_rr_body st584_4, 0, 2, 12, 1
    f_addw_ri_body st584_5, 1, 12, _, 0
    f_ld_stub st584_0, 0
    f_mov_const_stub st584_1, 0
    f_addi_stub st584_2, 0
    f_ld_stub st584_3, 0
    f_sllw_rr_stub st584_4, 0
    f_addw_ri_stub st584_5, 1
.gadget stitch_585
    f_sll_ri_body st585_0, 0, _, _, 1
    mov x1, x12
    f_sll_ri_body st585_1, 0, _, _, 1
    mov x2, x12
    f_sll_ri_body st585_2, 0, _, _, 1
    mov x3, x12
    f_sll_ri_body st585_3, 0, _, _, 1
    mov x4, x12
    f_srl_ri_body st585_4, 0, 1, _, 1
    mov x1, x12
    f_srl_ri_body st585_5, 0, 3, _, 1
    mov x3, x12
    f_srl_ri_body st585_6, 0, 4, _, 1
    mov x4, x12
    f_srl_ri_body st585_7, 0, _, _, 1
    mov x5, x12
    f_srl_ri_body st585_8, 0, _, _, 1
    mov x8, x12
    f_add_rr_body st585_9, 0, 1, 2, 0
    f_srl_ri_body st585_10, 0, _, _, 1
    mov x1, x12
    f_add_rr_body st585_11, 0, 8, _, 0
    f_mul_rr_body st585_12, 0, 4, 3, 1
    mov x2, x12
    f_mul_rr_body st585_13, 0, 1, 4, 1
    mov x4, x12
    f_add_ri_body st585_14, 0, 2, _, 0
    f_srl_ri_body st585_15, 0, 2, _, 1
    mov x2, x12
    f_mul_rr_body st585_16, 0, 5, 3, 1
    mov x3, x12
    f_mul_rr_body st585_17, 0, 1, 5, 1
    mov x1, x12
    f_add_rr_body st585_18, 0, 3, 4, 1
    f_add_rr_body st585_19, 0, 2, 12, 1
    mov x2, x12
    f_add_ri_body st585_20, 0, 1, _, 0
    f_bgeu_body st585_21, 1, 2, 4, 0
    f_sll_ri_stub st585_0, 0
    f_sll_ri_stub st585_1, 0
    f_sll_ri_stub st585_2, 0
    f_sll_ri_stub st585_3, 0
    f_srl_ri_stub st585_4, 0
    f_srl_ri_stub st585_5, 0
    f_srl_ri_stub st585_6, 0
    f_srl_ri_stub st585_7, 0
    f_srl_ri_stub st585_8, 0
    f_add_rr_stub st585_9, 0
    f_srl_ri_stub st585_10, 0
    f_add_rr_stub st585_11, 0
    f_mul_rr_stub st585_12, 0
    f_mul_rr_stub st585_13, 0
    f_add_ri_stub st585_14, 0
    f_srl_ri_stub st585_15, 0
    f_mul_rr_stub st585_16, 0
    f_mul_rr_stub st585_17, 0
    f_add_rr_stub st585_18, 0
    f_add_rr_stub st585_19, 0
    f_add_ri_stub st585_20, 0
    f_bgeu_stub st585_21, 1
.gadget stitch_586
    f_add_rr_body st586_0, 0, _, _, 1
    mov x1, x12
    f_sltu_ri_body st586_1, 0, _, _, 1
    mov x2, x12
    f_add_rr_body st586_2, 0, _, _, 1
    mov x3, x12
    f_sltu_rr_body st586_3, 0, _, _, 1
    mov x4, x12
    f_sltu_rr_body st586_4, 0, 1, _, 1
    mov x5, x12
    f_sll_ri_body st586_5, 0, _, _, 1
    mov x8, x12
    f_and_rr_body st586_6, 0, _, 2, 1
    mov x2, x12
    f_add_rr_body st586_7, 0, 5, 3, 1
    mov x3, x12
    f_or_rr_body st586_8, 0, 4, 2, 1
    mov x2, x12
    f_or_rr_body st586_9, 0, 8, _, 1
    mov x4, x12
    f_sub_rr_body st586_10, 0, 3, 2, 1
    mov x2, x12
    f_sltu_rr_body st586_11, 0, _, 4, 1
    mov x3, x12
    f_srl_ri_body st586_12, 0, _, _, 1
    mov x4, x12
    f_sll_ri_body st586_13, 0, 2, _, 1
    mov x2, x12
    f_sll_ri_body st586_14, 0, 1, _, 1
    mov x1, x12
    f_or_rr_body st586_15, 0, 3, 4, 1
    mov x3, x12
    f_srl_ri_body st586_16, 0, _, _, 1
    mov x4, x12
    f_or_rr_body st586_17, 0, 3, 1, 0
    f_sll_ri_body st586_18, 0, 2, _, 1
    mov x1, x12
    f_or_rr_body st586_19, 0, 4, 2, 0
    f_blt_body st586_20, 1, 1, _, 0
    f_add_rr_stub st586_0, 0
    f_sltu_ri_stub st586_1, 0
    f_add_rr_stub st586_2, 0
    f_sltu_rr_stub st586_3, 0
    f_sltu_rr_stub st586_4, 0
    f_sll_ri_stub st586_5, 0
    f_and_rr_stub st586_6, 0
    f_add_rr_stub st586_7, 0
    f_or_rr_stub st586_8, 0
    f_or_rr_stub st586_9, 0
    f_sub_rr_stub st586_10, 0
    f_sltu_rr_stub st586_11, 0
    f_srl_ri_stub st586_12, 0
    f_sll_ri_stub st586_13, 0
    f_sll_ri_stub st586_14, 0
    f_or_rr_stub st586_15, 0
    f_srl_ri_stub st586_16, 0
    f_or_rr_stub st586_17, 0
    f_sll_ri_stub st586_18, 0
    f_or_rr_stub st586_19, 0
    f_blt_stub st586_20, 1
.gadget stitch_587
    f_add_rr_body st587_0, 0, _, _, 0
    f_and_rr_body st587_1, 0, _, _, 1
    f_addw_ri_body st587_2, 1, 12, _, 0
    f_add_rr_stub st587_0, 0
    f_and_rr_stub st587_1, 0
    f_addw_ri_stub st587_2, 1
.gadget stitch_588
    f_subw_rr_body st588_0, 0, _, _, 0
    f_lw_body st588_1, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st588_2, 0, 12, _, 0
    f_bgeu_body st588_3, 1, _, 1, 0
    f_subw_rr_stub st588_0, 0
    f_lw_stub st588_1, 0
    f_add_ri_stub st588_2, 0
    f_bgeu_stub st588_3, 1
.gadget stitch_589
    f_add_ri_body st589_0, 0, _, _, 1
    f_subw_rr_body st589_1, 0, _, 12, 0
    f_subw_rr_body st589_2, 0, _, _, 0
    f_bgeu_body st589_3, 1, _, _, 0
    f_add_ri_stub st589_0, 0
    f_subw_rr_stub st589_1, 0
    f_subw_rr_stub st589_2, 0
    f_bgeu_stub st589_3, 1
.gadget stitch_590
    f_sltu_ri_body st590_0, 0, _, _, 1
    mov x1, x12
    f_addi_body st590_1, 0, _, _, 0
    f_beq_body st590_2, 1, 1, _, 0
    f_sltu_ri_stub st590_0, 0
    f_addi_stub st590_1, 0
    f_beq_stub st590_2, 1
.gadget stitch_591
    f_lbu_body st591_0, 0, _, _, 1
    mov x1, x12
    f_lbu_body st591_1, 0, _, _, 1
    mov x2, x12
    f_lbu_body st591_2, 0, _, _, 1
    mov x3, x12
    f_lbu_body st591_3, 0, _, _, 1
    mov x4, x12
    f_lbu_body st591_4, 0, _, _, 1
    mov x5, x12
    f_lbu_body st591_5, 0, _, _, 1
    mov x8, x12
    f_lbu_body st591_6, 0, _, _, 0
    f_sb_body st591_7, 0, 1, _, 0
    f_sb_body st591_8, 0, 3, _, 0
    f_sb_body st591_9, 0, 4, _, 0
    f_sb_body st591_10, 0, 5, _, 0
    f_sb_body st591_11, 0, 8, _, 0
    f_sb_body st591_12, 0, _, _, 0
    f_sb_body st591_13, 0, 2, _, 0
    f_lbu_body st591_14, 0, _, _, 1
    f_sb_body st591_15, 0, 12, _, 0
    f_ld_body st591_16, 0, _, _, 1
    f_lw_body st591_17, 0, 12, _, 1
    f_bge_body st591_18, 1, 12, _, 0
    f_lbu_stub st591_0, 0
    f_lbu_stub st591_1, 0
    f_lbu_stub st591_2, 0
    f_lbu_stub st591_3, 0
    f_lbu_stub st591_4, 0
    f_lbu_stub st591_5, 0
    f_lbu_stub st591_6, 0
    f_sb_stub st591_7, 0
    f_sb_stub st591_8, 0
    f_sb_stub st591_9, 0
    f_sb_stub st591_10, 0
    f_sb_stub st591_11, 0
    f_sb_stub st591_12, 0
    f_sb_stub st591_13, 0
    f_lbu_stub st591_14, 0
    f_sb_stub st591_15, 0
    f_ld_stub st591_16, 0
    f_lw_stub st591_17, 0
    f_bge_stub st591_18, 1
.gadget stitch_592
    f_lw_body st592_0, 0, _, _, 1
    mov x1, x12
    f_sw_body st592_1, 0, _, _, 0
    f_bgeu_body st592_2, 1, _, 1, 0
    f_lw_stub st592_0, 0
    f_sw_stub st592_1, 0
    f_bgeu_stub st592_2, 1
.gadget stitch_593
    f_mov_const_body st593_0, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st593_1, 0, _, _, 0
    f_bltu_body st593_2, 1, 1, _, 0
    f_mov_const_stub st593_0, 0
    f_add_ri_stub st593_1, 0
    f_bltu_stub st593_2, 1
.gadget stitch_594
    f_ld_body st594_0, 0, _, _, 0
    f_add_ri_body st594_1, 0, _, _, 0
    f_add_ri_body st594_2, 0, _, _, 0
    f_add_ri_body st594_3, 0, _, _, 0
    f_jal_link_body st594_4, 1, _, _, 0
    f_ld_stub st594_0, 0
    f_add_ri_stub st594_1, 0
    f_add_ri_stub st594_2, 0
    f_add_ri_stub st594_3, 0
    f_jal_link_stub st594_4, 1
.gadget stitch_595
    f_addi_body st595_0, 0, _, _, 1
    mov x1, x12
    f_add_rr_body st595_1, 0, _, _, 1
    mov x2, x12
    f_add_rr_body st595_2, 0, 1, _, 1
    mov x1, x12
    f_sra_ri_body st595_3, 0, 2, _, 1
    mov x3, x12
    f_lb_body st595_4, 0, 1, _, 1
    mov x1, x12
    f_xor_rr_body st595_5, 0, 3, 2, 1
    f_sub_rr_body st595_6, 0, 12, 3, 1
    f_blt_body st595_7, 1, 1, 12, 0
    f_addi_stub st595_0, 0
    f_add_rr_stub st595_1, 0
    f_add_rr_stub st595_2, 0
    f_sra_ri_stub st595_3, 0
    f_lb_stub st595_4, 0
    f_xor_rr_stub st595_5, 0
    f_sub_rr_stub st595_6, 0
    f_blt_stub st595_7, 1
.gadget stitch_596
    f_addi_body st596_0, 0, _, _, 1
    mov x1, x12
    f_sd_body st596_1, 0, _, 12, 0
    f_add_ri_body st596_2, 0, _, _, 0
    f_sll_srl_body st596_3, 0, _, _, 0
    f_sd_body st596_4, 0, _, 1, 0
    f_jal_link_body st596_5, 1, _, _, 0
    f_addi_stub st596_0, 0
    f_sd_stub st596_1, 0
    f_add_ri_stub st596_2, 0
    f_sll_srl_stub st596_3, 0
    f_sd_stub st596_4, 0
    f_jal_link_stub st596_5, 1
.gadget stitch_597
    f_mov_const_body st597_0, 0, _, _, 1
    f_subw_rr_body st597_1, 0, 12, _, 1
    f_srlw_rr_body st597_2, 0, _, 12, 0
    f_add_ri_body st597_3, 0, _, _, 0
    f_jal_link_body st597_4, 1, _, _, 0
    f_mov_const_stub st597_0, 0
    f_subw_rr_stub st597_1, 0
    f_srlw_rr_stub st597_2, 0
    f_add_ri_stub st597_3, 0
    f_jal_link_stub st597_4, 1
.gadget stitch_598
    f_lw_body st598_0, 0, _, _, 1
    mov x1, x12
    f_lw_body st598_1, 0, _, _, 1
    f_blt_body st598_2, 1, 12, 1, 0
    f_lw_stub st598_0, 0
    f_lw_stub st598_1, 0
    f_blt_stub st598_2, 1
.gadget stitch_599
    f_lw_body st599_0, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st599_1, 0, _, _, 0
    f_ld_body st599_2, 0, _, _, 0
    f_sll_ri_body st599_3, 0, 1, _, 1
    f_srl_ri_body st599_4, 0, 12, _, 0
    f_blt_body st599_5, 1, 1, _, 0
    f_lw_stub st599_0, 0
    f_add_ri_stub st599_1, 0
    f_ld_stub st599_2, 0
    f_sll_ri_stub st599_3, 0
    f_srl_ri_stub st599_4, 0
    f_blt_stub st599_5, 1
.gadget stitch_600
    f_and_ri_body st600_0, 0, _, _, 0
    f_add_rr_body st600_1, 0, _, _, 1
    f_sd_body st600_2, 1, 12, _, 0
    f_and_ri_stub st600_0, 0
    f_add_rr_stub st600_1, 0
    f_sd_stub st600_2, 1
.gadget stitch_601
    f_ld_body st601_0, 0, _, _, 1
    f_ld_body st601_1, 0, 12, _, 1
    f_sll_ri_body st601_2, 0, 12, _, 1
    f_bge_body st601_3, 1, 12, _, 0
    f_ld_stub st601_0, 0
    f_ld_stub st601_1, 0
    f_sll_ri_stub st601_2, 0
    f_bge_stub st601_3, 1
.gadget stitch_602
    f_ld_body st602_0, 0, _, _, 1
    f_andi_beqz_body st602_1, 1, 12, _, 0
    f_ld_stub st602_0, 0
    f_andi_beqz_stub st602_1, 1
.gadget stitch_603
    f_ld_body st603_0, 0, _, _, 0
    f_sll_add_body st603_1, 0, _, _, 0
    f_add_ri_body st603_2, 0, _, _, 0
    f_add_ri_body st603_3, 0, _, _, 0
    f_add_rr_body st603_4, 0, _, _, 0
    f_ld_body st603_5, 0, _, _, 0
    f_jalr_cached_body st603_6, 1, _, _, 0
    f_ld_stub st603_0, 0
    f_sll_add_stub st603_1, 0
    f_add_ri_stub st603_2, 0
    f_add_ri_stub st603_3, 0
    f_add_rr_stub st603_4, 0
    f_ld_stub st603_5, 0
    f_jalr_cached_stub st603_6, 1
.gadget stitch_604
    f_add_ri_body st604_0, 0, _, _, 0
    f_add_ri_body st604_1, 0, _, _, 0
    f_add_ri_body st604_2, 0, _, _, 0
    f_add_ri_body st604_3, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st604_4, 0, _, _, 0
    f_add_ri_body st604_5, 0, _, _, 0
    f_add_ri_body st604_6, 0, _, _, 0
    f_add_ri_body st604_7, 0, _, _, 0
    f_srlw_ri_body st604_8, 0, 1, _, 1
    mov x2, x12
    f_sllw_ri_body st604_9, 0, 1, _, 1
    f_addw_rr_body st604_10, 0, 12, 2, 1
    mov x2, x12
    f_srlw_ri_body st604_11, 0, 1, _, 1
    mov x3, x12
    f_sllw_ri_body st604_12, 0, 1, _, 1
    f_addw_rr_body st604_13, 0, 12, 3, 1
    f_xor_rr_body st604_14, 0, 2, 12, 1
    mov x2, x12
    f_srlw_ri_body st604_15, 0, 1, _, 1
    mov x3, x12
    f_sllw_ri_body st604_16, 0, 1, _, 1
    f_addw_rr_body st604_17, 0, 12, 3, 1
    f_xor_rr_body st604_18, 0, 12, 2, 0
    f_xor_ri_body st604_19, 1, _, _, 0
    f_add_ri_stub st604_0, 0
    f_add_ri_stub st604_1, 0
    f_add_ri_stub st604_2, 0
    f_add_ri_stub st604_3, 0
    f_add_ri_stub st604_4, 0
    f_add_ri_stub st604_5, 0
    f_add_ri_stub st604_6, 0
    f_add_ri_stub st604_7, 0
    f_srlw_ri_stub st604_8, 0
    f_sllw_ri_stub st604_9, 0
    f_addw_rr_stub st604_10, 0
    f_srlw_ri_stub st604_11, 0
    f_sllw_ri_stub st604_12, 0
    f_addw_rr_stub st604_13, 0
    f_xor_rr_stub st604_14, 0
    f_srlw_ri_stub st604_15, 0
    f_sllw_ri_stub st604_16, 0
    f_addw_rr_stub st604_17, 0
    f_xor_rr_stub st604_18, 0
    f_xor_ri_stub st604_19, 1
.gadget stitch_605
    f_lw_body st605_0, 0, _, _, 1
    mov x1, x12
    f_srlw_ri_body st605_1, 0, _, _, 1
    mov x2, x12
    f_sllw_ri_body st605_2, 0, _, _, 1
    mov x3, x12
    f_srlw_ri_body st605_3, 0, _, _, 1
    mov x4, x12
    f_addw_rr_body st605_4, 0, 3, 2, 1
    mov x2, x12
    f_sllw_ri_body st605_5, 0, _, _, 1
    f_addw_rr_body st605_6, 0, 12, 4, 1
    f_xor_rr_body st605_7, 0, 2, 12, 1
    mov x2, x12
    f_srlw_ri_body st605_8, 0, _, _, 1
    mov x3, x12
    f_lw_body st605_9, 0, _, _, 1
    mov x4, x12
    f_xor_rr_body st605_10, 0, 3, 2, 1
    mov x2, x12
    f_lw_body st605_11, 0, _, _, 1
    mov x3, x12
    f_srlw_ri_body st605_12, 0, 1, _, 1
    mov x1, x12
    f_addi_body st605_13, 0, _, _, 1
    mov x5, x12
    f_addw_rr_body st605_14, 0, 3, 4, 1
    f_addw_rr_body st605_15, 0, 2, 12, 1
    mov x2, x12
    f_srlw_ri_body st605_16, 0, _, _, 1
    mov x3, x12
    f_sllw_ri_body st605_17, 0, _, _, 1
    f_addw_rr_body st605_18, 0, 12, 3, 1
    mov x3, x12
    f_sllw_ri_body st605_19, 0, _, _, 1
    f_addw_rr_body st605_20, 0, 12, 1, 1
    f_xor_rr_body st605_21, 0, 3, 12, 1
    mov x1, x12
    f_srlw_ri_body st605_22, 0, _, _, 1
    f_xor_rr_body st605_23, 0, 12, 1, 1
    f_addw_rr_body st605_24, 0, 12, 2, 1
    f_sw_body st605_25, 0, 12, 5, 0
    f_bne_bk_body st605_26, 1, _, 5, 0
    f_lw_stub st605_0, 0
    f_srlw_ri_stub st605_1, 0
    f_sllw_ri_stub st605_2, 0
    f_srlw_ri_stub st605_3, 0
    f_addw_rr_stub st605_4, 0
    f_sllw_ri_stub st605_5, 0
    f_addw_rr_stub st605_6, 0
    f_xor_rr_stub st605_7, 0
    f_srlw_ri_stub st605_8, 0
    f_lw_stub st605_9, 0
    f_xor_rr_stub st605_10, 0
    f_lw_stub st605_11, 0
    f_srlw_ri_stub st605_12, 0
    f_addi_stub st605_13, 0
    f_addw_rr_stub st605_14, 0
    f_addw_rr_stub st605_15, 0
    f_srlw_ri_stub st605_16, 0
    f_sllw_ri_stub st605_17, 0
    f_addw_rr_stub st605_18, 0
    f_sllw_ri_stub st605_19, 0
    f_addw_rr_stub st605_20, 0
    f_xor_rr_stub st605_21, 0
    f_srlw_ri_stub st605_22, 0
    f_xor_rr_stub st605_23, 0
    f_addw_rr_stub st605_24, 0
    f_sw_stub st605_25, 0
    f_bne_bk_stub st605_26, 1
.gadget stitch_606
    f_addw_ri_body st606_0, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st606_1, 0, _, _, 0
    f_sw_body st606_2, 1, 1, _, 0
    f_addw_ri_stub st606_0, 0
    f_add_ri_stub st606_1, 0
    f_sw_stub st606_2, 1
.gadget stitch_607
    f_addw_ri_body st607_0, 0, _, _, 1
    mov x1, x12
    f_sllw_ri_body st607_1, 0, 12, _, 1
    mov x2, x12
    f_addw_ri_body st607_2, 0, _, _, 1
    f_sllw_ri_body st607_3, 0, 12, _, 1
    mov x3, x12
    f_sll_ri_body st607_4, 0, 1, _, 1
    mov x1, x12
    f_sraw_ri_body st607_5, 0, 2, _, 1
    mov x2, x12
    f_sraw_ri_body st607_6, 0, 3, _, 0
    f_srl_ri_body st607_7, 0, 1, _, 0
    f_beq_body st607_8, 1, _, 2, 0
    f_addw_ri_stub st607_0, 0
    f_sllw_ri_stub st607_1, 0
    f_addw_ri_stub st607_2, 0
    f_sllw_ri_stub st607_3, 0
    f_sll_ri_stub st607_4, 0
    f_sraw_ri_stub st607_5, 0
    f_sraw_ri_stub st607_6, 0
    f_srl_ri_stub st607_7, 0
    f_beq_stub st607_8, 1
.gadget stitch_608
    f_mov_const_body st608_0, 0, _, _, 0
    f_and_ri_body st608_1, 0, _, _, 0
    f_mov_const_body st608_2, 0, _, _, 0
    f_srl_ri_body st608_3, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st608_4, 0, _, _, 0
    f_add_ri_body st608_5, 0, _, _, 0
    f_and_ri_body st608_6, 0, 1, _, 1
    f_addw_ri_body st608_7, 1, 12, _, 0
    f_mov_const_stub st608_0, 0
    f_and_ri_stub st608_1, 0
    f_mov_const_stub st608_2, 0
    f_srl_ri_stub st608_3, 0
    f_add_ri_stub st608_4, 0
    f_add_ri_stub st608_5, 0
    f_and_ri_stub st608_6, 0
    f_addw_ri_stub st608_7, 1
.gadget stitch_609
    f_lw_body st609_0, 0, _, _, 1
    mov x1, x12
    f_addi_body st609_1, 0, _, _, 1
    f_sd_body st609_2, 0, 12, _, 0
    f_addw_ri_body st609_3, 0, 1, _, 1
    mov x1, x12
    f_lbu_body st609_4, 0, _, _, 0
    f_mov_const_body st609_5, 0, _, _, 1
    mov x2, x12
    f_sw_body st609_6, 0, 1, _, 0
    f_bge_body st609_7, 1, 2, 1, 0
    f_lw_stub st609_0, 0
    f_addi_stub st609_1, 0
    f_sd_stub st609_2, 0
    f_addw_ri_stub st609_3, 0
    f_lbu_stub st609_4, 0
    f_mov_const_stub st609_5, 0
    f_sw_stub st609_6, 0
    f_bge_stub st609_7, 1
.gadget stitch_610
    f_ld_body st610_0, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st610_1, 0, _, _, 0
    f_add_ri_body st610_2, 0, _, _, 0
    f_ld_body st610_3, 0, 1, _, 1
    f_sll_ri_body st610_4, 0, 12, _, 1
    f_bge_body st610_5, 1, 12, _, 0
    f_ld_stub st610_0, 0
    f_add_ri_stub st610_1, 0
    f_add_ri_stub st610_2, 0
    f_ld_stub st610_3, 0
    f_sll_ri_stub st610_4, 0
    f_bge_stub st610_5, 1
.gadget stitch_611
    f_addi_body st611_0, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st611_1, 0, _, _, 0
    f_lw_body st611_2, 0, _, _, 0
    f_ld_body st611_3, 0, _, _, 1
    f_sd_body st611_4, 0, 12, 1, 0
    f_mov_const_body st611_5, 1, _, _, 0
    f_addi_stub st611_0, 0
    f_add_ri_stub st611_1, 0
    f_lw_stub st611_2, 0
    f_ld_stub st611_3, 0
    f_sd_stub st611_4, 0
    f_mov_const_stub st611_5, 1
.gadget stitch_612
    f_addw_rr_body st612_0, 0, _, _, 1
    mov x1, x12
    f_add_rr_body st612_1, 0, _, _, 1
    mov x2, x12
    f_sw_body st612_2, 0, 1, _, 0
    f_sd_body st612_3, 0, 2, _, 0
    f_sd_body st612_4, 0, _, 2, 0
    f_addi_body st612_5, 0, _, _, 0
    f_jalr_cached_body st612_6, 1, _, _, 0
    f_addw_rr_stub st612_0, 0
    f_add_rr_stub st612_1, 0
    f_sw_stub st612_2, 0
    f_sd_stub st612_3, 0
    f_sd_stub st612_4, 0
    f_addi_stub st612_5, 0
    f_jalr_cached_stub st612_6, 1
.gadget stitch_613
    f_sub_rr_body st613_0, 0, _, _, 1
    f_and_ri_body st613_1, 0, 12, _, 1
    f_add_rr_body st613_2, 0, 12, _, 0
    f_bne_bk_body st613_3, 1, _, _, 0
    f_sub_rr_stub st613_0, 0
    f_and_ri_stub st613_1, 0
    f_add_rr_stub st613_2, 0
    f_bne_bk_stub st613_3, 1
.gadget stitch_614
    f_sraw_ri_body st614_0, 0, _, _, 1
    f_addw_ri_body st614_1, 0, 12, _, 1
    f_add_rr_body st614_2, 0, 12, _, 0
    f_b_body st614_3, 1, _, _, 0
    f_sraw_ri_stub st614_0, 0
    f_addw_ri_stub st614_1, 0
    f_add_rr_stub st614_2, 0
    f_b_stub st614_3, 1
.gadget stitch_615
    f_lw_body st615_0, 0, _, _, 1
    mov x1, x12
    f_lw_body st615_1, 0, _, _, 1
    mov x2, x12
    f_mov_const_body st615_2, 0, _, _, 1
    mov x3, x12
    f_sllw_rr_body st615_3, 0, 1, _, 1
    f_sw_body st615_4, 0, 12, _, 0
    f_lw_body st615_5, 0, _, _, 1
    mov x1, x12
    f_sll_ri_body st615_6, 0, 2, _, 1
    mov x2, x12
    f_addi_body st615_7, 0, _, _, 1
    mov x4, x12
    f_subw_rr_body st615_8, 0, 3, _, 1
    mov x3, x12
    f_add_rr_body st615_9, 0, 2, 4, 1
    mov x2, x12
    f_addi_body st615_10, 0, _, _, 1
    mov x4, x12
    f_srlw_rr_body st615_11, 0, 1, 3, 0
    f_addi_body st615_12, 0, _, _, 0
    f_bltu_bk_body st615_13, 1, 4, 2, 0
    f_lw_stub st615_0, 0
    f_lw_stub st615_1, 0
    f_mov_const_stub st615_2, 0
    f_sllw_rr_stub st615_3, 0
    f_sw_stub st615_4, 0
    f_lw_stub st615_5, 0
    f_sll_ri_stub st615_6, 0
    f_addi_stub st615_7, 0
    f_subw_rr_stub st615_8, 0
    f_add_rr_stub st615_9, 0
    f_addi_stub st615_10, 0
    f_srlw_rr_stub st615_11, 0
    f_addi_stub st615_12, 0
    f_bltu_bk_stub st615_13, 1
.gadget stitch_616
    f_lbu_body st616_0, 0, _, _, 1
    f_beq_bk_body st616_1, 1, 12, _, 0
    f_lbu_stub st616_0, 0
    f_beq_bk_stub st616_1, 1
.gadget stitch_617
    f_srl_ri_body st617_0, 0, _, _, 0
    f_sll_ri_body st617_1, 0, _, _, 1
    mov x1, x12
    f_sll_ri_body st617_2, 0, _, _, 1
    mov x2, x12
    f_sll_ri_body st617_3, 0, _, _, 1
    mov x3, x12
    f_srl_ri_body st617_4, 0, 1, _, 0
    f_srl_ri_body st617_5, 0, 2, _, 0
    f_srl_ri_body st617_6, 0, _, _, 0
    f_srl_ri_body st617_7, 0, 3, _, 0
    f_sll_add_body st617_8, 0, _, _, 0
    f_mul_rr_body st617_9, 0, _, _, 1
    mov x1, x12
    f_srl_ri_body st617_10, 0, _, _, 0
    f_mul_rr_body st617_11, 0, _, _, 1
    mov x2, x12
    f_srl_ri_body st617_12, 0, 1, _, 1
    mov x1, x12
    f_mul_rr_body st617_13, 0, _, _, 1
    mov x3, x12
    f_mul_rr_body st617_14, 0, _, _, 1
    mov x4, x12
    f_add_rr_body st617_15, 0, 2, 3, 1
    f_add_rr_body st617_16, 0, 12, 1, 1
    mov x1, x12
    f_add_ri_body st617_17, 0, 4, _, 0
    f_bgeu_body st617_18, 1, 1, 3, 0
    f_srl_ri_stub st617_0, 0
    f_sll_ri_stub st617_1, 0
    f_sll_ri_stub st617_2, 0
    f_sll_ri_stub st617_3, 0
    f_srl_ri_stub st617_4, 0
    f_srl_ri_stub st617_5, 0
    f_srl_ri_stub st617_6, 0
    f_srl_ri_stub st617_7, 0
    f_sll_add_stub st617_8, 0
    f_mul_rr_stub st617_9, 0
    f_srl_ri_stub st617_10, 0
    f_mul_rr_stub st617_11, 0
    f_srl_ri_stub st617_12, 0
    f_mul_rr_stub st617_13, 0
    f_mul_rr_stub st617_14, 0
    f_add_rr_stub st617_15, 0
    f_add_rr_stub st617_16, 0
    f_add_ri_stub st617_17, 0
    f_bgeu_stub st617_18, 1
.gadget stitch_618
    f_add_ri_body st618_0, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st618_1, 0, _, _, 1
    f_sd_body st618_2, 0, 12, 1, 0
    f_add_ri_body st618_3, 0, _, _, 0
    f_b_body st618_4, 1, _, _, 0
    f_add_ri_stub st618_0, 0
    f_add_ri_stub st618_1, 0
    f_sd_stub st618_2, 0
    f_add_ri_stub st618_3, 0
    f_b_stub st618_4, 1
.gadget stitch_619
    f_add_rr_body st619_0, 0, _, _, 1
    f_sb_body st619_1, 0, _, 12, 0
    f_addw_ri_body st619_2, 0, _, _, 0
    f_addi_body st619_3, 0, _, _, 0
    f_addi_body st619_4, 0, _, _, 1
    f_bne_bk_body st619_5, 1, _, 12, 0
    f_add_rr_stub st619_0, 0
    f_sb_stub st619_1, 0
    f_addw_ri_stub st619_2, 0
    f_addi_stub st619_3, 0
    f_addi_stub st619_4, 0
    f_bne_bk_stub st619_5, 1
.gadget stitch_620
    f_lw_body st620_0, 0, _, _, 1
    f_sll_ri_body st620_1, 0, 12, _, 1
    f_blt_body st620_2, 1, 12, _, 0
    f_lw_stub st620_0, 0
    f_sll_ri_stub st620_1, 0
    f_blt_stub st620_2, 1
.gadget stitch_621
    f_add_ri_body st621_0, 0, _, _, 0
    f_ld_body st621_1, 0, _, _, 0
    f_addi_body st621_2, 0, _, _, 0
    f_b_body st621_3, 1, _, _, 0
    f_add_ri_stub st621_0, 0
    f_ld_stub st621_1, 0
    f_addi_stub st621_2, 0
    f_b_stub st621_3, 1
.gadget stitch_622
    f_sd_body st622_0, 0, _, _, 0
    f_addi_body st622_1, 0, _, _, 0
    f_add_ri_body st622_2, 0, _, _, 0
    f_ld_body st622_3, 0, _, _, 0
    f_add_ri_body st622_4, 0, _, _, 0
    f_add_ri_body st622_5, 0, _, _, 0
    f_jal_link_body st622_6, 1, _, _, 0
    f_sd_stub st622_0, 0
    f_addi_stub st622_1, 0
    f_add_ri_stub st622_2, 0
    f_ld_stub st622_3, 0
    f_add_ri_stub st622_4, 0
    f_add_ri_stub st622_5, 0
    f_jal_link_stub st622_6, 1
.gadget stitch_623
    f_lbu_body st623_0, 0, _, _, 1
    mov x1, x12
    f_addw_rr_body st623_1, 0, _, _, 0
    f_bne_body st623_2, 1, 1, _, 0
    f_lbu_stub st623_0, 0
    f_addw_rr_stub st623_1, 0
    f_bne_stub st623_2, 1
.gadget stitch_624
    f_ld_body st624_0, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st624_1, 0, _, _, 0
    f_add_ri_body st624_2, 0, _, _, 0
    f_sub_rr_body st624_3, 0, 1, _, 1
    f_add_rr_body st624_4, 0, 12, _, 0
    f_jalr_cached_body st624_5, 1, _, _, 0
    f_ld_stub st624_0, 0
    f_add_ri_stub st624_1, 0
    f_add_ri_stub st624_2, 0
    f_sub_rr_stub st624_3, 0
    f_add_rr_stub st624_4, 0
    f_jalr_cached_stub st624_5, 1
.gadget stitch_625
    f_addw_ri_body st625_0, 0, _, _, 0
    f_bgeu_bk_body st625_1, 1, _, _, 0
    f_addw_ri_stub st625_0, 0
    f_bgeu_bk_stub st625_1, 1
.gadget stitch_626
    f_sd_body st626_0, 0, _, _, 0
    f_sd_body st626_1, 0, _, _, 0
    f_blt_body st626_2, 1, _, _, 0
    f_sd_stub st626_0, 0
    f_sd_stub st626_1, 0
    f_blt_stub st626_2, 1
.gadget stitch_627
    f_mov_const_body st627_0, 0, _, _, 1
    f_sll_ri_body st627_1, 0, 12, _, 0
    f_b_body st627_2, 1, _, _, 0
    f_mov_const_stub st627_0, 0
    f_sll_ri_stub st627_1, 0
    f_b_stub st627_2, 1
.gadget stitch_628
    f_mov_const_body st628_0, 0, _, _, 1
    mov x1, x12
    f_sll_ri_body st628_1, 0, _, _, 1
    mov x2, x12
    f_addi_body st628_2, 0, 1, _, 1
    f_add_rr_body st628_3, 0, 12, _, 1
    mov x1, x12
    f_add_rr_body st628_4, 0, 2, _, 1
    mov x2, x12
    f_mov_const_body st628_5, 0, _, _, 1
    mov x3, x12
    f_sll_ri_body st628_6, 0, _, _, 1
    mov x4, x12
    f_sw_body st628_7, 0, 3, 2, 0
    f_add_rr_body st628_8, 0, 4, _, 1
    mov x2, x12
    f_sll_ri_body st628_9, 0, 1, _, 1
    mov x1, x12
    f_sd_body st628_10, 0, _, 2, 0
    f_mov_const_body st628_11, 0, _, _, 1
    mov x2, x12
    f_add_rr_body st628_12, 0, _, 1, 0
    f_bltu_body st628_13, 1, 2, _, 0
    f_mov_const_stub st628_0, 0
    f_sll_ri_stub st628_1, 0
    f_addi_stub st628_2, 0
    f_add_rr_stub st628_3, 0
    f_add_rr_stub st628_4, 0
    f_mov_const_stub st628_5, 0
    f_sll_ri_stub st628_6, 0
    f_sw_stub st628_7, 0
    f_add_rr_stub st628_8, 0
    f_sll_ri_stub st628_9, 0
    f_sd_stub st628_10, 0
    f_mov_const_stub st628_11, 0
    f_add_rr_stub st628_12, 0
    f_bltu_stub st628_13, 1
.gadget stitch_629
    f_and_rr_body st629_0, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st629_1, 0, _, _, 1
    f_mulw_rr_body st629_2, 1, 1, 12, 0
    f_and_rr_stub st629_0, 0
    f_mov_const_stub st629_1, 0
    f_mulw_rr_stub st629_2, 1
.gadget stitch_630
    f_ld_body st630_0, 0, _, _, 1
    mov x1, x12
    f_srl_ri_body st630_1, 0, _, _, 1
    f_and_ri_body st630_2, 0, 12, _, 1
    f_sw_body st630_3, 0, 12, _, 0
    f_sd_body st630_4, 0, 1, _, 0
    f_ld_body st630_5, 0, _, _, 0
    f_mov_const_body st630_6, 0, _, _, 0
    f_ld_body st630_7, 0, _, _, 1
    mov x1, x12
    f_addi_body st630_8, 0, _, _, 0
    f_jalr_cached_body st630_9, 1, 1, _, 0
    f_ld_stub st630_0, 0
    f_srl_ri_stub st630_1, 0
    f_and_ri_stub st630_2, 0
    f_sw_stub st630_3, 0
    f_sd_stub st630_4, 0
    f_ld_stub st630_5, 0
    f_mov_const_stub st630_6, 0
    f_ld_stub st630_7, 0
    f_addi_stub st630_8, 0
    f_jalr_cached_stub st630_9, 1
.gadget stitch_631
    f_srlw_ri_body st631_0, 0, _, _, 1
    f_mul_rr_body st631_1, 0, 12, _, 0
    f_sll_add_body st631_2, 0, _, _, 0
    f_srl_ri_body st631_3, 0, _, _, 1
    f_mulw_rr_body st631_4, 0, _, 12, 1
    f_subw_rr_body st631_5, 0, _, 12, 1
    f_sw_body st631_6, 0, 12, _, 0
    f_bltu_body st631_7, 1, _, _, 0
    f_srlw_ri_stub st631_0, 0
    f_mul_rr_stub st631_1, 0
    f_sll_add_stub st631_2, 0
    f_srl_ri_stub st631_3, 0
    f_mulw_rr_stub st631_4, 0
    f_subw_rr_stub st631_5, 0
    f_sw_stub st631_6, 0
    f_bltu_stub st631_7, 1
.gadget stitch_632
    f_mov_const_body st632_0, 0, _, _, 1
    f_mul_rr_body st632_1, 0, _, 12, 1
    mov x1, x12
    f_mov_const_body st632_2, 0, _, _, 1
    mov x2, x12
    f_srl_ri_body st632_3, 0, 1, _, 1
    mov x1, x12
    f_sllw_ri_body st632_4, 0, 12, _, 1
    f_addw_rr_body st632_5, 0, 12, 1, 1
    f_sllw_ri_body st632_6, 0, 12, _, 1
    f_subw_rr_body st632_7, 0, _, 12, 1
    f_addw_ri_body st632_8, 0, 12, _, 1
    f_sb_body st632_9, 0, 12, _, 0
    f_addi_body st632_10, 0, _, _, 0
    f_bgeu_body st632_11, 1, 2, _, 0
    f_mov_const_stub st632_0, 0
    f_mul_rr_stub st632_1, 0
    f_mov_const_stub st632_2, 0
    f_srl_ri_stub st632_3, 0
    f_sllw_ri_stub st632_4, 0
    f_addw_rr_stub st632_5, 0
    f_sllw_ri_stub st632_6, 0
    f_subw_rr_stub st632_7, 0
    f_addw_ri_stub st632_8, 0
    f_sb_stub st632_9, 0
    f_addi_stub st632_10, 0
    f_bgeu_stub st632_11, 1
.gadget stitch_633
    f_add_ri_body st633_0, 0, _, _, 0
    f_ld_body st633_1, 0, _, _, 1
    f_sd_body st633_2, 0, 12, _, 0
    f_mov_const_body st633_3, 0, _, _, 0
    f_sd_body st633_4, 0, _, _, 0
    f_srl_ri_body st633_5, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st633_6, 0, _, _, 1
    mov x2, x12
    f_add_ri_body st633_7, 0, _, _, 0
    f_srl_ri_body st633_8, 0, _, _, 0
    f_bne_body st633_9, 1, 1, 2, 0
    f_add_ri_stub st633_0, 0
    f_ld_stub st633_1, 0
    f_sd_stub st633_2, 0
    f_mov_const_stub st633_3, 0
    f_sd_stub st633_4, 0
    f_srl_ri_stub st633_5, 0
    f_mov_const_stub st633_6, 0
    f_add_ri_stub st633_7, 0
    f_srl_ri_stub st633_8, 0
    f_bne_stub st633_9, 1
.gadget stitch_634
    f_sd_body st634_0, 0, _, _, 0
    f_add_ri_body st634_1, 0, _, _, 1
    mov x1, x12
    f_add_rr_body st634_2, 0, _, _, 0
    f_addi_body st634_3, 0, _, _, 0
    f_mov_const_body st634_4, 0, _, _, 0
    f_mov_const_body st634_5, 0, _, _, 0
    f_mov_const_body st634_6, 0, _, _, 0
    f_mov_const_body st634_7, 0, _, _, 0
    f_mov_const_body st634_8, 0, _, _, 0
    f_ld_body st634_9, 0, 1, _, 1
    mov x2, x12
    f_srlw_ri_body st634_10, 0, _, _, 1
    mov x3, x12
    f_ld_body st634_11, 0, 1, _, 0
    f_ld_body st634_12, 0, 2, _, 1
    mov x1, x12
    f_and_ri_body st634_13, 0, 3, _, 1
    f_or_ri_body st634_14, 0, 12, _, 0
    f_add_ri_body st634_15, 0, 1, _, 0
    f_jal_link_body st634_16, 1, _, _, 0
    f_sd_stub st634_0, 0
    f_add_ri_stub st634_1, 0
    f_add_rr_stub st634_2, 0
    f_addi_stub st634_3, 0
    f_mov_const_stub st634_4, 0
    f_mov_const_stub st634_5, 0
    f_mov_const_stub st634_6, 0
    f_mov_const_stub st634_7, 0
    f_mov_const_stub st634_8, 0
    f_ld_stub st634_9, 0
    f_srlw_ri_stub st634_10, 0
    f_ld_stub st634_11, 0
    f_ld_stub st634_12, 0
    f_and_ri_stub st634_13, 0
    f_or_ri_stub st634_14, 0
    f_add_ri_stub st634_15, 0
    f_jal_link_stub st634_16, 1
.gadget stitch_635
    f_mul_rr_body st635_0, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st635_1, 0, _, _, 1
    mov x2, x12
    f_addi_body st635_2, 0, _, _, 0
    f_srl_ri_body st635_3, 0, 1, _, 1
    mov x1, x12
    f_sllw_ri_body st635_4, 0, 12, _, 1
    f_addw_rr_body st635_5, 0, 12, 1, 1
    f_sllw_ri_body st635_6, 0, 12, _, 1
    f_subw_rr_body st635_7, 0, _, 12, 1
    f_addw_ri_body st635_8, 0, 12, _, 1
    f_sb_body st635_9, 0, 12, _, 0
    f_bgeu_body st635_10, 1, 2, _, 0
    f_mul_rr_stub st635_0, 0
    f_mov_const_stub st635_1, 0
    f_addi_stub st635_2, 0
    f_srl_ri_stub st635_3, 0
    f_sllw_ri_stub st635_4, 0
    f_addw_rr_stub st635_5, 0
    f_sllw_ri_stub st635_6, 0
    f_subw_rr_stub st635_7, 0
    f_addw_ri_stub st635_8, 0
    f_sb_stub st635_9, 0
    f_bgeu_stub st635_10, 1
.gadget stitch_636
    f_mov_const_body st636_0, 0, _, _, 0
    f_addi_body st636_1, 0, _, _, 0
    f_jalr_cached_body st636_2, 1, _, _, 0
    f_mov_const_stub st636_0, 0
    f_addi_stub st636_1, 0
    f_jalr_cached_stub st636_2, 1
.gadget stitch_637
    f_sub_rr_body st637_0, 0, _, _, 0
    f_b_body st637_1, 1, _, _, 0
    f_sub_rr_stub st637_0, 0
    f_b_stub st637_1, 1
.gadget stitch_638
    f_sd_body st638_0, 0, _, _, 0
    f_mov_const_body st638_1, 0, _, _, 1
    mov x1, x12
    f_subw_rr_body st638_2, 0, _, _, 1
    mov x2, x12
    f_subw_rr_body st638_3, 0, 1, _, 1
    mov x1, x12
    f_sll_ri_body st638_4, 0, 2, _, 1
    mov x2, x12
    f_sll_ri_body st638_5, 0, 1, _, 1
    mov x1, x12
    f_sd_body st638_6, 0, _, _, 0
    f_add_rr_body st638_7, 0, 2, _, 1
    mov x2, x12
    f_mov_const_body st638_8, 0, _, _, 0
    f_add_ri_body st638_9, 0, _, _, 0
    f_add_ri_body st638_10, 0, 1, _, 0
    f_addi_body st638_11, 0, _, _, 0
    f_add_rr_body st638_12, 0, _, 1, 0
    f_add_ri_body st638_13, 0, 2, _, 0
    f_xor_ri_body st638_14, 1, _, _, 0
    f_sd_stub st638_0, 0
    f_mov_const_stub st638_1, 0
    f_subw_rr_stub st638_2, 0
    f_subw_rr_stub st638_3, 0
    f_sll_ri_stub st638_4, 0
    f_sll_ri_stub st638_5, 0
    f_sd_stub st638_6, 0
    f_add_rr_stub st638_7, 0
    f_mov_const_stub st638_8, 0
    f_add_ri_stub st638_9, 0
    f_add_ri_stub st638_10, 0
    f_addi_stub st638_11, 0
    f_add_rr_stub st638_12, 0
    f_add_ri_stub st638_13, 0
    f_xor_ri_stub st638_14, 1
.gadget stitch_639
    f_or_rr_body st639_0, 0, _, _, 1
    f_bne_body st639_1, 1, 12, _, 0
    f_or_rr_stub st639_0, 0
    f_bne_stub st639_1, 1
.gadget stitch_640
    f_ld_body st640_0, 0, _, _, 0
    f_addi_body st640_1, 0, _, _, 1
    f_sb_body st640_2, 1, _, 12, 0
    f_ld_stub st640_0, 0
    f_addi_stub st640_1, 0
    f_sb_stub st640_2, 1
.gadget stitch_641
    f_sw_body st641_0, 0, _, _, 0
    f_lbu_body st641_1, 0, _, _, 1
    mov x1, x12
    f_addi_body st641_2, 0, _, _, 0
    f_beq_body st641_3, 1, 1, _, 0
    f_sw_stub st641_0, 0
    f_lbu_stub st641_1, 0
    f_addi_stub st641_2, 0
    f_beq_stub st641_3, 1
.gadget stitch_642
    f_ld_body st642_0, 0, _, _, 1
    f_sd_body st642_1, 0, 12, _, 0
    f_mov_const_body st642_2, 1, _, _, 0
    f_ld_stub st642_0, 0
    f_sd_stub st642_1, 0
    f_mov_const_stub st642_2, 1
.gadget stitch_643
    f_addi_body st643_0, 0, _, _, 1
    f_andi_beqz_body st643_1, 1, 12, _, 0
    f_addi_stub st643_0, 0
    f_andi_beqz_stub st643_1, 1
.gadget stitch_644
    f_addw_ri_body st644_0, 0, _, _, 1
    f_sw_body st644_1, 0, 12, _, 0
    f_b_body st644_2, 1, _, _, 0
    f_addw_ri_stub st644_0, 0
    f_sw_stub st644_1, 0
    f_b_stub st644_2, 1
.gadget stitch_645
    f_addi_body st645_0, 0, _, _, 0
    f_addi_body st645_1, 0, _, _, 0
    f_add_ri_body st645_2, 0, _, _, 0
    f_add_ri_body st645_3, 0, _, _, 0
    f_add_ri_body st645_4, 0, _, _, 0
    f_jal_link_body st645_5, 1, _, _, 0
    f_addi_stub st645_0, 0
    f_addi_stub st645_1, 0
    f_add_ri_stub st645_2, 0
    f_add_ri_stub st645_3, 0
    f_add_ri_stub st645_4, 0
    f_jal_link_stub st645_5, 1
.gadget stitch_646
    f_lw_body st646_0, 0, _, _, 1
    mov x1, x12
    f_ld_body st646_1, 0, _, _, 0
    f_addw_ri_body st646_2, 1, 1, _, 0
    f_lw_stub st646_0, 0
    f_ld_stub st646_1, 0
    f_addw_ri_stub st646_2, 1
.gadget stitch_647
    f_ld_body st647_0, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st647_1, 0, _, _, 1
    mov x2, x12
    f_srl_ri_body st647_2, 0, 1, _, 1
    f_and_ri_body st647_3, 0, 12, _, 1
    f_addw_ri_body st647_4, 0, 12, _, 1
    f_bltu_body st647_5, 1, 2, 12, 0
    f_ld_stub st647_0, 0
    f_mov_const_stub st647_1, 0
    f_srl_ri_stub st647_2, 0
    f_and_ri_stub st647_3, 0
    f_addw_ri_stub st647_4, 0
    f_bltu_stub st647_5, 1
.gadget stitch_648
    f_mov_const_body st648_0, 0, _, _, 1
    f_and_rr_body st648_1, 0, _, 12, 1
    mov x1, x12
    f_sub_rr_body st648_2, 0, _, 12, 1
    f_sd_body st648_3, 0, _, 12, 0
    f_bltu_ri_body st648_4, 1, 1, _, 0
    f_mov_const_stub st648_0, 0
    f_and_rr_stub st648_1, 0
    f_sub_rr_stub st648_2, 0
    f_sd_stub st648_3, 0
    f_bltu_ri_stub st648_4, 1
.gadget stitch_649
    f_sltu_ri_body st649_0, 0, _, _, 1
    mov x1, x12
    f_ld_body st649_1, 0, _, _, 0
    f_add_ri_body st649_2, 0, _, _, 0
    f_beq_body st649_3, 1, 1, _, 0
    f_sltu_ri_stub st649_0, 0
    f_ld_stub st649_1, 0
    f_add_ri_stub st649_2, 0
    f_beq_stub st649_3, 1
.gadget stitch_650
    f_ld_body st650_0, 0, _, _, 1
    mov x1, x12
    f_addi_body st650_1, 0, _, _, 1
    mov x2, x12
    f_addi_body st650_2, 0, _, _, 1
    mov x3, x12
    f_sd_body st650_3, 0, 2, _, 0
    f_addi_body st650_4, 0, _, _, 0
    f_sb_body st650_5, 0, _, _, 0
    f_mov_const_body st650_6, 0, _, _, 0
    f_mov_const_body st650_7, 0, _, _, 0
    f_sd_body st650_8, 0, 3, _, 0
    f_mov_const_body st650_9, 0, _, _, 0
    f_add_ri_body st650_10, 0, 1, _, 0
    f_jal_link_body st650_11, 1, _, _, 0
    f_ld_stub st650_0, 0
    f_addi_stub st650_1, 0
    f_addi_stub st650_2, 0
    f_sd_stub st650_3, 0
    f_addi_stub st650_4, 0
    f_sb_stub st650_5, 0
    f_mov_const_stub st650_6, 0
    f_mov_const_stub st650_7, 0
    f_sd_stub st650_8, 0
    f_mov_const_stub st650_9, 0
    f_add_ri_stub st650_10, 0
    f_jal_link_stub st650_11, 1
.gadget stitch_651
    f_or_ri_body st651_0, 0, _, _, 1
    f_addw_ri_body st651_1, 0, 12, _, 1
    f_and_ri_body st651_2, 0, 12, _, 1
    f_bltu_ir_body st651_3, 1, 12, _, 0
    f_or_ri_stub st651_0, 0
    f_addw_ri_stub st651_1, 0
    f_and_ri_stub st651_2, 0
    f_bltu_ir_stub st651_3, 1
.gadget stitch_652
    f_addw_rr_body st652_0, 0, _, _, 0
    f_addi_body st652_1, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st652_2, 0, _, _, 0
    f_lw_body st652_3, 0, 1, _, 1
    mov x2, x12
    f_lw_body st652_4, 0, 1, _, 1
    f_addw_rr_body st652_5, 0, 12, 2, 1
    f_addw_ri_body st652_6, 1, 12, _, 0
    f_addw_rr_stub st652_0, 0
    f_addi_stub st652_1, 0
    f_mov_const_stub st652_2, 0
    f_lw_stub st652_3, 0
    f_lw_stub st652_4, 0
    f_addw_rr_stub st652_5, 0
    f_addw_ri_stub st652_6, 1
.gadget stitch_653
    f_addi_body st653_0, 0, _, _, 1
    mov x1, x12
    f_and_ri_body st653_1, 0, _, _, 1
    mov x2, x12
    f_sltu_ri_body st653_2, 0, 1, _, 1
    f_subw_rr_body st653_3, 0, _, 12, 1
    mov x1, x12
    f_addi_body st653_4, 0, 2, _, 1
    f_sltu_ri_body st653_5, 0, 12, _, 1
    f_subw_rr_body st653_6, 0, 2, 12, 1
    mov x2, x12
    f_and_ri_body st653_7, 0, 1, _, 1
    mov x1, x12
    f_and_ri_body st653_8, 0, 2, _, 1
    f_bltu_bk_body st653_9, 1, 12, 1, 0
    f_addi_stub st653_0, 0
    f_and_ri_stub st653_1, 0
    f_sltu_ri_stub st653_2, 0
    f_subw_rr_stub st653_3, 0
    f_addi_stub st653_4, 0
    f_sltu_ri_stub st653_5, 0
    f_subw_rr_stub st653_6, 0
    f_and_ri_stub st653_7, 0
    f_and_ri_stub st653_8, 0
    f_bltu_bk_stub st653_9, 1
.gadget stitch_654
    f_lhu_body st654_0, 0, _, _, 1
    mov x1, x12
    f_sd_body st654_1, 0, _, _, 0
    f_addi_body st654_2, 0, _, _, 0
    f_and_ri_body st654_3, 0, 1, _, 0
    f_sll_add_body st654_4, 0, _, _, 0
    f_ld_body st654_5, 0, _, _, 1
    mov x1, x12
    f_srl_ri_body st654_6, 0, _, _, 0
    f_jalr_cached_body st654_7, 1, 1, _, 0
    f_lhu_stub st654_0, 0
    f_sd_stub st654_1, 0
    f_addi_stub st654_2, 0
    f_and_ri_stub st654_3, 0
    f_sll_add_stub st654_4, 0
    f_ld_stub st654_5, 0
    f_srl_ri_stub st654_6, 0
    f_jalr_cached_stub st654_7, 1
.gadget stitch_655
    f_add_ri_body st655_0, 0, _, _, 0
    f_ld_body st655_1, 0, _, _, 1
    f_sd_body st655_2, 0, 12, _, 0
    f_mov_const_body st655_3, 0, _, _, 0
    f_addi_body st655_4, 0, _, _, 0
    f_add_ri_body st655_5, 0, _, _, 0
    f_add_ri_body st655_6, 0, _, _, 0
    f_jal_link_body st655_7, 1, _, _, 0
    f_add_ri_stub st655_0, 0
    f_ld_stub st655_1, 0
    f_sd_stub st655_2, 0
    f_mov_const_stub st655_3, 0
    f_addi_stub st655_4, 0
    f_add_ri_stub st655_5, 0
    f_add_ri_stub st655_6, 0
    f_jal_link_stub st655_7, 1
.gadget stitch_656
    f_lw_body st656_0, 0, _, _, 1
    mov x1, x12
    f_lw_body st656_1, 0, _, _, 1
    f_subw_rr_body st656_2, 0, 12, 1, 1
    f_bne_body st656_3, 1, 12, _, 0
    f_lw_stub st656_0, 0
    f_lw_stub st656_1, 0
    f_subw_rr_stub st656_2, 0
    f_bne_stub st656_3, 1
.gadget stitch_657
    f_addi_body st657_0, 0, _, _, 1
    f_lbu_body st657_1, 0, 12, _, 1
    mov x1, x12
    f_lbu_body st657_2, 0, _, _, 0
    f_addi_body st657_3, 0, _, _, 0
    f_beq_body st657_4, 1, 1, _, 0
    f_addi_stub st657_0, 0
    f_lbu_stub st657_1, 0
    f_lbu_stub st657_2, 0
    f_addi_stub st657_3, 0
    f_beq_stub st657_4, 1
.gadget stitch_658
    f_add_rr_body st658_0, 0, _, _, 1
    f_sd_body st658_1, 0, 12, _, 0
    f_ld_body st658_2, 0, _, _, 1
    mov x1, x12
    f_ld_body st658_3, 0, _, _, 1
    f_xor_rr_body st658_4, 0, 12, 1, 1
    mov x1, x12
    f_mov_const_body st658_5, 0, _, _, 0
    f_bne_body st658_6, 1, 1, _, 0
    f_add_rr_stub st658_0, 0
    f_sd_stub st658_1, 0
    f_ld_stub st658_2, 0
    f_ld_stub st658_3, 0
    f_xor_rr_stub st658_4, 0
    f_mov_const_stub st658_5, 0
    f_bne_stub st658_6, 1
.gadget stitch_659
    f_and_rr_body st659_0, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st659_1, 0, _, _, 0
    f_addw_ri_body st659_2, 0, _, _, 0
    f_bne_body st659_3, 1, 1, _, 0
    f_and_rr_stub st659_0, 0
    f_add_ri_stub st659_1, 0
    f_addw_ri_stub st659_2, 0
    f_bne_stub st659_3, 1
.gadget stitch_660
    f_addw_ri_body st660_0, 0, _, _, 1
    mov x1, x12
    f_subw_rr_body st660_1, 0, _, _, 1
    f_sh_body st660_2, 0, 12, _, 0
    f_bltu_bk_body st660_3, 1, 1, _, 0
    f_addw_ri_stub st660_0, 0
    f_subw_rr_stub st660_1, 0
    f_sh_stub st660_2, 0
    f_bltu_bk_stub st660_3, 1
.gadget stitch_661
    f_sw_body st661_0, 0, _, _, 0
    f_addw_ri_body st661_1, 0, _, _, 1
    f_beq_body st661_2, 1, _, 12, 0
    f_sw_stub st661_0, 0
    f_addw_ri_stub st661_1, 0
    f_beq_stub st661_2, 1
.gadget stitch_662
    f_sub_rr_body st662_0, 0, _, _, 1
    f_subw_rr_body st662_1, 0, _, 12, 1
    f_bge_body st662_2, 1, _, 12, 0
    f_sub_rr_stub st662_0, 0
    f_subw_rr_stub st662_1, 0
    f_bge_stub st662_2, 1
.gadget stitch_663
    f_lbu_body st663_0, 0, _, _, 1
    mov x1, x12
    f_lbu_body st663_1, 0, _, _, 1
    mov x2, x12
    f_lbu_body st663_2, 0, _, _, 1
    mov x3, x12
    f_sb_body st663_3, 0, 1, _, 0
    f_lbu_body st663_4, 0, _, _, 1
    mov x1, x12
    f_lbu_body st663_5, 0, _, _, 1
    mov x4, x12
    f_lbu_body st663_6, 0, _, _, 1
    mov x5, x12
    f_lbu_body st663_7, 0, _, _, 1
    mov x8, x12
    f_sb_body st663_8, 0, 2, _, 0
    f_lbu_body st663_9, 0, _, _, 1
    mov x2, x12
    f_sb_body st663_10, 0, 1, _, 0
    f_sb_body st663_11, 0, 4, _, 0
    f_sb_body st663_12, 0, 2, _, 0
    f_sb_body st663_13, 0, 5, _, 0
    f_sb_body st663_14, 0, 8, _, 0
    f_sb_body st663_15, 0, 3, _, 0
    f_ld_body st663_16, 0, _, _, 1
    mov x1, x12
    f_srl_ri_body st663_17, 0, _, _, 1
    mov x2, x12
    f_sll_ri_body st663_18, 0, _, _, 1
    mov x3, x12
    f_xor_rr_body st663_19, 0, _, 1, 1
    mov x1, x12
    f_add_rr_body st663_20, 0, _, _, 1
    mov x4, x12
    f_srl_ri_body st663_21, 0, 1, _, 1
    mov x5, x12
    f_sll_ri_body st663_22, 0, 1, _, 1
    mov x8, x12
    f_add_rr_body st663_23, 0, 3, 2, 1
    mov x2, x12
    f_add_rr_body st663_24, 0, 1, _, 1
    mov x1, x12
    f_add_rr_body st663_25, 0, 8, 5, 1
    f_xor_rr_body st663_26, 0, 1, 12, 1
    mov x3, x12
    f_srl_ri_body st663_27, 0, 4, _, 0
    f_sll_ri_body st663_28, 0, 4, _, 0
    f_xor_rr_body st663_29, 0, 4, 2, 1
    f_add_rr_body st663_30, 0, 1, 12, 0
    f_srl_ri_body st663_31, 1, 3, _, 0
    f_lbu_stub st663_0, 0
    f_lbu_stub st663_1, 0
    f_lbu_stub st663_2, 0
    f_sb_stub st663_3, 0
    f_lbu_stub st663_4, 0
    f_lbu_stub st663_5, 0
    f_lbu_stub st663_6, 0
    f_lbu_stub st663_7, 0
    f_sb_stub st663_8, 0
    f_lbu_stub st663_9, 0
    f_sb_stub st663_10, 0
    f_sb_stub st663_11, 0
    f_sb_stub st663_12, 0
    f_sb_stub st663_13, 0
    f_sb_stub st663_14, 0
    f_sb_stub st663_15, 0
    f_ld_stub st663_16, 0
    f_srl_ri_stub st663_17, 0
    f_sll_ri_stub st663_18, 0
    f_xor_rr_stub st663_19, 0
    f_add_rr_stub st663_20, 0
    f_srl_ri_stub st663_21, 0
    f_sll_ri_stub st663_22, 0
    f_add_rr_stub st663_23, 0
    f_add_rr_stub st663_24, 0
    f_add_rr_stub st663_25, 0
    f_xor_rr_stub st663_26, 0
    f_srl_ri_stub st663_27, 0
    f_sll_ri_stub st663_28, 0
    f_xor_rr_stub st663_29, 0
    f_add_rr_stub st663_30, 0
    f_srl_ri_stub st663_31, 1
.gadget stitch_664
    f_lbu_body st664_0, 0, _, _, 1
    mov x1, x12
    f_ld_body st664_1, 0, _, _, 1
    mov x2, x12
    f_and_ri_body st664_2, 0, 1, _, 1
    mov x1, x12
    f_and_ri_body st664_3, 0, 2, _, 1
    mov x2, x12
    f_add_ri_body st664_4, 0, 1, _, 0
    f_add_ri_body st664_5, 0, 2, _, 0
    f_bge_body st664_6, 1, 2, 1, 0
    f_lbu_stub st664_0, 0
    f_ld_stub st664_1, 0
    f_and_ri_stub st664_2, 0
    f_and_ri_stub st664_3, 0
    f_add_ri_stub st664_4, 0
    f_add_ri_stub st664_5, 0
    f_bge_stub st664_6, 1
.gadget stitch_665
    f_ld_body st665_0, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st665_1, 0, _, _, 0
    f_mov_const_body st665_2, 0, _, _, 0
    f_ld_body st665_3, 0, 1, _, 0
    f_ld_body st665_4, 1, _, _, 0
    f_ld_stub st665_0, 0
    f_mov_const_stub st665_1, 0
    f_mov_const_stub st665_2, 0
    f_ld_stub st665_3, 0
    f_ld_stub st665_4, 1
.gadget stitch_666
    f_sd_body st666_0, 0, _, _, 0
    f_ld_body st666_1, 0, _, _, 1
    mov x1, x12
    f_lw_body st666_2, 0, _, _, 0
    f_mov_const_body st666_3, 0, _, _, 1
    f_sllw_rr_body st666_4, 0, 12, 1, 1
    f_addw_ri_body st666_5, 1, 12, _, 0
    f_sd_stub st666_0, 0
    f_ld_stub st666_1, 0
    f_lw_stub st666_2, 0
    f_mov_const_stub st666_3, 0
    f_sllw_rr_stub st666_4, 0
    f_addw_ri_stub st666_5, 1
.gadget stitch_667
    f_ld_body st667_0, 0, _, _, 1
    mov x1, x12
    f_add_rr_body st667_1, 0, 12, _, 0
    f_xor_ri_body st667_2, 1, 1, _, 0
    f_ld_stub st667_0, 0
    f_add_rr_stub st667_1, 0
    f_xor_ri_stub st667_2, 1
.gadget stitch_668
    f_lw_body st668_0, 0, _, _, 1
    mov x1, x12
    f_ld_body st668_1, 0, _, _, 0
    f_addw_ri_body st668_2, 0, 1, _, 1
    f_sw_body st668_3, 0, 12, _, 0
    f_lw_body st668_4, 1, _, _, 0
    f_lw_stub st668_0, 0
    f_ld_stub st668_1, 0
    f_addw_ri_stub st668_2, 0
    f_sw_stub st668_3, 0
    f_lw_stub st668_4, 1
.gadget stitch_669
    f_sd_body st669_0, 0, _, _, 0
    f_add_ri_body st669_1, 0, _, _, 0
    f_add_ri_body st669_2, 1, _, _, 0
    f_sd_stub st669_0, 0
    f_add_ri_stub st669_1, 0
    f_add_ri_stub st669_2, 1
.gadget stitch_670
    f_lw_body st670_0, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st670_1, 0, _, _, 1
    f_bgeu_body st670_2, 1, 1, 12, 0
    f_lw_stub st670_0, 0
    f_mov_const_stub st670_1, 0
    f_bgeu_stub st670_2, 1
.gadget stitch_671
    f_ld_body st671_0, 0, _, _, 0
    f_ld_body st671_1, 0, _, _, 0
    f_add_ri_body st671_2, 0, _, _, 0
    f_jalr_cached_body st671_3, 1, _, _, 0
    f_ld_stub st671_0, 0
    f_ld_stub st671_1, 0
    f_add_ri_stub st671_2, 0
    f_jalr_cached_stub st671_3, 1
.gadget stitch_672
    f_sd_body st672_0, 0, _, _, 0
    f_add_ri_body st672_1, 0, _, _, 0
    f_add_ri_body st672_2, 0, _, _, 0
    f_mov_const_body st672_3, 0, _, _, 0
    f_mov_const_body st672_4, 0, _, _, 0
    f_mov_const_body st672_5, 1, _, _, 0
    f_sd_stub st672_0, 0
    f_add_ri_stub st672_1, 0
    f_add_ri_stub st672_2, 0
    f_mov_const_stub st672_3, 0
    f_mov_const_stub st672_4, 0
    f_mov_const_stub st672_5, 1
.gadget stitch_673
    f_mov_const_body st673_0, 0, _, _, 0
    f_ld_body st673_1, 0, _, _, 1
    mov x1, x12
    f_ld_body st673_2, 0, _, _, 1
    f_xor_rr_body st673_3, 0, 12, 1, 1
    mov x1, x12
    f_mov_const_body st673_4, 0, _, _, 0
    f_bne_body st673_5, 1, 1, _, 0
    f_mov_const_stub st673_0, 0
    f_ld_stub st673_1, 0
    f_ld_stub st673_2, 0
    f_xor_rr_stub st673_3, 0
    f_mov_const_stub st673_4, 0
    f_bne_stub st673_5, 1
.gadget stitch_674
    f_addw_ri_body st674_0, 0, _, _, 1
    f_sw_body st674_1, 0, 12, _, 0
    f_ld_body st674_2, 0, _, _, 0
    f_add_ri_body st674_3, 0, _, _, 0
    f_addi_body st674_4, 0, _, _, 0
    f_jalr_cached_body st674_5, 1, _, _, 0
    f_addw_ri_stub st674_0, 0
    f_sw_stub st674_1, 0
    f_ld_stub st674_2, 0
    f_add_ri_stub st674_3, 0
    f_addi_stub st674_4, 0
    f_jalr_cached_stub st674_5, 1
.gadget stitch_675
    f_sll_ri_body st675_0, 0, _, _, 1
    f_srl_ri_body st675_1, 0, 12, _, 1
    f_add_rr_body st675_2, 0, 12, _, 1
    mov x1, x12
    f_addi_body st675_3, 0, _, _, 1
    mov x2, x12
    f_subw_rr_body st675_4, 0, _, _, 1
    mov x3, x12
    f_sw_body st675_5, 0, _, 1, 0
    f_lw_body st675_6, 0, 2, _, 0
    f_bgeu_body st675_7, 1, 3, _, 0
    f_sll_ri_stub st675_0, 0
    f_srl_ri_stub st675_1, 0
    f_add_rr_stub st675_2, 0
    f_addi_stub st675_3, 0
    f_subw_rr_stub st675_4, 0
    f_sw_stub st675_5, 0
    f_lw_stub st675_6, 0
    f_bgeu_stub st675_7, 1
.gadget stitch_676
    f_sllw_ri_body st676_0, 0, _, _, 1
    mov x1, x12
    f_and_rr_body st676_1, 0, 12, _, 1
    mov x2, x12
    f_srlw_ri_body st676_2, 0, _, _, 1
    f_addw_rr_body st676_3, 0, 12, 2, 1
    f_addw_rr_body st676_4, 0, 12, _, 1
    mov x2, x12
    f_srlw_ri_body st676_5, 0, _, _, 1
    mov x3, x12
    f_sll_ri_body st676_6, 0, 2, _, 1
    mov x2, x12
    f_and_ri_body st676_7, 0, 3, _, 1
    mov x3, x12
    f_srl_ri_body st676_8, 0, 2, _, 1
    mov x2, x12
    f_sllw_ri_body st676_9, 0, _, _, 1
    mov x4, x12
    f_sw_body st676_10, 0, 3, _, 0
    f_add_rr_body st676_11, 0, 2, _, 1
    mov x2, x12
    f_xor_rr_body st676_12, 0, 1, 4, 1
    mov x1, x12
    f_sd_body st676_13, 0, 2, _, 0
    f_xor_ri_body st676_14, 1, 1, _, 0
    f_sllw_ri_stub st676_0, 0
    f_and_rr_stub st676_1, 0
    f_srlw_ri_stub st676_2, 0
    f_addw_rr_stub st676_3, 0
    f_addw_rr_stub st676_4, 0
    f_srlw_ri_stub st676_5, 0
    f_sll_ri_stub st676_6, 0
    f_and_ri_stub st676_7, 0
    f_srl_ri_stub st676_8, 0
    f_sllw_ri_stub st676_9, 0
    f_sw_stub st676_10, 0
    f_add_rr_stub st676_11, 0
    f_xor_rr_stub st676_12, 0
    f_sd_stub st676_13, 0
    f_xor_ri_stub st676_14, 1
.gadget stitch_677
    f_sll_srl_body st677_0, 0, _, _, 1
    f_sub_rr_body st677_1, 0, _, 12, 1
    mov x1, x12
    f_lbu_body st677_2, 0, _, _, 1
    mov x2, x12
    f_lbu_body st677_3, 0, 1, _, 1
    f_beq_body st677_4, 1, 12, 2, 0
    f_sll_srl_stub st677_0, 0
    f_sub_rr_stub st677_1, 0
    f_lbu_stub st677_2, 0
    f_lbu_stub st677_3, 0
    f_beq_stub st677_4, 1
.gadget stitch_678
    f_mov_const_body st678_0, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st678_1, 0, _, _, 0
    f_bne_bk_body st678_2, 1, _, 1, 0
    f_mov_const_stub st678_0, 0
    f_mov_const_stub st678_1, 0
    f_bne_bk_stub st678_2, 1
.gadget stitch_679
    f_lw_body st679_0, 0, _, _, 0
    f_lw_body st679_1, 0, _, _, 0
    f_addi_body st679_2, 0, _, _, 0
    f_add_ri_body st679_3, 0, _, _, 0
    f_jal_link_body st679_4, 1, _, _, 0
    f_lw_stub st679_0, 0
    f_lw_stub st679_1, 0
    f_addi_stub st679_2, 0
    f_add_ri_stub st679_3, 0
    f_jal_link_stub st679_4, 1
.gadget stitch_680
    f_ld_body st680_0, 0, _, _, 1
    mov x1, x12
    f_addi_body st680_1, 0, 12, _, 1
    f_sd_body st680_2, 0, 12, _, 0
    f_ld_body st680_3, 0, 1, _, 1
    f_sd_body st680_4, 0, 12, _, 0
    f_jalr_cached_body st680_5, 1, _, _, 0
    f_ld_stub st680_0, 0
    f_addi_stub st680_1, 0
    f_sd_stub st680_2, 0
    f_ld_stub st680_3, 0
    f_sd_stub st680_4, 0
    f_jalr_cached_stub st680_5, 1
.gadget stitch_681
    f_add_rr_body st681_0, 0, _, _, 1
    f_sd_body st681_1, 0, 12, _, 0
    f_ld_body st681_2, 0, _, _, 1
    mov x1, x12
    f_ld_body st681_3, 0, _, _, 0
    f_sub_rr_body st681_4, 0, _, 1, 0
    f_srl_ri_body st681_5, 0, _, _, 1
    f_xor_ri_body st681_6, 1, 12, _, 0
    f_add_rr_stub st681_0, 0
    f_sd_stub st681_1, 0
    f_ld_stub st681_2, 0
    f_ld_stub st681_3, 0
    f_sub_rr_stub st681_4, 0
    f_srl_ri_stub st681_5, 0
    f_xor_ri_stub st681_6, 1
.gadget stitch_682
    f_ld_body st682_0, 0, _, _, 1
    mov x1, x12
    f_srl_ri_body st682_1, 0, _, _, 1
    f_and_ri_body st682_2, 0, 12, _, 1
    f_mul_rr_body st682_3, 0, 12, 1, 1
    f_beq_body st682_4, 1, 12, _, 0
    f_ld_stub st682_0, 0
    f_srl_ri_stub st682_1, 0
    f_and_ri_stub st682_2, 0
    f_mul_rr_stub st682_3, 0
    f_beq_stub st682_4, 1
.gadget stitch_683
    f_ld_body st683_0, 0, _, _, 1
    mov x1, x12
    f_sb_body st683_1, 0, _, _, 0
    f_mov_const_body st683_2, 0, _, _, 0
    f_ld_body st683_3, 0, 1, _, 1
    f_and_ri_body st683_4, 0, 12, _, 1
    f_addi_body st683_5, 0, 12, _, 1
    f_bne_body st683_6, 1, 12, _, 0
    f_ld_stub st683_0, 0
    f_sb_stub st683_1, 0
    f_mov_const_stub st683_2, 0
    f_ld_stub st683_3, 0
    f_and_ri_stub st683_4, 0
    f_addi_stub st683_5, 0
    f_bne_stub st683_6, 1
.gadget stitch_684
    f_addi_body st684_0, 0, _, _, 1
    f_sd_body st684_1, 0, _, 12, 0
    f_add_ri_body st684_2, 0, _, _, 0
    f_add_ri_body st684_3, 1, _, _, 0
    f_addi_stub st684_0, 0
    f_sd_stub st684_1, 0
    f_add_ri_stub st684_2, 0
    f_add_ri_stub st684_3, 1
.gadget stitch_685
    f_mov_const_body st685_0, 0, _, _, 1
    mov x1, x12
    f_srlw_ri_body st685_1, 0, _, _, 1
    f_xor_rr_body st685_2, 0, _, 12, 1
    mov x2, x12
    f_sllw_ri_body st685_3, 0, 12, _, 1
    f_and_rr_body st685_4, 0, 12, 1, 1
    f_xor_rr_body st685_5, 0, 2, 12, 1
    mov x1, x12
    f_sllw_ri_body st685_6, 0, 12, _, 1
    mov x2, x12
    f_mov_const_body st685_7, 0, _, _, 1
    f_and_rr_body st685_8, 0, 2, 12, 1
    f_xor_rr_body st685_9, 0, 1, 12, 1
    mov x1, x12
    f_srlw_ri_body st685_10, 0, 12, _, 1
    f_xor_rr_body st685_11, 0, 1, 12, 0
    f_jalr_cached_body st685_12, 1, _, _, 0
    f_mov_const_stub st685_0, 0
    f_srlw_ri_stub st685_1, 0
    f_xor_rr_stub st685_2, 0
    f_sllw_ri_stub st685_3, 0
    f_and_rr_stub st685_4, 0
    f_xor_rr_stub st685_5, 0
    f_sllw_ri_stub st685_6, 0
    f_mov_const_stub st685_7, 0
    f_and_rr_stub st685_8, 0
    f_xor_rr_stub st685_9, 0
    f_srlw_ri_stub st685_10, 0
    f_xor_rr_stub st685_11, 0
    f_jalr_cached_stub st685_12, 1
.gadget stitch_686
    f_mul_rr_body st686_0, 0, _, _, 0
    f_ld_body st686_1, 0, _, _, 0
    f_and_ri_body st686_2, 0, _, _, 1
    f_sub_rr_body st686_3, 0, _, 12, 1
    f_srl_ri_body st686_4, 0, 12, _, 1
    f_sllw_ri_body st686_5, 0, 12, _, 1
    f_srl_ri_body st686_6, 0, 12, _, 0
    f_sll_add_body st686_7, 0, _, _, 0
    f_ld_body st686_8, 0, _, _, 1
    mov x1, x12
    f_add_rr_body st686_9, 0, _, _, 0
    f_srl_rr_body st686_10, 0, 1, _, 1
    f_andi_bnez_body st686_11, 1, 12, _, 0
    f_mul_rr_stub st686_0, 0
    f_ld_stub st686_1, 0
    f_and_ri_stub st686_2, 0
    f_sub_rr_stub st686_3, 0
    f_srl_ri_stub st686_4, 0
    f_sllw_ri_stub st686_5, 0
    f_srl_ri_stub st686_6, 0
    f_sll_add_stub st686_7, 0
    f_ld_stub st686_8, 0
    f_add_rr_stub st686_9, 0
    f_srl_rr_stub st686_10, 0
    f_andi_bnez_stub st686_11, 1
.gadget stitch_687
    f_ld_body st687_0, 0, _, _, 1
    f_srl_ri_body st687_1, 0, 12, _, 1
    f_andi_beqz_bk_body st687_2, 1, 12, _, 0
    f_ld_stub st687_0, 0
    f_srl_ri_stub st687_1, 0
    f_andi_beqz_bk_stub st687_2, 1
.gadget stitch_688
    f_sd_body st688_0, 0, _, _, 0
    f_addi_body st688_1, 0, _, _, 1
    mov x1, x12
    f_ld_body st688_2, 0, _, _, 1
    mov x2, x12
    f_sd_body st688_3, 0, _, 1, 0
    f_add_ri_body st688_4, 0, _, _, 0
    f_ld_body st688_5, 0, 2, _, 1
    mov x1, x12
    f_add_ri_body st688_6, 0, _, _, 0
    f_add_ri_body st688_7, 0, _, _, 0
    f_and_ri_body st688_8, 0, _, _, 0
    f_bne_body st688_9, 1, 1, _, 0
    f_sd_stub st688_0, 0
    f_addi_stub st688_1, 0
    f_ld_stub st688_2, 0
    f_sd_stub st688_3, 0
    f_add_ri_stub st688_4, 0
    f_ld_stub st688_5, 0
    f_add_ri_stub st688_6, 0
    f_add_ri_stub st688_7, 0
    f_and_ri_stub st688_8, 0
    f_bne_stub st688_9, 1
.gadget stitch_689
    f_add_rr_body st689_0, 0, _, _, 1
    mov x1, x12
    f_or_rr_body st689_1, 0, _, _, 1
    f_or_rr_body st689_2, 0, 12, 1, 1
    f_andi_bnez_body st689_3, 1, 12, _, 0
    f_add_rr_stub st689_0, 0
    f_or_rr_stub st689_1, 0
    f_or_rr_stub st689_2, 0
    f_andi_bnez_stub st689_3, 1
.gadget stitch_690
    f_add_rr_body st690_0, 0, _, _, 0
    f_add_rr_body st690_1, 0, _, _, 0
    f_xor_ri_body st690_2, 1, _, _, 0
    f_add_rr_stub st690_0, 0
    f_add_rr_stub st690_1, 0
    f_xor_ri_stub st690_2, 1
.gadget stitch_691
    f_sraw_ri_body st691_0, 0, _, _, 1
    mov x1, x12
    f_xor_rr_body st691_1, 0, _, 12, 1
    f_subw_rr_body st691_2, 0, 12, 1, 0
    f_blt_body st691_3, 1, _, _, 0
    f_sraw_ri_stub st691_0, 0
    f_xor_rr_stub st691_1, 0
    f_subw_rr_stub st691_2, 0
    f_blt_stub st691_3, 1
.gadget stitch_692
    f_add_ri_body st692_0, 0, _, _, 0
    f_add_ri_body st692_1, 0, _, _, 0
    f_jalr_cached_body st692_2, 1, _, _, 0
    f_add_ri_stub st692_0, 0
    f_add_ri_stub st692_1, 0
    f_jalr_cached_stub st692_2, 1
.gadget stitch_693
    f_mov_const_body st693_0, 0, _, _, 1
    mov x1, x12
    f_sll_ri_body st693_1, 0, _, _, 1
    mov x2, x12
    f_sd_body st693_2, 0, 1, _, 0
    f_srl_ri_body st693_3, 0, 2, _, 1
    f_bne_body st693_4, 1, 12, _, 0
    f_mov_const_stub st693_0, 0
    f_sll_ri_stub st693_1, 0
    f_sd_stub st693_2, 0
    f_srl_ri_stub st693_3, 0
    f_bne_stub st693_4, 1
.gadget stitch_694
    f_sd_body st694_0, 0, _, _, 0
    f_addi_body st694_1, 0, _, _, 1
    mov x1, x12
    f_addi_body st694_2, 0, _, _, 0
    f_addi_body st694_3, 0, _, _, 0
    f_addi_body st694_4, 0, _, _, 0
    f_bgeu_body st694_5, 1, _, 1, 0
    f_sd_stub st694_0, 0
    f_addi_stub st694_1, 0
    f_addi_stub st694_2, 0
    f_addi_stub st694_3, 0
    f_addi_stub st694_4, 0
    f_bgeu_stub st694_5, 1
.gadget stitch_695
    f_ld_body st695_0, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st695_1, 0, _, _, 0
    f_ld_body st695_2, 1, 1, _, 0
    f_ld_stub st695_0, 0
    f_mov_const_stub st695_1, 0
    f_ld_stub st695_2, 1
.gadget stitch_696
    f_addi_body st696_0, 0, _, _, 1
    f_ld_body st696_1, 0, 12, _, 1
    mov x1, x12
    f_add_rr_body st696_2, 0, 12, _, 0
    f_xor_ri_body st696_3, 1, 1, _, 0
    f_addi_stub st696_0, 0
    f_ld_stub st696_1, 0
    f_add_rr_stub st696_2, 0
    f_xor_ri_stub st696_3, 1
.gadget stitch_697
    f_ld_body st697_0, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st697_1, 0, _, _, 1
    mov x2, x12
    f_ld_body st697_2, 0, _, _, 1
    mov x3, x12
    f_addw_ri_body st697_3, 0, _, _, 1
    mov x4, x12
    f_addw_ri_body st697_4, 0, 2, _, 1
    f_subw_rr_body st697_5, 0, 12, _, 1
    mov x2, x12
    f_sll_rr_body st697_6, 0, 1, 4, 1
    f_sll_ri_body st697_7, 0, 12, _, 1
    mov x1, x12
    f_sll_ri_body st697_8, 0, 2, _, 1
    mov x2, x12
    f_ld_body st697_9, 0, _, _, 1
    mov x4, x12
    f_srl_ri_body st697_10, 0, 1, _, 1
    mov x1, x12
    f_srl_ri_body st697_11, 0, 2, _, 1
    mov x2, x12
    f_sllw_ri_body st697_12, 0, 3, _, 1
    f_or_rr_body st697_13, 0, 2, 12, 1
    mov x2, x12
    f_sll_ri_body st697_14, 0, 1, _, 1
    mov x1, x12
    f_sll_ri_body st697_15, 0, 2, _, 1
    mov x2, x12
    f_srl_ri_body st697_16, 0, 1, _, 1
    f_or_rr_body st697_17, 0, 2, 12, 0
    f_mov_const_body st697_18, 0, _, _, 0
    f_addi_body st697_19, 0, _, _, 0
    f_jalr_cached_body st697_20, 1, 4, _, 0
    f_ld_stub st697_0, 0
    f_mov_const_stub st697_1, 0
    f_ld_stub st697_2, 0
    f_addw_ri_stub st697_3, 0
    f_addw_ri_stub st697_4, 0
    f_subw_rr_stub st697_5, 0
    f_sll_rr_stub st697_6, 0
    f_sll_ri_stub st697_7, 0
    f_sll_ri_stub st697_8, 0
    f_ld_stub st697_9, 0
    f_srl_ri_stub st697_10, 0
    f_srl_ri_stub st697_11, 0
    f_sllw_ri_stub st697_12, 0
    f_or_rr_stub st697_13, 0
    f_sll_ri_stub st697_14, 0
    f_sll_ri_stub st697_15, 0
    f_srl_ri_stub st697_16, 0
    f_or_rr_stub st697_17, 0
    f_mov_const_stub st697_18, 0
    f_addi_stub st697_19, 0
    f_jalr_cached_stub st697_20, 1
.gadget stitch_698
    f_ld_body st698_0, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st698_1, 0, _, _, 1
    mov x2, x12
    f_ld_body st698_2, 0, 1, _, 1
    f_sllw_rr_body st698_3, 0, 2, 12, 1
    f_addw_ri_body st698_4, 1, 12, _, 0
    f_ld_stub st698_0, 0
    f_mov_const_stub st698_1, 0
    f_ld_stub st698_2, 0
    f_sllw_rr_stub st698_3, 0
    f_addw_ri_stub st698_4, 1
.gadget stitch_699
    f_sd_body st699_0, 0, _, _, 0
    f_and_ri_body st699_1, 0, _, _, 1
    f_ld_body st699_2, 0, 12, _, 1
    mov x1, x12
    f_addi_body st699_3, 0, _, _, 0
    f_beq_body st699_4, 1, 1, _, 0
    f_sd_stub st699_0, 0
    f_and_ri_stub st699_1, 0
    f_ld_stub st699_2, 0
    f_addi_stub st699_3, 0
    f_beq_stub st699_4, 1
.gadget stitch_700
    f_ld_body st700_0, 0, _, _, 1
    mov x1, x12
    f_ld_body st700_1, 0, _, _, 1
    mov x2, x12
    f_add_ri_body st700_2, 0, _, _, 0
    f_sub_rr_body st700_3, 0, 1, _, 1
    mov x1, x12
    f_add_ri_body st700_4, 0, _, _, 0
    f_add_ri_body st700_5, 0, _, _, 0
    f_bgeu_body st700_6, 1, 2, 1, 0
    f_ld_stub st700_0, 0
    f_ld_stub st700_1, 0
    f_add_ri_stub st700_2, 0
    f_sub_rr_stub st700_3, 0
    f_add_ri_stub st700_4, 0
    f_add_ri_stub st700_5, 0
    f_bgeu_stub st700_6, 1
.gadget stitch_701
    f_sll_ri_body st701_0, 0, _, _, 1
    mov x1, x12
    f_sw_body st701_1, 0, _, _, 0
    f_addi_body st701_2, 0, 1, _, 1
    mov x1, x12
    f_srlw_ri_body st701_3, 0, _, _, 1
    mov x2, x12
    f_sd_body st701_4, 0, _, _, 0
    f_add_rr_body st701_5, 0, 1, _, 1
    mov x1, x12
    f_sw_body st701_6, 0, 2, _, 0
    f_addi_body st701_7, 0, 1, _, 1
    f_sd_body st701_8, 0, 12, _, 0
    f_sll_ri_body st701_9, 0, 2, _, 1
    mov x3, x12
    f_srlw_ri_body st701_10, 0, _, _, 1
    mov x4, x12
    f_sll_ri_body st701_11, 0, 2, _, 1
    mov x2, x12
    f_and_ri_body st701_12, 0, 4, _, 1
    mov x4, x12
    f_addi_body st701_13, 0, 3, _, 1
    mov x3, x12
    f_addw_ri_body st701_14, 0, 2, _, 1
    mov x2, x12
    f_add_rr_body st701_15, 0, 3, 1, 1
    mov x1, x12
    f_sw_body st701_16, 0, 4, _, 0
    f_addw_rr_body st701_17, 0, 4, 2, 1
    mov x2, x12
    f_sd_body st701_18, 0, 1, _, 0
    f_sll_ri_body st701_19, 0, 2, _, 1
    f_srl_ri_body st701_20, 0, 12, _, 1
    mov x1, x12
    f_and_ri_body st701_21, 0, _, _, 1
    mov x2, x12
    f_add_rr_body st701_22, 0, _, 1, 1
    mov x1, x12
    f_sw_body st701_23, 0, 2, _, 0
    f_addi_body st701_24, 0, _, _, 0
    f_sd_body st701_25, 0, 1, _, 0
    f_bne_body st701_26, 1, _, _, 0
    f_sll_ri_stub st701_0, 0
    f_sw_stub st701_1, 0
    f_addi_stub st701_2, 0
    f_srlw_ri_stub st701_3, 0
    f_sd_stub st701_4, 0
    f_add_rr_stub st701_5, 0
    f_sw_stub st701_6, 0
    f_addi_stub st701_7, 0
    f_sd_stub st701_8, 0
    f_sll_ri_stub st701_9, 0
    f_srlw_ri_stub st701_10, 0
    f_sll_ri_stub st701_11, 0
    f_and_ri_stub st701_12, 0
    f_addi_stub st701_13, 0
    f_addw_ri_stub st701_14, 0
    f_add_rr_stub st701_15, 0
    f_sw_stub st701_16, 0
    f_addw_rr_stub st701_17, 0
    f_sd_stub st701_18, 0
    f_sll_ri_stub st701_19, 0
    f_srl_ri_stub st701_20, 0
    f_and_ri_stub st701_21, 0
    f_add_rr_stub st701_22, 0
    f_sw_stub st701_23, 0
    f_addi_stub st701_24, 0
    f_sd_stub st701_25, 0
    f_bne_stub st701_26, 1
.gadget stitch_702
    f_sll_ri_body st702_0, 0, _, _, 1
    mov x1, x12
    f_xor_ri_body st702_1, 0, _, _, 1
    mov x2, x12
    f_add_rr_body st702_2, 0, _, _, 1
    f_xor_rr_body st702_3, 0, 12, _, 1
    mov x3, x12
    f_add_rr_body st702_4, 0, _, 2, 1
    mov x2, x12
    f_add_rr_body st702_5, 0, 1, _, 1
    f_xor_rr_body st702_6, 0, 12, 2, 1
    mov x1, x12
    f_srl_ri_body st702_7, 0, _, _, 1
    mov x4, x12
    f_srl_ri_body st702_8, 0, 3, _, 1
    mov x5, x12
    f_sll_ri_body st702_9, 0, 3, _, 1
    mov x8, x12
    f_sll_ri_body st702_10, 0, _, _, 0
    f_add_rr_body st702_11, 0, 2, 3, 1
    mov x2, x12
    f_srl_ri_body st702_12, 0, 1, _, 1
    mov x3, x12
    f_add_rr_body st702_13, 0, _, 4, 1
    mov x4, x12
    f_sll_ri_body st702_14, 0, 1, _, 0
    f_add_rr_body st702_15, 0, 8, 5, 1
    f_xor_rr_body st702_16, 0, 12, 2, 1
    mov x5, x12
    f_add_rr_body st702_17, 0, 1, 4, 1
    mov x1, x12
    f_add_rr_body st702_18, 0, _, 3, 1
    f_xor_rr_body st702_19, 0, 12, 1, 1
    mov x3, x12
    f_srl_ri_body st702_20, 0, 2, _, 1
    mov x4, x12
    f_srl_ri_body st702_21, 0, 5, _, 1
    mov x8, x12
    f_sll_ri_body st702_22, 0, 5, _, 0
    f_sll_ri_body st702_23, 0, 2, _, 1
    mov x2, x12
    f_add_rr_body st702_24, 0, 1, 5, 1
    mov x1, x12
    f_srl_ri_body st702_25, 0, 3, _, 1
    mov x5, x12
    f_add_rr_body st702_26, 0, 2, 4, 1
    mov x2, x12
    f_sll_ri_body st702_27, 0, 3, _, 1
    mov x4, x12
    f_add_rr_body st702_28, 0, _, 8, 1
    f_xor_rr_body st702_29, 0, 12, 1, 0
    f_add_rr_body st702_30, 0, 3, 2, 0
    f_add_rr_body st702_31, 1, 4, 5, 0
    f_sll_ri_stub st702_0, 0
    f_xor_ri_stub st702_1, 0
    f_add_rr_stub st702_2, 0
    f_xor_rr_stub st702_3, 0
    f_add_rr_stub st702_4, 0
    f_add_rr_stub st702_5, 0
    f_xor_rr_stub st702_6, 0
    f_srl_ri_stub st702_7, 0
    f_srl_ri_stub st702_8, 0
    f_sll_ri_stub st702_9, 0
    f_sll_ri_stub st702_10, 0
    f_add_rr_stub st702_11, 0
    f_srl_ri_stub st702_12, 0
    f_add_rr_stub st702_13, 0
    f_sll_ri_stub st702_14, 0
    f_add_rr_stub st702_15, 0
    f_xor_rr_stub st702_16, 0
    f_add_rr_stub st702_17, 0
    f_add_rr_stub st702_18, 0
    f_xor_rr_stub st702_19, 0
    f_srl_ri_stub st702_20, 0
    f_srl_ri_stub st702_21, 0
    f_sll_ri_stub st702_22, 0
    f_sll_ri_stub st702_23, 0
    f_add_rr_stub st702_24, 0
    f_srl_ri_stub st702_25, 0
    f_add_rr_stub st702_26, 0
    f_sll_ri_stub st702_27, 0
    f_add_rr_stub st702_28, 0
    f_xor_rr_stub st702_29, 0
    f_add_rr_stub st702_30, 0
    f_add_rr_stub st702_31, 1
.gadget stitch_703
    f_addw_ri_body st703_0, 0, _, _, 1
    mov x1, x12
    f_addi_body st703_1, 0, _, _, 0
    f_blt_bk_body st703_2, 1, 1, _, 0
    f_addw_ri_stub st703_0, 0
    f_addi_stub st703_1, 0
    f_blt_bk_stub st703_2, 1
.gadget stitch_704
    f_subw_rr_body st704_0, 0, _, _, 0
    f_addi_body st704_1, 1, _, _, 0
    f_subw_rr_stub st704_0, 0
    f_addi_stub st704_1, 1
.gadget stitch_705
    f_add_ri_body st705_0, 0, _, _, 0
    f_sd_body st705_1, 0, _, _, 0
    f_add_ri_body st705_2, 0, _, _, 0
    f_jal_link_body st705_3, 1, _, _, 0
    f_add_ri_stub st705_0, 0
    f_sd_stub st705_1, 0
    f_add_ri_stub st705_2, 0
    f_jal_link_stub st705_3, 1
.gadget stitch_706
    f_sd_body st706_0, 0, _, _, 0
    f_ld_body st706_1, 0, _, _, 1
    mov x1, x12
    f_sd_body st706_2, 0, 12, _, 0
    f_sd_body st706_3, 0, _, 1, 0
    f_ld_body st706_4, 0, _, _, 1
    f_sd_body st706_5, 1, _, 12, 0
    f_sd_stub st706_0, 0
    f_ld_stub st706_1, 0
    f_sd_stub st706_2, 0
    f_sd_stub st706_3, 0
    f_ld_stub st706_4, 0
    f_sd_stub st706_5, 1
.gadget stitch_707
    f_and_rr_body st707_0, 0, _, _, 1
    f_sd_body st707_1, 0, 12, _, 0
    f_ld_body st707_2, 0, _, _, 0
    f_srlw_ri_body st707_3, 0, _, _, 0
    f_sll_add_body st707_4, 0, _, _, 0
    f_ld_body st707_5, 0, _, _, 1
    mov x1, x12
    f_srlw_ri_body st707_6, 0, _, _, 1
    f_and_ri_body st707_7, 0, 12, _, 1
    mov x2, x12
    f_srl_rr_body st707_8, 0, 1, 12, 1
    mov x1, x12
    f_sll_rr_body st707_9, 0, _, 2, 1
    mov x2, x12
    f_and_ri_body st707_10, 0, 1, _, 0
    f_xor_ri_body st707_11, 1, 2, _, 0
    f_and_rr_stub st707_0, 0
    f_sd_stub st707_1, 0
    f_ld_stub st707_2, 0
    f_srlw_ri_stub st707_3, 0
    f_sll_add_stub st707_4, 0
    f_ld_stub st707_5, 0
    f_srlw_ri_stub st707_6, 0
    f_and_ri_stub st707_7, 0
    f_srl_rr_stub st707_8, 0
    f_sll_rr_stub st707_9, 0
    f_and_ri_stub st707_10, 0
    f_xor_ri_stub st707_11, 1
.gadget stitch_708
    f_add_ri_body st708_0, 0, _, _, 0
    f_add_ri_body st708_1, 0, _, _, 0
    f_add_ri_body st708_2, 0, _, _, 0
    f_add_ri_body st708_3, 0, _, _, 0
    f_add_ri_body st708_4, 0, _, _, 0
    f_add_ri_body st708_5, 0, _, _, 0
    f_addi_body st708_6, 0, _, _, 0
    f_addi_body st708_7, 0, _, _, 0
    f_addi_body st708_8, 0, _, _, 0
    f_add_ri_body st708_9, 0, _, _, 0
    f_ld_body st708_10, 0, _, _, 1
    f_sd_body st708_11, 0, 12, _, 0
    f_mov_const_body st708_12, 0, _, _, 0
    f_ld_body st708_13, 0, _, _, 0
    f_add_ri_body st708_14, 0, _, _, 0
    f_add_ri_body st708_15, 0, _, _, 0
    f_jal_link_body st708_16, 1, _, _, 0
    f_add_ri_stub st708_0, 0
    f_add_ri_stub st708_1, 0
    f_add_ri_stub st708_2, 0
    f_add_ri_stub st708_3, 0
    f_add_ri_stub st708_4, 0
    f_add_ri_stub st708_5, 0
    f_addi_stub st708_6, 0
    f_addi_stub st708_7, 0
    f_addi_stub st708_8, 0
    f_add_ri_stub st708_9, 0
    f_ld_stub st708_10, 0
    f_sd_stub st708_11, 0
    f_mov_const_stub st708_12, 0
    f_ld_stub st708_13, 0
    f_add_ri_stub st708_14, 0
    f_add_ri_stub st708_15, 0
    f_jal_link_stub st708_16, 1
.gadget stitch_709
    f_and_ri_body st709_0, 0, _, _, 1
    f_sw_body st709_1, 0, 12, _, 0
    f_addi_body st709_2, 0, _, _, 0
    f_jalr_cached_body st709_3, 1, _, _, 0
    f_and_ri_stub st709_0, 0
    f_sw_stub st709_1, 0
    f_addi_stub st709_2, 0
    f_jalr_cached_stub st709_3, 1
.gadget stitch_710
    f_lw_body st710_0, 0, _, _, 1
    mov x1, x12
    f_lw_body st710_1, 0, _, _, 0
    f_srl_ri_body st710_2, 0, 1, _, 1
    f_andi_bnez_body st710_3, 1, 12, _, 0
    f_lw_stub st710_0, 0
    f_lw_stub st710_1, 0
    f_srl_ri_stub st710_2, 0
    f_andi_bnez_stub st710_3, 1
.gadget stitch_711
    f_srlw_ri_body st711_0, 0, _, _, 1
    mov x1, x12
    f_sllw_ri_body st711_1, 0, _, _, 1
    mov x2, x12
    f_and_rr_body st711_2, 0, _, _, 1
    mov x3, x12
    f_or_rr_body st711_3, 0, 2, 1, 1
    mov x1, x12
    f_and_rr_body st711_4, 0, _, _, 1
    mov x2, x12
    f_sllw_ri_body st711_5, 0, 3, _, 1
    mov x3, x12
    f_srlw_ri_body st711_6, 0, 2, _, 1
    mov x2, x12
    f_and_ri_body st711_7, 0, 1, _, 1
    mov x4, x12
    f_and_ri_body st711_8, 0, 1, _, 1
    mov x1, x12
    f_or_rr_body st711_9, 0, 3, 2, 1
    mov x5, x12
    f_sllw_ri_body st711_10, 0, 4, _, 1
    mov x4, x12
    f_srlw_ri_body st711_11, 0, 1, _, 1
    mov x1, x12
    f_srlw_ri_body st711_12, 0, 5, _, 1
    mov x5, x12
    f_or_rr_body st711_13, 0, 4, 1, 1
    f_xor_rr_body st711_14, 0, 5, 12, 1
    mov x1, x12
    f_or_rr_body st711_15, 0, 3, 2, 0
    f_sll_ri_body st711_16, 1, 1, _, 0
    f_srlw_ri_stub st711_0, 0
    f_sllw_ri_stub st711_1, 0
    f_and_rr_stub st711_2, 0
    f_or_rr_stub st711_3, 0
    f_and_rr_stub st711_4, 0
    f_sllw_ri_stub st711_5, 0
    f_srlw_ri_stub st711_6, 0
    f_and_ri_stub st711_7, 0
    f_and_ri_stub st711_8, 0
    f_or_rr_stub st711_9, 0
    f_sllw_ri_stub st711_10, 0
    f_srlw_ri_stub st711_11, 0
    f_srlw_ri_stub st711_12, 0
    f_or_rr_stub st711_13, 0
    f_xor_rr_stub st711_14, 0
    f_or_rr_stub st711_15, 0
    f_sll_ri_stub st711_16, 1
.gadget stitch_712
    f_sll_add_body st712_0, 0, _, _, 0
    f_add_ri_body st712_1, 0, _, _, 0
    f_sub_rr_body st712_2, 0, _, _, 1
    mov x1, x12
    f_sll_ri_body st712_3, 0, _, _, 1
    mov x2, x12
    f_and_ri_body st712_4, 0, 1, _, 1
    f_add_rr_body st712_5, 0, 12, 2, 1
    f_add_rr_body st712_6, 0, 12, _, 0
    f_sll_add_body st712_7, 0, _, _, 0
    f_ld_body st712_8, 0, _, _, 1
    mov x1, x12
    f_sllw_ri_body st712_9, 0, _, _, 0
    f_add_rr_body st712_10, 0, 1, _, 1
    f_sd_body st712_11, 0, 12, _, 0
    f_ld_body st712_12, 0, _, _, 1
    f_and_ri_body st712_13, 0, 12, _, 1
    f_beq_body st712_14, 1, _, 12, 0
    f_sll_add_stub st712_0, 0
    f_add_ri_stub st712_1, 0
    f_sub_rr_stub st712_2, 0
    f_sll_ri_stub st712_3, 0
    f_and_ri_stub st712_4, 0
    f_add_rr_stub st712_5, 0
    f_add_rr_stub st712_6, 0
    f_sll_add_stub st712_7, 0
    f_ld_stub st712_8, 0
    f_sllw_ri_stub st712_9, 0
    f_add_rr_stub st712_10, 0
    f_sd_stub st712_11, 0
    f_ld_stub st712_12, 0
    f_and_ri_stub st712_13, 0
    f_beq_stub st712_14, 1
.gadget stitch_713
    f_sd_body st713_0, 0, _, _, 0
    f_mov_const_body st713_1, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st713_2, 0, _, _, 0
    f_bltu_body st713_3, 1, 1, _, 0
    f_sd_stub st713_0, 0
    f_mov_const_stub st713_1, 0
    f_add_ri_stub st713_2, 0
    f_bltu_stub st713_3, 1
.gadget stitch_714
    f_addw_ri_body st714_0, 0, _, _, 0
    f_bltu_bk_body st714_1, 1, _, _, 0
    f_addw_ri_stub st714_0, 0
    f_bltu_bk_stub st714_1, 1
.gadget stitch_715
    f_and_ri_body st715_0, 0, _, _, 0
    f_addw_ri_body st715_1, 0, _, _, 0
    f_blt_body st715_2, 1, _, _, 0
    f_and_ri_stub st715_0, 0
    f_addw_ri_stub st715_1, 0
    f_blt_stub st715_2, 1
.gadget stitch_716
    f_ld_body st716_0, 0, _, _, 1
    f_sd_body st716_1, 0, _, 12, 0
    f_ld_body st716_2, 0, _, _, 1
    f_sd_body st716_3, 0, 12, _, 0
    f_ld_body st716_4, 0, _, _, 1
    f_bne_body st716_5, 1, _, 12, 0
    f_ld_stub st716_0, 0
    f_sd_stub st716_1, 0
    f_ld_stub st716_2, 0
    f_sd_stub st716_3, 0
    f_ld_stub st716_4, 0
    f_bne_stub st716_5, 1
.gadget stitch_717
    f_ld_body st717_0, 0, _, _, 1
    f_ld_body st717_1, 0, 12, _, 1
    f_beq_bk_body st717_2, 1, 12, _, 0
    f_ld_stub st717_0, 0
    f_ld_stub st717_1, 0
    f_beq_bk_stub st717_2, 1
.gadget stitch_718
    f_mul_rr_body st718_0, 0, _, _, 1
    mov x1, x12
    f_mul_rr_body st718_1, 0, _, _, 1
    mov x2, x12
    f_add_rr_body st718_2, 0, 1, _, 1
    mov x1, x12
    f_add_rr_body st718_3, 0, 2, _, 1
    mov x2, x12
    f_mul_rr_body st718_4, 0, _, _, 0
    f_bltu_body st718_5, 1, 1, 2, 0
    f_mul_rr_stub st718_0, 0
    f_mul_rr_stub st718_1, 0
    f_add_rr_stub st718_2, 0
    f_add_rr_stub st718_3, 0
    f_mul_rr_stub st718_4, 0
    f_bltu_stub st718_5, 1
.gadget stitch_719
    f_srl_ri_body st719_0, 0, _, _, 1
    mov x1, x12
    f_srl_ri_body st719_1, 0, _, _, 1
    mov x2, x12
    f_and_ri_body st719_2, 0, 1, _, 1
    mov x1, x12
    f_and_ri_body st719_3, 0, 2, _, 1
    mov x2, x12
    f_addi_body st719_4, 0, _, _, 0
    f_add_ri_body st719_5, 0, 1, _, 0
    f_beq_body st719_6, 1, 2, _, 0
    f_srl_ri_stub st719_0, 0
    f_srl_ri_stub st719_1, 0
    f_and_ri_stub st719_2, 0
    f_and_ri_stub st719_3, 0
    f_addi_stub st719_4, 0
    f_add_ri_stub st719_5, 0
    f_beq_stub st719_6, 1
.gadget stitch_720
    f_ld_body st720_0, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st720_1, 0, _, _, 0
    f_beq_body st720_2, 1, 1, _, 0
    f_ld_stub st720_0, 0
    f_mov_const_stub st720_1, 0
    f_beq_stub st720_2, 1
.gadget stitch_721
    f_ld_body st721_0, 0, _, _, 1
    f_sd_body st721_1, 0, 12, _, 0
    f_mov_const_body st721_2, 0, _, _, 0
    f_lw_body st721_3, 0, _, _, 0
    f_add_ri_body st721_4, 0, _, _, 0
    f_add_ri_body st721_5, 0, _, _, 0
    f_add_ri_body st721_6, 0, _, _, 0
    f_mov_const_body st721_7, 0, _, _, 0
    f_beq_body st721_8, 1, _, _, 0
    f_ld_stub st721_0, 0
    f_sd_stub st721_1, 0
    f_mov_const_stub st721_2, 0
    f_lw_stub st721_3, 0
    f_add_ri_stub st721_4, 0
    f_add_ri_stub st721_5, 0
    f_add_ri_stub st721_6, 0
    f_mov_const_stub st721_7, 0
    f_beq_stub st721_8, 1
.gadget stitch_722
    f_ld_body st722_0, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st722_1, 0, 12, _, 0
    f_addi_body st722_2, 1, 1, _, 0
    f_ld_stub st722_0, 0
    f_add_ri_stub st722_1, 0
    f_addi_stub st722_2, 1
.gadget stitch_723
    f_ld_body st723_0, 0, _, _, 1
    mov x1, x12
    f_ld_body st723_1, 0, _, _, 1
    f_bne_body st723_2, 1, 1, 12, 0
    f_ld_stub st723_0, 0
    f_ld_stub st723_1, 0
    f_bne_stub st723_2, 1
.gadget stitch_724
    f_and_ri_body st724_0, 0, _, _, 1
    mov x1, x12
    f_sll_ri_body st724_1, 0, _, _, 1
    mov x2, x12
    f_or_rr_body st724_2, 0, _, 1, 1
    mov x1, x12
    f_srl_ri_body st724_3, 0, 2, _, 1
    mov x2, x12
    f_sd_body st724_4, 0, 1, _, 0
    f_bne_body st724_5, 1, 2, _, 0
    f_and_ri_stub st724_0, 0
    f_sll_ri_stub st724_1, 0
    f_or_rr_stub st724_2, 0
    f_srl_ri_stub st724_3, 0
    f_sd_stub st724_4, 0
    f_bne_stub st724_5, 1
.gadget stitch_725
    f_addw_rr_body st725_0, 0, _, _, 1
    mov x1, x12
    f_addw_rr_body st725_1, 0, _, _, 1
    mov x2, x12
    f_addw_rr_body st725_2, 0, _, _, 1
    mov x3, x12
    f_addw_rr_body st725_3, 0, _, _, 1
    mov x4, x12
    f_addw_rr_body st725_4, 0, _, _, 1
    mov x5, x12
    f_addw_rr_body st725_5, 0, _, _, 1
    mov x8, x12
    f_addw_rr_body st725_6, 0, _, _, 0
    f_addw_rr_body st725_7, 0, _, _, 0
    f_sw_body st725_8, 0, 3, _, 0
    f_sw_body st725_9, 0, 1, _, 0
    f_sw_body st725_10, 0, 4, _, 0
    f_sw_body st725_11, 0, 5, _, 0
    f_sw_body st725_12, 0, 8, _, 0
    f_sw_body st725_13, 0, 2, _, 0
    f_sw_body st725_14, 0, _, _, 0
    f_sw_body st725_15, 0, _, _, 0
    f_ld_body st725_16, 0, _, _, 1
    mov x1, x12
    f_ld_body st725_17, 0, _, _, 1
    f_xor_rr_body st725_18, 0, 12, 1, 1
    mov x1, x12
    f_mov_const_body st725_19, 0, _, _, 0
    f_beq_body st725_20, 1, 1, _, 0
    f_addw_rr_stub st725_0, 0
    f_addw_rr_stub st725_1, 0
    f_addw_rr_stub st725_2, 0
    f_addw_rr_stub st725_3, 0
    f_addw_rr_stub st725_4, 0
    f_addw_rr_stub st725_5, 0
    f_addw_rr_stub st725_6, 0
    f_addw_rr_stub st725_7, 0
    f_sw_stub st725_8, 0
    f_sw_stub st725_9, 0
    f_sw_stub st725_10, 0
    f_sw_stub st725_11, 0
    f_sw_stub st725_12, 0
    f_sw_stub st725_13, 0
    f_sw_stub st725_14, 0
    f_sw_stub st725_15, 0
    f_ld_stub st725_16, 0
    f_ld_stub st725_17, 0
    f_xor_rr_stub st725_18, 0
    f_mov_const_stub st725_19, 0
    f_beq_stub st725_20, 1
.gadget stitch_726
    f_add_ri_body st726_0, 0, _, _, 0
    f_lbu_body st726_1, 0, _, _, 1
    mov x1, x12
    f_addi_body st726_2, 0, _, _, 0
    f_mov_const_body st726_3, 0, _, _, 0
    f_addw_ri_body st726_4, 0, 1, _, 1
    f_and_ri_body st726_5, 0, 12, _, 0
    f_beq_body st726_6, 1, 1, _, 0
    f_add_ri_stub st726_0, 0
    f_lbu_stub st726_1, 0
    f_addi_stub st726_2, 0
    f_mov_const_stub st726_3, 0
    f_addw_ri_stub st726_4, 0
    f_and_ri_stub st726_5, 0
    f_beq_stub st726_6, 1
.gadget stitch_727
    f_srlw_ri_body st727_0, 0, _, _, 1
    f_addw_ri_body st727_1, 0, 12, _, 1
    f_sll_ri_body st727_2, 0, 12, _, 1
    f_srl_ri_body st727_3, 0, 12, _, 1
    mov x1, x12
    f_mov_const_body st727_4, 0, _, _, 1
    f_and_rr_body st727_5, 0, 12, 1, 1
    mov x1, x12
    f_addi_body st727_6, 0, _, _, 0
    f_sub_rr_body st727_7, 0, _, 1, 1
    f_beq_body st727_8, 1, _, 12, 0
    f_srlw_ri_stub st727_0, 0
    f_addw_ri_stub st727_1, 0
    f_sll_ri_stub st727_2, 0
    f_srl_ri_stub st727_3, 0
    f_mov_const_stub st727_4, 0
    f_and_rr_stub st727_5, 0
    f_addi_stub st727_6, 0
    f_sub_rr_stub st727_7, 0
    f_beq_stub st727_8, 1
.gadget stitch_728
    f_ld_body st728_0, 0, _, _, 0
    f_addi_body st728_1, 0, _, _, 0
    f_b_body st728_2, 1, _, _, 0
    f_ld_stub st728_0, 0
    f_addi_stub st728_1, 0
    f_b_stub st728_2, 1
.gadget stitch_729
    f_add_ri_body st729_0, 0, _, _, 0
    f_add_ri_body st729_1, 0, _, _, 0
    f_add_ri_body st729_2, 0, _, _, 0
    f_beq_body st729_3, 1, _, _, 0
    f_add_ri_stub st729_0, 0
    f_add_ri_stub st729_1, 0
    f_add_ri_stub st729_2, 0
    f_beq_stub st729_3, 1
.gadget stitch_730
    f_lbu_body st730_0, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st730_1, 0, _, _, 1
    mov x2, x12
    f_addw_ri_body st730_2, 0, 1, _, 1
    f_and_ri_body st730_3, 0, 12, _, 1
    f_bltu_body st730_4, 1, 2, 12, 0
    f_lbu_stub st730_0, 0
    f_mov_const_stub st730_1, 0
    f_addw_ri_stub st730_2, 0
    f_and_ri_stub st730_3, 0
    f_bltu_stub st730_4, 1
.gadget stitch_731
    f_xor_rr_body st731_0, 0, _, _, 1
    f_xor_rr_body st731_1, 0, 12, _, 1
    f_xor_rr_body st731_2, 0, 12, _, 1
    f_xor_rr_body st731_3, 0, 12, _, 0
    f_bltu_bk_body st731_4, 1, _, _, 0
    f_xor_rr_stub st731_0, 0
    f_xor_rr_stub st731_1, 0
    f_xor_rr_stub st731_2, 0
    f_xor_rr_stub st731_3, 0
    f_bltu_bk_stub st731_4, 1
.gadget stitch_732
    f_add_rr_body st732_0, 0, _, _, 1
    f_sra_ri_body st732_1, 0, 12, _, 1
    mov x1, x12
    f_mov_const_body st732_2, 0, _, _, 1
    mov x2, x12
    f_sll_ri_body st732_3, 0, 1, _, 1
    mov x3, x12
    f_addi_body st732_4, 0, 2, _, 1
    mov x2, x12
    f_addi_body st732_5, 0, _, _, 1
    mov x4, x12
    f_add_rr_body st732_6, 0, 3, _, 1
    mov x3, x12
    f_add_rr_body st732_7, 0, 2, 4, 1
    mov x2, x12
    f_ld_body st732_8, 0, 3, _, 0
    f_ld_body st732_9, 0, 2, _, 1
    mov x2, x12
    f_add_ri_body st732_10, 0, _, _, 0
    f_add_ri_body st732_11, 0, _, _, 0
    f_sd_body st732_12, 0, 1, _, 0
    f_jalr_cached_body st732_13, 1, 2, _, 0
    f_add_rr_stub st732_0, 0
    f_sra_ri_stub st732_1, 0
    f_mov_const_stub st732_2, 0
    f_sll_ri_stub st732_3, 0
    f_addi_stub st732_4, 0
    f_addi_stub st732_5, 0
    f_add_rr_stub st732_6, 0
    f_add_rr_stub st732_7, 0
    f_ld_stub st732_8, 0
    f_ld_stub st732_9, 0
    f_add_ri_stub st732_10, 0
    f_add_ri_stub st732_11, 0
    f_sd_stub st732_12, 0
    f_jalr_cached_stub st732_13, 1
.gadget stitch_733
    f_ld_body st733_0, 0, _, _, 1
    mov x1, x12
    f_sd_body st733_1, 0, _, _, 0
    f_srl_ri_body st733_2, 0, 1, _, 1
    f_and_rr_body st733_3, 0, 12, _, 1
    mov x2, x12
    f_srl_ri_body st733_4, 0, 1, _, 1
    f_and_ri_body st733_5, 0, 12, _, 0
    f_beq_body st733_6, 1, 2, _, 0
    f_ld_stub st733_0, 0
    f_sd_stub st733_1, 0
    f_srl_ri_stub st733_2, 0
    f_and_rr_stub st733_3, 0
    f_srl_ri_stub st733_4, 0
    f_and_ri_stub st733_5, 0
    f_beq_stub st733_6, 1
.gadget stitch_734
    f_lbu_body st734_0, 0, _, _, 1
    mov x1, x12
    f_addw_ri_body st734_1, 0, 12, _, 1
    mov x2, x12
    f_addw_ri_body st734_2, 0, 1, _, 0
    f_bgeu_body st734_3, 1, _, 2, 0
    f_lbu_stub st734_0, 0
    f_addw_ri_stub st734_1, 0
    f_addw_ri_stub st734_2, 0
    f_bgeu_stub st734_3, 1
.gadget stitch_735
    f_ld_body st735_0, 0, _, _, 1
    f_and_ri_body st735_1, 0, 12, _, 1
    f_or_rr_body st735_2, 0, 12, _, 1
    f_or_ri_body st735_3, 0, 12, _, 1
    f_sd_body st735_4, 0, 12, _, 0
    f_bne_bk_body st735_5, 1, _, _, 0
    f_ld_stub st735_0, 0
    f_and_ri_stub st735_1, 0
    f_or_rr_stub st735_2, 0
    f_or_ri_stub st735_3, 0
    f_sd_stub st735_4, 0
    f_bne_bk_stub st735_5, 1
.gadget stitch_736
    f_add_rr_body st736_0, 0, _, _, 1
    f_sd_body st736_1, 0, _, 12, 0
    f_bne_bk_body st736_2, 1, _, _, 0
    f_add_rr_stub st736_0, 0
    f_sd_stub st736_1, 0
    f_bne_bk_stub st736_2, 1
.gadget stitch_737
    f_lhu_body st737_0, 0, _, _, 1
    f_and_ri_body st737_1, 0, 12, _, 1
    f_or_rr_body st737_2, 0, _, 12, 0
    f_addi_body st737_3, 0, _, _, 1
    f_ld_body st737_4, 0, 12, _, 1
    f_andi_beqz_body st737_5, 1, 12, _, 0
    f_lhu_stub st737_0, 0
    f_and_ri_stub st737_1, 0
    f_or_rr_stub st737_2, 0
    f_addi_stub st737_3, 0
    f_ld_stub st737_4, 0
    f_andi_beqz_stub st737_5, 1
.gadget stitch_738
    f_ld_body st738_0, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st738_1, 0, _, _, 0
    f_add_ri_body st738_2, 0, _, _, 0
    f_srl_ri_body st738_3, 0, 1, _, 1
    f_and_ri_body st738_4, 0, 12, _, 1
    mov x1, x12
    f_lw_body st738_5, 0, _, _, 0
    f_beq_body st738_6, 1, 1, _, 0
    f_ld_stub st738_0, 0
    f_add_ri_stub st738_1, 0
    f_add_ri_stub st738_2, 0
    f_srl_ri_stub st738_3, 0
    f_and_ri_stub st738_4, 0
    f_lw_stub st738_5, 0
    f_beq_stub st738_6, 1
.gadget stitch_739
    f_ld_body st739_0, 0, _, _, 0
    f_ld_body st739_1, 0, _, _, 1
    mov x1, x12
    f_sll_ri_body st739_2, 0, _, _, 1
    f_srl_ri_body st739_3, 0, 12, _, 0
    f_addi_body st739_4, 0, 1, _, 1
    f_sd_body st739_5, 0, 12, _, 0
    f_ld_body st739_6, 0, _, _, 0
    f_add_ri_body st739_7, 1, _, _, 0
    f_ld_stub st739_0, 0
    f_ld_stub st739_1, 0
    f_sll_ri_stub st739_2, 0
    f_srl_ri_stub st739_3, 0
    f_addi_stub st739_4, 0
    f_sd_stub st739_5, 0
    f_ld_stub st739_6, 0
    f_add_ri_stub st739_7, 1
.gadget stitch_740
    f_ld_body st740_0, 0, _, _, 1
    mov x1, x12
    f_lw_body st740_1, 0, _, _, 1
    mov x2, x12
    f_ld_body st740_2, 0, _, _, 0
    f_addi_body st740_3, 0, 1, _, 0
    f_bne_body st740_4, 1, 2, _, 0
    f_ld_stub st740_0, 0
    f_lw_stub st740_1, 0
    f_ld_stub st740_2, 0
    f_addi_stub st740_3, 0
    f_bne_stub st740_4, 1
.gadget stitch_741
    f_mov_const_body st741_0, 0, _, _, 0
    f_mov_const_body st741_1, 0, _, _, 0
    f_sll_add_body st741_2, 0, _, _, 0
    f_sll_ri_body st741_3, 0, _, _, 0
    f_xor_ri_body st741_4, 1, _, _, 0
    f_mov_const_stub st741_0, 0
    f_mov_const_stub st741_1, 0
    f_sll_add_stub st741_2, 0
    f_sll_ri_stub st741_3, 0
    f_xor_ri_stub st741_4, 1
.gadget stitch_742
    f_sd_body st742_0, 0, _, _, 0
    f_srl_ri_body st742_1, 0, _, _, 1
    mov x1, x12
    f_sd_body st742_2, 0, _, _, 0
    f_mov_const_body st742_3, 0, _, _, 1
    mov x2, x12
    f_add_ri_body st742_4, 0, _, _, 0
    f_add_ri_body st742_5, 0, 1, _, 0
    f_bltu_body st742_6, 1, 2, 1, 0
    f_sd_stub st742_0, 0
    f_srl_ri_stub st742_1, 0
    f_sd_stub st742_2, 0
    f_mov_const_stub st742_3, 0
    f_add_ri_stub st742_4, 0
    f_add_ri_stub st742_5, 0
    f_bltu_stub st742_6, 1
.gadget stitch_743
    f_xor_rr_body st743_0, 0, _, _, 1
    mov x1, x12
    f_srl_ri_body st743_1, 0, _, _, 1
    mov x2, x12
    f_sll_ri_body st743_2, 0, _, _, 1
    mov x3, x12
    f_srl_ri_body st743_3, 0, 1, _, 1
    mov x4, x12
    f_add_rr_body st743_4, 0, _, _, 1
    mov x5, x12
    f_sll_ri_body st743_5, 0, 1, _, 1
    mov x8, x12
    f_add_rr_body st743_6, 0, 3, 2, 1
    f_xor_rr_body st743_7, 0, 12, 5, 1
    mov x2, x12
    f_add_rr_body st743_8, 0, 1, _, 1
    mov x1, x12
    f_add_rr_body st743_9, 0, 8, 4, 1
    f_xor_rr_body st743_10, 0, 12, 1, 1
    mov x3, x12
    f_srl_ri_body st743_11, 0, 5, _, 1
    mov x4, x12
    f_srl_ri_body st743_12, 0, 2, _, 1
    mov x8, x12
    f_sll_ri_body st743_13, 0, 2, _, 0
    f_sll_ri_body st743_14, 0, 5, _, 1
    mov x5, x12
    f_add_rr_body st743_15, 0, 1, 2, 1
    mov x1, x12
    f_srl_ri_body st743_16, 0, 3, _, 1
    mov x2, x12
    f_add_rr_body st743_17, 0, 5, 4, 1
    mov x4, x12
    f_sll_ri_body st743_18, 0, 3, _, 1
    mov x5, x12
    f_add_rr_body st743_19, 0, _, 8, 1
    mov x8, x12
    f_add_rr_body st743_20, 0, 3, 4, 1
    mov x3, x12
    f_xor_rr_body st743_21, 0, 8, 1, 1
    mov x4, x12
    f_add_rr_body st743_22, 0, 5, 2, 1
    mov x2, x12
    f_sll_ri_body st743_23, 0, 1, _, 1
    mov x5, x12
    f_srl_ri_body st743_24, 0, 1, _, 1
    mov x1, x12
    f_xor_rr_body st743_25, 0, 2, 3, 1
    mov x2, x12
    f_xor_rr_body st743_26, 0, 3, _, 1
    mov x3, x12
    f_add_rr_body st743_27, 0, 5, 1, 0
    f_sll_ri_body st743_28, 0, 4, _, 0
    f_srl_ri_body st743_29, 0, 4, _, 0
    f_srl_ri_body st743_30, 0, 2, _, 0
    f_add_rr_body st743_31, 1, 4, 3, 0
    f_xor_rr_stub st743_0, 0
    f_srl_ri_stub st743_1, 0
    f_sll_ri_stub st743_2, 0
    f_srl_ri_stub st743_3, 0
    f_add_rr_stub st743_4, 0
    f_sll_ri_stub st743_5, 0
    f_add_rr_stub st743_6, 0
    f_xor_rr_stub st743_7, 0
    f_add_rr_stub st743_8, 0
    f_add_rr_stub st743_9, 0
    f_xor_rr_stub st743_10, 0
    f_srl_ri_stub st743_11, 0
    f_srl_ri_stub st743_12, 0
    f_sll_ri_stub st743_13, 0
    f_sll_ri_stub st743_14, 0
    f_add_rr_stub st743_15, 0
    f_srl_ri_stub st743_16, 0
    f_add_rr_stub st743_17, 0
    f_sll_ri_stub st743_18, 0
    f_add_rr_stub st743_19, 0
    f_add_rr_stub st743_20, 0
    f_xor_rr_stub st743_21, 0
    f_add_rr_stub st743_22, 0
    f_sll_ri_stub st743_23, 0
    f_srl_ri_stub st743_24, 0
    f_xor_rr_stub st743_25, 0
    f_xor_rr_stub st743_26, 0
    f_add_rr_stub st743_27, 0
    f_sll_ri_stub st743_28, 0
    f_srl_ri_stub st743_29, 0
    f_srl_ri_stub st743_30, 0
    f_add_rr_stub st743_31, 1
.gadget stitch_744
    f_xor_rr_body st744_0, 0, _, _, 1
    mov x1, x12
    f_srl_ri_body st744_1, 0, _, _, 1
    mov x2, x12
    f_srl_ri_body st744_2, 0, _, _, 1
    mov x3, x12
    f_sll_ri_body st744_3, 0, _, _, 1
    mov x4, x12
    f_sll_ri_body st744_4, 0, _, _, 1
    mov x5, x12
    f_add_rr_body st744_5, 0, _, _, 1
    mov x8, x12
    f_srl_ri_body st744_6, 0, 1, _, 0
    f_add_rr_body st744_7, 0, 5, 2, 1
    mov x2, x12
    f_sll_ri_body st744_8, 0, 1, _, 1
    mov x5, x12
    f_add_rr_body st744_9, 0, 4, 3, 1
    f_xor_rr_body st744_10, 0, 12, 8, 1
    mov x3, x12
    f_add_rr_body st744_11, 0, 5, _, 1
    mov x4, x12
    f_add_rr_body st744_12, 0, 1, 2, 1
    mov x1, x12
    f_xor_rr_body st744_13, 0, 4, 12, 1
    mov x2, x12
    f_srl_ri_body st744_14, 0, 8, _, 1
    mov x4, x12
    f_srl_ri_body st744_15, 0, 3, _, 1
    mov x5, x12
    f_sll_ri_body st744_16, 0, 3, _, 0
    f_sll_ri_body st744_17, 0, 8, _, 1
    mov x8, x12
    f_add_rr_body st744_18, 0, 1, 3, 1
    mov x1, x12
    f_srl_ri_body st744_19, 0, 2, _, 1
    mov x3, x12
    f_sll_ri_body st744_20, 0, 2, _, 0
    f_add_rr_body st744_21, 0, _, 5, 1
    mov x5, x12
    f_add_rr_body st744_22, 0, 8, 4, 1
    f_add_rr_body st744_23, 0, 12, 2, 1
    mov x2, x12
    f_add_rr_body st744_24, 0, _, 3, 1
    mov x3, x12
    f_xor_rr_body st744_25, 0, 5, 1, 1
    mov x1, x12
    f_xor_rr_body st744_26, 0, 3, 2, 1
    mov x3, x12
    f_srl_ri_body st744_27, 0, 1, _, 1
    mov x4, x12
    f_sll_ri_body st744_28, 0, 1, _, 1
    mov x5, x12
    f_add_rr_body st744_29, 0, 2, 1, 0
    f_srl_ri_body st744_30, 0, 3, _, 0
    f_add_rr_body st744_31, 1, 4, 5, 0
    f_xor_rr_stub st744_0, 0
    f_srl_ri_stub st744_1, 0
    f_srl_ri_stub st744_2, 0
    f_sll_ri_stub st744_3, 0
    f_sll_ri_stub st744_4, 0
    f_add_rr_stub st744_5, 0
    f_srl_ri_stub st744_6, 0
    f_add_rr_stub st744_7, 0
    f_sll_ri_stub st744_8, 0
    f_add_rr_stub st744_9, 0
    f_xor_rr_stub st744_10, 0
    f_add_rr_stub st744_11, 0
    f_add_rr_stub st744_12, 0
    f_xor_rr_stub st744_13, 0
    f_srl_ri_stub st744_14, 0
    f_srl_ri_stub st744_15, 0
    f_sll_ri_stub st744_16, 0
    f_sll_ri_stub st744_17, 0
    f_add_rr_stub st744_18, 0
    f_srl_ri_stub st744_19, 0
    f_sll_ri_stub st744_20, 0
    f_add_rr_stub st744_21, 0
    f_add_rr_stub st744_22, 0
    f_add_rr_stub st744_23, 0
    f_add_rr_stub st744_24, 0
    f_xor_rr_stub st744_25, 0
    f_xor_rr_stub st744_26, 0
    f_srl_ri_stub st744_27, 0
    f_sll_ri_stub st744_28, 0
    f_add_rr_stub st744_29, 0
    f_srl_ri_stub st744_30, 0
    f_add_rr_stub st744_31, 1
.gadget stitch_745
    f_addw_ri_body st745_0, 0, _, _, 0
    f_jal_link_body st745_1, 1, _, _, 0
    f_addw_ri_stub st745_0, 0
    f_jal_link_stub st745_1, 1
.gadget stitch_746
    f_srl_ri_body st746_0, 0, _, _, 1
    f_sb_body st746_1, 0, 12, _, 0
    f_mov_const_body st746_2, 0, _, _, 0
    f_b_body st746_3, 1, _, _, 0
    f_srl_ri_stub st746_0, 0
    f_sb_stub st746_1, 0
    f_mov_const_stub st746_2, 0
    f_b_stub st746_3, 1
.gadget stitch_747
    f_mov_const_body st747_0, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st747_1, 0, _, _, 0
    f_xor_ri_body st747_2, 1, 1, _, 0
    f_mov_const_stub st747_0, 0
    f_add_ri_stub st747_1, 0
    f_xor_ri_stub st747_2, 1
.gadget stitch_748
    f_sll_add_body st748_0, 0, _, _, 0
    f_ld_body st748_1, 0, _, _, 0
    f_mov_const_body st748_2, 0, _, _, 0
    f_beq_body st748_3, 1, _, _, 0
    f_sll_add_stub st748_0, 0
    f_ld_stub st748_1, 0
    f_mov_const_stub st748_2, 0
    f_beq_stub st748_3, 1
.gadget stitch_749
    f_lbu_body st749_0, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st749_1, 0, _, _, 1
    mov x2, x12
    f_addw_ri_body st749_2, 0, 1, _, 1
    f_bltu_body st749_3, 1, 2, 12, 0
    f_lbu_stub st749_0, 0
    f_mov_const_stub st749_1, 0
    f_addw_ri_stub st749_2, 0
    f_bltu_stub st749_3, 1
.gadget stitch_750
    f_sd_body st750_0, 0, _, _, 0
    f_ld_body st750_1, 0, _, _, 1
    f_sd_body st750_2, 0, 12, _, 0
    f_mov_const_body st750_3, 0, _, _, 0
    f_add_ri_body st750_4, 0, _, _, 0
    f_bne_body st750_5, 1, _, _, 0
    f_sd_stub st750_0, 0
    f_ld_stub st750_1, 0
    f_sd_stub st750_2, 0
    f_mov_const_stub st750_3, 0
    f_add_ri_stub st750_4, 0
    f_bne_stub st750_5, 1
.gadget stitch_751
    f_ld_body st751_0, 0, _, _, 1
    f_sd_body st751_1, 0, 12, _, 0
    f_mov_const_body st751_2, 0, _, _, 0
    f_ld_body st751_3, 1, _, _, 0
    f_ld_stub st751_0, 0
    f_sd_stub st751_1, 0
    f_mov_const_stub st751_2, 0
    f_ld_stub st751_3, 1
.gadget stitch_752
    f_sd_body st752_0, 0, _, _, 0
    f_addi_body st752_1, 0, _, _, 0
    f_lw_body st752_2, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st752_3, 0, _, _, 0
    f_add_ri_body st752_4, 0, _, _, 0
    f_addw_ri_body st752_5, 0, 1, _, 1
    mov x1, x12
    f_addi_body st752_6, 0, _, _, 0
    f_mov_const_body st752_7, 0, _, _, 0
    f_beq_body st752_8, 1, 1, _, 0
    f_sd_stub st752_0, 0
    f_addi_stub st752_1, 0
    f_lw_stub st752_2, 0
    f_add_ri_stub st752_3, 0
    f_add_ri_stub st752_4, 0
    f_addw_ri_stub st752_5, 0
    f_addi_stub st752_6, 0
    f_mov_const_stub st752_7, 0
    f_beq_stub st752_8, 1
.gadget stitch_753
    f_add_ri_body st753_0, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st753_1, 0, _, _, 0
    f_mul_rr_body st753_2, 0, 1, _, 0
    f_sraw_ri_body st753_3, 0, 1, _, 0
    f_add_ri_body st753_4, 0, 1, _, 0
    f_addi_body st753_5, 1, _, _, 0
    f_add_ri_stub st753_0, 0
    f_mov_const_stub st753_1, 0
    f_mul_rr_stub st753_2, 0
    f_sraw_ri_stub st753_3, 0
    f_add_ri_stub st753_4, 0
    f_addi_stub st753_5, 1
.gadget stitch_754
    f_sd_body st754_0, 0, _, _, 0
    f_ld_body st754_1, 0, _, _, 1
    mov x1, x12
    f_sd_body st754_2, 0, _, _, 0
    f_ld_body st754_3, 0, 1, _, 1
    f_bgeu_body st754_4, 1, 12, _, 0
    f_sd_stub st754_0, 0
    f_ld_stub st754_1, 0
    f_sd_stub st754_2, 0
    f_ld_stub st754_3, 0
    f_bgeu_stub st754_4, 1
.gadget stitch_755
    f_ld_body st755_0, 0, _, _, 1
    mov x1, x12
    f_addi_body st755_1, 0, _, _, 0
    f_add_ri_body st755_2, 0, _, _, 0
    f_bne_bk_body st755_3, 1, 1, _, 0
    f_ld_stub st755_0, 0
    f_addi_stub st755_1, 0
    f_add_ri_stub st755_2, 0
    f_bne_bk_stub st755_3, 1
.gadget stitch_756
    f_sub_rr_body st756_0, 0, _, _, 1
    mov x1, x12
    f_subw_rr_body st756_1, 0, _, _, 1
    f_bge_body st756_2, 1, 12, 1, 0
    f_sub_rr_stub st756_0, 0
    f_subw_rr_stub st756_1, 0
    f_bge_stub st756_2, 1
.gadget stitch_757
    f_ld_body st757_0, 0, _, _, 1
    f_sd_body st757_1, 0, 12, _, 0
    f_mov_const_body st757_2, 0, _, _, 0
    f_sd_body st757_3, 0, _, _, 0
    f_andi_bnez_body st757_4, 1, _, _, 0
    f_ld_stub st757_0, 0
    f_sd_stub st757_1, 0
    f_mov_const_stub st757_2, 0
    f_sd_stub st757_3, 0
    f_andi_bnez_stub st757_4, 1
.gadget stitch_758
    f_lbu_body st758_0, 0, _, _, 1
    f_addw_ri_body st758_1, 0, 12, _, 1
    f_bgeu_body st758_2, 1, _, 12, 0
    f_lbu_stub st758_0, 0
    f_addw_ri_stub st758_1, 0
    f_bgeu_stub st758_2, 1
.gadget stitch_759
    f_sllw_ri_body st759_0, 0, _, _, 1
    f_or_ri_body st759_1, 0, 12, _, 0
    f_mov_const_body st759_2, 1, _, _, 0
    f_sllw_ri_stub st759_0, 0
    f_or_ri_stub st759_1, 0
    f_mov_const_stub st759_2, 1
.gadget stitch_760
    f_sb_body st760_0, 0, _, _, 0
    f_sd_body st760_1, 0, _, _, 0
    f_add_rr_body st760_2, 0, _, _, 1
    mov x1, x12
    f_sd_body st760_3, 0, _, _, 0
    f_sb_body st760_4, 1, _, 1, 0
    f_sb_stub st760_0, 0
    f_sd_stub st760_1, 0
    f_add_rr_stub st760_2, 0
    f_sd_stub st760_3, 0
    f_sb_stub st760_4, 1
.gadget stitch_761
    f_ld_body st761_0, 0, _, _, 0
    f_ld_body st761_1, 0, _, _, 0
    f_addi_body st761_2, 0, _, _, 0
    f_addi_body st761_3, 1, _, _, 0
    f_ld_stub st761_0, 0
    f_ld_stub st761_1, 0
    f_addi_stub st761_2, 0
    f_addi_stub st761_3, 1
.gadget stitch_762
    f_ld_body st762_0, 0, _, _, 1
    mov x1, x12
    f_add_rr_body st762_1, 0, _, _, 0
    f_ld_body st762_2, 0, _, _, 0
    f_addi_body st762_3, 0, _, _, 0
    f_jalr_cached_body st762_4, 1, 1, _, 0
    f_ld_stub st762_0, 0
    f_add_rr_stub st762_1, 0
    f_ld_stub st762_2, 0
    f_addi_stub st762_3, 0
    f_jalr_cached_stub st762_4, 1
.gadget stitch_763
    f_lbu_body st763_0, 0, _, _, 1
    mov x1, x12
    f_sll_ri_body st763_1, 0, _, _, 1
    mov x2, x12
    f_mov_const_body st763_2, 0, _, _, 1
    mov x3, x12
    f_add_rr_body st763_3, 0, _, 2, 1
    mov x2, x12
    f_sll_rr_body st763_4, 0, 3, 1, 1
    mov x1, x12
    f_lw_body st763_5, 0, _, _, 1
    mov x3, x12
    f_add_rr_body st763_6, 0, 2, 1, 1
    f_sd_body st763_7, 0, _, 12, 0
    f_blt_body st763_8, 1, 3, _, 0
    f_lbu_stub st763_0, 0
    f_sll_ri_stub st763_1, 0
    f_mov_const_stub st763_2, 0
    f_add_rr_stub st763_3, 0
    f_sll_rr_stub st763_4, 0
    f_lw_stub st763_5, 0
    f_add_rr_stub st763_6, 0
    f_sd_stub st763_7, 0
    f_blt_stub st763_8, 1
.gadget stitch_764
    f_ld_body st764_0, 0, _, _, 1
    f_ld_body st764_1, 0, 12, _, 1
    mov x1, x12
    f_and_ri_body st764_2, 0, 12, _, 1
    mov x2, x12
    f_and_ri_body st764_3, 0, 1, _, 0
    f_bne_body st764_4, 1, 2, _, 0
    f_ld_stub st764_0, 0
    f_ld_stub st764_1, 0
    f_and_ri_stub st764_2, 0
    f_and_ri_stub st764_3, 0
    f_bne_stub st764_4, 1
.gadget stitch_765
    f_ld_body st765_0, 0, _, _, 1
    f_xor_rr_body st765_1, 0, 12, _, 1
    mov x1, x12
    f_mov_const_body st765_2, 0, _, _, 0
    f_bne_body st765_3, 1, 1, _, 0
    f_ld_stub st765_0, 0
    f_xor_rr_stub st765_1, 0
    f_mov_const_stub st765_2, 0
    f_bne_stub st765_3, 1
.gadget stitch_766
    f_lw_body st766_0, 0, _, _, 1
    f_beq_ri_body st766_1, 1, 12, _, 0
    f_lw_stub st766_0, 0
    f_beq_ri_stub st766_1, 1
.gadget stitch_767
    f_sll_ri_body st767_0, 0, _, _, 1
    f_srl_ri_body st767_1, 0, 12, _, 1
    mov x1, x12
    f_srl_ri_body st767_2, 0, _, _, 1
    f_sub_rr_body st767_3, 0, 1, 12, 0
    f_sll_add_body st767_4, 0, _, _, 0
    f_addi_body st767_5, 0, _, _, 1
    f_sd_body st767_6, 1, 12, _, 0
    f_sll_ri_stub st767_0, 0
    f_srl_ri_stub st767_1, 0
    f_srl_ri_stub st767_2, 0
    f_sub_rr_stub st767_3, 0
    f_sll_add_stub st767_4, 0
    f_addi_stub st767_5, 0
    f_sd_stub st767_6, 1
.gadget stitch_768
    f_lb_body st768_0, 0, _, _, 1
    mov x1, x12
    f_addi_body st768_1, 0, _, _, 0
    f_bge_bk_body st768_2, 1, 1, _, 0
    f_lb_stub st768_0, 0
    f_addi_stub st768_1, 0
    f_bge_bk_stub st768_2, 1
.gadget stitch_769
    f_and_ri_body st769_0, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st769_1, 0, _, _, 0
    f_add_ri_body st769_2, 0, _, _, 0
    f_beq_body st769_3, 1, 1, _, 0
    f_and_ri_stub st769_0, 0
    f_add_ri_stub st769_1, 0
    f_add_ri_stub st769_2, 0
    f_beq_stub st769_3, 1
.gadget stitch_770
    f_mov_const_body st770_0, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st770_1, 0, _, _, 0
    f_addw_ri_body st770_2, 1, 1, _, 0
    f_mov_const_stub st770_0, 0
    f_mov_const_stub st770_1, 0
    f_addw_ri_stub st770_2, 1
.gadget stitch_771
    f_addw_ri_body st771_0, 0, _, _, 0
    f_sll_add_body st771_1, 0, _, _, 0
    f_lhu_body st771_2, 0, _, _, 1
    f_bgeu_body st771_3, 1, 12, _, 0
    f_addw_ri_stub st771_0, 0
    f_sll_add_stub st771_1, 0
    f_lhu_stub st771_2, 0
    f_bgeu_stub st771_3, 1
.gadget stitch_772
    f_lh_body st772_0, 0, _, _, 1
    mov x1, x12
    f_ld_body st772_1, 0, _, _, 1
    mov x2, x12
    f_mov_const_body st772_2, 0, _, _, 1
    mov x3, x12
    f_sraw_ri_body st772_3, 0, 1, _, 1
    f_sh_body st772_4, 0, 12, _, 0
    f_addw_rr_body st772_5, 0, 2, _, 0
    f_bge_body st772_6, 1, 3, _, 0
    f_lh_stub st772_0, 0
    f_ld_stub st772_1, 0
    f_mov_const_stub st772_2, 0
    f_sraw_ri_stub st772_3, 0
    f_sh_stub st772_4, 0
    f_addw_rr_stub st772_5, 0
    f_bge_stub st772_6, 1
.gadget stitch_773
    f_sd_body st773_0, 0, _, _, 0
    f_addi_body st773_1, 0, _, _, 1
    mov x1, x12
    f_addi_body st773_2, 0, _, _, 1
    f_bne_bk_body st773_3, 1, 12, 1, 0
    f_sd_stub st773_0, 0
    f_addi_stub st773_1, 0
    f_addi_stub st773_2, 0
    f_bne_bk_stub st773_3, 1
.gadget stitch_774
    f_sd_body st774_0, 0, _, _, 0
    f_lhu_body st774_1, 0, _, _, 1
    mov x1, x12
    f_sll_ri_body st774_2, 0, _, _, 1
    f_addi_body st774_3, 0, 12, _, 1
    mov x2, x12
    f_and_ri_body st774_4, 0, 1, _, 1
    mov x1, x12
    f_add_rr_body st774_5, 0, 2, _, 1
    mov x2, x12
    f_sll_ri_body st774_6, 0, 1, _, 0
    f_ld_body st774_7, 1, 2, _, 0
    f_sd_stub st774_0, 0
    f_lhu_stub st774_1, 0
    f_sll_ri_stub st774_2, 0
    f_addi_stub st774_3, 0
    f_and_ri_stub st774_4, 0
    f_add_rr_stub st774_5, 0
    f_sll_ri_stub st774_6, 0
    f_ld_stub st774_7, 1
.gadget stitch_775
    f_or_ri_body st775_0, 0, _, _, 1
    mov x1, x12
    f_addi_body st775_1, 0, _, _, 0
    f_sd_body st775_2, 0, 1, _, 0
    f_srl_ri_body st775_3, 0, _, _, 0
    f_addi_body st775_4, 0, _, _, 0
    f_jalr_cached_body st775_5, 1, _, _, 0
    f_or_ri_stub st775_0, 0
    f_addi_stub st775_1, 0
    f_sd_stub st775_2, 0
    f_srl_ri_stub st775_3, 0
    f_addi_stub st775_4, 0
    f_jalr_cached_stub st775_5, 1
.gadget stitch_776
    f_sllw_ri_body st776_0, 0, _, _, 1
    f_addw_rr_body st776_1, 0, 12, _, 1
    f_addw_rr_body st776_2, 0, _, 12, 0
    f_sll_add_body st776_3, 0, _, _, 0
    f_ld_body st776_4, 0, _, _, 1
    mov x1, x12
    f_sll_ri_body st776_5, 0, _, _, 1
    mov x2, x12
    f_addi_body st776_6, 0, _, _, 1
    mov x3, x12
    f_addi_body st776_7, 0, 2, _, 1
    mov x2, x12
    f_sd_body st776_8, 0, 3, 1, 0
    f_add_rr_body st776_9, 1, 2, _, 0
    f_sllw_ri_stub st776_0, 0
    f_addw_rr_stub st776_1, 0
    f_addw_rr_stub st776_2, 0
    f_sll_add_stub st776_3, 0
    f_ld_stub st776_4, 0
    f_sll_ri_stub st776_5, 0
    f_addi_stub st776_6, 0
    f_addi_stub st776_7, 0
    f_sd_stub st776_8, 0
    f_add_rr_stub st776_9, 1
.gadget stitch_777
    f_subw_rr_body st777_0, 0, _, _, 0
    f_sll_add_body st777_1, 0, _, _, 0
    f_lhu_body st777_2, 0, _, _, 1
    f_and_ri_body st777_3, 0, 12, _, 0
    f_sll_add_body st777_4, 0, _, _, 0
    f_ld_body st777_5, 0, _, _, 1
    mov x1, x12
    f_srl_ri_body st777_6, 0, _, _, 0
    f_jalr_cached_body st777_7, 1, 1, _, 0
    f_subw_rr_stub st777_0, 0
    f_sll_add_stub st777_1, 0
    f_lhu_stub st777_2, 0
    f_and_ri_stub st777_3, 0
    f_sll_add_stub st777_4, 0
    f_ld_stub st777_5, 0
    f_srl_ri_stub st777_6, 0
    f_jalr_cached_stub st777_7, 1
.gadget stitch_778
    f_sra_ri_body st778_0, 0, _, _, 1
    f_and_ri_body st778_1, 0, 12, _, 1
    mov x1, x12
    f_mov_const_body st778_2, 0, _, _, 1
    mov x2, x12
    f_ld_body st778_3, 0, _, _, 0
    f_beq_body st778_4, 1, 1, 2, 0
    f_sra_ri_stub st778_0, 0
    f_and_ri_stub st778_1, 0
    f_mov_const_stub st778_2, 0
    f_ld_stub st778_3, 0
    f_beq_stub st778_4, 1
.gadget stitch_779
    f_and_rr_body st779_0, 0, _, _, 1
    f_srlw_ri_body st779_1, 0, 12, _, 1
    mov x1, x12
    f_sllw_ri_body st779_2, 0, _, _, 1
    f_or_rr_body st779_3, 0, 12, 1, 1
    mov x1, x12
    f_and_rr_body st779_4, 0, _, 12, 1
    mov x2, x12
    f_and_rr_body st779_5, 0, 1, _, 1
    f_srlw_ri_body st779_6, 0, 12, _, 1
    mov x1, x12
    f_sllw_ri_body st779_7, 0, 2, _, 1
    f_or_rr_body st779_8, 0, 12, 1, 1
    mov x1, x12
    f_and_rr_body st779_9, 0, 12, _, 1
    mov x2, x12
    f_and_rr_body st779_10, 0, 1, _, 1
    f_srlw_ri_body st779_11, 0, 12, _, 1
    mov x1, x12
    f_sllw_ri_body st779_12, 0, 2, _, 1
    f_or_rr_body st779_13, 0, 12, 1, 0
    f_jalr_cached_body st779_14, 1, _, _, 0
    f_and_rr_stub st779_0, 0
    f_srlw_ri_stub st779_1, 0
    f_sllw_ri_stub st779_2, 0
    f_or_rr_stub st779_3, 0
    f_and_rr_stub st779_4, 0
    f_and_rr_stub st779_5, 0
    f_srlw_ri_stub st779_6, 0
    f_sllw_ri_stub st779_7, 0
    f_or_rr_stub st779_8, 0
    f_and_rr_stub st779_9, 0
    f_and_rr_stub st779_10, 0
    f_srlw_ri_stub st779_11, 0
    f_sllw_ri_stub st779_12, 0
    f_or_rr_stub st779_13, 0
    f_jalr_cached_stub st779_14, 1
.gadget stitch_780
    f_srl_ri_body st780_0, 0, _, _, 1
    f_and_ri_body st780_1, 0, 12, _, 1
    f_sltu_ri_body st780_2, 0, 12, _, 1
    mov x1, x12
    f_sll_ri_body st780_3, 0, _, _, 1
    mov x2, x12
    f_sllw_ri_body st780_4, 0, 1, _, 1
    mov x1, x12
    f_srl_ri_body st780_5, 0, 2, _, 1
    f_add_rr_body st780_6, 0, 12, 1, 0
    f_mov_const_body st780_7, 0, _, _, 0
    f_add_ri_body st780_8, 0, _, _, 0
    f_add_ri_body st780_9, 0, _, _, 0
    f_jal_link_body st780_10, 1, _, _, 0
    f_srl_ri_stub st780_0, 0
    f_and_ri_stub st780_1, 0
    f_sltu_ri_stub st780_2, 0
    f_sll_ri_stub st780_3, 0
    f_sllw_ri_stub st780_4, 0
    f_srl_ri_stub st780_5, 0
    f_add_rr_stub st780_6, 0
    f_mov_const_stub st780_7, 0
    f_add_ri_stub st780_8, 0
    f_add_ri_stub st780_9, 0
    f_jal_link_stub st780_10, 1
.gadget stitch_781
    f_lw_body st781_0, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st781_1, 0, _, _, 1
    f_bge_body st781_2, 1, 1, 12, 0
    f_lw_stub st781_0, 0
    f_mov_const_stub st781_1, 0
    f_bge_stub st781_2, 1
.gadget stitch_782
    f_or_rr_body st782_0, 0, _, _, 1
    mov x1, x12
    f_srl_ri_body st782_1, 0, _, _, 1
    mov x2, x12
    f_sllw_ri_body st782_2, 0, _, _, 1
    f_or_rr_body st782_3, 0, 12, 2, 1
    mov x2, x12
    f_and_rr_body st782_4, 0, 1, _, 1
    mov x3, x12
    f_and_rr_body st782_5, 0, 1, _, 1
    mov x1, x12
    f_srlw_ri_body st782_6, 0, 3, _, 1
    mov x3, x12
    f_and_ri_body st782_7, 0, 2, _, 1
    mov x4, x12
    f_sllw_ri_body st782_8, 0, 1, _, 1
    mov x1, x12
    f_and_ri_body st782_9, 0, 2, _, 1
    mov x2, x12
    f_or_rr_body st782_10, 0, 1, 3, 1
    mov x1, x12
    f_srlw_ri_body st782_11, 0, 2, _, 1
    mov x2, x12
    f_sllw_ri_body st782_12, 0, 4, _, 1
    f_or_rr_body st782_13, 0, 12, 2, 1
    mov x2, x12
    f_and_rr_body st782_14, 0, 1, _, 1
    mov x3, x12
    f_and_rr_body st782_15, 0, 1, _, 1
    mov x1, x12
    f_and_ri_body st782_16, 0, 2, _, 1
    mov x4, x12
    f_sllw_ri_body st782_17, 0, 3, _, 1
    mov x3, x12
    f_srlw_ri_body st782_18, 0, 1, _, 1
    mov x1, x12
    f_and_ri_body st782_19, 0, 2, _, 1
    mov x2, x12
    f_or_rr_body st782_20, 0, 3, 1, 1
    mov x1, x12
    f_srlw_ri_body st782_21, 0, 2, _, 1
    mov x2, x12
    f_sllw_ri_body st782_22, 0, 4, _, 1
    f_or_rr_body st782_23, 0, 12, 2, 1
    mov x2, x12
    f_srlw_ri_body st782_24, 0, 1, _, 1
    f_xor_rr_body st782_25, 0, 12, 2, 0
    f_sll_add_body st782_26, 0, _, _, 0
    f_lhu_body st782_27, 0, _, _, 1
    mov x1, x12
    f_sllw_ri_body st782_28, 0, _, _, 1
    f_xor_rr_body st782_29, 0, 12, 1, 1
    f_sll_ri_body st782_30, 0, 12, _, 0
    f_and_ri_body st782_31, 1, 1, _, 0
    f_or_rr_stub st782_0, 0
    f_srl_ri_stub st782_1, 0
    f_sllw_ri_stub st782_2, 0
    f_or_rr_stub st782_3, 0
    f_and_rr_stub st782_4, 0
    f_and_rr_stub st782_5, 0
    f_srlw_ri_stub st782_6, 0
    f_and_ri_stub st782_7, 0
    f_sllw_ri_stub st782_8, 0
    f_and_ri_stub st782_9, 0
    f_or_rr_stub st782_10, 0
    f_srlw_ri_stub st782_11, 0
    f_sllw_ri_stub st782_12, 0
    f_or_rr_stub st782_13, 0
    f_and_rr_stub st782_14, 0
    f_and_rr_stub st782_15, 0
    f_and_ri_stub st782_16, 0
    f_sllw_ri_stub st782_17, 0
    f_srlw_ri_stub st782_18, 0
    f_and_ri_stub st782_19, 0
    f_or_rr_stub st782_20, 0
    f_srlw_ri_stub st782_21, 0
    f_sllw_ri_stub st782_22, 0
    f_or_rr_stub st782_23, 0
    f_srlw_ri_stub st782_24, 0
    f_xor_rr_stub st782_25, 0
    f_sll_add_stub st782_26, 0
    f_lhu_stub st782_27, 0
    f_sllw_ri_stub st782_28, 0
    f_xor_rr_stub st782_29, 0
    f_sll_ri_stub st782_30, 0
    f_and_ri_stub st782_31, 1
.gadget stitch_783
    f_mov_const_body st783_0, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st783_1, 0, _, _, 1
    mov x2, x12
    f_add_rr_body st783_2, 0, _, 1, 1
    mov x1, x12
    f_xor_ri_body st783_3, 0, 2, _, 1
    f_bltu_body st783_4, 1, 12, 1, 0
    f_mov_const_stub st783_0, 0
    f_mov_const_stub st783_1, 0
    f_add_rr_stub st783_2, 0
    f_xor_ri_stub st783_3, 0
    f_bltu_stub st783_4, 1
.gadget stitch_784
    f_addi_body st784_0, 0, _, _, 1
    mov x1, x12
    f_sub_rr_body st784_1, 0, _, 12, 0
    f_beq_body st784_2, 1, 1, _, 0
    f_addi_stub st784_0, 0
    f_sub_rr_stub st784_1, 0
    f_beq_stub st784_2, 1
.gadget stitch_785
    f_sw_body st785_0, 0, _, _, 0
    f_mov_const_body st785_1, 0, _, _, 0
    f_b_body st785_2, 1, _, _, 0
    f_sw_stub st785_0, 0
    f_mov_const_stub st785_1, 0
    f_b_stub st785_2, 1
.gadget stitch_786
    f_lw_body st786_0, 0, _, _, 1
    mov x1, x12
    f_addw_ri_body st786_1, 0, _, _, 1
    f_and_ri_body st786_2, 0, 12, _, 1
    mov x2, x12
    f_addw_ri_body st786_3, 0, 1, _, 1
    mov x1, x12
    f_mov_const_body st786_4, 0, _, _, 1
    mov x3, x12
    f_sw_body st786_5, 0, 1, _, 0
    f_bgeu_body st786_6, 1, 3, 2, 0
    f_lw_stub st786_0, 0
    f_addw_ri_stub st786_1, 0
    f_and_ri_stub st786_2, 0
    f_addw_ri_stub st786_3, 0
    f_mov_const_stub st786_4, 0
    f_sw_stub st786_5, 0
    f_bgeu_stub st786_6, 1
.gadget stitch_787
    f_addw_ri_body st787_0, 0, _, _, 1
    mov x1, x12
    f_addi_body st787_1, 0, _, _, 0
    f_bge_body st787_2, 1, 1, _, 0
    f_addw_ri_stub st787_0, 0
    f_addi_stub st787_1, 0
    f_bge_stub st787_2, 1
.gadget stitch_788
    f_lw_body st788_0, 0, _, _, 1
    mov x1, x12
    f_ld_body st788_1, 0, _, _, 1
    mov x2, x12
    f_and_ri_body st788_2, 0, 1, _, 1
    f_sw_body st788_3, 0, 12, _, 0
    f_and_ri_body st788_4, 0, 1, _, 0
    f_bne_body st788_5, 1, 2, _, 0
    f_lw_stub st788_0, 0
    f_ld_stub st788_1, 0
    f_and_ri_stub st788_2, 0
    f_sw_stub st788_3, 0
    f_and_ri_stub st788_4, 0
    f_bne_stub st788_5, 1
.gadget stitch_789
    f_add_ri_body st789_0, 0, _, _, 0
    f_addi_body st789_1, 0, _, _, 0
    f_addi_body st789_2, 0, _, _, 0
    f_add_ri_body st789_3, 0, _, _, 0
    f_mov_const_body st789_4, 1, _, _, 0
    f_add_ri_stub st789_0, 0
    f_addi_stub st789_1, 0
    f_addi_stub st789_2, 0
    f_add_ri_stub st789_3, 0
    f_mov_const_stub st789_4, 1
.gadget stitch_790
    f_lbu_body st790_0, 0, _, _, 1
    mov x1, x12
    f_lbu_body st790_1, 0, _, _, 1
    mov x2, x12
    f_lbu_body st790_2, 0, _, _, 1
    mov x3, x12
    f_sb_body st790_3, 0, 1, _, 0
    f_lbu_body st790_4, 0, _, _, 1
    mov x1, x12
    f_lbu_body st790_5, 0, _, _, 1
    mov x4, x12
    f_lbu_body st790_6, 0, _, _, 1
    mov x5, x12
    f_lbu_body st790_7, 0, _, _, 1
    mov x8, x12
    f_lbu_body st790_8, 0, _, _, 0
    f_sb_body st790_9, 0, 2, _, 0
    f_sb_body st790_10, 0, 3, _, 0
    f_sb_body st790_11, 0, 1, _, 0
    f_sb_body st790_12, 0, 4, _, 0
    f_sb_body st790_13, 0, 5, _, 0
    f_sb_body st790_14, 0, 8, _, 0
    f_sb_body st790_15, 0, _, _, 0
    f_ld_body st790_16, 0, _, _, 1
    f_beq_body st790_17, 1, 12, _, 0
    f_lbu_stub st790_0, 0
    f_lbu_stub st790_1, 0
    f_lbu_stub st790_2, 0
    f_sb_stub st790_3, 0
    f_lbu_stub st790_4, 0
    f_lbu_stub st790_5, 0
    f_lbu_stub st790_6, 0
    f_lbu_stub st790_7, 0
    f_lbu_stub st790_8, 0
    f_sb_stub st790_9, 0
    f_sb_stub st790_10, 0
    f_sb_stub st790_11, 0
    f_sb_stub st790_12, 0
    f_sb_stub st790_13, 0
    f_sb_stub st790_14, 0
    f_sb_stub st790_15, 0
    f_ld_stub st790_16, 0
    f_beq_stub st790_17, 1
.gadget stitch_791
    f_sll_ri_body st791_0, 0, _, _, 0
    f_sll_add_body st791_1, 0, _, _, 0
    f_ld_body st791_2, 0, _, _, 1
    mov x1, x12
    f_ld_body st791_3, 0, _, _, 0
    f_srl_ri_body st791_4, 0, _, _, 1
    f_add_rr_body st791_5, 0, 1, 12, 1
    f_add_ri_body st791_6, 1, 12, _, 0
    f_sll_ri_stub st791_0, 0
    f_sll_add_stub st791_1, 0
    f_ld_stub st791_2, 0
    f_ld_stub st791_3, 0
    f_srl_ri_stub st791_4, 0
    f_add_rr_stub st791_5, 0
    f_add_ri_stub st791_6, 1
.gadget stitch_792
    f_add_ri_body st792_0, 0, _, _, 0
    f_mov_const_body st792_1, 1, _, _, 0
    f_add_ri_stub st792_0, 0
    f_mov_const_stub st792_1, 1
.gadget stitch_793
    f_sb_body st793_0, 0, _, _, 0
    f_addw_ri_body st793_1, 0, _, _, 1
    f_sw_body st793_2, 1, 12, _, 0
    f_sb_stub st793_0, 0
    f_addw_ri_stub st793_1, 0
    f_sw_stub st793_2, 1
.gadget stitch_794
    f_lbu_body st794_0, 0, _, _, 1
    mov x1, x12
    f_addi_body st794_1, 0, _, _, 1
    mov x2, x12
    f_addw_rr_body st794_2, 0, _, 1, 0
    f_bne_bk_body st794_3, 1, 2, _, 0
    f_lbu_stub st794_0, 0
    f_addi_stub st794_1, 0
    f_addw_rr_stub st794_2, 0
    f_bne_bk_stub st794_3, 1
.gadget stitch_795
    f_lw_body st795_0, 0, _, _, 1
    mov x1, x12
    f_lw_body st795_1, 0, _, _, 1
    mov x2, x12
    f_lw_body st795_2, 0, _, _, 1
    mov x3, x12
    f_addw_ri_body st795_3, 0, _, _, 1
    mov x4, x12
    f_sw_body st795_4, 0, 1, _, 0
    f_sw_body st795_5, 0, 2, _, 0
    f_sw_body st795_6, 0, 3, _, 0
    f_sw_body st795_7, 0, _, _, 0
    f_lw_body st795_8, 0, _, _, 0
    f_sw_body st795_9, 0, 4, _, 0
    f_b_body st795_10, 1, _, _, 0
    f_lw_stub st795_0, 0
    f_lw_stub st795_1, 0
    f_lw_stub st795_2, 0
    f_addw_ri_stub st795_3, 0
    f_sw_stub st795_4, 0
    f_sw_stub st795_5, 0
    f_sw_stub st795_6, 0
    f_sw_stub st795_7, 0
    f_lw_stub st795_8, 0
    f_sw_stub st795_9, 0
    f_b_stub st795_10, 1
.gadget stitch_796
    f_addw_ri_body st796_0, 0, _, _, 1
    f_and_ri_body st796_1, 0, 12, _, 1
    f_bltu_ir_bk_body st796_2, 1, 12, _, 0
    f_addw_ri_stub st796_0, 0
    f_and_ri_stub st796_1, 0
    f_bltu_ir_bk_stub st796_2, 1
.gadget stitch_797
    f_add_ri_body st797_0, 0, _, _, 0
    f_addi_body st797_1, 0, _, _, 0
    f_jal_link_body st797_2, 1, _, _, 0
    f_add_ri_stub st797_0, 0
    f_addi_stub st797_1, 0
    f_jal_link_stub st797_2, 1
.gadget stitch_798
    f_ld_body st798_0, 0, _, _, 1
    mov x1, x12
    f_sd_body st798_1, 0, _, _, 0
    f_sd_body st798_2, 0, _, 1, 0
    f_sd_body st798_3, 0, _, _, 0
    f_ld_body st798_4, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st798_5, 0, _, _, 0
    f_mov_const_body st798_6, 0, _, _, 0
    f_sd_body st798_7, 0, _, 1, 0
    f_ld_body st798_8, 0, _, _, 1
    mov x1, x12
    f_sd_body st798_9, 0, _, _, 0
    f_mov_const_body st798_10, 0, _, _, 0
    f_bne_body st798_11, 1, 1, _, 0
    f_ld_stub st798_0, 0
    f_sd_stub st798_1, 0
    f_sd_stub st798_2, 0
    f_sd_stub st798_3, 0
    f_ld_stub st798_4, 0
    f_mov_const_stub st798_5, 0
    f_mov_const_stub st798_6, 0
    f_sd_stub st798_7, 0
    f_ld_stub st798_8, 0
    f_sd_stub st798_9, 0
    f_mov_const_stub st798_10, 0
    f_bne_stub st798_11, 1
.gadget stitch_799
    f_ld_body st799_0, 0, _, _, 1
    f_sd_body st799_1, 0, 12, _, 0
    f_b_body st799_2, 1, _, _, 0
    f_ld_stub st799_0, 0
    f_sd_stub st799_1, 0
    f_b_stub st799_2, 1
.gadget stitch_800
    f_sllw_ri_body st800_0, 0, _, _, 1
    f_sub_rr_body st800_1, 0, _, 12, 1
    mov x1, x12
    f_ld_body st800_2, 0, 12, _, 1
    mov x2, x12
    f_addi_body st800_3, 0, 1, _, 1
    mov x1, x12
    f_ld_body st800_4, 0, 2, _, 1
    f_beq_body st800_5, 1, 1, 12, 0
    f_sllw_ri_stub st800_0, 0
    f_sub_rr_stub st800_1, 0
    f_ld_stub st800_2, 0
    f_addi_stub st800_3, 0
    f_ld_stub st800_4, 0
    f_beq_stub st800_5, 1
.gadget stitch_801
    f_lbu_body st801_0, 0, _, _, 1
    mov x1, x12
    f_lbu_body st801_1, 0, _, _, 1
    mov x2, x12
    f_sb_body st801_2, 0, 1, _, 0
    f_sb_body st801_3, 0, 2, _, 0
    f_lbu_body st801_4, 0, _, _, 1
    mov x1, x12
    f_lbu_body st801_5, 0, _, _, 1
    mov x2, x12
    f_and_ri_body st801_6, 0, _, _, 1
    mov x3, x12
    f_sb_body st801_7, 0, 1, _, 0
    f_ld_body st801_8, 0, 3, _, 1
    mov x1, x12
    f_sb_body st801_9, 0, 2, _, 0
    f_lw_body st801_10, 0, _, _, 1
    mov x2, x12
    f_lw_body st801_11, 0, 1, _, 1
    f_beq_body st801_12, 1, 12, 2, 0
    f_lbu_stub st801_0, 0
    f_lbu_stub st801_1, 0
    f_sb_stub st801_2, 0
    f_sb_stub st801_3, 0
    f_lbu_stub st801_4, 0
    f_lbu_stub st801_5, 0
    f_and_ri_stub st801_6, 0
    f_sb_stub st801_7, 0
    f_ld_stub st801_8, 0
    f_sb_stub st801_9, 0
    f_lw_stub st801_10, 0
    f_lw_stub st801_11, 0
    f_beq_stub st801_12, 1
.gadget stitch_802
    f_srl_ri_body st802_0, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st802_1, 0, _, _, 0
    f_add_ri_body st802_2, 0, _, _, 0
    f_bltu_body st802_3, 1, 1, _, 0
    f_srl_ri_stub st802_0, 0
    f_add_ri_stub st802_1, 0
    f_add_ri_stub st802_2, 0
    f_bltu_stub st802_3, 1
.gadget stitch_803
    f_lw_body st803_0, 0, _, _, 1
    mov x1, x12
    f_addw_ri_body st803_1, 0, 12, _, 0
    f_bne_body st803_2, 1, 1, _, 0
    f_lw_stub st803_0, 0
    f_addw_ri_stub st803_1, 0
    f_bne_stub st803_2, 1
.gadget stitch_804
    f_add_ri_body st804_0, 0, _, _, 0
    f_mov_const_body st804_1, 0, _, _, 0
    f_sd_body st804_2, 0, _, _, 0
    f_jal_link_body st804_3, 1, _, _, 0
    f_add_ri_stub st804_0, 0
    f_mov_const_stub st804_1, 0
    f_sd_stub st804_2, 0
    f_jal_link_stub st804_3, 1
.gadget stitch_805
    f_ld_body st805_0, 0, _, _, 1
    f_sd_body st805_1, 0, 12, _, 0
    f_mov_const_body st805_2, 0, _, _, 0
    f_add_ri_body st805_3, 0, _, _, 0
    f_sd_body st805_4, 0, _, _, 0
    f_jal_link_body st805_5, 1, _, _, 0
    f_ld_stub st805_0, 0
    f_sd_stub st805_1, 0
    f_mov_const_stub st805_2, 0
    f_add_ri_stub st805_3, 0
    f_sd_stub st805_4, 0
    f_jal_link_stub st805_5, 1
.gadget stitch_806
    f_add_rr_body st806_0, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st806_1, 0, _, _, 1
    mov x2, x12
    f_sb_body st806_2, 0, _, 1, 0
    f_ld_body st806_3, 0, _, _, 0
    f_add_ri_body st806_4, 1, 2, _, 0
    f_add_rr_stub st806_0, 0
    f_add_ri_stub st806_1, 0
    f_sb_stub st806_2, 0
    f_ld_stub st806_3, 0
    f_add_ri_stub st806_4, 1
.gadget stitch_807
    f_sll_srl_body st807_0, 0, _, _, 0
    f_sll_add_body st807_1, 0, _, _, 0
    f_sll_add_body st807_2, 0, _, _, 0
    f_b_body st807_3, 1, _, _, 0
    f_sll_srl_stub st807_0, 0
    f_sll_add_stub st807_1, 0
    f_sll_add_stub st807_2, 0
    f_b_stub st807_3, 1
.gadget stitch_808
    f_sll_ri_body st808_0, 0, _, _, 1
    mov x1, x12
    f_sll_ri_body st808_1, 0, _, _, 1
    mov x2, x12
    f_srl_ri_body st808_2, 0, 1, _, 0
    f_addw_ri_body st808_3, 1, 2, _, 0
    f_sll_ri_stub st808_0, 0
    f_sll_ri_stub st808_1, 0
    f_srl_ri_stub st808_2, 0
    f_addw_ri_stub st808_3, 1
.gadget stitch_809
    f_ld_body st809_0, 0, _, _, 1
    f_bgeu_body st809_1, 1, _, 12, 0
    f_ld_stub st809_0, 0
    f_bgeu_stub st809_1, 1
.gadget stitch_810
    f_ld_body st810_0, 0, _, _, 0
    f_mov_const_body st810_1, 0, _, _, 0
    f_add_ri_body st810_2, 0, _, _, 0
    f_add_ri_body st810_3, 0, _, _, 0
    f_jal_link_body st810_4, 1, _, _, 0
    f_ld_stub st810_0, 0
    f_mov_const_stub st810_1, 0
    f_add_ri_stub st810_2, 0
    f_add_ri_stub st810_3, 0
    f_jal_link_stub st810_4, 1
.gadget stitch_811
    f_mov_const_body st811_0, 0, _, _, 0
    f_mov_const_body st811_1, 0, _, _, 0
    f_jal_link_body st811_2, 1, _, _, 0
    f_mov_const_stub st811_0, 0
    f_mov_const_stub st811_1, 0
    f_jal_link_stub st811_2, 1
.gadget stitch_812
    f_lw_body st812_0, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st812_1, 0, _, _, 1
    f_bltu_body st812_2, 1, 1, 12, 0
    f_lw_stub st812_0, 0
    f_mov_const_stub st812_1, 0
    f_bltu_stub st812_2, 1
.gadget stitch_813
    f_sd_body st813_0, 0, _, _, 0
    f_add_ri_body st813_1, 1, _, _, 0
    f_sd_stub st813_0, 0
    f_add_ri_stub st813_1, 1
.gadget stitch_814
    f_mov_const_body st814_0, 0, _, _, 1
    mov x1, x12
    f_addw_rr_body st814_1, 0, 12, _, 1
    f_sll_ri_body st814_2, 0, 12, _, 1
    f_srl_ri_body st814_3, 0, 12, _, 1
    f_add_rr_body st814_4, 0, 12, _, 0
    f_add_ri_body st814_5, 0, 1, _, 1
    mov x1, x12
    f_add_ri_body st814_6, 0, _, _, 1
    mov x2, x12
    f_mov_const_body st814_7, 0, _, _, 1
    mov x3, x12
    f_sll_ri_body st814_8, 0, 2, _, 1
    mov x4, x12
    f_sll_ri_body st814_9, 0, 1, _, 1
    mov x5, x12
    f_srl_ri_body st814_10, 0, 4, _, 1
    mov x4, x12
    f_srl_ri_body st814_11, 0, 5, _, 1
    mov x5, x12
    f_add_rr_body st814_12, 0, 4, _, 1
    mov x4, x12
    f_add_rr_body st814_13, 0, 5, _, 1
    mov x5, x12
    f_lh_body st814_14, 0, 4, _, 1
    mov x4, x12
    f_lh_body st814_15, 0, 5, _, 1
    mov x5, x12
    f_addw_ri_body st814_16, 0, 2, _, 1
    mov x2, x12
    f_addw_rr_body st814_17, 0, _, 1, 0
    f_mulw_rr_body st814_18, 0, 4, 5, 1
    f_addw_rr_body st814_19, 0, 12, 3, 0
    f_bne_bk_body st814_20, 1, _, 2, 0
    f_mov_const_stub st814_0, 0
    f_addw_rr_stub st814_1, 0
    f_sll_ri_stub st814_2, 0
    f_srl_ri_stub st814_3, 0
    f_add_rr_stub st814_4, 0
    f_add_ri_stub st814_5, 0
    f_add_ri_stub st814_6, 0
    f_mov_const_stub st814_7, 0
    f_sll_ri_stub st814_8, 0
    f_sll_ri_stub st814_9, 0
    f_srl_ri_stub st814_10, 0
    f_srl_ri_stub st814_11, 0
    f_add_rr_stub st814_12, 0
    f_add_rr_stub st814_13, 0
    f_lh_stub st814_14, 0
    f_lh_stub st814_15, 0
    f_addw_ri_stub st814_16, 0
    f_addw_rr_stub st814_17, 0
    f_mulw_rr_stub st814_18, 0
    f_addw_rr_stub st814_19, 0
    f_bne_bk_stub st814_20, 1
.gadget stitch_815
    f_addw_ri_body st815_0, 0, _, _, 1
    f_bge_bk_body st815_1, 1, 12, _, 0
    f_addw_ri_stub st815_0, 0
    f_bge_bk_stub st815_1, 1
.gadget stitch_816
    f_sll_add_body st816_0, 0, _, _, 0
    f_sll_add_body st816_1, 0, _, _, 0
    f_bne_bk_body st816_2, 1, _, _, 0
    f_sll_add_stub st816_0, 0
    f_sll_add_stub st816_1, 0
    f_bne_bk_stub st816_2, 1
.gadget stitch_817
    f_add_rr_body st817_0, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st817_1, 0, _, _, 0
    f_add_ri_body st817_2, 0, _, _, 0
    f_sd_body st817_3, 0, _, 1, 0
    f_mov_const_body st817_4, 0, _, _, 0
    f_b_body st817_5, 1, _, _, 0
    f_add_rr_stub st817_0, 0
    f_add_ri_stub st817_1, 0
    f_add_ri_stub st817_2, 0
    f_sd_stub st817_3, 0
    f_mov_const_stub st817_4, 0
    f_b_stub st817_5, 1
.gadget stitch_818
    f_ld_body st818_0, 0, _, _, 0
    f_sll_add_body st818_1, 0, _, _, 0
    f_ld_body st818_2, 1, _, _, 0
    f_ld_stub st818_0, 0
    f_sll_add_stub st818_1, 0
    f_ld_stub st818_2, 1
.gadget stitch_819
    f_ld_body st819_0, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st819_1, 0, _, _, 1
    mov x2, x12
    f_lw_body st819_2, 0, 1, _, 1
    f_and_rr_body st819_3, 0, 12, _, 1
    f_bne_body st819_4, 1, 12, 2, 0
    f_ld_stub st819_0, 0
    f_mov_const_stub st819_1, 0
    f_lw_stub st819_2, 0
    f_and_rr_stub st819_3, 0
    f_bne_stub st819_4, 1
.gadget stitch_820
    f_add_ri_body st820_0, 0, _, _, 0
    f_sd_body st820_1, 0, _, _, 0
    f_and_ri_body st820_2, 0, _, _, 1
    f_sltu_ri_body st820_3, 0, 12, _, 1
    f_beq_body st820_4, 1, 12, _, 0
    f_add_ri_stub st820_0, 0
    f_sd_stub st820_1, 0
    f_and_ri_stub st820_2, 0
    f_sltu_ri_stub st820_3, 0
    f_beq_stub st820_4, 1
.gadget stitch_821
    f_addi_body st821_0, 0, _, _, 0
    f_lbu_body st821_1, 0, _, _, 1
    mov x1, x12
    f_ld_body st821_2, 0, _, _, 0
    f_add_ri_body st821_3, 0, _, _, 0
    f_and_ri_body st821_4, 0, 1, _, 1
    mov x1, x12
    f_add_ri_body st821_5, 0, _, _, 0
    f_add_ri_body st821_6, 0, _, _, 0
    f_bne_body st821_7, 1, 1, _, 0
    f_addi_stub st821_0, 0
    f_lbu_stub st821_1, 0
    f_ld_stub st821_2, 0
    f_add_ri_stub st821_3, 0
    f_and_ri_stub st821_4, 0
    f_add_ri_stub st821_5, 0
    f_add_ri_stub st821_6, 0
    f_bne_stub st821_7, 1
.gadget stitch_822
    f_lw_body st822_0, 0, _, _, 0
    f_ld_body st822_1, 0, _, _, 1
    f_beq_body st822_2, 1, _, 12, 0
    f_lw_stub st822_0, 0
    f_ld_stub st822_1, 0
    f_beq_stub st822_2, 1
.gadget stitch_823
    f_add_rr_body st823_0, 0, _, _, 1
    mov x1, x12
    f_sb_body st823_1, 0, _, _, 0
    f_sd_body st823_2, 0, _, 1, 0
    f_bne_bk_body st823_3, 1, _, _, 0
    f_add_rr_stub st823_0, 0
    f_sb_stub st823_1, 0
    f_sd_stub st823_2, 0
    f_bne_bk_stub st823_3, 1
.gadget stitch_824
    f_addw_ri_body st824_0, 0, _, _, 0
    f_sll_ri_body st824_1, 0, _, _, 0
    f_b_body st824_2, 1, _, _, 0
    f_addw_ri_stub st824_0, 0
    f_sll_ri_stub st824_1, 0
    f_b_stub st824_2, 1
.gadget stitch_825
    f_sw_body st825_0, 0, _, _, 0
    f_bgeu_body st825_1, 1, _, _, 0
    f_sw_stub st825_0, 0
    f_bgeu_stub st825_1, 1
.gadget stitch_826
    f_sd_body st826_0, 0, _, _, 0
    f_sb_body st826_1, 0, _, _, 0
    f_addi_body st826_2, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st826_3, 0, _, _, 0
    f_sd_body st826_4, 0, 1, _, 0
    f_sw_body st826_5, 0, _, _, 0
    f_sw_body st826_6, 0, _, _, 0
    f_jal_link_body st826_7, 1, _, _, 0
    f_sd_stub st826_0, 0
    f_sb_stub st826_1, 0
    f_addi_stub st826_2, 0
    f_add_ri_stub st826_3, 0
    f_sd_stub st826_4, 0
    f_sw_stub st826_5, 0
    f_sw_stub st826_6, 0
    f_jal_link_stub st826_7, 1
.gadget stitch_827
    f_mov_const_body st827_0, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st827_1, 0, _, _, 1
    mov x2, x12
    f_sll_ri_body st827_2, 0, 1, _, 0
    f_lbu_body st827_3, 0, 2, _, 0
    f_b_body st827_4, 1, _, _, 0
    f_mov_const_stub st827_0, 0
    f_add_ri_stub st827_1, 0
    f_sll_ri_stub st827_2, 0
    f_lbu_stub st827_3, 0
    f_b_stub st827_4, 1
.gadget stitch_828
    f_and_ri_body st828_0, 0, _, _, 1
    mov x1, x12
    f_addi_body st828_1, 0, _, _, 0
    f_beq_body st828_2, 1, 1, _, 0
    f_and_ri_stub st828_0, 0
    f_addi_stub st828_1, 0
    f_beq_stub st828_2, 1
.gadget stitch_829
    f_addi_body st829_0, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st829_1, 0, _, _, 0
    f_add_ri_body st829_2, 0, _, _, 0
    f_add_ri_body st829_3, 0, _, _, 0
    f_add_ri_body st829_4, 0, _, _, 0
    f_add_ri_body st829_5, 0, _, _, 0
    f_ld_body st829_6, 0, _, _, 1
    f_sd_body st829_7, 0, 12, 1, 0
    f_mov_const_body st829_8, 0, _, _, 0
    f_add_ri_body st829_9, 0, _, _, 0
    f_add_ri_body st829_10, 0, _, _, 0
    f_add_ri_body st829_11, 0, _, _, 0
    f_jal_link_body st829_12, 1, _, _, 0
    f_addi_stub st829_0, 0
    f_add_ri_stub st829_1, 0
    f_add_ri_stub st829_2, 0
    f_add_ri_stub st829_3, 0
    f_add_ri_stub st829_4, 0
    f_add_ri_stub st829_5, 0
    f_ld_stub st829_6, 0
    f_sd_stub st829_7, 0
    f_mov_const_stub st829_8, 0
    f_add_ri_stub st829_9, 0
    f_add_ri_stub st829_10, 0
    f_add_ri_stub st829_11, 0
    f_jal_link_stub st829_12, 1
.gadget stitch_830
    f_add_ri_body st830_0, 0, _, _, 1
    mov x1, x12
    f_srl_ri_body st830_1, 0, 12, _, 1
    f_and_ri_body st830_2, 0, 12, _, 1
    mov x2, x12
    f_ld_body st830_3, 0, _, _, 0
    f_add_ri_body st830_4, 0, _, _, 0
    f_add_ri_body st830_5, 0, _, _, 0
    f_and_ri_body st830_6, 0, 1, _, 0
    f_bgeu_bk_body st830_7, 1, _, 2, 0
    f_add_ri_stub st830_0, 0
    f_srl_ri_stub st830_1, 0
    f_and_ri_stub st830_2, 0
    f_ld_stub st830_3, 0
    f_add_ri_stub st830_4, 0
    f_add_ri_stub st830_5, 0
    f_and_ri_stub st830_6, 0
    f_bgeu_bk_stub st830_7, 1
.gadget stitch_831
    f_sll_ri_body st831_0, 0, _, _, 1
    f_bne_body st831_1, 1, 12, _, 0
    f_sll_ri_stub st831_0, 0
    f_bne_stub st831_1, 1
.gadget stitch_832
    f_ld_body st832_0, 0, _, _, 1
    mov x1, x12
    f_sd_body st832_1, 0, _, _, 0
    f_bgeu_body st832_2, 1, 1, _, 0
    f_ld_stub st832_0, 0
    f_sd_stub st832_1, 0
    f_bgeu_stub st832_2, 1
.gadget stitch_833
    f_subw_rr_body st833_0, 0, _, _, 0
    f_ld_body st833_1, 0, _, _, 0
    f_add_rr_body st833_2, 0, _, _, 0
    f_jal_link_body st833_3, 1, _, _, 0
    f_subw_rr_stub st833_0, 0
    f_ld_stub st833_1, 0
    f_add_rr_stub st833_2, 0
    f_jal_link_stub st833_3, 1
.gadget stitch_834
    f_sub_rr_body st834_0, 0, _, _, 1
    f_sltu_rr_body st834_1, 0, _, 12, 1
    f_sltu_ri_body st834_2, 0, 12, _, 1
    mov x1, x12
    f_sltu_rr_body st834_3, 0, _, _, 1
    f_and_rr_body st834_4, 0, 12, 1, 0
    f_addi_body st834_5, 0, _, _, 0
    f_jalr_cached_body st834_6, 1, _, _, 0
    f_sub_rr_stub st834_0, 0
    f_sltu_rr_stub st834_1, 0
    f_sltu_ri_stub st834_2, 0
    f_sltu_rr_stub st834_3, 0
    f_and_rr_stub st834_4, 0
    f_addi_stub st834_5, 0
    f_jalr_cached_stub st834_6, 1
.gadget stitch_835
    f_addi_body st835_0, 0, _, _, 1
    mov x1, x12
    f_lbu_body st835_1, 0, _, _, 1
    mov x2, x12
    f_addi_body st835_2, 0, _, _, 0
    f_sb_body st835_3, 0, 2, 1, 0
    f_bne_bk_body st835_4, 1, 2, _, 0
    f_addi_stub st835_0, 0
    f_lbu_stub st835_1, 0
    f_addi_stub st835_2, 0
    f_sb_stub st835_3, 0
    f_bne_bk_stub st835_4, 1
.gadget stitch_836
    f_sll_srl_body st836_0, 0, _, _, 0
    f_sll_add_body st836_1, 0, _, _, 0
    f_ld_body st836_2, 0, _, _, 0
    f_sw_body st836_3, 0, _, _, 0
    f_lw_body st836_4, 0, _, _, 0
    f_ld_body st836_5, 0, _, _, 0
    f_sll_add_body st836_6, 0, _, _, 0
    f_ld_body st836_7, 0, _, _, 1
    f_add_rr_body st836_8, 0, _, 12, 1
    f_sb_body st836_9, 0, _, 12, 0
    f_lw_body st836_10, 0, _, _, 1
    f_addw_ri_body st836_11, 1, 12, _, 0
    f_sll_srl_stub st836_0, 0
    f_sll_add_stub st836_1, 0
    f_ld_stub st836_2, 0
    f_sw_stub st836_3, 0
    f_lw_stub st836_4, 0
    f_ld_stub st836_5, 0
    f_sll_add_stub st836_6, 0
    f_ld_stub st836_7, 0
    f_add_rr_stub st836_8, 0
    f_sb_stub st836_9, 0
    f_lw_stub st836_10, 0
    f_addw_ri_stub st836_11, 1
.gadget stitch_837
    f_addi_body st837_0, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st837_1, 0, _, _, 0
    f_mov_const_body st837_2, 0, _, _, 0
    f_sd_body st837_3, 0, _, 1, 0
    f_jal_link_body st837_4, 1, _, _, 0
    f_addi_stub st837_0, 0
    f_add_ri_stub st837_1, 0
    f_mov_const_stub st837_2, 0
    f_sd_stub st837_3, 0
    f_jal_link_stub st837_4, 1
.gadget stitch_838
    f_lw_body st838_0, 0, _, _, 0
    f_sll_ri_body st838_1, 0, _, _, 1
    mov x1, x12
    f_sll_ri_body st838_2, 0, _, _, 1
    mov x2, x12
    f_mov_const_body st838_3, 0, _, _, 0
    f_add_rr_body st838_4, 0, 1, _, 0
    f_add_rr_body st838_5, 0, 2, _, 0
    f_addi_body st838_6, 0, _, _, 0
    f_mov_const_body st838_7, 0, _, _, 0
    f_mov_const_body st838_8, 1, _, _, 0
    f_lw_stub st838_0, 0
    f_sll_ri_stub st838_1, 0
    f_sll_ri_stub st838_2, 0
    f_mov_const_stub st838_3, 0
    f_add_rr_stub st838_4, 0
    f_add_rr_stub st838_5, 0
    f_addi_stub st838_6, 0
    f_mov_const_stub st838_7, 0
    f_mov_const_stub st838_8, 1
.gadget stitch_839
    f_addi_body st839_0, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st839_1, 0, _, _, 0
    f_mov_const_body st839_2, 0, _, _, 0
    f_mov_const_body st839_3, 0, _, _, 0
    f_mov_const_body st839_4, 0, _, _, 1
    mov x2, x12
    f_mov_const_body st839_5, 0, _, _, 0
    f_lwu_body st839_6, 0, 1, _, 1
    f_sub_rr_body st839_7, 1, 2, 12, 0
    f_addi_stub st839_0, 0
    f_mov_const_stub st839_1, 0
    f_mov_const_stub st839_2, 0
    f_mov_const_stub st839_3, 0
    f_mov_const_stub st839_4, 0
    f_mov_const_stub st839_5, 0
    f_lwu_stub st839_6, 0
    f_sub_rr_stub st839_7, 1
.gadget stitch_840
    f_sd_body st840_0, 0, _, _, 0
    f_add_ri_body st840_1, 0, _, _, 0
    f_jalr_cached_body st840_2, 1, _, _, 0
    f_sd_stub st840_0, 0
    f_add_ri_stub st840_1, 0
    f_jalr_cached_stub st840_2, 1
.gadget stitch_841
    f_lw_body st841_0, 0, _, _, 1
    mov x1, x12
    f_lw_body st841_1, 0, _, _, 1
    mov x2, x12
    f_addi_body st841_2, 0, _, _, 1
    mov x3, x12
    f_addw_ri_body st841_3, 0, 1, _, 1
    mov x1, x12
    f_addw_ri_body st841_4, 0, 2, _, 1
    mov x2, x12
    f_sw_body st841_5, 0, 1, _, 0
    f_sw_body st841_6, 0, 2, _, 0
    f_mov_const_body st841_7, 0, _, _, 0
    f_sd_body st841_8, 0, 3, _, 0
    f_jalr_cached_body st841_9, 1, _, _, 0
    f_lw_stub st841_0, 0
    f_lw_stub st841_1, 0
    f_addi_stub st841_2, 0
    f_addw_ri_stub st841_3, 0
    f_addw_ri_stub st841_4, 0
    f_sw_stub st841_5, 0
    f_sw_stub st841_6, 0
    f_mov_const_stub st841_7, 0
    f_sd_stub st841_8, 0
    f_jalr_cached_stub st841_9, 1
.gadget stitch_842
    f_add_ri_body st842_0, 0, _, _, 0
    f_addi_body st842_1, 1, _, _, 0
    f_add_ri_stub st842_0, 0
    f_addi_stub st842_1, 1
.gadget stitch_843
    f_ld_body st843_0, 0, _, _, 1
    mov x1, x12
    f_srl_ri_body st843_1, 0, _, _, 1
    mov x2, x12
    f_srl_ri_body st843_2, 0, _, _, 1
    mov x3, x12
    f_srl_ri_body st843_3, 0, _, _, 1
    mov x4, x12
    f_and_ri_body st843_4, 0, 2, _, 1
    mov x2, x12
    f_and_ri_body st843_5, 0, 3, _, 1
    mov x3, x12
    f_and_ri_body st843_6, 0, 4, _, 1
    mov x4, x12
    f_xor_ri_body st843_7, 0, 2, _, 0
    f_srl_ri_body st843_8, 0, 1, _, 0
    f_xor_ri_body st843_9, 0, 3, _, 0
    f_beq_body st843_10, 1, 4, _, 0
    f_ld_stub st843_0, 0
    f_srl_ri_stub st843_1, 0
    f_srl_ri_stub st843_2, 0
    f_srl_ri_stub st843_3, 0
    f_and_ri_stub st843_4, 0
    f_and_ri_stub st843_5, 0
    f_and_ri_stub st843_6, 0
    f_xor_ri_stub st843_7, 0
    f_srl_ri_stub st843_8, 0
    f_xor_ri_stub st843_9, 0
    f_beq_stub st843_10, 1
.gadget stitch_844
    f_sll_srl_body st844_0, 0, _, _, 1
    mov x1, x12
    f_sll_ri_body st844_1, 0, 12, _, 1
    mov x2, x12
    f_sub_rr_body st844_2, 0, _, _, 1
    mov x3, x12
    f_add_rr_body st844_3, 0, 2, 1, 1
    f_sll_ri_body st844_4, 0, 12, _, 1
    mov x1, x12
    f_and_ri_body st844_5, 0, 3, _, 1
    f_add_rr_body st844_6, 0, 12, 1, 1
    f_add_rr_body st844_7, 0, 12, _, 0
    f_sll_add_body st844_8, 0, _, _, 0
    f_ld_body st844_9, 0, _, _, 1
    f_sub_rr_body st844_10, 0, 12, _, 1
    f_sd_body st844_11, 0, 12, _, 0
    f_ld_body st844_12, 0, _, _, 1
    f_and_ri_body st844_13, 0, 12, _, 1
    f_beq_body st844_14, 1, _, 12, 0
    f_sll_srl_stub st844_0, 0
    f_sll_ri_stub st844_1, 0
    f_sub_rr_stub st844_2, 0
    f_add_rr_stub st844_3, 0
    f_sll_ri_stub st844_4, 0
    f_and_ri_stub st844_5, 0
    f_add_rr_stub st844_6, 0
    f_add_rr_stub st844_7, 0
    f_sll_add_stub st844_8, 0
    f_ld_stub st844_9, 0
    f_sub_rr_stub st844_10, 0
    f_sd_stub st844_11, 0
    f_ld_stub st844_12, 0
    f_and_ri_stub st844_13, 0
    f_beq_stub st844_14, 1
.gadget stitch_845
    f_add_ri_body st845_0, 0, _, _, 0
    f_srl_ri_body st845_1, 0, _, _, 1
    f_and_ri_body st845_2, 0, 12, _, 1
    mov x1, x12
    f_srl_ri_body st845_3, 0, _, _, 1
    mov x2, x12
    f_sltu_ri_body st845_4, 0, 1, _, 1
    mov x1, x12
    f_and_ri_body st845_5, 0, 2, _, 1
    mov x2, x12
    f_sllw_ri_body st845_6, 0, 1, _, 0
    f_add_ri_body st845_7, 0, _, _, 0
    f_bne_body st845_8, 1, 2, _, 0
    f_add_ri_stub st845_0, 0
    f_srl_ri_stub st845_1, 0
    f_and_ri_stub st845_2, 0
    f_srl_ri_stub st845_3, 0
    f_sltu_ri_stub st845_4, 0
    f_and_ri_stub st845_5, 0
    f_sllw_ri_stub st845_6, 0
    f_add_ri_stub st845_7, 0
    f_bne_stub st845_8, 1
.gadget stitch_846
    f_ld_body st846_0, 0, _, _, 1
    mov x1, x12
    f_ld_body st846_1, 0, _, _, 1
    mov x2, x12
    f_lw_body st846_2, 0, _, _, 1
    mov x3, x12
    f_sub_rr_body st846_3, 0, _, _, 1
    mov x4, x12
    f_srl_ri_body st846_4, 0, 2, _, 1
    mov x2, x12
    f_sd_body st846_5, 0, 3, _, 0
    f_mul_rr_body st846_6, 0, 2, _, 0
    f_sd_body st846_7, 0, _, _, 0
    f_srl_ri_body st846_8, 0, 1, _, 1
    mov x1, x12
    f_sra_ri_body st846_9, 0, 4, _, 1
    f_add_rr_body st846_10, 1, 12, 1, 0
    f_ld_stub st846_0, 0
    f_ld_stub st846_1, 0
    f_lw_stub st846_2, 0
    f_sub_rr_stub st846_3, 0
    f_srl_ri_stub st846_4, 0
    f_sd_stub st846_5, 0
    f_mul_rr_stub st846_6, 0
    f_sd_stub st846_7, 0
    f_srl_ri_stub st846_8, 0
    f_sra_ri_stub st846_9, 0
    f_add_rr_stub st846_10, 1
.gadget stitch_847
    f_addi_body st847_0, 0, _, _, 0
    f_addi_body st847_1, 0, _, _, 0
    f_b_body st847_2, 1, _, _, 0
    f_addi_stub st847_0, 0
    f_addi_stub st847_1, 0
    f_b_stub st847_2, 1
.gadget stitch_848
    f_lh_body st848_0, 0, _, _, 1
    f_sll_ri_body st848_1, 0, 12, _, 1
    f_srl_ri_body st848_2, 0, 12, _, 1
    f_beq_body st848_3, 1, 12, _, 0
    f_lh_stub st848_0, 0
    f_sll_ri_stub st848_1, 0
    f_srl_ri_stub st848_2, 0
    f_beq_stub st848_3, 1
.gadget stitch_849
    f_addw_ri_body st849_0, 0, _, _, 0
    f_sll_srl_body st849_1, 0, _, _, 1
    f_addi_body st849_2, 0, 12, _, 1
    f_srl_ri_body st849_3, 0, 12, _, 1
    f_sll_ri_body st849_4, 0, 12, _, 1
    mov x1, x12
    f_mov_const_body st849_5, 0, _, _, 1
    f_and_rr_body st849_6, 0, 12, 1, 1
    f_sub_rr_body st849_7, 0, _, 12, 1
    f_beq_body st849_8, 1, _, 12, 0
    f_addw_ri_stub st849_0, 0
    f_sll_srl_stub st849_1, 0
    f_addi_stub st849_2, 0
    f_srl_ri_stub st849_3, 0
    f_sll_ri_stub st849_4, 0
    f_mov_const_stub st849_5, 0
    f_and_rr_stub st849_6, 0
    f_sub_rr_stub st849_7, 0
    f_beq_stub st849_8, 1
.gadget stitch_850
    f_add_ri_body st850_0, 0, _, _, 0
    f_ld_body st850_1, 0, _, _, 1
    mov x1, x12
    f_ld_body st850_2, 0, _, _, 1
    f_xor_rr_body st850_3, 0, 12, 1, 1
    mov x1, x12
    f_mov_const_body st850_4, 0, _, _, 0
    f_bne_body st850_5, 1, 1, _, 0
    f_add_ri_stub st850_0, 0
    f_ld_stub st850_1, 0
    f_ld_stub st850_2, 0
    f_xor_rr_stub st850_3, 0
    f_mov_const_stub st850_4, 0
    f_bne_stub st850_5, 1
.gadget stitch_851
    f_addi_body st851_0, 0, _, _, 0
    f_sll_add_body st851_1, 0, _, _, 0
    f_lw_body st851_2, 0, _, _, 1
    mov x1, x12
    f_ld_body st851_3, 0, _, _, 1
    f_subw_rr_body st851_4, 0, 12, 1, 0
    f_jal_link_body st851_5, 1, _, _, 0
    f_addi_stub st851_0, 0
    f_sll_add_stub st851_1, 0
    f_lw_stub st851_2, 0
    f_ld_stub st851_3, 0
    f_subw_rr_stub st851_4, 0
    f_jal_link_stub st851_5, 1
.gadget stitch_852
    f_add_ri_body st852_0, 0, _, _, 0
    f_ld_body st852_1, 0, _, _, 1
    f_sd_body st852_2, 0, 12, _, 0
    f_mov_const_body st852_3, 0, _, _, 0
    f_add_ri_body st852_4, 0, _, _, 0
    f_jal_link_body st852_5, 1, _, _, 0
    f_add_ri_stub st852_0, 0
    f_ld_stub st852_1, 0
    f_sd_stub st852_2, 0
    f_mov_const_stub st852_3, 0
    f_add_ri_stub st852_4, 0
    f_jal_link_stub st852_5, 1
.gadget stitch_853
    f_lw_body st853_0, 0, _, _, 1
    mov x1, x12
    f_sd_body st853_1, 0, _, _, 0
    f_mov_const_body st853_2, 0, _, _, 1
    f_bltu_body st853_3, 1, 1, 12, 0
    f_lw_stub st853_0, 0
    f_sd_stub st853_1, 0
    f_mov_const_stub st853_2, 0
    f_bltu_stub st853_3, 1
.gadget stitch_854
    f_or_rr_body st854_0, 0, _, _, 1
    mov x1, x12
    f_sw_body st854_1, 0, _, _, 0
    f_sd_body st854_2, 0, 1, _, 0
    f_ld_body st854_3, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st854_4, 0, _, _, 0
    f_addi_body st854_5, 0, _, _, 0
    f_jalr_cached_body st854_6, 1, 1, _, 0
    f_or_rr_stub st854_0, 0
    f_sw_stub st854_1, 0
    f_sd_stub st854_2, 0
    f_ld_stub st854_3, 0
    f_add_ri_stub st854_4, 0
    f_addi_stub st854_5, 0
    f_jalr_cached_stub st854_6, 1
.gadget stitch_855
    f_mov_const_body st855_0, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st855_1, 0, _, _, 1
    mov x2, x12
    f_addi_body st855_2, 0, _, _, 1
    mov x3, x12
    f_sll_ri_body st855_3, 0, 1, _, 1
    mov x1, x12
    f_addi_body st855_4, 0, 2, _, 1
    mov x2, x12
    f_sd_body st855_5, 0, _, 3, 0
    f_add_rr_body st855_6, 0, 1, 2, 1
    f_blt_body st855_7, 1, 12, _, 0
    f_mov_const_stub st855_0, 0
    f_mov_const_stub st855_1, 0
    f_addi_stub st855_2, 0
    f_sll_ri_stub st855_3, 0
    f_addi_stub st855_4, 0
    f_sd_stub st855_5, 0
    f_add_rr_stub st855_6, 0
    f_blt_stub st855_7, 1
.gadget stitch_856
    f_and_ri_body st856_0, 0, _, _, 1
    f_bgeu_body st856_1, 1, _, 12, 0
    f_and_ri_stub st856_0, 0
    f_bgeu_stub st856_1, 1
.gadget stitch_857
    f_mov_const_body st857_0, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st857_1, 0, _, _, 0
    f_mov_const_body st857_2, 0, _, _, 0
    f_addi_body st857_3, 0, 1, _, 0
    f_bne_body st857_4, 1, _, _, 0
    f_mov_const_stub st857_0, 0
    f_mov_const_stub st857_1, 0
    f_mov_const_stub st857_2, 0
    f_addi_stub st857_3, 0
    f_bne_stub st857_4, 1
.gadget stitch_858
    f_mov_const_body st858_0, 0, _, _, 1
    mov x1, x12
    f_ld_body st858_1, 0, _, _, 0
    f_blt_body st858_2, 1, 1, _, 0
    f_mov_const_stub st858_0, 0
    f_ld_stub st858_1, 0
    f_blt_stub st858_2, 1
.gadget stitch_859
    f_and_ri_body st859_0, 0, _, _, 0
    f_mov_const_body st859_1, 0, _, _, 0
    f_bne_body st859_2, 1, _, _, 0
    f_and_ri_stub st859_0, 0
    f_mov_const_stub st859_1, 0
    f_bne_stub st859_2, 1
.gadget stitch_860
    f_sll_add_body st860_0, 0, _, _, 0
    f_ld_body st860_1, 0, _, _, 1
    f_beq_bk_body st860_2, 1, 12, _, 0
    f_sll_add_stub st860_0, 0
    f_ld_stub st860_1, 0
    f_beq_bk_stub st860_2, 1
.gadget stitch_861
    f_add_ri_body st861_0, 0, _, _, 0
    f_sll_ri_body st861_1, 0, _, _, 1
    f_bge_body st861_2, 1, 12, _, 0
    f_add_ri_stub st861_0, 0
    f_sll_ri_stub st861_1, 0
    f_bge_stub st861_2, 1
.gadget stitch_862
    f_lw_body st862_0, 0, _, _, 1
    mov x1, x12
    f_addw_ri_body st862_1, 0, _, _, 1
    mov x2, x12
    f_sraw_ri_body st862_2, 0, _, _, 1
    f_addw_rr_body st862_3, 0, 2, 12, 1
    mov x2, x12
    f_lw_body st862_4, 0, _, _, 0
    f_blt_body st862_5, 1, 1, 2, 0
    f_lw_stub st862_0, 0
    f_addw_ri_stub st862_1, 0
    f_sraw_ri_stub st862_2, 0
    f_addw_rr_stub st862_3, 0
    f_lw_stub st862_4, 0
    f_blt_stub st862_5, 1
.gadget stitch_863
    f_sd_body st863_0, 0, _, _, 0
    f_lw_body st863_1, 0, _, _, 1
    mov x1, x12
    f_lw_body st863_2, 0, _, _, 0
    f_add_ri_body st863_3, 0, _, _, 0
    f_beq_body st863_4, 1, 1, _, 0
    f_sd_stub st863_0, 0
    f_lw_stub st863_1, 0
    f_lw_stub st863_2, 0
    f_add_ri_stub st863_3, 0
    f_beq_stub st863_4, 1
.gadget stitch_864
    f_addw_ri_body st864_0, 0, _, _, 1
    f_andi_beqz_body st864_1, 1, 12, _, 0
    f_addw_ri_stub st864_0, 0
    f_andi_beqz_stub st864_1, 1
.gadget stitch_865
    f_sll_ri_body st865_0, 0, _, _, 1
    mov x1, x12
    f_srl_ri_body st865_1, 0, _, _, 1
    f_or_rr_body st865_2, 0, 12, 1, 1
    mov x1, x12
    f_mov_const_body st865_3, 0, _, _, 1
    mov x2, x12
    f_mov_const_body st865_4, 0, _, _, 1
    f_sll_ri_body st865_5, 0, 12, _, 1
    mov x3, x12
    f_addi_body st865_6, 0, 2, _, 1
    mov x2, x12
    f_sll_ri_body st865_7, 0, _, _, 0
    f_or_rr_body st865_8, 0, 1, 3, 0
    f_add_rr_body st865_9, 0, _, 2, 0
    f_mov_const_body st865_10, 0, _, _, 0
    f_mov_const_body st865_11, 0, _, _, 0
    f_mov_const_body st865_12, 0, _, _, 0
    f_mov_const_body st865_13, 0, _, _, 1
    mov x1, x12
    f_srl_ri_body st865_14, 0, _, _, 0
    f_addi_body st865_15, 1, 1, _, 0
    f_sll_ri_stub st865_0, 0
    f_srl_ri_stub st865_1, 0
    f_or_rr_stub st865_2, 0
    f_mov_const_stub st865_3, 0
    f_mov_const_stub st865_4, 0
    f_sll_ri_stub st865_5, 0
    f_addi_stub st865_6, 0
    f_sll_ri_stub st865_7, 0
    f_or_rr_stub st865_8, 0
    f_add_rr_stub st865_9, 0
    f_mov_const_stub st865_10, 0
    f_mov_const_stub st865_11, 0
    f_mov_const_stub st865_12, 0
    f_mov_const_stub st865_13, 0
    f_srl_ri_stub st865_14, 0
    f_addi_stub st865_15, 1
.gadget stitch_866
    f_sd_body st866_0, 0, _, _, 0
    f_addi_body st866_1, 0, _, _, 0
    f_lw_body st866_2, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st866_3, 0, _, _, 1
    f_sw_body st866_4, 0, 12, _, 0
    f_or_ri_body st866_5, 0, 1, _, 1
    f_sw_body st866_6, 0, 12, _, 0
    f_mov_const_body st866_7, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st866_8, 0, _, _, 0
    f_bltu_body st866_9, 1, 1, _, 0
    f_sd_stub st866_0, 0
    f_addi_stub st866_1, 0
    f_lw_stub st866_2, 0
    f_mov_const_stub st866_3, 0
    f_sw_stub st866_4, 0
    f_or_ri_stub st866_5, 0
    f_sw_stub st866_6, 0
    f_mov_const_stub st866_7, 0
    f_add_ri_stub st866_8, 0
    f_bltu_stub st866_9, 1
.gadget stitch_867
    f_add_ri_body st867_0, 0, _, _, 0
    f_add_ri_body st867_1, 0, _, _, 0
    f_add_ri_body st867_2, 0, _, _, 0
    f_add_ri_body st867_3, 0, _, _, 0
    f_add_ri_body st867_4, 0, _, _, 0
    f_add_ri_body st867_5, 0, _, _, 0
    f_jal_link_body st867_6, 1, _, _, 0
    f_add_ri_stub st867_0, 0
    f_add_ri_stub st867_1, 0
    f_add_ri_stub st867_2, 0
    f_add_ri_stub st867_3, 0
    f_add_ri_stub st867_4, 0
    f_add_ri_stub st867_5, 0
    f_jal_link_stub st867_6, 1
.gadget stitch_868
    f_lw_body st868_0, 0, _, _, 1
    f_addw_ri_body st868_1, 0, 12, _, 1
    mov x1, x12
    f_sll_srl_body st868_2, 0, _, _, 1
    mov x2, x12
    f_sw_body st868_3, 0, 1, _, 0
    f_add_rr_body st868_4, 0, 2, _, 1
    mov x1, x12
    f_mov_const_body st868_5, 0, _, _, 1
    f_add_rr_body st868_6, 0, 1, 12, 1
    mov x1, x12
    f_lbu_body st868_7, 0, _, _, 1
    f_sb_body st868_8, 0, 12, 1, 0
    f_mov_const_body st868_9, 0, _, _, 1
    f_sh_body st868_10, 0, 12, _, 0
    f_sll_ri_body st868_11, 0, _, _, 1
    f_bne_body st868_12, 1, 12, _, 0
    f_lw_stub st868_0, 0
    f_addw_ri_stub st868_1, 0
    f_sll_srl_stub st868_2, 0
    f_sw_stub st868_3, 0
    f_add_rr_stub st868_4, 0
    f_mov_const_stub st868_5, 0
    f_add_rr_stub st868_6, 0
    f_lbu_stub st868_7, 0
    f_sb_stub st868_8, 0
    f_mov_const_stub st868_9, 0
    f_sh_stub st868_10, 0
    f_sll_ri_stub st868_11, 0
    f_bne_stub st868_12, 1
.gadget stitch_869
    f_ld_body st869_0, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st869_1, 0, _, _, 0
    f_srl_ri_body st869_2, 0, 1, _, 1
    f_andi_beqz_body st869_3, 1, 12, _, 0
    f_ld_stub st869_0, 0
    f_add_ri_stub st869_1, 0
    f_srl_ri_stub st869_2, 0
    f_andi_beqz_stub st869_3, 1
.gadget stitch_870
    f_addi_body st870_0, 0, _, _, 0
    f_sd_body st870_1, 0, _, _, 0
    f_jal_link_body st870_2, 1, _, _, 0
    f_addi_stub st870_0, 0
    f_sd_stub st870_1, 0
    f_jal_link_stub st870_2, 1
.gadget stitch_871
    f_addi_body st871_0, 0, _, _, 0
    f_add_ri_body st871_1, 1, _, _, 0
    f_addi_stub st871_0, 0
    f_add_ri_stub st871_1, 1
.gadget stitch_872
    f_add_rr_body st872_0, 0, _, _, 1
    mov x1, x12
    f_and_ri_body st872_1, 0, _, _, 1
    f_sll_ri_body st872_2, 0, 12, _, 1
    mov x2, x12
    f_or_ri_body st872_3, 0, 1, _, 1
    mov x1, x12
    f_add_rr_body st872_4, 0, 2, _, 1
    mov x2, x12
    f_sd_body st872_5, 0, 1, _, 0
    f_ld_body st872_6, 0, 2, _, 1
    mov x1, x12
    f_addi_body st872_7, 0, _, _, 0
    f_addi_body st872_8, 0, _, _, 0
    f_srl_ri_body st872_9, 0, _, _, 0
    f_jalr_cached_body st872_10, 1, 1, _, 0
    f_add_rr_stub st872_0, 0
    f_and_ri_stub st872_1, 0
    f_sll_ri_stub st872_2, 0
    f_or_ri_stub st872_3, 0
    f_add_rr_stub st872_4, 0
    f_sd_stub st872_5, 0
    f_ld_stub st872_6, 0
    f_addi_stub st872_7, 0
    f_addi_stub st872_8, 0
    f_srl_ri_stub st872_9, 0
    f_jalr_cached_stub st872_10, 1
.gadget stitch_873
    f_mov_const_body st873_0, 0, _, _, 1
    f_subw_rr_body st873_1, 0, 12, _, 0
    f_jalr_cached_body st873_2, 1, _, _, 0
    f_mov_const_stub st873_0, 0
    f_subw_rr_stub st873_1, 0
    f_jalr_cached_stub st873_2, 1
.gadget stitch_874
    f_lw_body st874_0, 0, _, _, 0
    f_ld_body st874_1, 0, _, _, 0
    f_sll_add_body st874_2, 0, _, _, 0
    f_ld_body st874_3, 1, _, _, 0
    f_lw_stub st874_0, 0
    f_ld_stub st874_1, 0
    f_sll_add_stub st874_2, 0
    f_ld_stub st874_3, 1
.gadget stitch_875
    f_lw_body st875_0, 0, _, _, 0
    f_b_body st875_1, 1, _, _, 0
    f_lw_stub st875_0, 0
    f_b_stub st875_1, 1
.gadget stitch_876
    f_addw_ri_body st876_0, 0, _, _, 0
    f_add_ri_body st876_1, 0, _, _, 0
    f_b_body st876_2, 1, _, _, 0
    f_addw_ri_stub st876_0, 0
    f_add_ri_stub st876_1, 0
    f_b_stub st876_2, 1
.gadget stitch_877
    f_lw_body st877_0, 0, _, _, 0
    f_addi_body st877_1, 0, _, _, 0
    f_sll_add_body st877_2, 0, _, _, 0
    f_sd_body st877_3, 0, _, _, 0
    f_lw_body st877_4, 0, _, _, 0
    f_sll_add_body st877_5, 0, _, _, 0
    f_sd_body st877_6, 0, _, _, 0
    f_ld_body st877_7, 0, _, _, 1
    mov x1, x12
    f_ld_body st877_8, 0, _, _, 1
    f_beq_body st877_9, 1, 1, 12, 0
    f_lw_stub st877_0, 0
    f_addi_stub st877_1, 0
    f_sll_add_stub st877_2, 0
    f_sd_stub st877_3, 0
    f_lw_stub st877_4, 0
    f_sll_add_stub st877_5, 0
    f_sd_stub st877_6, 0
    f_ld_stub st877_7, 0
    f_ld_stub st877_8, 0
    f_beq_stub st877_9, 1
.gadget stitch_878
    f_ld_body st878_0, 0, _, _, 1
    f_sd_body st878_1, 0, 12, _, 0
    f_mov_const_body st878_2, 0, _, _, 0
    f_ld_body st878_3, 0, _, _, 1
    mov x1, x12
    f_sd_body st878_4, 0, _, _, 0
    f_sll_ri_body st878_5, 0, 1, _, 1
    f_bge_body st878_6, 1, 12, _, 0
    f_ld_stub st878_0, 0
    f_sd_stub st878_1, 0
    f_mov_const_stub st878_2, 0
    f_ld_stub st878_3, 0
    f_sd_stub st878_4, 0
    f_sll_ri_stub st878_5, 0
    f_bge_stub st878_6, 1
.gadget stitch_879
    f_add_ri_body st879_0, 0, _, _, 0
    f_add_ri_body st879_1, 0, _, _, 0
    f_mov_const_body st879_2, 0, _, _, 0
    f_jal_link_body st879_3, 1, _, _, 0
    f_add_ri_stub st879_0, 0
    f_add_ri_stub st879_1, 0
    f_mov_const_stub st879_2, 0
    f_jal_link_stub st879_3, 1
.gadget stitch_880
    f_sh_body st880_0, 0, _, _, 0
    f_sw_body st880_1, 0, _, _, 0
    f_beq_body st880_2, 1, _, _, 0
    f_sh_stub st880_0, 0
    f_sw_stub st880_1, 0
    f_beq_stub st880_2, 1
.gadget stitch_881
    f_ld_body st881_0, 0, _, _, 1
    mov x1, x12
    f_ld_body st881_1, 0, _, _, 0
    f_addi_body st881_2, 0, 1, _, 0
    f_jal_link_body st881_3, 1, _, _, 0
    f_ld_stub st881_0, 0
    f_ld_stub st881_1, 0
    f_addi_stub st881_2, 0
    f_jal_link_stub st881_3, 1
.gadget stitch_882
    f_lw_body st882_0, 0, _, _, 0
    f_sll_add_body st882_1, 0, _, _, 0
    f_ld_body st882_2, 1, _, _, 0
    f_lw_stub st882_0, 0
    f_sll_add_stub st882_1, 0
    f_ld_stub st882_2, 1
.gadget stitch_883
    f_add_ri_body st883_0, 0, _, _, 0
    f_sll_add_body st883_1, 0, _, _, 0
    f_ld_body st883_2, 1, _, _, 0
    f_add_ri_stub st883_0, 0
    f_sll_add_stub st883_1, 0
    f_ld_stub st883_2, 1
.gadget stitch_884
    f_srlw_ri_body st884_0, 0, _, _, 1
    f_sw_body st884_1, 0, 12, _, 0
    f_b_body st884_2, 1, _, _, 0
    f_srlw_ri_stub st884_0, 0
    f_sw_stub st884_1, 0
    f_b_stub st884_2, 1
.gadget stitch_885
    f_and_ri_body st885_0, 0, _, _, 1
    f_or_rr_body st885_1, 0, _, 12, 1
    f_and_ri_body st885_2, 0, 12, _, 1
    f_sd_body st885_3, 0, 12, _, 0
    f_add_ri_body st885_4, 0, _, _, 0
    f_beq_body st885_5, 1, _, _, 0
    f_and_ri_stub st885_0, 0
    f_or_rr_stub st885_1, 0
    f_and_ri_stub st885_2, 0
    f_sd_stub st885_3, 0
    f_add_ri_stub st885_4, 0
    f_beq_stub st885_5, 1
.gadget stitch_886
    f_lw_body st886_0, 0, _, _, 0
    f_ld_body st886_1, 0, _, _, 0
    f_lw_body st886_2, 0, _, _, 0
    f_add_ri_body st886_3, 1, _, _, 0
    f_lw_stub st886_0, 0
    f_ld_stub st886_1, 0
    f_lw_stub st886_2, 0
    f_add_ri_stub st886_3, 1
.gadget stitch_887
    f_ld_body st887_0, 0, _, _, 0
    f_sll_ri_body st887_1, 0, _, _, 1
    mov x1, x12
    f_addi_body st887_2, 0, _, _, 1
    mov x2, x12
    f_srl_ri_body st887_3, 0, 1, _, 0
    f_sd_body st887_4, 1, _, 2, 0
    f_ld_stub st887_0, 0
    f_sll_ri_stub st887_1, 0
    f_addi_stub st887_2, 0
    f_srl_ri_stub st887_3, 0
    f_sd_stub st887_4, 1
.gadget stitch_888
    f_lw_body st888_0, 0, _, _, 1
    mov x1, x12
    f_lw_body st888_1, 0, _, _, 1
    mov x2, x12
    f_lw_body st888_2, 0, _, _, 1
    mov x3, x12
    f_subw_rr_body st888_3, 0, 2, 1, 1
    f_bgeu_body st888_4, 1, 12, 3, 0
    f_lw_stub st888_0, 0
    f_lw_stub st888_1, 0
    f_lw_stub st888_2, 0
    f_subw_rr_stub st888_3, 0
    f_bgeu_stub st888_4, 1
.gadget stitch_889
    f_addw_ri_body st889_0, 0, _, _, 0
    f_sll_srl_body st889_1, 0, _, _, 0
    f_ld_body st889_2, 0, _, _, 1
    f_bne_body st889_3, 1, 12, _, 0
    f_addw_ri_stub st889_0, 0
    f_sll_srl_stub st889_1, 0
    f_ld_stub st889_2, 0
    f_bne_stub st889_3, 1
.gadget stitch_890
    f_and_ri_body st890_0, 0, _, _, 1
    mov x1, x12
    f_and_ri_body st890_1, 0, _, _, 0
    f_beq_bk_body st890_2, 1, 1, _, 0
    f_and_ri_stub st890_0, 0
    f_and_ri_stub st890_1, 0
    f_beq_bk_stub st890_2, 1
.gadget stitch_891
    f_mov_const_body st891_0, 0, _, _, 1
    f_and_rr_body st891_1, 0, 12, _, 1
    f_lw_body st891_2, 0, 12, _, 1
    f_sll_ri_body st891_3, 0, 12, _, 1
    f_addw_ri_body st891_4, 0, 12, _, 0
    f_sll_srl_body st891_5, 0, _, _, 1
    f_bltu_body st891_6, 1, 12, _, 0
    f_mov_const_stub st891_0, 0
    f_and_rr_stub st891_1, 0
    f_lw_stub st891_2, 0
    f_sll_ri_stub st891_3, 0
    f_addw_ri_stub st891_4, 0
    f_sll_srl_stub st891_5, 0
    f_bltu_stub st891_6, 1
.gadget stitch_892
    f_ld_body st892_0, 0, _, _, 1
    mov x1, x12
    f_sd_body st892_1, 0, _, _, 0
    f_add_ri_body st892_2, 0, _, _, 0
    f_ld_body st892_3, 0, 1, _, 1
    f_sll_ri_body st892_4, 0, 12, _, 1
    f_bge_body st892_5, 1, 12, _, 0
    f_ld_stub st892_0, 0
    f_sd_stub st892_1, 0
    f_add_ri_stub st892_2, 0
    f_ld_stub st892_3, 0
    f_sll_ri_stub st892_4, 0
    f_bge_stub st892_5, 1
.gadget stitch_893
    f_mov_const_body st893_0, 0, _, _, 1
    mov x1, x12
    f_srl_ri_body st893_1, 0, _, _, 0
    f_beq_body st893_2, 1, _, 1, 0
    f_mov_const_stub st893_0, 0
    f_srl_ri_stub st893_1, 0
    f_beq_stub st893_2, 1
.gadget stitch_894
    f_addi_body st894_0, 0, _, _, 0
    f_sll_add_body st894_1, 0, _, _, 0
    f_mov_const_body st894_2, 0, _, _, 0
    f_ld_body st894_3, 1, _, _, 0
    f_addi_stub st894_0, 0
    f_sll_add_stub st894_1, 0
    f_mov_const_stub st894_2, 0
    f_ld_stub st894_3, 1
.gadget stitch_895
    f_ld_body st895_0, 0, _, _, 1
    mov x1, x12
    f_addi_body st895_1, 0, _, _, 1
    f_sd_body st895_2, 0, _, 12, 0
    f_add_ri_body st895_3, 0, _, _, 0
    f_beq_body st895_4, 1, 1, _, 0
    f_ld_stub st895_0, 0
    f_addi_stub st895_1, 0
    f_sd_stub st895_2, 0
    f_add_ri_stub st895_3, 0
    f_beq_stub st895_4, 1
.gadget stitch_896
    f_subw_rr_body st896_0, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st896_1, 0, _, _, 1
    mov x2, x12
    f_and_rr_body st896_2, 0, 1, _, 1
    f_mulw_rr_body st896_3, 1, 12, 2, 0
    f_subw_rr_stub st896_0, 0
    f_mov_const_stub st896_1, 0
    f_and_rr_stub st896_2, 0
    f_mulw_rr_stub st896_3, 1
.gadget stitch_897
    f_ld_body st897_0, 0, _, _, 0
    f_add_ri_body st897_1, 0, _, _, 0
    f_add_ri_body st897_2, 1, _, _, 0
    f_ld_stub st897_0, 0
    f_add_ri_stub st897_1, 0
    f_add_ri_stub st897_2, 1
.gadget stitch_898
    f_addi_body st898_0, 0, _, _, 1
    f_sll_ri_body st898_1, 0, 12, _, 1
    mov x1, x12
    f_addi_body st898_2, 0, _, _, 1
    mov x2, x12
    f_srl_ri_body st898_3, 0, 1, _, 0
    f_beq_body st898_4, 1, 2, _, 0
    f_addi_stub st898_0, 0
    f_sll_ri_stub st898_1, 0
    f_addi_stub st898_2, 0
    f_srl_ri_stub st898_3, 0
    f_beq_stub st898_4, 1
.gadget stitch_899
    f_and_ri_body st899_0, 0, _, _, 0
    f_sll_ri_body st899_1, 0, _, _, 1
    f_addi_body st899_2, 1, 12, _, 0
    f_and_ri_stub st899_0, 0
    f_sll_ri_stub st899_1, 0
    f_addi_stub st899_2, 1
.gadget stitch_900
    f_sll_srl_body st900_0, 0, _, _, 1
    f_sub_rr_body st900_1, 0, 12, _, 1
    f_add_rr_body st900_2, 0, 12, _, 0
    f_b_body st900_3, 1, _, _, 0
    f_sll_srl_stub st900_0, 0
    f_sub_rr_stub st900_1, 0
    f_add_rr_stub st900_2, 0
    f_b_stub st900_3, 1
.gadget stitch_901
    f_sll_ri_body st901_0, 0, _, _, 0
    f_jal_link_body st901_1, 1, _, _, 0
    f_sll_ri_stub st901_0, 0
    f_jal_link_stub st901_1, 1
.gadget stitch_902
    f_lhu_body st902_0, 0, _, _, 1
    mov x1, x12
    f_ld_body st902_1, 0, _, _, 0
    f_and_ri_body st902_2, 0, 1, _, 0
    f_sll_add_body st902_3, 0, _, _, 0
    f_ld_body st902_4, 0, _, _, 1
    mov x1, x12
    f_addi_body st902_5, 0, _, _, 0
    f_srl_ri_body st902_6, 0, _, _, 0
    f_jalr_cached_body st902_7, 1, 1, _, 0
    f_lhu_stub st902_0, 0
    f_ld_stub st902_1, 0
    f_and_ri_stub st902_2, 0
    f_sll_add_stub st902_3, 0
    f_ld_stub st902_4, 0
    f_addi_stub st902_5, 0
    f_srl_ri_stub st902_6, 0
    f_jalr_cached_stub st902_7, 1
.gadget stitch_903
    f_add_ri_body st903_0, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st903_1, 0, _, _, 0
    f_add_ri_body st903_2, 0, _, _, 0
    f_bge_body st903_3, 1, _, 1, 0
    f_add_ri_stub st903_0, 0
    f_add_ri_stub st903_1, 0
    f_add_ri_stub st903_2, 0
    f_bge_stub st903_3, 1
.gadget stitch_904
    f_addi_body st904_0, 0, _, _, 1
    mov x1, x12
    f_sd_body st904_1, 0, _, 12, 0
    f_add_ri_body st904_2, 0, _, _, 1
    mov x2, x12
    f_mov_const_body st904_3, 0, _, _, 1
    f_mul_rr_body st904_4, 0, 2, 12, 0
    f_sd_body st904_5, 0, _, 1, 0
    f_add_ri_body st904_6, 1, _, _, 0
    f_addi_stub st904_0, 0
    f_sd_stub st904_1, 0
    f_add_ri_stub st904_2, 0
    f_mov_const_stub st904_3, 0
    f_mul_rr_stub st904_4, 0
    f_sd_stub st904_5, 0
    f_add_ri_stub st904_6, 1
.gadget stitch_905
    f_add_ri_body st905_0, 0, _, _, 1
    mov x1, x12
    f_add_rr_body st905_1, 0, _, _, 1
    f_sd_body st905_2, 0, 12, _, 0
    f_ld_body st905_3, 0, 1, _, 0
    f_sd_body st905_4, 0, _, _, 0
    f_mov_const_body st905_5, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st905_6, 0, _, _, 0
    f_addi_body st905_7, 1, 1, _, 0
    f_add_ri_stub st905_0, 0
    f_add_rr_stub st905_1, 0
    f_sd_stub st905_2, 0
    f_ld_stub st905_3, 0
    f_sd_stub st905_4, 0
    f_mov_const_stub st905_5, 0
    f_mov_const_stub st905_6, 0
    f_addi_stub st905_7, 1
.gadget stitch_906
    f_sllw_ri_body st906_0, 0, _, _, 1
    f_mul_rr_body st906_1, 0, _, 12, 0
    f_ld_body st906_2, 0, _, _, 1
    f_addi_body st906_3, 1, 12, _, 0
    f_sllw_ri_stub st906_0, 0
    f_mul_rr_stub st906_1, 0
    f_ld_stub st906_2, 0
    f_addi_stub st906_3, 1
.gadget stitch_907
    f_addw_ri_body st907_0, 0, _, _, 1
    f_add_ri_body st907_1, 1, 12, _, 0
    f_addw_ri_stub st907_0, 0
    f_add_ri_stub st907_1, 1
.gadget stitch_908
    f_or_rr_body st908_0, 0, _, _, 1
    f_addw_ri_body st908_1, 0, 12, _, 0
    f_add_ri_body st908_2, 0, _, _, 0
    f_addi_body st908_3, 0, _, _, 0
    f_add_ri_body st908_4, 0, _, _, 0
    f_jal_link_body st908_5, 1, _, _, 0
    f_or_rr_stub st908_0, 0
    f_addw_ri_stub st908_1, 0
    f_add_ri_stub st908_2, 0
    f_addi_stub st908_3, 0
    f_add_ri_stub st908_4, 0
    f_jal_link_stub st908_5, 1
.gadget stitch_909
    f_lw_body st909_0, 0, _, _, 1
    mov x1, x12
    f_lw_body st909_1, 0, _, _, 1
    mov x2, x12
    f_add_ri_body st909_2, 0, _, _, 0
    f_and_rr_body st909_3, 0, 1, _, 0
    f_srl_ri_body st909_4, 0, 2, _, 1
    f_andi_bnez_body st909_5, 1, 12, _, 0
    f_lw_stub st909_0, 0
    f_lw_stub st909_1, 0
    f_add_ri_stub st909_2, 0
    f_and_rr_stub st909_3, 0
    f_srl_ri_stub st909_4, 0
    f_andi_bnez_stub st909_5, 1
.gadget stitch_910
    f_addi_body st910_0, 0, _, _, 0
    f_ld_body st910_1, 0, _, _, 1
    f_sd_body st910_2, 0, 12, _, 0
    f_mov_const_body st910_3, 0, _, _, 0
    f_add_ri_body st910_4, 0, _, _, 0
    f_sd_body st910_5, 0, _, _, 0
    f_add_ri_body st910_6, 0, _, _, 0
    f_jal_link_body st910_7, 1, _, _, 0
    f_addi_stub st910_0, 0
    f_ld_stub st910_1, 0
    f_sd_stub st910_2, 0
    f_mov_const_stub st910_3, 0
    f_add_ri_stub st910_4, 0
    f_sd_stub st910_5, 0
    f_add_ri_stub st910_6, 0
    f_jal_link_stub st910_7, 1
.gadget stitch_911
    f_addi_body st911_0, 0, _, _, 1
    f_mul_rr_body st911_1, 0, 12, _, 1
    mov x1, x12
    f_lw_body st911_2, 0, _, _, 1
    f_and_ri_body st911_3, 0, 12, _, 1
    mov x2, x12
    f_add_rr_body st911_4, 0, 1, _, 0
    f_beq_body st911_5, 1, 2, _, 0
    f_addi_stub st911_0, 0
    f_mul_rr_stub st911_1, 0
    f_lw_stub st911_2, 0
    f_and_ri_stub st911_3, 0
    f_add_rr_stub st911_4, 0
    f_beq_stub st911_5, 1
.gadget stitch_912
    f_lw_body st912_0, 0, _, _, 1
    mov x1, x12
    f_sd_body st912_1, 0, _, _, 0
    f_add_rr_body st912_2, 0, _, _, 0
    f_add_ri_body st912_3, 0, _, _, 0
    f_addw_ri_body st912_4, 0, 1, _, 0
    f_bgeu_body st912_5, 1, 1, _, 0
    f_lw_stub st912_0, 0
    f_sd_stub st912_1, 0
    f_add_rr_stub st912_2, 0
    f_add_ri_stub st912_3, 0
    f_addw_ri_stub st912_4, 0
    f_bgeu_stub st912_5, 1
.gadget stitch_913
    f_addi_body st913_0, 0, _, _, 1
    mov x1, x12
    f_srl_ri_body st913_1, 0, _, _, 1
    mov x2, x12
    f_sd_body st913_2, 0, _, 1, 0
    f_sub_rr_body st913_3, 0, 2, _, 1
    f_blt_body st913_4, 1, 12, _, 0
    f_addi_stub st913_0, 0
    f_srl_ri_stub st913_1, 0
    f_sd_stub st913_2, 0
    f_sub_rr_stub st913_3, 0
    f_blt_stub st913_4, 1
.gadget stitch_914
    f_sra_ri_body st914_0, 0, _, _, 1
    mov x1, x12
    f_srl_ri_body st914_1, 0, _, _, 1
    f_sub_rr_body st914_2, 0, 12, 1, 1
    f_blt_body st914_3, 1, 12, _, 0
    f_sra_ri_stub st914_0, 0
    f_srl_ri_stub st914_1, 0
    f_sub_rr_stub st914_2, 0
    f_blt_stub st914_3, 1
.gadget stitch_915
    f_lw_body st915_0, 0, _, _, 1
    mov x1, x12
    f_lw_body st915_1, 0, _, _, 1
    mov x2, x12
    f_lw_body st915_2, 0, _, _, 1
    mov x3, x12
    f_addw_ri_body st915_3, 0, 1, _, 0
    f_addw_ri_body st915_4, 0, 2, _, 1
    mov x1, x12
    f_add_ri_body st915_5, 0, 12, _, 0
    f_blt_body st915_6, 1, 3, 1, 0
    f_lw_stub st915_0, 0
    f_lw_stub st915_1, 0
    f_lw_stub st915_2, 0
    f_addw_ri_stub st915_3, 0
    f_addw_ri_stub st915_4, 0
    f_add_ri_stub st915_5, 0
    f_blt_stub st915_6, 1
.gadget stitch_916
    f_ld_body st916_0, 0, _, _, 1
    f_bge_body st916_1, 1, _, 12, 0
    f_ld_stub st916_0, 0
    f_bge_stub st916_1, 1
.gadget stitch_917
    f_ld_body st917_0, 0, _, _, 1
    f_add_ri_body st917_1, 0, 12, _, 0
    f_and_ri_body st917_2, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st917_3, 0, 12, _, 0
    f_bne_body st917_4, 1, 1, _, 0
    f_ld_stub st917_0, 0
    f_add_ri_stub st917_1, 0
    f_and_ri_stub st917_2, 0
    f_add_ri_stub st917_3, 0
    f_bne_stub st917_4, 1
.gadget stitch_918
    f_lw_body st918_0, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st918_1, 0, 12, _, 0
    f_bgeu_body st918_2, 1, _, 1, 0
    f_lw_stub st918_0, 0
    f_add_ri_stub st918_1, 0
    f_bgeu_stub st918_2, 1
.gadget stitch_919
    f_ld_body st919_0, 0, _, _, 1
    mov x1, x12
    f_sd_body st919_1, 0, _, _, 0
    f_add_ri_body st919_2, 0, _, _, 0
    f_srl_ri_body st919_3, 0, 1, _, 1
    f_andi_bnez_body st919_4, 1, 12, _, 0
    f_ld_stub st919_0, 0
    f_sd_stub st919_1, 0
    f_add_ri_stub st919_2, 0
    f_srl_ri_stub st919_3, 0
    f_andi_bnez_stub st919_4, 1
.gadget stitch_920
    f_add_rr_body st920_0, 0, _, _, 0
    f_addi_body st920_1, 0, _, _, 0
    f_addw_ri_body st920_2, 0, _, _, 0
    f_addi_body st920_3, 0, _, _, 0
    f_addi_body st920_4, 0, _, _, 0
    f_addi_body st920_5, 0, _, _, 0
    f_mov_const_body st920_6, 0, _, _, 0
    f_mov_const_body st920_7, 1, _, _, 0
    f_add_rr_stub st920_0, 0
    f_addi_stub st920_1, 0
    f_addw_ri_stub st920_2, 0
    f_addi_stub st920_3, 0
    f_addi_stub st920_4, 0
    f_addi_stub st920_5, 0
    f_mov_const_stub st920_6, 0
    f_mov_const_stub st920_7, 1
.gadget stitch_921
    f_sll_add_body st921_0, 0, _, _, 0
    f_lw_body st921_1, 0, _, _, 0
    f_sll_add_body st921_2, 0, _, _, 0
    f_addw_ri_body st921_3, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st921_4, 0, _, _, 1
    mov x2, x12
    f_add_rr_body st921_5, 0, 1, _, 0
    f_bgeu_body st921_6, 1, 2, _, 0
    f_sll_add_stub st921_0, 0
    f_lw_stub st921_1, 0
    f_sll_add_stub st921_2, 0
    f_addw_ri_stub st921_3, 0
    f_mov_const_stub st921_4, 0
    f_add_rr_stub st921_5, 0
    f_bgeu_stub st921_6, 1
.gadget stitch_922
    f_add_ri_body st922_0, 0, _, _, 0
    f_mov_const_body st922_1, 0, _, _, 0
    f_mov_const_body st922_2, 0, _, _, 0
    f_add_ri_body st922_3, 0, _, _, 0
    f_mov_const_body st922_4, 0, _, _, 0
    f_jal_link_body st922_5, 1, _, _, 0
    f_add_ri_stub st922_0, 0
    f_mov_const_stub st922_1, 0
    f_mov_const_stub st922_2, 0
    f_add_ri_stub st922_3, 0
    f_mov_const_stub st922_4, 0
    f_jal_link_stub st922_5, 1
.gadget stitch_923
    f_xor_rr_body st923_0, 0, _, _, 1
    f_and_ri_body st923_1, 0, 12, _, 1
    mov x1, x12
    f_and_ri_body st923_2, 0, _, _, 1
    f_subw_rr_body st923_3, 0, _, 12, 0
    f_lw_body st923_4, 0, _, _, 0
    f_lw_body st923_5, 0, _, _, 0
    f_bne_body st923_6, 1, 1, _, 0
    f_xor_rr_stub st923_0, 0
    f_and_ri_stub st923_1, 0
    f_and_ri_stub st923_2, 0
    f_subw_rr_stub st923_3, 0
    f_lw_stub st923_4, 0
    f_lw_stub st923_5, 0
    f_bne_stub st923_6, 1
.gadget stitch_924
    f_sd_body st924_0, 0, _, _, 0
    f_addi_body st924_1, 0, _, _, 0
    f_ld_body st924_2, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st924_3, 0, _, _, 1
    mov x2, x12
    f_add_ri_body st924_4, 0, _, _, 0
    f_ld_body st924_5, 0, 1, _, 0
    f_lw_body st924_6, 0, _, _, 0
    f_add_ri_body st924_7, 0, _, _, 0
    f_add_ri_body st924_8, 1, 2, _, 0
    f_sd_stub st924_0, 0
    f_addi_stub st924_1, 0
    f_ld_stub st924_2, 0
    f_add_ri_stub st924_3, 0
    f_add_ri_stub st924_4, 0
    f_ld_stub st924_5, 0
    f_lw_stub st924_6, 0
    f_add_ri_stub st924_7, 0
    f_add_ri_stub st924_8, 1
.gadget stitch_925
    f_ld_body st925_0, 0, _, _, 1
    mov x1, x12
    f_sd_body st925_1, 0, _, _, 0
    f_add_ri_body st925_2, 0, _, _, 0
    f_bne_bk_body st925_3, 1, 1, _, 0
    f_ld_stub st925_0, 0
    f_sd_stub st925_1, 0
    f_add_ri_stub st925_2, 0
    f_bne_bk_stub st925_3, 1
.gadget stitch_926
    f_ld_body st926_0, 0, _, _, 1
    mov x1, x12
    f_srlw_ri_body st926_1, 0, _, _, 1
    mov x2, x12
    f_sw_body st926_2, 0, 12, _, 0
    f_add_rr_body st926_3, 1, 1, 2, 0
    f_ld_stub st926_0, 0
    f_srlw_ri_stub st926_1, 0
    f_sw_stub st926_2, 0
    f_add_rr_stub st926_3, 1
.gadget stitch_927
    f_and_ri_body st927_0, 0, _, _, 0
    f_sll_add_body st927_1, 0, _, _, 0
    f_ld_body st927_2, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st927_3, 0, _, _, 0
    f_bne_body st927_4, 1, 1, _, 0
    f_and_ri_stub st927_0, 0
    f_sll_add_stub st927_1, 0
    f_ld_stub st927_2, 0
    f_add_ri_stub st927_3, 0
    f_bne_stub st927_4, 1
.gadget stitch_928
    f_addi_body st928_0, 0, _, _, 0
    f_lw_body st928_1, 0, _, _, 1
    mov x1, x12
    f_addw_ri_body st928_2, 0, 12, _, 0
    f_or_rr_body st928_3, 1, 1, _, 0
    f_addi_stub st928_0, 0
    f_lw_stub st928_1, 0
    f_addw_ri_stub st928_2, 0
    f_or_rr_stub st928_3, 1
.gadget stitch_929
    f_add_ri_body st929_0, 0, _, _, 0
    f_addw_ri_body st929_1, 1, _, _, 0
    f_add_ri_stub st929_0, 0
    f_addw_ri_stub st929_1, 1
.gadget stitch_930
    f_ld_body st930_0, 0, _, _, 1
    mov x1, x12
    f_addi_body st930_1, 0, _, _, 0
    f_sll_ri_body st930_2, 0, 1, _, 1
    f_blt_body st930_3, 1, 12, _, 0
    f_ld_stub st930_0, 0
    f_addi_stub st930_1, 0
    f_sll_ri_stub st930_2, 0
    f_blt_stub st930_3, 1
.gadget stitch_931
    f_sllw_ri_body st931_0, 0, _, _, 1
    f_bgeu_bk_body st931_1, 1, 12, _, 0
    f_sllw_ri_stub st931_0, 0
    f_bgeu_bk_stub st931_1, 1
.gadget stitch_932
    f_add_rr_body st932_0, 0, _, _, 1
    mov x1, x12
    f_addi_body st932_1, 0, _, _, 0
    f_ld_body st932_2, 0, 1, _, 0
    f_ld_body st932_3, 1, _, _, 0
    f_add_rr_stub st932_0, 0
    f_addi_stub st932_1, 0
    f_ld_stub st932_2, 0
    f_ld_stub st932_3, 1
.gadget stitch_933
    f_add_ri_body st933_0, 0, _, _, 0
    f_add_ri_body st933_1, 0, _, _, 0
    f_beq_body st933_2, 1, _, _, 0
    f_add_ri_stub st933_0, 0
    f_add_ri_stub st933_1, 0
    f_beq_stub st933_2, 1
.gadget stitch_934
    f_ld_body st934_0, 0, _, _, 1
    mov x1, x12
    f_sd_body st934_1, 0, _, _, 0
    f_add_ri_body st934_2, 0, _, _, 0
    f_ld_body st934_3, 0, 1, _, 0
    f_add_ri_body st934_4, 1, _, _, 0
    f_ld_stub st934_0, 0
    f_sd_stub st934_1, 0
    f_add_ri_stub st934_2, 0
    f_ld_stub st934_3, 0
    f_add_ri_stub st934_4, 1
.gadget stitch_935
    f_addi_body st935_0, 0, _, _, 1
    f_ld_body st935_1, 0, 12, _, 1
    mov x1, x12
    f_add_ri_body st935_2, 0, _, _, 0
    f_add_ri_body st935_3, 0, _, _, 0
    f_beq_bk_body st935_4, 1, 1, _, 0
    f_addi_stub st935_0, 0
    f_ld_stub st935_1, 0
    f_add_ri_stub st935_2, 0
    f_add_ri_stub st935_3, 0
    f_beq_bk_stub st935_4, 1
.gadget stitch_936
    f_mov_const_body st936_0, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st936_1, 0, _, _, 0
    f_add_ri_body st936_2, 0, _, _, 0
    f_or_rr_body st936_3, 0, _, 1, 0
    f_add_ri_body st936_4, 0, _, _, 0
    f_sd_body st936_5, 1, _, _, 0
    f_mov_const_stub st936_0, 0
    f_add_ri_stub st936_1, 0
    f_add_ri_stub st936_2, 0
    f_or_rr_stub st936_3, 0
    f_add_ri_stub st936_4, 0
    f_sd_stub st936_5, 1
.gadget stitch_937
    f_ld_body st937_0, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st937_1, 0, _, _, 0
    f_bne_bk_body st937_2, 1, 1, _, 0
    f_ld_stub st937_0, 0
    f_add_ri_stub st937_1, 0
    f_bne_bk_stub st937_2, 1
.gadget stitch_938
    f_sll_ri_body st938_0, 0, _, _, 1
    f_srl_ri_body st938_1, 0, 12, _, 1
    f_add_rr_body st938_2, 0, 12, _, 1
    mov x1, x12
    f_add_ri_body st938_3, 0, _, _, 1
    mov x2, x12
    f_lw_body st938_4, 0, 1, _, 1
    f_addw_ri_body st938_5, 0, 12, _, 1
    f_beq_bk_body st938_6, 1, 12, 2, 0
    f_sll_ri_stub st938_0, 0
    f_srl_ri_stub st938_1, 0
    f_add_rr_stub st938_2, 0
    f_add_ri_stub st938_3, 0
    f_lw_stub st938_4, 0
    f_addw_ri_stub st938_5, 0
    f_beq_bk_stub st938_6, 1
.gadget stitch_939
    f_lhu_body st939_0, 0, _, _, 0
    f_sll_add_body st939_1, 0, _, _, 0
    f_and_ri_body st939_2, 0, _, _, 0
    f_sll_add_body st939_3, 0, _, _, 0
    f_ld_body st939_4, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st939_5, 0, _, _, 0
    f_srl_ri_body st939_6, 0, _, _, 0
    f_jalr_cached_body st939_7, 1, 1, _, 0
    f_lhu_stub st939_0, 0
    f_sll_add_stub st939_1, 0
    f_and_ri_stub st939_2, 0
    f_sll_add_stub st939_3, 0
    f_ld_stub st939_4, 0
    f_add_ri_stub st939_5, 0
    f_srl_ri_stub st939_6, 0
    f_jalr_cached_stub st939_7, 1
.gadget stitch_940
    f_lw_body st940_0, 0, _, _, 1
    mov x1, x12
    f_ld_body st940_1, 0, _, _, 0
    f_beq_body st940_2, 1, 1, _, 0
    f_lw_stub st940_0, 0
    f_ld_stub st940_1, 0
    f_beq_stub st940_2, 1
.gadget stitch_941
    f_ld_body st941_0, 0, _, _, 1
    f_bltu_body st941_1, 1, 12, _, 0
    f_ld_stub st941_0, 0
    f_bltu_stub st941_1, 1
.gadget stitch_942
    f_addi_body st942_0, 0, _, _, 0
    f_sd_body st942_1, 0, _, _, 0
    f_add_ri_body st942_2, 1, _, _, 0
    f_addi_stub st942_0, 0
    f_sd_stub st942_1, 0
    f_add_ri_stub st942_2, 1
.gadget stitch_943
    f_sd_body st943_0, 0, _, _, 0
    f_ld_body st943_1, 0, _, _, 0
    f_ld_body st943_2, 0, _, _, 1
    mov x1, x12
    f_ld_body st943_3, 0, _, _, 1
    f_xor_rr_body st943_4, 0, 12, 1, 1
    mov x1, x12
    f_mov_const_body st943_5, 0, _, _, 0
    f_bne_body st943_6, 1, 1, _, 0
    f_sd_stub st943_0, 0
    f_ld_stub st943_1, 0
    f_ld_stub st943_2, 0
    f_ld_stub st943_3, 0
    f_xor_rr_stub st943_4, 0
    f_mov_const_stub st943_5, 0
    f_bne_stub st943_6, 1
.gadget stitch_944
    f_addi_body st944_0, 0, _, _, 0
    f_add_ri_body st944_1, 0, _, _, 0
    f_add_ri_body st944_2, 0, _, _, 0
    f_b_body st944_3, 1, _, _, 0
    f_addi_stub st944_0, 0
    f_add_ri_stub st944_1, 0
    f_add_ri_stub st944_2, 0
    f_b_stub st944_3, 1
.gadget stitch_945
    f_mov_const_body st945_0, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st945_1, 0, _, _, 0
    f_add_ri_body st945_2, 0, _, _, 0
    f_bltu_body st945_3, 1, 1, _, 0
    f_mov_const_stub st945_0, 0
    f_add_ri_stub st945_1, 0
    f_add_ri_stub st945_2, 0
    f_bltu_stub st945_3, 1
.gadget stitch_946
    f_ld_body st946_0, 0, _, _, 1
    mov x1, x12
    f_addw_ri_body st946_1, 0, _, _, 0
    f_and_ri_body st946_2, 0, 1, _, 1
    f_beq_body st946_3, 1, 12, _, 0
    f_ld_stub st946_0, 0
    f_addw_ri_stub st946_1, 0
    f_and_ri_stub st946_2, 0
    f_beq_stub st946_3, 1
.gadget stitch_947
    f_or_ri_body st947_0, 0, _, _, 1
    f_addw_ri_body st947_1, 0, 12, _, 1
    f_and_ri_body st947_2, 0, 12, _, 1
    f_sltu_ri_body st947_3, 0, 12, _, 1
    f_bne_body st947_4, 1, 12, _, 0
    f_or_ri_stub st947_0, 0
    f_addw_ri_stub st947_1, 0
    f_and_ri_stub st947_2, 0
    f_sltu_ri_stub st947_3, 0
    f_bne_stub st947_4, 1
.gadget stitch_948
    f_ld_body st948_0, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st948_1, 0, _, _, 0
    f_sd_body st948_2, 0, _, 1, 0
    f_beq_ri_bk_body st948_3, 1, _, _, 0
    f_ld_stub st948_0, 0
    f_add_ri_stub st948_1, 0
    f_sd_stub st948_2, 0
    f_beq_ri_bk_stub st948_3, 1
.gadget stitch_949
    f_ld_body st949_0, 0, _, _, 1
    mov x1, x12
    f_addi_body st949_1, 0, _, _, 0
    f_sd_body st949_2, 0, _, 1, 0
    f_lbu_body st949_3, 0, _, _, 1
    mov x1, x12
    f_lbu_body st949_4, 0, _, _, 0
    f_addw_ri_body st949_5, 0, 1, _, 1
    f_bne_body st949_6, 1, 12, _, 0
    f_ld_stub st949_0, 0
    f_addi_stub st949_1, 0
    f_sd_stub st949_2, 0
    f_lbu_stub st949_3, 0
    f_lbu_stub st949_4, 0
    f_addw_ri_stub st949_5, 0
    f_bne_stub st949_6, 1
.gadget stitch_950
    f_add_rr_body st950_0, 0, _, _, 1
    mov x1, x12
    f_add_rr_body st950_1, 0, _, _, 1
    mov x2, x12
    f_sd_body st950_2, 0, 1, _, 0
    f_sll_ri_body st950_3, 0, 2, _, 1
    mov x1, x12
    f_srlw_ri_body st950_4, 0, _, _, 1
    f_sw_body st950_5, 0, 12, _, 0
    f_add_rr_body st950_6, 0, _, 1, 1
    mov x1, x12
    f_mov_const_body st950_7, 0, _, _, 0
    f_sd_body st950_8, 1, 1, _, 0
    f_add_rr_stub st950_0, 0
    f_add_rr_stub st950_1, 0
    f_sd_stub st950_2, 0
    f_sll_ri_stub st950_3, 0
    f_srlw_ri_stub st950_4, 0
    f_sw_stub st950_5, 0
    f_add_rr_stub st950_6, 0
    f_mov_const_stub st950_7, 0
    f_sd_stub st950_8, 1
.gadget stitch_951
    f_lw_body st951_0, 0, _, _, 1
    mov x1, x12
    f_addw_ri_body st951_1, 0, _, _, 1
    f_and_ri_body st951_2, 0, 12, _, 1
    mov x2, x12
    f_addw_ri_body st951_3, 0, 1, _, 1
    f_sw_body st951_4, 0, 12, _, 0
    f_bne_body st951_5, 1, 2, _, 0
    f_lw_stub st951_0, 0
    f_addw_ri_stub st951_1, 0
    f_and_ri_stub st951_2, 0
    f_addw_ri_stub st951_3, 0
    f_sw_stub st951_4, 0
    f_bne_stub st951_5, 1
.gadget stitch_952
    f_add_rr_body st952_0, 0, _, _, 1
    mov x1, x12
    f_sll_ri_body st952_1, 0, _, _, 1
    mov x2, x12
    f_sll_ri_body st952_2, 0, 1, _, 1
    mov x1, x12
    f_add_rr_body st952_3, 0, 2, _, 1
    f_add_rr_body st952_4, 0, 1, 12, 1
    f_add_rr_body st952_5, 0, 12, _, 0
    f_sll_add_body st952_6, 0, _, _, 0
    f_ld_body st952_7, 0, _, _, 1
    mov x1, x12
    f_addi_body st952_8, 0, _, _, 1
    mov x2, x12
    f_add_ri_body st952_9, 0, _, _, 0
    f_sd_body st952_10, 1, 2, 1, 0
    f_add_rr_stub st952_0, 0
    f_sll_ri_stub st952_1, 0
    f_sll_ri_stub st952_2, 0
    f_add_rr_stub st952_3, 0
    f_add_rr_stub st952_4, 0
    f_add_rr_stub st952_5, 0
    f_sll_add_stub st952_6, 0
    f_ld_stub st952_7, 0
    f_addi_stub st952_8, 0
    f_add_ri_stub st952_9, 0
    f_sd_stub st952_10, 1
.gadget stitch_953
    f_addi_body st953_0, 0, _, _, 0
    f_add_ri_body st953_1, 0, _, _, 0
    f_ld_body st953_2, 0, _, _, 0
    f_add_ri_body st953_3, 0, _, _, 0
    f_add_ri_body st953_4, 0, _, _, 0
    f_jal_link_body st953_5, 1, _, _, 0
    f_addi_stub st953_0, 0
    f_add_ri_stub st953_1, 0
    f_ld_stub st953_2, 0
    f_add_ri_stub st953_3, 0
    f_add_ri_stub st953_4, 0
    f_jal_link_stub st953_5, 1
.gadget stitch_954
    f_ld_body st954_0, 0, _, _, 1
    mov x1, x12
    f_sd_body st954_1, 0, _, _, 0
    f_add_ri_body st954_2, 0, _, _, 0
    f_addi_body st954_3, 0, _, _, 0
    f_jalr_cached_body st954_4, 1, 1, _, 0
    f_ld_stub st954_0, 0
    f_sd_stub st954_1, 0
    f_add_ri_stub st954_2, 0
    f_addi_stub st954_3, 0
    f_jalr_cached_stub st954_4, 1
.gadget stitch_955
    f_subw_rr_body st955_0, 0, _, _, 1
    mov x1, x12
    f_lw_body st955_1, 0, _, _, 1
    mov x2, x12
    f_addw_ri_body st955_2, 0, 12, _, 0
    f_and_rr_body st955_3, 1, 2, 1, 0
    f_subw_rr_stub st955_0, 0
    f_lw_stub st955_1, 0
    f_addw_ri_stub st955_2, 0
    f_and_rr_stub st955_3, 1
.gadget stitch_956
    f_sd_body st956_0, 0, _, _, 0
    f_mul_rr_body st956_1, 0, _, _, 1
    mov x1, x12
    f_srl_ri_body st956_2, 0, _, _, 1
    mov x2, x12
    f_sltu_rr_body st956_3, 0, _, _, 0
    f_sltu_rr_body st956_4, 0, _, _, 0
    f_mul_rr_body st956_5, 0, _, _, 1
    f_add_rr_body st956_6, 0, 12, 1, 1
    mov x3, x12
    f_mul_rr_body st956_7, 0, _, _, 0
    f_add_rr_body st956_8, 0, 2, 3, 1
    f_bltu_body st956_9, 1, 12, 1, 0
    f_sd_stub st956_0, 0
    f_mul_rr_stub st956_1, 0
    f_srl_ri_stub st956_2, 0
    f_sltu_rr_stub st956_3, 0
    f_sltu_rr_stub st956_4, 0
    f_mul_rr_stub st956_5, 0
    f_add_rr_stub st956_6, 0
    f_mul_rr_stub st956_7, 0
    f_add_rr_stub st956_8, 0
    f_bltu_stub st956_9, 1
.gadget stitch_957
    f_ld_body st957_0, 0, _, _, 1
    mov x1, x12
    f_addw_ri_body st957_1, 0, _, _, 1
    mov x2, x12
    f_mov_const_body st957_2, 0, _, _, 1
    mov x3, x12
    f_sll_rr_body st957_3, 0, 1, 2, 1
    mov x1, x12
    f_subw_rr_body st957_4, 0, 3, _, 1
    mov x2, x12
    f_sll_ri_body st957_5, 0, 1, _, 1
    mov x1, x12
    f_ld_body st957_6, 0, _, _, 1
    mov x3, x12
    f_sll_ri_body st957_7, 0, 2, _, 1
    mov x2, x12
    f_srl_ri_body st957_8, 0, 1, _, 0
    f_srl_ri_body st957_9, 0, 2, _, 1
    mov x1, x12
    f_sll_srl_body st957_10, 0, _, _, 1
    mov x2, x12
    f_sll_ri_body st957_11, 0, 1, _, 1
    f_or_rr_body st957_12, 0, 12, 2, 0
    f_mov_const_body st957_13, 0, _, _, 0
    f_addi_body st957_14, 0, _, _, 0
    f_jalr_cached_body st957_15, 1, 3, _, 0
    f_ld_stub st957_0, 0
    f_addw_ri_stub st957_1, 0
    f_mov_const_stub st957_2, 0
    f_sll_rr_stub st957_3, 0
    f_subw_rr_stub st957_4, 0
    f_sll_ri_stub st957_5, 0
    f_ld_stub st957_6, 0
    f_sll_ri_stub st957_7, 0
    f_srl_ri_stub st957_8, 0
    f_srl_ri_stub st957_9, 0
    f_sll_srl_stub st957_10, 0
    f_sll_ri_stub st957_11, 0
    f_or_rr_stub st957_12, 0
    f_mov_const_stub st957_13, 0
    f_addi_stub st957_14, 0
    f_jalr_cached_stub st957_15, 1
.gadget stitch_958
    f_ld_body st958_0, 0, _, _, 1
    mov x1, x12
    f_lbu_body st958_1, 0, _, _, 1
    mov x2, x12
    f_ld_body st958_2, 0, _, _, 1
    mov x3, x12
    f_lbu_body st958_3, 0, 1, _, 1
    mov x4, x12
    f_lbu_body st958_4, 0, 1, _, 1
    mov x5, x12
    f_ld_body st958_5, 0, 1, _, 1
    mov x1, x12
    f_addw_ri_body st958_6, 0, 4, _, 1
    mov x4, x12
    f_subw_rr_body st958_7, 0, 5, 2, 1
    f_addw_rr_body st958_8, 0, 4, 12, 1
    f_and_ri_body st958_9, 0, 12, _, 0
    f_bne_body st958_10, 1, 3, 1, 0
    f_ld_stub st958_0, 0
    f_lbu_stub st958_1, 0
    f_ld_stub st958_2, 0
    f_lbu_stub st958_3, 0
    f_lbu_stub st958_4, 0
    f_ld_stub st958_5, 0
    f_addw_ri_stub st958_6, 0
    f_subw_rr_stub st958_7, 0
    f_addw_rr_stub st958_8, 0
    f_and_ri_stub st958_9, 0
    f_bne_stub st958_10, 1
.gadget stitch_959
    f_addi_body st959_0, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st959_1, 0, _, _, 1
    mov x2, x12
    f_srl_ri_body st959_2, 0, _, _, 1
    mov x3, x12
    f_ld_body st959_3, 0, _, _, 1
    f_sd_body st959_4, 0, 12, 1, 0
    f_mov_const_body st959_5, 0, _, _, 0
    f_and_ri_body st959_6, 0, 3, _, 1
    mov x1, x12
    f_sll_ri_body st959_7, 0, 2, _, 1
    mov x2, x12
    f_add_ri_body st959_8, 0, _, _, 0
    f_add_ri_body st959_9, 0, _, _, 0
    f_add_ri_body st959_10, 0, _, _, 0
    f_add_ri_body st959_11, 0, _, _, 0
    f_xor_ri_body st959_12, 0, 1, _, 0
    f_blt_body st959_13, 1, 2, _, 0
    f_addi_stub st959_0, 0
    f_add_ri_stub st959_1, 0
    f_srl_ri_stub st959_2, 0
    f_ld_stub st959_3, 0
    f_sd_stub st959_4, 0
    f_mov_const_stub st959_5, 0
    f_and_ri_stub st959_6, 0
    f_sll_ri_stub st959_7, 0
    f_add_ri_stub st959_8, 0
    f_add_ri_stub st959_9, 0
    f_add_ri_stub st959_10, 0
    f_add_ri_stub st959_11, 0
    f_xor_ri_stub st959_12, 0
    f_blt_stub st959_13, 1
.gadget stitch_960
    f_lbu_body st960_0, 0, _, _, 1
    mov x1, x12
    f_lbu_body st960_1, 0, _, _, 1
    mov x2, x12
    f_sll_ri_body st960_2, 0, 1, _, 1
    f_or_rr_body st960_3, 0, 12, 2, 1
    mov x1, x12
    f_lbu_body st960_4, 0, _, _, 1
    f_sll_ri_body st960_5, 0, 12, _, 1
    f_or_rr_body st960_6, 0, 12, 1, 1
    mov x1, x12
    f_lbu_body st960_7, 0, _, _, 1
    f_sll_ri_body st960_8, 0, 12, _, 1
    f_or_rr_body st960_9, 0, 12, 1, 1
    f_beq_bk_body st960_10, 1, 12, _, 0
    f_lbu_stub st960_0, 0
    f_lbu_stub st960_1, 0
    f_sll_ri_stub st960_2, 0
    f_or_rr_stub st960_3, 0
    f_lbu_stub st960_4, 0
    f_sll_ri_stub st960_5, 0
    f_or_rr_stub st960_6, 0
    f_lbu_stub st960_7, 0
    f_sll_ri_stub st960_8, 0
    f_or_rr_stub st960_9, 0
    f_beq_bk_stub st960_10, 1
.gadget stitch_961
    f_lbu_body st961_0, 0, _, _, 1
    mov x1, x12
    f_lbu_body st961_1, 0, _, _, 1
    mov x2, x12
    f_sll_ri_body st961_2, 0, 1, _, 1
    f_or_rr_body st961_3, 0, 12, 2, 1
    mov x1, x12
    f_lbu_body st961_4, 0, _, _, 1
    f_sll_ri_body st961_5, 0, 12, _, 1
    f_or_rr_body st961_6, 0, 12, 1, 1
    mov x1, x12
    f_lbu_body st961_7, 0, _, _, 1
    f_sll_ri_body st961_8, 0, 12, _, 1
    f_or_rr_body st961_9, 0, 12, 1, 1
    f_addw_ri_body st961_10, 0, 12, _, 1
    f_beq_body st961_11, 1, 12, _, 0
    f_lbu_stub st961_0, 0
    f_lbu_stub st961_1, 0
    f_sll_ri_stub st961_2, 0
    f_or_rr_stub st961_3, 0
    f_lbu_stub st961_4, 0
    f_sll_ri_stub st961_5, 0
    f_or_rr_stub st961_6, 0
    f_lbu_stub st961_7, 0
    f_sll_ri_stub st961_8, 0
    f_or_rr_stub st961_9, 0
    f_addw_ri_stub st961_10, 0
    f_beq_stub st961_11, 1
.gadget stitch_962
    f_ld_body st962_0, 0, _, _, 1
    mov x1, x12
    f_sll_rr_body st962_1, 0, _, _, 1
    mov x2, x12
    f_ld_body st962_2, 0, _, _, 1
    mov x3, x12
    f_or_rr_body st962_3, 0, 1, 2, 1
    mov x1, x12
    f_sll_ri_body st962_4, 0, _, _, 1
    mov x2, x12
    f_sd_body st962_5, 0, 1, _, 0
    f_add_rr_body st962_6, 0, 2, _, 1
    f_sd_body st962_7, 0, 3, 12, 0
    f_b_body st962_8, 1, _, _, 0
    f_ld_stub st962_0, 0
    f_sll_rr_stub st962_1, 0
    f_ld_stub st962_2, 0
    f_or_rr_stub st962_3, 0
    f_sll_ri_stub st962_4, 0
    f_sd_stub st962_5, 0
    f_add_rr_stub st962_6, 0
    f_sd_stub st962_7, 0
    f_b_stub st962_8, 1
.gadget stitch_963
    f_ld_body st963_0, 0, _, _, 1
    f_lbu_body st963_1, 0, 12, _, 1
    f_beq_body st963_2, 1, 12, _, 0
    f_ld_stub st963_0, 0
    f_lbu_stub st963_1, 0
    f_beq_stub st963_2, 1
.gadget stitch_964
    f_lw_body st964_0, 0, _, _, 1
    mov x1, x12
    f_ld_body st964_1, 0, _, _, 1
    mov x2, x12
    f_mov_const_body st964_2, 0, _, _, 1
    mov x3, x12
    f_srlw_ri_body st964_3, 0, 1, _, 1
    mov x4, x12
    f_sllw_ri_body st964_4, 0, 1, _, 1
    f_and_rr_body st964_5, 0, 12, 3, 1
    mov x3, x12
    f_sllw_ri_body st964_6, 0, 4, _, 1
    mov x4, x12
    f_and_ri_body st964_7, 0, 1, _, 1
    mov x1, x12
    f_or_rr_body st964_8, 0, 4, 3, 1
    mov x3, x12
    f_ld_body st964_9, 0, _, _, 1
    mov x4, x12
    f_lhu_body st964_10, 0, _, _, 1
    mov x5, x12
    f_ld_body st964_11, 0, 2, _, 0
    f_or_rr_body st964_12, 0, 3, 1, 0
    f_lw_body st964_13, 0, _, _, 0
    f_lw_body st964_14, 0, _, _, 1
    mov x1, x12
    f_sll_srl_body st964_15, 0, _, _, 1
    mov x2, x12
    f_sd_body st964_16, 0, 4, _, 0
    f_sw_body st964_17, 0, 5, _, 0
    f_sw_body st964_18, 0, 1, _, 0
    f_sd_body st964_19, 1, 2, _, 0
    f_lw_stub st964_0, 0
    f_ld_stub st964_1, 0
    f_mov_const_stub st964_2, 0
    f_srlw_ri_stub st964_3, 0
    f_sllw_ri_stub st964_4, 0
    f_and_rr_stub st964_5, 0
    f_sllw_ri_stub st964_6, 0
    f_and_ri_stub st964_7, 0
    f_or_rr_stub st964_8, 0
    f_ld_stub st964_9, 0
    f_lhu_stub st964_10, 0
    f_ld_stub st964_11, 0
    f_or_rr_stub st964_12, 0
    f_lw_stub st964_13, 0
    f_lw_stub st964_14, 0
    f_sll_srl_stub st964_15, 0
    f_sd_stub st964_16, 0
    f_sw_stub st964_17, 0
    f_sw_stub st964_18, 0
    f_sd_stub st964_19, 1
.gadget stitch_965
    f_sd_body st965_0, 0, _, _, 0
    f_sd_body st965_1, 0, _, _, 0
    f_sd_body st965_2, 0, _, _, 0
    f_add_ri_body st965_3, 0, _, _, 0
    f_addi_body st965_4, 0, _, _, 0
    f_sd_body st965_5, 0, _, _, 0
    f_add_ri_body st965_6, 0, _, _, 0
    f_jalr_cached_body st965_7, 1, _, _, 0
    f_sd_stub st965_0, 0
    f_sd_stub st965_1, 0
    f_sd_stub st965_2, 0
    f_add_ri_stub st965_3, 0
    f_addi_stub st965_4, 0
    f_sd_stub st965_5, 0
    f_add_ri_stub st965_6, 0
    f_jalr_cached_stub st965_7, 1
.gadget stitch_966
    f_addi_body st966_0, 0, _, _, 0
    f_ld_body st966_1, 0, _, _, 1
    mov x1, x12
    f_addi_body st966_2, 0, _, _, 1
    mov x2, x12
    f_add_ri_body st966_3, 0, _, _, 0
    f_beq_body st966_4, 1, 2, 1, 0
    f_addi_stub st966_0, 0
    f_ld_stub st966_1, 0
    f_addi_stub st966_2, 0
    f_add_ri_stub st966_3, 0
    f_beq_stub st966_4, 1
.gadget stitch_967
    f_ld_body st967_0, 0, _, _, 1
    f_xor_rr_body st967_1, 0, 12, _, 1
    f_xor_ri_body st967_2, 1, 12, _, 0
    f_ld_stub st967_0, 0
    f_xor_rr_stub st967_1, 0
    f_xor_ri_stub st967_2, 1
.gadget stitch_968
    f_addi_body st968_0, 0, _, _, 0
    f_beq_bk_body st968_1, 1, _, _, 0
    f_addi_stub st968_0, 0
    f_beq_bk_stub st968_1, 1
.gadget stitch_969
    f_lbu_body st969_0, 0, _, _, 1
    mov x1, x12
    f_lbu_body st969_1, 0, _, _, 1
    f_bne_bk_body st969_2, 1, 1, 12, 0
    f_lbu_stub st969_0, 0
    f_lbu_stub st969_1, 0
    f_bne_bk_stub st969_2, 1
.gadget stitch_970
    f_add_rr_body st970_0, 0, _, _, 0
    f_add_rr_body st970_1, 0, _, _, 0
    f_b_body st970_2, 1, _, _, 0
    f_add_rr_stub st970_0, 0
    f_add_rr_stub st970_1, 0
    f_b_stub st970_2, 1
.gadget stitch_971
    f_sw_body st971_0, 0, _, _, 0
    f_ld_body st971_1, 0, _, _, 1
    mov x1, x12
    f_ld_body st971_2, 0, _, _, 1
    f_xor_rr_body st971_3, 0, 12, 1, 1
    mov x1, x12
    f_mov_const_body st971_4, 0, _, _, 0
    f_bne_body st971_5, 1, 1, _, 0
    f_sw_stub st971_0, 0
    f_ld_stub st971_1, 0
    f_ld_stub st971_2, 0
    f_xor_rr_stub st971_3, 0
    f_mov_const_stub st971_4, 0
    f_bne_stub st971_5, 1
.gadget stitch_972
    f_and_rr_body st972_0, 0, _, _, 1
    f_and_rr_body st972_1, 0, 12, _, 1
    f_bne_body st972_2, 1, 12, _, 0
    f_and_rr_stub st972_0, 0
    f_and_rr_stub st972_1, 0
    f_bne_stub st972_2, 1
.gadget stitch_973
    f_sll_add_body st973_0, 0, _, _, 0
    f_sd_body st973_1, 0, _, _, 0
    f_b_body st973_2, 1, _, _, 0
    f_sll_add_stub st973_0, 0
    f_sd_stub st973_1, 0
    f_b_stub st973_2, 1
.gadget stitch_974
    f_lw_body st974_0, 0, _, _, 0
    f_and_ri_body st974_1, 0, _, _, 1
    f_add_rr_body st974_2, 0, 12, _, 1
    mov x1, x12
    f_sll_srl_body st974_3, 0, _, _, 1
    mov x2, x12
    f_ld_body st974_4, 0, _, _, 0
    f_sd_body st974_5, 0, 1, _, 0
    f_add_rr_body st974_6, 0, 2, _, 1
    f_srl_ri_body st974_7, 0, 12, _, 0
    f_add_ri_body st974_8, 0, _, _, 0
    f_beq_body st974_9, 1, _, _, 0
    f_lw_stub st974_0, 0
    f_and_ri_stub st974_1, 0
    f_add_rr_stub st974_2, 0
    f_sll_srl_stub st974_3, 0
    f_ld_stub st974_4, 0
    f_sd_stub st974_5, 0
    f_add_rr_stub st974_6, 0
    f_srl_ri_stub st974_7, 0
    f_add_ri_stub st974_8, 0
    f_beq_stub st974_9, 1
.gadget stitch_975
    f_ld_body st975_0, 0, _, _, 1
    mov x1, x12
    f_addi_body st975_1, 0, _, _, 1
    f_add_ri_body st975_2, 0, 12, _, 0
    f_ld_body st975_3, 1, 1, _, 0
    f_ld_stub st975_0, 0
    f_addi_stub st975_1, 0
    f_add_ri_stub st975_2, 0
    f_ld_stub st975_3, 1
.gadget stitch_976
    f_lbu_body st976_0, 0, _, _, 1
    mov x1, x12
    f_lbu_body st976_1, 0, _, _, 1
    mov x2, x12
    f_add_ri_body st976_2, 0, _, _, 0
    f_sll_ri_body st976_3, 0, 1, _, 1
    f_or_rr_body st976_4, 0, 12, 2, 1
    mov x1, x12
    f_lbu_body st976_5, 0, _, _, 1
    mov x2, x12
    f_lbu_body st976_6, 0, _, _, 1
    mov x3, x12
    f_add_ri_body st976_7, 0, _, _, 0
    f_sll_ri_body st976_8, 0, 2, _, 1
    f_or_rr_body st976_9, 0, 12, 1, 1
    mov x1, x12
    f_lbu_body st976_10, 0, _, _, 1
    mov x2, x12
    f_sll_ri_body st976_11, 0, 3, _, 1
    mov x3, x12
    f_add_ri_body st976_12, 0, _, _, 0
    f_sll_ri_body st976_13, 0, 2, _, 1
    f_or_rr_body st976_14, 0, 12, 1, 1
    mov x1, x12
    f_lbu_body st976_15, 0, _, _, 1
    f_sll_ri_body st976_16, 0, 12, _, 1
    f_or_rr_body st976_17, 0, 12, 1, 1
    mov x1, x12
    f_lbu_body st976_18, 0, _, _, 1
    f_sll_ri_body st976_19, 0, 12, _, 1
    f_or_rr_body st976_20, 0, 12, 1, 1
    mov x1, x12
    f_lbu_body st976_21, 0, _, _, 1
    f_sll_ri_body st976_22, 0, 12, _, 1
    f_or_rr_body st976_23, 0, 12, 1, 1
    f_or_rr_body st976_24, 0, 3, 12, 0
    f_jal_link_body st976_25, 1, _, _, 0
    f_lbu_stub st976_0, 0
    f_lbu_stub st976_1, 0
    f_add_ri_stub st976_2, 0
    f_sll_ri_stub st976_3, 0
    f_or_rr_stub st976_4, 0
    f_lbu_stub st976_5, 0
    f_lbu_stub st976_6, 0
    f_add_ri_stub st976_7, 0
    f_sll_ri_stub st976_8, 0
    f_or_rr_stub st976_9, 0
    f_lbu_stub st976_10, 0
    f_sll_ri_stub st976_11, 0
    f_add_ri_stub st976_12, 0
    f_sll_ri_stub st976_13, 0
    f_or_rr_stub st976_14, 0
    f_lbu_stub st976_15, 0
    f_sll_ri_stub st976_16, 0
    f_or_rr_stub st976_17, 0
    f_lbu_stub st976_18, 0
    f_sll_ri_stub st976_19, 0
    f_or_rr_stub st976_20, 0
    f_lbu_stub st976_21, 0
    f_sll_ri_stub st976_22, 0
    f_or_rr_stub st976_23, 0
    f_or_rr_stub st976_24, 0
    f_jal_link_stub st976_25, 1
.gadget stitch_977
    f_add_ri_body st977_0, 0, _, _, 0
    f_subw_rr_body st977_1, 0, _, _, 1
    f_bge_body st977_2, 1, 12, _, 0
    f_add_ri_stub st977_0, 0
    f_subw_rr_stub st977_1, 0
    f_bge_stub st977_2, 1
.gadget stitch_978
    f_mov_const_body st978_0, 0, _, _, 0
    f_sll_ri_body st978_1, 0, _, _, 1
    f_bge_body st978_2, 1, 12, _, 0
    f_mov_const_stub st978_0, 0
    f_sll_ri_stub st978_1, 0
    f_bge_stub st978_2, 1
.gadget stitch_979
    f_addw_ri_body st979_0, 0, _, _, 1
    f_sw_body st979_1, 0, 12, _, 0
    f_bne_body st979_2, 1, _, _, 0
    f_addw_ri_stub st979_0, 0
    f_sw_stub st979_1, 0
    f_bne_stub st979_2, 1
.gadget stitch_980
    f_ld_body st980_0, 0, _, _, 0
    f_sll_ri_body st980_1, 0, _, _, 1
    mov x1, x12
    f_addw_ri_body st980_2, 0, _, _, 0
    f_srl_ri_body st980_3, 1, 1, _, 0
    f_ld_stub st980_0, 0
    f_sll_ri_stub st980_1, 0
    f_addw_ri_stub st980_2, 0
    f_srl_ri_stub st980_3, 1
.gadget stitch_981
    f_addw_ri_body st981_0, 0, _, _, 1
    f_sh_body st981_1, 0, 12, _, 0
    f_mov_const_body st981_2, 1, _, _, 0
    f_addw_ri_stub st981_0, 0
    f_sh_stub st981_1, 0
    f_mov_const_stub st981_2, 1
.gadget stitch_982
    f_addw_ri_body st982_0, 0, _, _, 1
    f_sh_body st982_1, 0, 12, _, 0
    f_blt_ir_body st982_2, 1, _, _, 0
    f_addw_ri_stub st982_0, 0
    f_sh_stub st982_1, 0
    f_blt_ir_stub st982_2, 1
.gadget stitch_983
    f_subw_rr_body st983_0, 0, _, _, 0
    f_addw_ri_body st983_1, 0, _, _, 0
    f_jal_link_body st983_2, 1, _, _, 0
    f_subw_rr_stub st983_0, 0
    f_addw_ri_stub st983_1, 0
    f_jal_link_stub st983_2, 1
.gadget stitch_984
    f_add_ri_body st984_0, 0, _, _, 0
    f_bgeu_body st984_1, 1, _, _, 0
    f_add_ri_stub st984_0, 0
    f_bgeu_stub st984_1, 1
.gadget stitch_985
    f_sub_rr_body st985_0, 0, _, _, 0
    f_jalr_cached_body st985_1, 1, _, _, 0
    f_sub_rr_stub st985_0, 0
    f_jalr_cached_stub st985_1, 1
.gadget stitch_986
    f_mov_const_body st986_0, 0, _, _, 1
    mov x1, x12
    f_addw_ri_body st986_1, 0, _, _, 1
    f_beq_body st986_2, 1, 12, 1, 0
    f_mov_const_stub st986_0, 0
    f_addw_ri_stub st986_1, 0
    f_beq_stub st986_2, 1
.gadget stitch_987
    f_addi_body st987_0, 0, _, _, 1
    f_ld_body st987_1, 0, 12, _, 1
    f_beq_bk_body st987_2, 1, 12, _, 0
    f_addi_stub st987_0, 0
    f_ld_stub st987_1, 0
    f_beq_bk_stub st987_2, 1
.gadget stitch_988
    f_and_ri_body st988_0, 0, _, _, 1
    mov x1, x12
    f_addw_ri_body st988_1, 0, 12, _, 1
    mov x2, x12
    f_mov_const_body st988_2, 0, _, _, 1
    mov x3, x12
    f_and_ri_body st988_3, 0, _, _, 0
    f_addw_ri_body st988_4, 0, 1, _, 0
    f_bltu_body st988_5, 1, 3, 2, 0
    f_and_ri_stub st988_0, 0
    f_addw_ri_stub st988_1, 0
    f_mov_const_stub st988_2, 0
    f_and_ri_stub st988_3, 0
    f_addw_ri_stub st988_4, 0
    f_bltu_stub st988_5, 1
.gadget stitch_989
    f_sd_body st989_0, 0, _, _, 0
    f_addi_body st989_1, 0, _, _, 1
    mov x1, x12
    f_addi_body st989_2, 0, _, _, 1
    mov x2, x12
    f_ld_body st989_3, 0, _, _, 0
    f_addi_body st989_4, 0, _, _, 0
    f_bgeu_body st989_5, 1, 2, 1, 0
    f_sd_stub st989_0, 0
    f_addi_stub st989_1, 0
    f_addi_stub st989_2, 0
    f_ld_stub st989_3, 0
    f_addi_stub st989_4, 0
    f_bgeu_stub st989_5, 1
.gadget stitch_990
    f_add_ri_body st990_0, 0, _, _, 1
    f_addw_ri_body st990_1, 0, 12, _, 1
    f_blt_body st990_2, 1, _, 12, 0
    f_add_ri_stub st990_0, 0
    f_addw_ri_stub st990_1, 0
    f_blt_stub st990_2, 1
.gadget stitch_991
    f_sll_ri_body st991_0, 0, _, _, 1
    mov x1, x12
    f_addi_body st991_1, 0, _, _, 1
    f_add_rr_body st991_2, 0, 12, 1, 1
    mov x1, x12
    f_addi_body st991_3, 0, _, _, 1
    mov x2, x12
    f_sub_rr_body st991_4, 0, 1, _, 1
    mov x3, x12
    f_sltu_rr_body st991_5, 0, 1, 2, 1
    mov x1, x12
    f_sd_body st991_6, 0, _, _, 0
    f_xor_ri_body st991_7, 0, 1, _, 0
    f_addi_body st991_8, 0, 3, _, 0
    f_addi_body st991_9, 0, _, _, 0
    f_addi_body st991_10, 0, _, _, 0
    f_addi_body st991_11, 0, _, _, 0
    f_addi_body st991_12, 0, _, _, 0
    f_addi_body st991_13, 0, _, _, 0
    f_lw_body st991_14, 0, _, _, 1
    mov x1, x12
    f_addi_body st991_15, 0, _, _, 0
    f_beq_body st991_16, 1, 1, _, 0
    f_sll_ri_stub st991_0, 0
    f_addi_stub st991_1, 0
    f_add_rr_stub st991_2, 0
    f_addi_stub st991_3, 0
    f_sub_rr_stub st991_4, 0
    f_sltu_rr_stub st991_5, 0
    f_sd_stub st991_6, 0
    f_xor_ri_stub st991_7, 0
    f_addi_stub st991_8, 0
    f_addi_stub st991_9, 0
    f_addi_stub st991_10, 0
    f_addi_stub st991_11, 0
    f_addi_stub st991_12, 0
    f_addi_stub st991_13, 0
    f_lw_stub st991_14, 0
    f_addi_stub st991_15, 0
    f_beq_stub st991_16, 1
.gadget stitch_992
    f_srl_ri_body st992_0, 0, _, _, 1
    f_and_rr_body st992_1, 0, _, 12, 1
    mov x1, x12
    f_lw_body st992_2, 0, _, _, 0
    f_beq_body st992_3, 1, 1, _, 0
    f_srl_ri_stub st992_0, 0
    f_and_rr_stub st992_1, 0
    f_lw_stub st992_2, 0
    f_beq_stub st992_3, 1
.gadget stitch_993
    f_srlw_ri_body st993_0, 0, _, _, 1
    f_addi_body st993_1, 0, 12, _, 0
    f_b_body st993_2, 1, _, _, 0
    f_srlw_ri_stub st993_0, 0
    f_addi_stub st993_1, 0
    f_b_stub st993_2, 1
.gadget stitch_994
    f_add_rr_body st994_0, 0, _, _, 1
    mov x1, x12
    f_ld_body st994_1, 0, _, _, 1
    f_sd_body st994_2, 0, 12, 1, 0
    f_mov_const_body st994_3, 0, _, _, 1
    mov x1, x12
    f_sw_body st994_4, 0, 12, _, 0
    f_sll_ri_body st994_5, 0, 1, _, 1
    mov x1, x12
    f_addw_rr_body st994_6, 0, _, _, 1
    mov x2, x12
    f_sd_body st994_7, 0, 1, _, 0
    f_addw_rr_body st994_8, 0, _, _, 1
    f_add_ri_body st994_9, 0, 12, _, 0
    f_bge_body st994_10, 1, _, 2, 0
    f_add_rr_stub st994_0, 0
    f_ld_stub st994_1, 0
    f_sd_stub st994_2, 0
    f_mov_const_stub st994_3, 0
    f_sw_stub st994_4, 0
    f_sll_ri_stub st994_5, 0
    f_addw_rr_stub st994_6, 0
    f_sd_stub st994_7, 0
    f_addw_rr_stub st994_8, 0
    f_add_ri_stub st994_9, 0
    f_bge_stub st994_10, 1
.gadget stitch_995
    f_sll_add_body st995_0, 0, _, _, 0
    f_lbu_body st995_1, 1, _, _, 0
    f_sll_add_stub st995_0, 0
    f_lbu_stub st995_1, 1
.gadget stitch_996
    f_sll_srl_body st996_0, 0, _, _, 1
    f_sub_rr_body st996_1, 0, _, 12, 1
    mov x1, x12
    f_lbu_body st996_2, 0, _, _, 1
    mov x2, x12
    f_lbu_body st996_3, 0, 1, _, 1
    f_bne_bk_body st996_4, 1, 12, 2, 0
    f_sll_srl_stub st996_0, 0
    f_sub_rr_stub st996_1, 0
    f_lbu_stub st996_2, 0
    f_lbu_stub st996_3, 0
    f_bne_bk_stub st996_4, 1
.gadget stitch_997
    f_add_ri_body st997_0, 0, _, _, 0
    f_lw_body st997_1, 0, _, _, 1
    f_addw_ri_body st997_2, 0, 12, _, 1
    f_sw_body st997_3, 1, 12, _, 0
    f_add_ri_stub st997_0, 0
    f_lw_stub st997_1, 0
    f_addw_ri_stub st997_2, 0
    f_sw_stub st997_3, 1
.gadget stitch_998
    f_ld_body st998_0, 0, _, _, 0
    f_ld_body st998_1, 0, _, _, 0
    f_beq_body st998_2, 1, _, _, 0
    f_ld_stub st998_0, 0
    f_ld_stub st998_1, 0
    f_beq_stub st998_2, 1
.gadget stitch_999
    f_mov_const_body st999_0, 0, _, _, 0
    f_and_ri_body st999_1, 0, _, _, 0
    f_mov_const_body st999_2, 0, _, _, 0
    f_srl_ri_body st999_3, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st999_4, 0, _, _, 0
    f_add_ri_body st999_5, 0, _, _, 0
    f_add_ri_body st999_6, 0, _, _, 0
    f_and_ri_body st999_7, 0, 1, _, 1
    f_addw_ri_body st999_8, 1, 12, _, 0
    f_mov_const_stub st999_0, 0
    f_and_ri_stub st999_1, 0
    f_mov_const_stub st999_2, 0
    f_srl_ri_stub st999_3, 0
    f_add_ri_stub st999_4, 0
    f_add_ri_stub st999_5, 0
    f_add_ri_stub st999_6, 0
    f_and_ri_stub st999_7, 0
    f_addw_ri_stub st999_8, 1
.gadget stitch_1000
    f_lwu_body st1000_0, 0, _, _, 1
    mov x1, x12
    f_lwu_body st1000_1, 0, _, _, 1
    mov x2, x12
    f_mov_const_body st1000_2, 0, _, _, 1
    mov x3, x12
    f_sub_rr_body st1000_3, 0, 12, _, 1
    mov x4, x12
    f_sub_rr_body st1000_4, 0, 3, _, 1
    f_mul_rr_body st1000_5, 0, 12, 1, 1
    mov x1, x12
    f_mov_const_body st1000_6, 0, _, _, 1
    mov x3, x12
    f_mul_rr_body st1000_7, 0, 4, 2, 1
    f_add_rr_body st1000_8, 0, 12, 1, 1
    f_addi_body st1000_9, 0, 12, _, 1
    f_bltu_body st1000_10, 1, 3, 12, 0
    f_lwu_stub st1000_0, 0
    f_lwu_stub st1000_1, 0
    f_mov_const_stub st1000_2, 0
    f_sub_rr_stub st1000_3, 0
    f_sub_rr_stub st1000_4, 0
    f_mul_rr_stub st1000_5, 0
    f_mov_const_stub st1000_6, 0
    f_mul_rr_stub st1000_7, 0
    f_add_rr_stub st1000_8, 0
    f_addi_stub st1000_9, 0
    f_bltu_stub st1000_10, 1
.gadget stitch_1001
    f_ld_body st1001_0, 0, _, _, 0
    f_ld_body st1001_1, 0, _, _, 0
    f_add_ri_body st1001_2, 0, _, _, 0
    f_add_ri_body st1001_3, 0, _, _, 0
    f_jal_link_body st1001_4, 1, _, _, 0
    f_ld_stub st1001_0, 0
    f_ld_stub st1001_1, 0
    f_add_ri_stub st1001_2, 0
    f_add_ri_stub st1001_3, 0
    f_jal_link_stub st1001_4, 1
.gadget stitch_1002
    f_ld_body st1002_0, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st1002_1, 0, _, _, 0
    f_add_ri_body st1002_2, 0, _, _, 0
    f_andi_bnez_body st1002_3, 1, 1, _, 0
    f_ld_stub st1002_0, 0
    f_add_ri_stub st1002_1, 0
    f_add_ri_stub st1002_2, 0
    f_andi_bnez_stub st1002_3, 1
.gadget stitch_1003
    f_sd_body st1003_0, 0, _, _, 0
    f_ld_body st1003_1, 0, _, _, 1
    mov x1, x12
    f_addi_body st1003_2, 0, _, _, 1
    mov x2, x12
    f_addi_body st1003_3, 0, _, _, 1
    f_sd_body st1003_4, 0, 1, 12, 0
    f_bne_bk_body st1003_5, 1, 2, _, 0
    f_sd_stub st1003_0, 0
    f_ld_stub st1003_1, 0
    f_addi_stub st1003_2, 0
    f_addi_stub st1003_3, 0
    f_sd_stub st1003_4, 0
    f_bne_bk_stub st1003_5, 1
.gadget stitch_1004
    f_ld_body st1004_0, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st1004_1, 0, _, _, 0
    f_mov_const_body st1004_2, 0, _, _, 0
    f_add_ri_body st1004_3, 0, _, _, 0
    f_jalr_cached_body st1004_4, 1, 1, _, 0
    f_ld_stub st1004_0, 0
    f_mov_const_stub st1004_1, 0
    f_mov_const_stub st1004_2, 0
    f_add_ri_stub st1004_3, 0
    f_jalr_cached_stub st1004_4, 1
.gadget stitch_1005
    f_mov_const_body st1005_0, 0, _, _, 0
    f_mov_const_body st1005_1, 0, _, _, 0
    f_mov_const_body st1005_2, 0, _, _, 0
    f_mov_const_body st1005_3, 1, _, _, 0
    f_mov_const_stub st1005_0, 0
    f_mov_const_stub st1005_1, 0
    f_mov_const_stub st1005_2, 0
    f_mov_const_stub st1005_3, 1
.gadget stitch_1006
    f_addi_body st1006_0, 0, _, _, 1
    f_beq_bk_body st1006_1, 1, 12, _, 0
    f_addi_stub st1006_0, 0
    f_beq_bk_stub st1006_1, 1
.gadget stitch_1007
    f_add_rr_body st1007_0, 0, _, _, 1
    mov x1, x12
    f_srl_ri_body st1007_1, 0, _, _, 1
    mov x2, x12
    f_sll_ri_body st1007_2, 0, _, _, 1
    mov x3, x12
    f_sll_ri_body st1007_3, 0, _, _, 1
    mov x4, x12
    f_add_rr_body st1007_4, 0, _, 1, 1
    mov x1, x12
    f_add_rr_body st1007_5, 0, 3, _, 1
    mov x3, x12
    f_add_rr_body st1007_6, 0, 4, 2, 1
    mov x2, x12
    f_srl_ri_body st1007_7, 0, _, _, 1
    mov x4, x12
    f_sll_ri_body st1007_8, 0, _, _, 1
    mov x5, x12
    f_addi_body st1007_9, 0, _, _, 1
    mov x8, x12
    f_mov_const_body st1007_10, 0, _, _, 0
    f_xor_rr_body st1007_11, 0, 1, 3, 0
    f_add_rr_body st1007_12, 0, 5, 4, 0
    f_xor_rr_body st1007_13, 0, _, 1, 0
    f_xor_rr_body st1007_14, 0, 2, _, 0
    f_bgeu_body st1007_15, 1, _, 8, 0
    f_add_rr_stub st1007_0, 0
    f_srl_ri_stub st1007_1, 0
    f_sll_ri_stub st1007_2, 0
    f_sll_ri_stub st1007_3, 0
    f_add_rr_stub st1007_4, 0
    f_add_rr_stub st1007_5, 0
    f_add_rr_stub st1007_6, 0
    f_srl_ri_stub st1007_7, 0
    f_sll_ri_stub st1007_8, 0
    f_addi_stub st1007_9, 0
    f_mov_const_stub st1007_10, 0
    f_xor_rr_stub st1007_11, 0
    f_add_rr_stub st1007_12, 0
    f_xor_rr_stub st1007_13, 0
    f_xor_rr_stub st1007_14, 0
    f_bgeu_stub st1007_15, 1
.gadget stitch_1008
    f_ld_body st1008_0, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st1008_1, 0, _, _, 0
    f_lhu_body st1008_2, 0, _, _, 1
    f_and_ri_body st1008_3, 0, 12, _, 1
    f_sh_body st1008_4, 0, 12, _, 0
    f_bne_body st1008_5, 1, 1, _, 0
    f_ld_stub st1008_0, 0
    f_add_ri_stub st1008_1, 0
    f_lhu_stub st1008_2, 0
    f_and_ri_stub st1008_3, 0
    f_sh_stub st1008_4, 0
    f_bne_stub st1008_5, 1
.gadget stitch_1009
    f_ld_body st1009_0, 0, _, _, 1
    mov x1, x12
    f_mov_const_body st1009_1, 0, _, _, 1
    f_sll_ri_body st1009_2, 0, 12, _, 1
    mov x2, x12
    f_srl_ri_body st1009_3, 0, 1, _, 1
    f_and_ri_body st1009_4, 0, 12, _, 1
    mov x3, x12
    f_and_rr_body st1009_5, 0, 1, 2, 0
    f_mov_const_body st1009_6, 0, _, _, 0
    f_bne_body st1009_7, 1, 3, _, 0
    f_ld_stub st1009_0, 0
    f_mov_const_stub st1009_1, 0
    f_sll_ri_stub st1009_2, 0
    f_srl_ri_stub st1009_3, 0
    f_and_ri_stub st1009_4, 0
    f_and_rr_stub st1009_5, 0
    f_mov_const_stub st1009_6, 0
    f_bne_stub st1009_7, 1
.gadget stitch_1010
    f_ld_body st1010_0, 0, _, _, 1
    mov x1, x12
    f_addi_body st1010_1, 0, _, _, 0
    f_beq_body st1010_2, 1, 1, _, 0
    f_ld_stub st1010_0, 0
    f_addi_stub st1010_1, 0
    f_beq_stub st1010_2, 1
.gadget stitch_1011
    f_sd_body st1011_0, 0, _, _, 0
    f_add_ri_body st1011_1, 0, _, _, 0
    f_add_ri_body st1011_2, 0, _, _, 0
    f_add_ri_body st1011_3, 0, _, _, 0
    f_add_ri_body st1011_4, 0, _, _, 0
    f_sd_body st1011_5, 0, _, _, 0
    f_add_ri_body st1011_6, 0, _, _, 0
    f_addi_body st1011_7, 0, _, _, 0
    f_b_body st1011_8, 1, _, _, 0
    f_sd_stub st1011_0, 0
    f_add_ri_stub st1011_1, 0
    f_add_ri_stub st1011_2, 0
    f_add_ri_stub st1011_3, 0
    f_add_ri_stub st1011_4, 0
    f_sd_stub st1011_5, 0
    f_add_ri_stub st1011_6, 0
    f_addi_stub st1011_7, 0
    f_b_stub st1011_8, 1
.gadget stitch_1012
    f_ld_body st1012_0, 0, _, _, 1
    f_andi_beqz_bk_body st1012_1, 1, 12, _, 0
    f_ld_stub st1012_0, 0
    f_andi_beqz_bk_stub st1012_1, 1
.gadget stitch_1013
    f_sd_body st1013_0, 0, _, _, 0
    f_add_ri_body st1013_1, 0, _, _, 1
    mov x1, x12
    f_ld_body st1013_2, 0, _, _, 1
    f_sd_body st1013_3, 0, 12, _, 0
    f_mov_const_body st1013_4, 0, _, _, 0
    f_addi_body st1013_5, 0, _, _, 0
    f_mov_const_body st1013_6, 0, _, _, 0
    f_mov_const_body st1013_7, 0, _, _, 0
    f_mov_const_body st1013_8, 0, _, _, 0
    f_mov_const_body st1013_9, 0, _, _, 0
    f_bne_body st1013_10, 1, 1, _, 0
    f_sd_stub st1013_0, 0
    f_add_ri_stub st1013_1, 0
    f_ld_stub st1013_2, 0
    f_sd_stub st1013_3, 0
    f_mov_const_stub st1013_4, 0
    f_addi_stub st1013_5, 0
    f_mov_const_stub st1013_6, 0
    f_mov_const_stub st1013_7, 0
    f_mov_const_stub st1013_8, 0
    f_mov_const_stub st1013_9, 0
    f_bne_stub st1013_10, 1
.gadget stitch_1014
    f_addw_ri_body st1014_0, 0, _, _, 0
    f_sll_add_body st1014_1, 0, _, _, 0
    f_ld_body st1014_2, 0, _, _, 1
    mov x1, x12
    f_srl_ri_body st1014_3, 0, _, _, 1
    mov x2, x12
    f_sll_ri_body st1014_4, 0, _, _, 1
    mov x3, x12
    f_sll_ri_body st1014_5, 0, _, _, 1
    f_or_rr_body st1014_6, 0, 12, 2, 1
    mov x4, x12
    f_add_rr_body st1014_7, 0, 1, _, 1
    mov x1, x12
    f_srl_ri_body st1014_8, 0, 3, _, 1
    mov x3, x12
    f_sub_rr_body st1014_9, 0, _, 1, 0
    f_sll_ri_body st1014_10, 0, 2, _, 1
    mov x1, x12
    f_srl_ri_body st1014_11, 0, 4, _, 1
    mov x2, x12
    f_xor_ri_body st1014_12, 0, 3, _, 1
    f_or_rr_body st1014_13, 0, 12, 1, 1
    mov x1, x12
    f_sd_body st1014_14, 0, 2, _, 0
    f_add_ri_body st1014_15, 0, _, _, 0
    f_mov_const_body st1014_16, 0, _, _, 0
    f_addi_body st1014_17, 0, _, _, 0
    f_add_ri_body st1014_18, 0, _, _, 0
    f_add_ri_body st1014_19, 0, _, _, 0
    f_add_ri_body st1014_20, 0, _, _, 0
    f_sd_body st1014_21, 0, 1, _, 0
    f_jal_link_body st1014_22, 1, _, _, 0
    f_addw_ri_stub st1014_0, 0
    f_sll_add_stub st1014_1, 0
    f_ld_stub st1014_2, 0
    f_srl_ri_stub st1014_3, 0
    f_sll_ri_stub st1014_4, 0
    f_sll_ri_stub st1014_5, 0
    f_or_rr_stub st1014_6, 0
    f_add_rr_stub st1014_7, 0
    f_srl_ri_stub st1014_8, 0
    f_sub_rr_stub st1014_9, 0
    f_sll_ri_stub st1014_10, 0
    f_srl_ri_stub st1014_11, 0
    f_xor_ri_stub st1014_12, 0
    f_or_rr_stub st1014_13, 0
    f_sd_stub st1014_14, 0
    f_add_ri_stub st1014_15, 0
    f_mov_const_stub st1014_16, 0
    f_addi_stub st1014_17, 0
    f_add_ri_stub st1014_18, 0
    f_add_ri_stub st1014_19, 0
    f_add_ri_stub st1014_20, 0
    f_sd_stub st1014_21, 0
    f_jal_link_stub st1014_22, 1
.gadget stitch_1015
    f_mul_rr_body st1015_0, 0, _, _, 1
    f_bgeu_bk_body st1015_1, 1, 12, _, 0
    f_mul_rr_stub st1015_0, 0
    f_bgeu_bk_stub st1015_1, 1
.gadget stitch_1016
    f_ld_body st1016_0, 0, _, _, 1
    mov x1, x12
    f_ld_body st1016_1, 0, _, _, 1
    f_xor_rr_body st1016_2, 0, 12, 1, 1
    mov x1, x12
    f_mov_const_body st1016_3, 0, _, _, 0
    f_add_rr_body st1016_4, 0, _, _, 0
    f_beq_body st1016_5, 1, 1, _, 0
    f_ld_stub st1016_0, 0
    f_ld_stub st1016_1, 0
    f_xor_rr_stub st1016_2, 0
    f_mov_const_stub st1016_3, 0
    f_add_rr_stub st1016_4, 0
    f_beq_stub st1016_5, 1
.gadget stitch_1017
    f_sd_body st1017_0, 0, _, _, 0
    f_addi_body st1017_1, 0, _, _, 1
    mov x1, x12
    f_addi_body st1017_2, 0, _, _, 0
    f_ld_body st1017_3, 0, 1, _, 1
    f_andi_beqz_body st1017_4, 1, 12, _, 0
    f_sd_stub st1017_0, 0
    f_addi_stub st1017_1, 0
    f_addi_stub st1017_2, 0
    f_ld_stub st1017_3, 0
    f_andi_beqz_stub st1017_4, 1
.gadget stitch_1018
    f_ld_body st1018_0, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st1018_1, 0, _, _, 0
    f_lh_body st1018_2, 0, 1, _, 0
    f_jal_link_body st1018_3, 1, _, _, 0
    f_ld_stub st1018_0, 0
    f_add_ri_stub st1018_1, 0
    f_lh_stub st1018_2, 0
    f_jal_link_stub st1018_3, 1
.gadget stitch_1019
    f_addi_body st1019_0, 0, _, _, 0
    f_ld_body st1019_1, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st1019_2, 0, _, _, 0
    f_add_ri_body st1019_3, 0, _, _, 0
    f_beq_body st1019_4, 1, 1, _, 0
    f_addi_stub st1019_0, 0
    f_ld_stub st1019_1, 0
    f_add_ri_stub st1019_2, 0
    f_add_ri_stub st1019_3, 0
    f_beq_stub st1019_4, 1
.gadget stitch_1020
    f_lw_body st1020_0, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st1020_1, 0, _, _, 0
    f_add_ri_body st1020_2, 0, _, _, 0
    f_or_ri_body st1020_3, 0, 1, _, 1
    mov x1, x12
    f_add_ri_body st1020_4, 0, _, _, 0
    f_sw_body st1020_5, 0, 1, _, 0
    f_jal_link_body st1020_6, 1, _, _, 0
    f_lw_stub st1020_0, 0
    f_add_ri_stub st1020_1, 0
    f_add_ri_stub st1020_2, 0
    f_or_ri_stub st1020_3, 0
    f_add_ri_stub st1020_4, 0
    f_sw_stub st1020_5, 0
    f_jal_link_stub st1020_6, 1
.gadget stitch_1021
    f_ld_body st1021_0, 0, _, _, 1
    f_lw_body st1021_1, 0, 12, _, 1
    f_beq_body st1021_2, 1, 12, _, 0
    f_ld_stub st1021_0, 0
    f_lw_stub st1021_1, 0
    f_beq_stub st1021_2, 1
.gadget stitch_1022
    f_addi_body st1022_0, 0, _, _, 1
    f_ld_body st1022_1, 0, 12, _, 0
    f_add_ri_body st1022_2, 1, _, _, 0
    f_addi_stub st1022_0, 0
    f_ld_stub st1022_1, 0
    f_add_ri_stub st1022_2, 1
.gadget stitch_1023
    f_sd_body st1023_0, 0, _, _, 0
    f_addi_body st1023_1, 0, _, _, 0
    f_lw_body st1023_2, 0, _, _, 1
    mov x1, x12
    f_add_ri_body st1023_3, 0, _, _, 0
    f_beq_body st1023_4, 1, 1, _, 0
    f_sd_stub st1023_0, 0
    f_addi_stub st1023_1, 0
    f_lw_stub st1023_2, 0
    f_add_ri_stub st1023_3, 0
    f_beq_stub st1023_4, 1
