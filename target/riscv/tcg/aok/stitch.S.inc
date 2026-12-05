/* Stitched gadgets: genstitch.py's, not to be edited. Assembled at the */
/* end of gadgets-shared.S, after shared/alu.S has defined every body. */
.gadget stitch_0
    f_add_ri_body st0_0, 0, _, _, 0
    f_add_ri_body st0_1, 1, _, _, 0
    f_add_ri_stub st0_0, 0
    f_add_ri_stub st0_1, 1
.gadget stitch_1
    f_addw_ri_body st1_0, 0, _, _, 0
    f_addi_body st1_1, 0, _, _, 0
    f_bne_bk_body st1_2, 1, _, _, 0
    f_addw_ri_stub st1_0, 0
    f_addi_stub st1_1, 0
    f_bne_bk_stub st1_2, 1
.gadget stitch_2
    f_and_rr_body st2_0, 0, _, _, 0
    f_and_rr_body st2_1, 0, _, _, 1
    f_xor_rr_body st2_2, 0, 12, _, 1
    f_addw_rr_body st2_3, 0, _, 12, 0
    f_lw_body st2_4, 0, _, _, 0
    f_srlw_ri_body st2_5, 0, _, _, 0
    f_addi_body st2_6, 0, _, _, 0
    f_addw_rr_body st2_7, 0, _, _, 0
    f_lwu_body st2_8, 0, _, _, 0
    f_addi_body st2_9, 0, _, _, 0
    f_addw_rr_body st2_10, 0, _, _, 1
    f_addw_rr_body st2_11, 0, 12, _, 0
    f_srlw_ri_body st2_12, 0, _, _, 0
    f_sllw_ri_body st2_13, 0, _, _, 1
    f_addw_rr_body st2_14, 0, 12, _, 0
    f_sllw_ri_body st2_15, 0, _, _, 1
    f_addw_rr_body st2_16, 0, 12, _, 1
    f_xor_rr_body st2_17, 0, _, 12, 0
    f_srlw_ri_body st2_18, 0, _, _, 0
    f_sllw_ri_body st2_19, 0, _, _, 1
    f_addw_rr_body st2_20, 0, 12, _, 1
    f_xor_rr_body st2_21, 0, 12, _, 0
    f_xor_rr_body st2_22, 0, _, _, 0
    f_and_rr_body st2_23, 0, _, _, 0
    f_and_rr_body st2_24, 0, _, _, 1
    f_xor_rr_body st2_25, 0, 12, _, 1
    f_addw_rr_body st2_26, 0, _, 12, 0
    f_addw_rr_body st2_27, 0, _, _, 0
    f_addw_rr_body st2_28, 0, _, _, 0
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
    f_lbu_body st3_0, 0, _, _, 0
    f_addi_body st3_1, 0, _, _, 0
    f_xor_rr_body st3_2, 0, _, _, 1
    f_and_ri_body st3_3, 0, 12, _, 0
    f_sll_add_body st3_4, 0, _, _, 0
    f_lw_body st3_5, 0, _, _, 0
    f_srlw_ri_body st3_6, 0, _, _, 1
    f_xor_rr_body st3_7, 0, 12, _, 0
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
    f_lw_body st4_0, 0, _, _, 0
    f_lw_body st4_1, 0, _, _, 0
    f_srlw_ri_body st4_2, 0, _, _, 0
    f_sllw_ri_body st4_3, 0, _, _, 0
    f_srlw_ri_body st4_4, 0, _, _, 0
    f_addw_rr_body st4_5, 0, _, _, 0
    f_sllw_ri_body st4_6, 0, _, _, 1
    f_addw_rr_body st4_7, 0, 12, _, 1
    f_xor_rr_body st4_8, 0, _, 12, 0
    f_srlw_ri_body st4_9, 0, _, _, 0
    f_lw_body st4_10, 0, _, _, 0
    f_xor_rr_body st4_11, 0, _, _, 0
    f_lw_body st4_12, 0, _, _, 0
    f_srlw_ri_body st4_13, 0, _, _, 0
    f_addi_body st4_14, 0, _, _, 0
    f_addw_rr_body st4_15, 0, _, _, 1
    f_addw_rr_body st4_16, 0, _, 12, 0
    f_srlw_ri_body st4_17, 0, _, _, 0
    f_sllw_ri_body st4_18, 0, _, _, 1
    f_addw_rr_body st4_19, 0, 12, _, 0
    f_sllw_ri_body st4_20, 0, _, _, 1
    f_addw_rr_body st4_21, 0, 12, _, 1
    f_xor_rr_body st4_22, 0, _, 12, 0
    f_srlw_ri_body st4_23, 0, _, _, 1
    f_xor_rr_body st4_24, 0, 12, _, 1
    f_addw_rr_body st4_25, 0, 12, _, 1
    f_sw_body st4_26, 0, 12, _, 0
    f_bne_bk_body st4_27, 1, _, _, 0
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
    f_add_ri_body st5_0, 0, _, _, 0
    f_ld_body st5_1, 0, _, _, 0
    f_ld_body st5_2, 0, _, _, 0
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
    f_lbu_body st6_0, 0, _, _, 0
    f_lbu_body st6_1, 0, _, _, 0
    f_addi_body st6_2, 0, _, _, 0
    f_addi_body st6_3, 0, _, _, 0
    f_bne_body st6_4, 1, _, _, 0
    f_lbu_stub st6_0, 0
    f_lbu_stub st6_1, 0
    f_addi_stub st6_2, 0
    f_addi_stub st6_3, 0
    f_bne_stub st6_4, 1
.gadget stitch_7
    f_lw_body st7_0, 0, _, _, 0
    f_lw_body st7_1, 0, _, _, 0
    f_lw_body st7_2, 0, _, _, 0
    f_lw_body st7_3, 0, _, _, 0
    f_sw_body st7_4, 0, _, _, 0
    f_sw_body st7_5, 0, _, _, 0
    f_sw_body st7_6, 0, _, _, 0
    f_sw_body st7_7, 0, _, _, 0
    f_addi_body st7_8, 0, _, _, 0
    f_addi_body st7_9, 0, _, _, 0
    f_bne_bk_body st7_10, 1, _, _, 0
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
    f_ld_body st8_0, 0, _, _, 0
    f_addi_body st8_1, 0, _, _, 0
    f_jalr_cached_body st8_2, 1, _, _, 0
    f_ld_stub st8_0, 0
    f_addi_stub st8_1, 0
    f_jalr_cached_stub st8_2, 1
.gadget stitch_9
    f_lw_body st9_0, 0, _, _, 1
    f_sllw_ri_body st9_1, 0, 12, _, 1
    f_xor_rr_body st9_2, 0, 12, _, 1
    f_and_rr_body st9_3, 0, 12, _, 1
    f_sw_body st9_4, 0, 12, _, 0
    f_addw_rr_body st9_5, 0, _, _, 1
    f_sll_ri_body st9_6, 0, 12, _, 1
    f_srl_ri_body st9_7, 0, 12, _, 1
    f_add_rr_body st9_8, 0, 12, _, 0
    f_and_rr_body st9_9, 0, _, _, 0
    f_lhu_body st9_10, 0, _, _, 0
    f_sll_ri_body st9_11, 0, _, _, 1
    f_srl_ri_body st9_12, 0, 12, _, 1
    f_add_rr_body st9_13, 0, 12, _, 1
    f_sh_body st9_14, 0, _, 12, 0
    f_sh_body st9_15, 0, _, _, 0
    f_sw_body st9_16, 0, _, _, 0
    f_bne_bk_body st9_17, 1, _, _, 0
    f_lw_stub st9_0, 0
    f_sllw_ri_stub st9_1, 0
    f_xor_rr_stub st9_2, 0
    f_and_rr_stub st9_3, 0
    f_sw_stub st9_4, 0
    f_addw_rr_stub st9_5, 0
    f_sll_ri_stub st9_6, 0
    f_srl_ri_stub st9_7, 0
    f_add_rr_stub st9_8, 0
    f_and_rr_stub st9_9, 0
    f_lhu_stub st9_10, 0
    f_sll_ri_stub st9_11, 0
    f_srl_ri_stub st9_12, 0
    f_add_rr_stub st9_13, 0
    f_sh_stub st9_14, 0
    f_sh_stub st9_15, 0
    f_sw_stub st9_16, 0
    f_bne_bk_stub st9_17, 1
.gadget stitch_10
    f_add_ri_body st10_0, 0, _, _, 0
    f_add_ri_body st10_1, 0, _, _, 0
    f_add_ri_body st10_2, 0, _, _, 0
    f_add_ri_body st10_3, 0, _, _, 0
    f_add_ri_body st10_4, 0, _, _, 0
    f_add_ri_body st10_5, 0, _, _, 0
    f_b_body st10_6, 1, _, _, 0
    f_add_ri_stub st10_0, 0
    f_add_ri_stub st10_1, 0
    f_add_ri_stub st10_2, 0
    f_add_ri_stub st10_3, 0
    f_add_ri_stub st10_4, 0
    f_add_ri_stub st10_5, 0
    f_b_stub st10_6, 1
.gadget stitch_11
    f_or_rr_body st11_0, 0, _, _, 1
    f_xor_rr_body st11_1, 0, _, 12, 1
    f_addw_rr_body st11_2, 0, 12, _, 1
    f_srlw_ri_body st11_3, 0, 12, _, 0
    f_sllw_ri_body st11_4, 0, _, _, 1
    f_addw_rr_body st11_5, 0, 12, _, 0
    f_mov_const_body st11_6, 0, _, _, 1
    f_addw_rr_body st11_7, 0, _, 12, 0
    f_addw_rr_body st11_8, 0, _, _, 0
    f_addw_rr_body st11_9, 0, _, _, 0
    f_xor_ri_body st11_10, 1, _, _, 0
    f_or_rr_stub st11_0, 0
    f_xor_rr_stub st11_1, 0
    f_addw_rr_stub st11_2, 0
    f_srlw_ri_stub st11_3, 0
    f_sllw_ri_stub st11_4, 0
    f_addw_rr_stub st11_5, 0
    f_mov_const_stub st11_6, 0
    f_addw_rr_stub st11_7, 0
    f_addw_rr_stub st11_8, 0
    f_addw_rr_stub st11_9, 0
    f_xor_ri_stub st11_10, 1
.gadget stitch_12
    f_add_ri_body st12_0, 0, _, _, 0
    f_b_body st12_1, 1, _, _, 0
    f_add_ri_stub st12_0, 0
    f_b_stub st12_1, 1
.gadget stitch_13
    f_lbu_body st13_0, 0, _, _, 0
    f_lbu_body st13_1, 0, _, _, 0
    f_addi_body st13_2, 0, _, _, 0
    f_addi_body st13_3, 0, _, _, 0
    f_bne_bk_body st13_4, 1, _, _, 0
    f_lbu_stub st13_0, 0
    f_lbu_stub st13_1, 0
    f_addi_stub st13_2, 0
    f_addi_stub st13_3, 0
    f_bne_bk_stub st13_4, 1
.gadget stitch_14
    f_sll_ri_body st14_0, 0, _, _, 0
    f_sll_ri_body st14_1, 0, _, _, 0
    f_srl_ri_body st14_2, 0, _, _, 0
    f_srl_ri_body st14_3, 0, _, _, 0
    f_add_rr_body st14_4, 0, _, _, 0
    f_add_rr_body st14_5, 0, _, _, 0
    f_lh_body st14_6, 0, _, _, 0
    f_lh_body st14_7, 0, _, _, 0
    f_addw_ri_body st14_8, 0, _, _, 0
    f_addw_rr_body st14_9, 0, _, _, 0
    f_mulw_rr_body st14_10, 0, _, _, 1
    f_addw_rr_body st14_11, 0, 12, _, 0
    f_bne_bk_body st14_12, 1, _, _, 0
    f_sll_ri_stub st14_0, 0
    f_sll_ri_stub st14_1, 0
    f_srl_ri_stub st14_2, 0
    f_srl_ri_stub st14_3, 0
    f_add_rr_stub st14_4, 0
    f_add_rr_stub st14_5, 0
    f_lh_stub st14_6, 0
    f_lh_stub st14_7, 0
    f_addw_ri_stub st14_8, 0
    f_addw_rr_stub st14_9, 0
    f_mulw_rr_stub st14_10, 0
    f_addw_rr_stub st14_11, 0
    f_bne_bk_stub st14_12, 1
.gadget stitch_15
    f_lh_body st15_0, 0, _, _, 0
    f_addw_ri_body st15_1, 0, _, _, 0
    f_addw_rr_body st15_2, 0, _, _, 0
    f_mulw_rr_body st15_3, 0, _, _, 1
    f_sll_ri_body st15_4, 0, 12, _, 1
    f_srl_ri_body st15_5, 0, 12, _, 0
    f_sll_ri_body st15_6, 0, _, _, 1
    f_srl_ri_body st15_7, 0, 12, _, 1
    f_mulw_rr_body st15_8, 0, _, 12, 1
    f_addw_rr_body st15_9, 0, 12, _, 0
    f_bne_bk_body st15_10, 1, _, _, 0
    f_lh_stub st15_0, 0
    f_addw_ri_stub st15_1, 0
    f_addw_rr_stub st15_2, 0
    f_mulw_rr_stub st15_3, 0
    f_sll_ri_stub st15_4, 0
    f_srl_ri_stub st15_5, 0
    f_sll_ri_stub st15_6, 0
    f_srl_ri_stub st15_7, 0
    f_mulw_rr_stub st15_8, 0
    f_addw_rr_stub st15_9, 0
    f_bne_bk_stub st15_10, 1
.gadget stitch_16
    f_srlw_ri_body st16_0, 0, _, _, 0
    f_sllw_ri_body st16_1, 0, _, _, 1
    f_addw_rr_body st16_2, 0, 12, _, 0
    f_srlw_ri_body st16_3, 0, _, _, 0
    f_sllw_ri_body st16_4, 0, _, _, 1
    f_addw_rr_body st16_5, 0, 12, _, 1
    f_xor_rr_body st16_6, 0, _, 12, 0
    f_srlw_ri_body st16_7, 0, _, _, 0
    f_sllw_ri_body st16_8, 0, _, _, 1
    f_addw_rr_body st16_9, 0, 12, _, 1
    f_xor_rr_body st16_10, 0, 12, _, 0
    f_xor_ri_body st16_11, 1, _, _, 0
    f_srlw_ri_stub st16_0, 0
    f_sllw_ri_stub st16_1, 0
    f_addw_rr_stub st16_2, 0
    f_srlw_ri_stub st16_3, 0
    f_sllw_ri_stub st16_4, 0
    f_addw_rr_stub st16_5, 0
    f_xor_rr_stub st16_6, 0
    f_srlw_ri_stub st16_7, 0
    f_sllw_ri_stub st16_8, 0
    f_addw_rr_stub st16_9, 0
    f_xor_rr_stub st16_10, 0
    f_xor_ri_stub st16_11, 1
.gadget stitch_17
    f_srl_ri_body st17_0, 0, _, _, 0
    f_sll_add_body st17_1, 0, _, _, 0
    f_add_rr_body st17_2, 0, _, _, 0
    f_sll_add_body st17_3, 0, _, _, 0
    f_sll_ri_body st17_4, 0, _, _, 0
    f_lbu_body st17_5, 0, _, _, 0
    f_add_rr_body st17_6, 0, _, _, 1
    f_sll_ri_body st17_7, 0, 12, _, 0
    f_add_ri_body st17_8, 0, _, _, 0
    f_addi_body st17_9, 0, _, _, 0
    f_addi_body st17_10, 0, _, _, 0
    f_sub_rr_body st17_11, 0, _, _, 0
    f_addi_body st17_12, 0, _, _, 0
    f_beq_body st17_13, 1, _, _, 0
    f_srl_ri_stub st17_0, 0
    f_sll_add_stub st17_1, 0
    f_add_rr_stub st17_2, 0
    f_sll_add_stub st17_3, 0
    f_sll_ri_stub st17_4, 0
    f_lbu_stub st17_5, 0
    f_add_rr_stub st17_6, 0
    f_sll_ri_stub st17_7, 0
    f_add_ri_stub st17_8, 0
    f_addi_stub st17_9, 0
    f_addi_stub st17_10, 0
    f_sub_rr_stub st17_11, 0
    f_addi_stub st17_12, 0
    f_beq_stub st17_13, 1
.gadget stitch_18
    f_or_rr_body st18_0, 0, _, _, 1
    f_xor_rr_body st18_1, 0, 12, _, 1
    f_addw_rr_body st18_2, 0, 12, _, 1
    f_srlw_ri_body st18_3, 0, 12, _, 0
    f_sllw_ri_body st18_4, 0, _, _, 1
    f_addw_rr_body st18_5, 0, 12, _, 0
    f_mov_const_body st18_6, 0, _, _, 1
    f_addw_rr_body st18_7, 0, _, 12, 0
    f_addw_rr_body st18_8, 0, _, _, 0
    f_addw_rr_body st18_9, 0, _, _, 0
    f_xor_ri_body st18_10, 1, _, _, 0
    f_or_rr_stub st18_0, 0
    f_xor_rr_stub st18_1, 0
    f_addw_rr_stub st18_2, 0
    f_srlw_ri_stub st18_3, 0
    f_sllw_ri_stub st18_4, 0
    f_addw_rr_stub st18_5, 0
    f_mov_const_stub st18_6, 0
    f_addw_rr_stub st18_7, 0
    f_addw_rr_stub st18_8, 0
    f_addw_rr_stub st18_9, 0
    f_xor_ri_stub st18_10, 1
.gadget stitch_19
    f_and_ri_body st19_0, 0, _, _, 1
    f_sllw_ri_body st19_1, 0, 12, _, 0
    f_sub_rr_body st19_2, 0, _, _, 0
    f_addw_rr_body st19_3, 0, _, _, 0
    f_and_ri_body st19_4, 0, _, _, 1
    f_sub_rr_body st19_5, 0, _, 12, 0
    f_sllw_ri_body st19_6, 0, _, _, 1
    f_addw_rr_body st19_7, 0, 12, _, 0
    f_add_rr_body st19_8, 0, _, _, 0
    f_and_ri_body st19_9, 0, _, _, 0
    f_sw_body st19_10, 0, _, _, 0
    f_add_rr_body st19_11, 0, _, _, 1
    f_sw_body st19_12, 0, _, 12, 0
    f_bgeu_body st19_13, 1, _, _, 0
    f_and_ri_stub st19_0, 0
    f_sllw_ri_stub st19_1, 0
    f_sub_rr_stub st19_2, 0
    f_addw_rr_stub st19_3, 0
    f_and_ri_stub st19_4, 0
    f_sub_rr_stub st19_5, 0
    f_sllw_ri_stub st19_6, 0
    f_addw_rr_stub st19_7, 0
    f_add_rr_stub st19_8, 0
    f_and_ri_stub st19_9, 0
    f_sw_stub st19_10, 0
    f_add_rr_stub st19_11, 0
    f_sw_stub st19_12, 0
    f_bgeu_stub st19_13, 1
.gadget stitch_20
    f_and_ri_body st20_0, 0, _, _, 1
    f_add_rr_body st20_1, 0, 12, _, 1
    f_sub_rr_body st20_2, 0, _, 12, 0
    f_sll_ri_body st20_3, 0, _, _, 0
    f_sw_body st20_4, 0, _, _, 0
    f_sw_body st20_5, 0, _, _, 0
    f_sw_body st20_6, 0, _, _, 0
    f_sw_body st20_7, 0, _, _, 0
    f_srl_ri_body st20_8, 0, _, _, 0
    f_add_rr_body st20_9, 0, _, _, 0
    f_and_ri_body st20_10, 0, _, _, 0
    f_sll_ri_body st20_11, 0, _, _, 0
    f_sw_body st20_12, 0, _, _, 0
    f_sw_body st20_13, 0, _, _, 0
    f_sw_body st20_14, 0, _, _, 0
    f_sw_body st20_15, 0, _, _, 0
    f_add_rr_body st20_16, 0, _, _, 0
    f_add_rr_body st20_17, 0, _, _, 0
    f_b_body st20_18, 1, _, _, 0
    f_and_ri_stub st20_0, 0
    f_add_rr_stub st20_1, 0
    f_sub_rr_stub st20_2, 0
    f_sll_ri_stub st20_3, 0
    f_sw_stub st20_4, 0
    f_sw_stub st20_5, 0
    f_sw_stub st20_6, 0
    f_sw_stub st20_7, 0
    f_srl_ri_stub st20_8, 0
    f_add_rr_stub st20_9, 0
    f_and_ri_stub st20_10, 0
    f_sll_ri_stub st20_11, 0
    f_sw_stub st20_12, 0
    f_sw_stub st20_13, 0
    f_sw_stub st20_14, 0
    f_sw_stub st20_15, 0
    f_add_rr_stub st20_16, 0
    f_add_rr_stub st20_17, 0
    f_b_stub st20_18, 1
.gadget stitch_21
    f_add_ri_body st21_0, 0, _, _, 0
    f_jal_link_body st21_1, 1, _, _, 0
    f_add_ri_stub st21_0, 0
    f_jal_link_stub st21_1, 1
.gadget stitch_22
    f_addw_rr_body st22_0, 0, _, _, 0
    f_addi_body st22_1, 0, _, _, 1
    f_lbu_body st22_2, 0, 12, _, 0
    f_sllw_ri_body st22_3, 0, _, _, 1
    f_addw_rr_body st22_4, 0, 12, _, 0
    f_bne_bk_body st22_5, 1, _, _, 0
    f_addw_rr_stub st22_0, 0
    f_addi_stub st22_1, 0
    f_lbu_stub st22_2, 0
    f_sllw_ri_stub st22_3, 0
    f_addw_rr_stub st22_4, 0
    f_bne_bk_stub st22_5, 1
.gadget stitch_23
    f_lw_body st23_0, 0, _, _, 0
    f_xor_rr_body st23_1, 0, _, _, 0
    f_sllw_ri_body st23_2, 0, _, _, 1
    f_xor_rr_body st23_3, 0, 12, _, 0
    f_sllw_ri_body st23_4, 0, _, _, 1
    f_xor_rr_body st23_5, 0, 12, _, 1
    f_and_rr_body st23_6, 0, 12, _, 0
    f_ld_body st23_7, 0, _, _, 0
    f_lw_body st23_8, 0, _, _, 0
    f_addw_rr_body st23_9, 0, _, _, 0
    f_sll_srl_body st23_10, 0, _, _, 0
    f_and_ri_body st23_11, 0, _, _, 0
    f_sll_ri_body st23_12, 0, _, _, 0
    f_addi_body st23_13, 0, _, _, 0
    f_sll_ri_body st23_14, 0, _, _, 0
    f_srl_ri_body st23_15, 0, _, _, 0
    f_addw_rr_body st23_16, 0, _, _, 0
    f_add_rr_body st23_17, 0, _, _, 0
    f_add_rr_body st23_18, 0, _, _, 0
    f_sll_ri_body st23_19, 0, _, _, 0
    f_lw_body st23_20, 0, _, _, 0
    f_add_rr_body st23_21, 0, _, _, 0
    f_sw_body st23_22, 0, _, _, 0
    f_sw_body st23_23, 0, _, _, 0
    f_sw_body st23_24, 0, _, _, 0
    f_lwu_body st23_25, 0, _, _, 0
    f_ld_body st23_26, 0, _, _, 0
    f_sll_add_body st23_27, 0, _, _, 0
    f_sw_body st23_28, 0, _, _, 0
    f_lw_body st23_29, 0, _, _, 0
    f_lw_body st23_30, 0, _, _, 0
    f_addw_ri_body st23_31, 1, _, _, 0
    f_lw_stub st23_0, 0
    f_xor_rr_stub st23_1, 0
    f_sllw_ri_stub st23_2, 0
    f_xor_rr_stub st23_3, 0
    f_sllw_ri_stub st23_4, 0
    f_xor_rr_stub st23_5, 0
    f_and_rr_stub st23_6, 0
    f_ld_stub st23_7, 0
    f_lw_stub st23_8, 0
    f_addw_rr_stub st23_9, 0
    f_sll_srl_stub st23_10, 0
    f_and_ri_stub st23_11, 0
    f_sll_ri_stub st23_12, 0
    f_addi_stub st23_13, 0
    f_sll_ri_stub st23_14, 0
    f_srl_ri_stub st23_15, 0
    f_addw_rr_stub st23_16, 0
    f_add_rr_stub st23_17, 0
    f_add_rr_stub st23_18, 0
    f_sll_ri_stub st23_19, 0
    f_lw_stub st23_20, 0
    f_add_rr_stub st23_21, 0
    f_sw_stub st23_22, 0
    f_sw_stub st23_23, 0
    f_sw_stub st23_24, 0
    f_lwu_stub st23_25, 0
    f_ld_stub st23_26, 0
    f_sll_add_stub st23_27, 0
    f_sw_stub st23_28, 0
    f_lw_stub st23_29, 0
    f_lw_stub st23_30, 0
    f_addw_ri_stub st23_31, 1
.gadget stitch_24
    f_subw_rr_body st24_0, 0, _, _, 1
    f_sltu_rr_body st24_1, 0, 12, _, 0
    f_sltu_ri_body st24_2, 0, _, _, 0
    f_sltu_ri_body st24_3, 0, _, _, 1
    f_or_rr_body st24_4, 0, _, 12, 0
    f_addw_ri_body st24_5, 1, _, _, 0
    f_subw_rr_stub st24_0, 0
    f_sltu_rr_stub st24_1, 0
    f_sltu_ri_stub st24_2, 0
    f_sltu_ri_stub st24_3, 0
    f_or_rr_stub st24_4, 0
    f_addw_ri_stub st24_5, 1
.gadget stitch_25
    f_lhu_body st25_0, 0, _, _, 0
    f_addi_body st25_1, 0, _, _, 0
    f_sub_rr_body st25_2, 0, _, _, 0
    f_sltu_rr_body st25_3, 0, _, _, 1
    f_addi_body st25_4, 1, 12, _, 0
    f_lhu_stub st25_0, 0
    f_addi_stub st25_1, 0
    f_sub_rr_stub st25_2, 0
    f_sltu_rr_stub st25_3, 0
    f_addi_stub st25_4, 1
.gadget stitch_26
    f_and_rr_body st26_0, 0, _, _, 1
    f_xor_rr_body st26_1, 0, _, 12, 1
    f_addw_rr_body st26_2, 0, 12, _, 0
    f_sd_body st26_3, 0, _, _, 0
    f_srlw_ri_body st26_4, 0, _, _, 0
    f_lw_body st26_5, 0, _, _, 0
    f_sllw_ri_body st26_6, 0, _, _, 1
    f_addw_rr_body st26_7, 0, 12, _, 0
    f_mov_const_body st26_8, 0, _, _, 1
    f_addw_rr_body st26_9, 0, _, 12, 0
    f_addw_rr_body st26_10, 0, _, _, 0
    f_addw_rr_body st26_11, 0, _, _, 0
    f_xor_rr_body st26_12, 0, _, _, 1
    f_and_rr_body st26_13, 0, 12, _, 1
    f_xor_rr_body st26_14, 0, 12, _, 1
    f_addw_rr_body st26_15, 0, 12, _, 1
    f_srlw_ri_body st26_16, 0, 12, _, 0
    f_sllw_ri_body st26_17, 0, _, _, 1
    f_addw_rr_body st26_18, 0, 12, _, 0
    f_lw_body st26_19, 0, _, _, 0
    f_mov_const_body st26_20, 0, _, _, 1
    f_addw_rr_body st26_21, 0, _, 12, 0
    f_addw_rr_body st26_22, 0, _, _, 0
    f_addw_rr_body st26_23, 0, _, _, 0
    f_xor_rr_body st26_24, 0, _, _, 1
    f_and_rr_body st26_25, 0, 12, _, 1
    f_xor_rr_body st26_26, 0, 12, _, 1
    f_addw_rr_body st26_27, 0, 12, _, 0
    f_sd_body st26_28, 0, _, _, 0
    f_srlw_ri_body st26_29, 0, _, _, 0
    f_lw_body st26_30, 0, _, _, 0
    f_sllw_ri_body st26_31, 1, _, _, 0
    f_and_rr_stub st26_0, 0
    f_xor_rr_stub st26_1, 0
    f_addw_rr_stub st26_2, 0
    f_sd_stub st26_3, 0
    f_srlw_ri_stub st26_4, 0
    f_lw_stub st26_5, 0
    f_sllw_ri_stub st26_6, 0
    f_addw_rr_stub st26_7, 0
    f_mov_const_stub st26_8, 0
    f_addw_rr_stub st26_9, 0
    f_addw_rr_stub st26_10, 0
    f_addw_rr_stub st26_11, 0
    f_xor_rr_stub st26_12, 0
    f_and_rr_stub st26_13, 0
    f_xor_rr_stub st26_14, 0
    f_addw_rr_stub st26_15, 0
    f_srlw_ri_stub st26_16, 0
    f_sllw_ri_stub st26_17, 0
    f_addw_rr_stub st26_18, 0
    f_lw_stub st26_19, 0
    f_mov_const_stub st26_20, 0
    f_addw_rr_stub st26_21, 0
    f_addw_rr_stub st26_22, 0
    f_addw_rr_stub st26_23, 0
    f_xor_rr_stub st26_24, 0
    f_and_rr_stub st26_25, 0
    f_xor_rr_stub st26_26, 0
    f_addw_rr_stub st26_27, 0
    f_sd_stub st26_28, 0
    f_srlw_ri_stub st26_29, 0
    f_lw_stub st26_30, 0
    f_sllw_ri_stub st26_31, 1
.gadget stitch_27
    f_ld_body st27_0, 0, _, _, 0
    f_add_ri_body st27_1, 0, _, _, 0
    f_ld_body st27_2, 0, _, _, 0
    f_addi_body st27_3, 0, _, _, 0
    f_jalr_cached_body st27_4, 1, _, _, 0
    f_ld_stub st27_0, 0
    f_add_ri_stub st27_1, 0
    f_ld_stub st27_2, 0
    f_addi_stub st27_3, 0
    f_jalr_cached_stub st27_4, 1
.gadget stitch_28
    f_lw_body st28_0, 0, _, _, 0
    f_addi_body st28_1, 0, _, _, 0
    f_addi_body st28_2, 0, _, _, 0
    f_sll_add_body st28_3, 0, _, _, 0
    f_sd_body st28_4, 0, _, _, 0
    f_lw_body st28_5, 0, _, _, 0
    f_sll_add_body st28_6, 0, _, _, 0
    f_sd_body st28_7, 0, _, _, 0
    f_addi_body st28_8, 0, _, _, 1
    f_ld_body st28_9, 0, 12, _, 1
    f_beq_body st28_10, 1, 12, _, 0
    f_lw_stub st28_0, 0
    f_addi_stub st28_1, 0
    f_addi_stub st28_2, 0
    f_sll_add_stub st28_3, 0
    f_sd_stub st28_4, 0
    f_lw_stub st28_5, 0
    f_sll_add_stub st28_6, 0
    f_sd_stub st28_7, 0
    f_addi_stub st28_8, 0
    f_ld_stub st28_9, 0
    f_beq_stub st28_10, 1
.gadget stitch_29
    f_addi_body st29_0, 0, _, _, 1
    f_sd_body st29_1, 0, _, 12, 0
    f_lw_body st29_2, 0, _, _, 0
    f_lw_body st29_3, 0, _, _, 0
    f_lw_body st29_4, 0, _, _, 0
    f_lw_body st29_5, 0, _, _, 0
    f_lw_body st29_6, 0, _, _, 0
    f_mov_const_body st29_7, 0, _, _, 0
    f_addw_rr_body st29_8, 0, _, _, 0
    f_addw_ri_body st29_9, 0, _, _, 1
    f_addw_rr_body st29_10, 0, 12, _, 0
    f_xor_rr_body st29_11, 0, _, _, 1
    f_and_rr_body st29_12, 0, 12, _, 1
    f_xor_rr_body st29_13, 0, _, 12, 1
    f_addw_rr_body st29_14, 0, 12, _, 0
    f_sd_body st29_15, 0, _, _, 0
    f_srlw_ri_body st29_16, 0, _, _, 0
    f_lw_body st29_17, 0, _, _, 0
    f_sllw_ri_body st29_18, 0, _, _, 1
    f_addw_rr_body st29_19, 0, 12, _, 1
    f_addw_rr_body st29_20, 0, 12, _, 0
    f_xor_rr_body st29_21, 0, _, _, 0
    f_mov_const_body st29_22, 0, _, _, 0
    f_addw_rr_body st29_23, 0, _, _, 0
    f_and_rr_body st29_24, 0, _, _, 0
    f_addw_ri_body st29_25, 0, _, _, 1
    f_addw_rr_body st29_26, 0, 12, _, 0
    f_xor_rr_body st29_27, 0, _, _, 0
    f_lw_body st29_28, 0, _, _, 0
    f_addw_rr_body st29_29, 0, _, _, 1
    f_srlw_ri_body st29_30, 0, 12, _, 0
    f_sllw_ri_body st29_31, 1, _, _, 0
    f_addi_stub st29_0, 0
    f_sd_stub st29_1, 0
    f_lw_stub st29_2, 0
    f_lw_stub st29_3, 0
    f_lw_stub st29_4, 0
    f_lw_stub st29_5, 0
    f_lw_stub st29_6, 0
    f_mov_const_stub st29_7, 0
    f_addw_rr_stub st29_8, 0
    f_addw_ri_stub st29_9, 0
    f_addw_rr_stub st29_10, 0
    f_xor_rr_stub st29_11, 0
    f_and_rr_stub st29_12, 0
    f_xor_rr_stub st29_13, 0
    f_addw_rr_stub st29_14, 0
    f_sd_stub st29_15, 0
    f_srlw_ri_stub st29_16, 0
    f_lw_stub st29_17, 0
    f_sllw_ri_stub st29_18, 0
    f_addw_rr_stub st29_19, 0
    f_addw_rr_stub st29_20, 0
    f_xor_rr_stub st29_21, 0
    f_mov_const_stub st29_22, 0
    f_addw_rr_stub st29_23, 0
    f_and_rr_stub st29_24, 0
    f_addw_ri_stub st29_25, 0
    f_addw_rr_stub st29_26, 0
    f_xor_rr_stub st29_27, 0
    f_lw_stub st29_28, 0
    f_addw_rr_stub st29_29, 0
    f_srlw_ri_stub st29_30, 0
    f_sllw_ri_stub st29_31, 1
.gadget stitch_30
    f_addw_rr_body st30_0, 0, _, _, 0
    f_mov_const_body st30_1, 0, _, _, 0
    f_addw_rr_body st30_2, 0, _, _, 0
    f_addw_ri_body st30_3, 0, _, _, 0
    f_addw_rr_body st30_4, 0, _, _, 0
    f_addw_rr_body st30_5, 0, _, _, 0
    f_xor_rr_body st30_6, 0, _, _, 1
    f_and_rr_body st30_7, 0, 12, _, 0
    f_sd_body st30_8, 0, _, _, 0
    f_xor_rr_body st30_9, 0, _, _, 0
    f_lw_body st30_10, 0, _, _, 0
    f_addw_rr_body st30_11, 0, _, _, 1
    f_srlw_ri_body st30_12, 0, 12, _, 0
    f_mov_const_body st30_13, 0, _, _, 0
    f_sllw_ri_body st30_14, 0, _, _, 1
    f_addw_rr_body st30_15, 0, 12, _, 0
    f_addw_ri_body st30_16, 0, _, _, 0
    f_addw_rr_body st30_17, 0, _, _, 0
    f_addw_rr_body st30_18, 0, _, _, 0
    f_addw_rr_body st30_19, 0, _, _, 0
    f_xor_rr_body st30_20, 0, _, _, 1
    f_and_rr_body st30_21, 0, 12, _, 1
    f_xor_rr_body st30_22, 0, 12, _, 1
    f_addw_rr_body st30_23, 0, 12, _, 0
    f_lw_body st30_24, 0, _, _, 0
    f_srlw_ri_body st30_25, 0, _, _, 0
    f_sllw_ri_body st30_26, 0, _, _, 1
    f_addw_rr_body st30_27, 0, 12, _, 0
    f_mov_const_body st30_28, 0, _, _, 1
    f_addw_rr_body st30_29, 0, _, 12, 0
    f_addw_rr_body st30_30, 0, _, _, 0
    f_addw_rr_body st30_31, 1, _, _, 0
    f_addw_rr_stub st30_0, 0
    f_mov_const_stub st30_1, 0
    f_addw_rr_stub st30_2, 0
    f_addw_ri_stub st30_3, 0
    f_addw_rr_stub st30_4, 0
    f_addw_rr_stub st30_5, 0
    f_xor_rr_stub st30_6, 0
    f_and_rr_stub st30_7, 0
    f_sd_stub st30_8, 0
    f_xor_rr_stub st30_9, 0
    f_lw_stub st30_10, 0
    f_addw_rr_stub st30_11, 0
    f_srlw_ri_stub st30_12, 0
    f_mov_const_stub st30_13, 0
    f_sllw_ri_stub st30_14, 0
    f_addw_rr_stub st30_15, 0
    f_addw_ri_stub st30_16, 0
    f_addw_rr_stub st30_17, 0
    f_addw_rr_stub st30_18, 0
    f_addw_rr_stub st30_19, 0
    f_xor_rr_stub st30_20, 0
    f_and_rr_stub st30_21, 0
    f_xor_rr_stub st30_22, 0
    f_addw_rr_stub st30_23, 0
    f_lw_stub st30_24, 0
    f_srlw_ri_stub st30_25, 0
    f_sllw_ri_stub st30_26, 0
    f_addw_rr_stub st30_27, 0
    f_mov_const_stub st30_28, 0
    f_addw_rr_stub st30_29, 0
    f_addw_rr_stub st30_30, 0
    f_addw_rr_stub st30_31, 1
.gadget stitch_31
    f_xor_rr_body st31_0, 0, _, _, 1
    f_and_rr_body st31_1, 0, 12, _, 1
    f_xor_rr_body st31_2, 0, _, 12, 1
    f_addw_rr_body st31_3, 0, 12, _, 0
    f_sd_body st31_4, 0, _, _, 0
    f_srlw_ri_body st31_5, 0, _, _, 0
    f_lw_body st31_6, 0, _, _, 0
    f_sllw_ri_body st31_7, 0, _, _, 1
    f_addw_rr_body st31_8, 0, 12, _, 0
    f_mov_const_body st31_9, 0, _, _, 1
    f_addw_rr_body st31_10, 0, _, 12, 0
    f_addw_rr_body st31_11, 0, _, _, 0
    f_addw_rr_body st31_12, 0, _, _, 0
    f_xor_rr_body st31_13, 0, _, _, 1
    f_and_rr_body st31_14, 0, 12, _, 1
    f_xor_rr_body st31_15, 0, _, 12, 1
    f_addw_rr_body st31_16, 0, 12, _, 0
    f_lw_body st31_17, 0, _, _, 0
    f_srlw_ri_body st31_18, 0, _, _, 0
    f_sllw_ri_body st31_19, 0, _, _, 1
    f_addw_rr_body st31_20, 0, 12, _, 0
    f_mov_const_body st31_21, 0, _, _, 1
    f_addw_rr_body st31_22, 0, _, 12, 0
    f_addw_rr_body st31_23, 0, _, _, 0
    f_addw_rr_body st31_24, 0, _, _, 0
    f_xor_rr_body st31_25, 0, _, _, 1
    f_and_rr_body st31_26, 0, 12, _, 1
    f_xor_rr_body st31_27, 0, 12, _, 1
    f_addw_rr_body st31_28, 0, 12, _, 0
    f_sd_body st31_29, 0, _, _, 0
    f_srlw_ri_body st31_30, 0, _, _, 0
    f_lw_body st31_31, 1, _, _, 0
    f_xor_rr_stub st31_0, 0
    f_and_rr_stub st31_1, 0
    f_xor_rr_stub st31_2, 0
    f_addw_rr_stub st31_3, 0
    f_sd_stub st31_4, 0
    f_srlw_ri_stub st31_5, 0
    f_lw_stub st31_6, 0
    f_sllw_ri_stub st31_7, 0
    f_addw_rr_stub st31_8, 0
    f_mov_const_stub st31_9, 0
    f_addw_rr_stub st31_10, 0
    f_addw_rr_stub st31_11, 0
    f_addw_rr_stub st31_12, 0
    f_xor_rr_stub st31_13, 0
    f_and_rr_stub st31_14, 0
    f_xor_rr_stub st31_15, 0
    f_addw_rr_stub st31_16, 0
    f_lw_stub st31_17, 0
    f_srlw_ri_stub st31_18, 0
    f_sllw_ri_stub st31_19, 0
    f_addw_rr_stub st31_20, 0
    f_mov_const_stub st31_21, 0
    f_addw_rr_stub st31_22, 0
    f_addw_rr_stub st31_23, 0
    f_addw_rr_stub st31_24, 0
    f_xor_rr_stub st31_25, 0
    f_and_rr_stub st31_26, 0
    f_xor_rr_stub st31_27, 0
    f_addw_rr_stub st31_28, 0
    f_sd_stub st31_29, 0
    f_srlw_ri_stub st31_30, 0
    f_lw_stub st31_31, 1
.gadget stitch_32
    f_sllw_ri_body st32_0, 0, _, _, 1
    f_addw_rr_body st32_1, 0, 12, _, 0
    f_mov_const_body st32_2, 0, _, _, 1
    f_addw_rr_body st32_3, 0, _, 12, 0
    f_addw_rr_body st32_4, 0, _, _, 0
    f_addw_rr_body st32_5, 0, _, _, 0
    f_xor_rr_body st32_6, 0, _, _, 1
    f_and_rr_body st32_7, 0, 12, _, 1
    f_xor_rr_body st32_8, 0, 12, _, 1
    f_addw_rr_body st32_9, 0, 12, _, 0
    f_sd_body st32_10, 0, _, _, 0
    f_srlw_ri_body st32_11, 0, _, _, 0
    f_lw_body st32_12, 0, _, _, 0
    f_sllw_ri_body st32_13, 0, _, _, 1
    f_addw_rr_body st32_14, 0, 12, _, 0
    f_mov_const_body st32_15, 0, _, _, 1
    f_addw_rr_body st32_16, 0, _, 12, 0
    f_addw_rr_body st32_17, 0, _, _, 0
    f_addw_rr_body st32_18, 0, _, _, 0
    f_xor_rr_body st32_19, 0, _, _, 1
    f_and_rr_body st32_20, 0, 12, _, 1
    f_xor_rr_body st32_21, 0, _, 12, 1
    f_addw_rr_body st32_22, 0, 12, _, 1
    f_srlw_ri_body st32_23, 0, 12, _, 0
    f_sllw_ri_body st32_24, 0, _, _, 1
    f_addw_rr_body st32_25, 0, 12, _, 0
    f_lw_body st32_26, 0, _, _, 0
    f_mov_const_body st32_27, 0, _, _, 1
    f_addw_rr_body st32_28, 0, _, 12, 0
    f_addw_rr_body st32_29, 0, _, _, 0
    f_addw_rr_body st32_30, 0, _, _, 0
    f_xor_rr_body st32_31, 1, _, _, 0
    f_sllw_ri_stub st32_0, 0
    f_addw_rr_stub st32_1, 0
    f_mov_const_stub st32_2, 0
    f_addw_rr_stub st32_3, 0
    f_addw_rr_stub st32_4, 0
    f_addw_rr_stub st32_5, 0
    f_xor_rr_stub st32_6, 0
    f_and_rr_stub st32_7, 0
    f_xor_rr_stub st32_8, 0
    f_addw_rr_stub st32_9, 0
    f_sd_stub st32_10, 0
    f_srlw_ri_stub st32_11, 0
    f_lw_stub st32_12, 0
    f_sllw_ri_stub st32_13, 0
    f_addw_rr_stub st32_14, 0
    f_mov_const_stub st32_15, 0
    f_addw_rr_stub st32_16, 0
    f_addw_rr_stub st32_17, 0
    f_addw_rr_stub st32_18, 0
    f_xor_rr_stub st32_19, 0
    f_and_rr_stub st32_20, 0
    f_xor_rr_stub st32_21, 0
    f_addw_rr_stub st32_22, 0
    f_srlw_ri_stub st32_23, 0
    f_sllw_ri_stub st32_24, 0
    f_addw_rr_stub st32_25, 0
    f_lw_stub st32_26, 0
    f_mov_const_stub st32_27, 0
    f_addw_rr_stub st32_28, 0
    f_addw_rr_stub st32_29, 0
    f_addw_rr_stub st32_30, 0
    f_xor_rr_stub st32_31, 1
.gadget stitch_33
    f_addw_rr_body st33_0, 0, _, _, 0
    f_mov_const_body st33_1, 0, _, _, 1
    f_addw_rr_body st33_2, 0, _, 12, 0
    f_addw_rr_body st33_3, 0, _, _, 0
    f_addw_rr_body st33_4, 0, _, _, 0
    f_xor_rr_body st33_5, 0, _, _, 1
    f_and_rr_body st33_6, 0, 12, _, 1
    f_xor_rr_body st33_7, 0, _, 12, 1
    f_addw_rr_body st33_8, 0, 12, _, 1
    f_srlw_ri_body st33_9, 0, 12, _, 0
    f_sllw_ri_body st33_10, 0, _, _, 1
    f_addw_rr_body st33_11, 0, 12, _, 0
    f_lw_body st33_12, 0, _, _, 0
    f_sd_body st33_13, 0, _, _, 0
    f_mov_const_body st33_14, 0, _, _, 1
    f_addw_rr_body st33_15, 0, _, 12, 0
    f_addw_rr_body st33_16, 0, _, _, 0
    f_addw_rr_body st33_17, 0, _, _, 0
    f_xor_rr_body st33_18, 0, _, _, 1
    f_and_rr_body st33_19, 0, 12, _, 1
    f_xor_rr_body st33_20, 0, _, 12, 1
    f_addw_rr_body st33_21, 0, 12, _, 0
    f_sd_body st33_22, 0, _, _, 0
    f_srlw_ri_body st33_23, 0, _, _, 0
    f_lw_body st33_24, 0, _, _, 0
    f_sllw_ri_body st33_25, 0, _, _, 1
    f_addw_rr_body st33_26, 0, 12, _, 0
    f_mov_const_body st33_27, 0, _, _, 1
    f_addw_rr_body st33_28, 0, _, 12, 0
    f_addw_rr_body st33_29, 0, _, _, 0
    f_addw_rr_body st33_30, 0, _, _, 0
    f_xor_rr_body st33_31, 1, _, _, 0
    f_addw_rr_stub st33_0, 0
    f_mov_const_stub st33_1, 0
    f_addw_rr_stub st33_2, 0
    f_addw_rr_stub st33_3, 0
    f_addw_rr_stub st33_4, 0
    f_xor_rr_stub st33_5, 0
    f_and_rr_stub st33_6, 0
    f_xor_rr_stub st33_7, 0
    f_addw_rr_stub st33_8, 0
    f_srlw_ri_stub st33_9, 0
    f_sllw_ri_stub st33_10, 0
    f_addw_rr_stub st33_11, 0
    f_lw_stub st33_12, 0
    f_sd_stub st33_13, 0
    f_mov_const_stub st33_14, 0
    f_addw_rr_stub st33_15, 0
    f_addw_rr_stub st33_16, 0
    f_addw_rr_stub st33_17, 0
    f_xor_rr_stub st33_18, 0
    f_and_rr_stub st33_19, 0
    f_xor_rr_stub st33_20, 0
    f_addw_rr_stub st33_21, 0
    f_sd_stub st33_22, 0
    f_srlw_ri_stub st33_23, 0
    f_lw_stub st33_24, 0
    f_sllw_ri_stub st33_25, 0
    f_addw_rr_stub st33_26, 0
    f_mov_const_stub st33_27, 0
    f_addw_rr_stub st33_28, 0
    f_addw_rr_stub st33_29, 0
    f_addw_rr_stub st33_30, 0
    f_xor_rr_stub st33_31, 1
.gadget stitch_34
    f_xor_rr_body st34_0, 0, _, _, 1
    f_and_rr_body st34_1, 0, _, 12, 1
    f_xor_rr_body st34_2, 0, _, 12, 1
    f_addw_rr_body st34_3, 0, 12, _, 1
    f_srlw_ri_body st34_4, 0, 12, _, 0
    f_sllw_ri_body st34_5, 0, _, _, 1
    f_addw_rr_body st34_6, 0, 12, _, 0
    f_mov_const_body st34_7, 0, _, _, 0
    f_addw_rr_body st34_8, 0, _, _, 0
    f_addw_rr_body st34_9, 0, _, _, 1
    f_addw_rr_body st34_10, 0, 12, _, 0
    f_xor_rr_body st34_11, 0, _, _, 1
    f_and_rr_body st34_12, 0, 12, _, 1
    f_xor_rr_body st34_13, 0, 12, _, 1
    f_addw_rr_body st34_14, 0, 12, _, 1
    f_srlw_ri_body st34_15, 0, 12, _, 0
    f_sllw_ri_body st34_16, 0, _, _, 1
    f_addw_rr_body st34_17, 0, 12, _, 0
    f_mov_const_body st34_18, 0, _, _, 0
    f_addw_rr_body st34_19, 0, _, _, 0
    f_addw_ri_body st34_20, 0, _, _, 0
    f_xor_rr_body st34_21, 0, _, _, 0
    f_addw_rr_body st34_22, 0, _, _, 1
    f_addw_rr_body st34_23, 0, 12, _, 0
    f_and_rr_body st34_24, 0, _, _, 1
    f_xor_rr_body st34_25, 0, _, 12, 1
    f_addw_rr_body st34_26, 0, 12, _, 1
    f_srlw_ri_body st34_27, 0, 12, _, 0
    f_sllw_ri_body st34_28, 0, _, _, 1
    f_addw_rr_body st34_29, 0, 12, _, 0
    f_mov_const_body st34_30, 0, _, _, 0
    f_addw_rr_body st34_31, 1, _, _, 0
    f_xor_rr_stub st34_0, 0
    f_and_rr_stub st34_1, 0
    f_xor_rr_stub st34_2, 0
    f_addw_rr_stub st34_3, 0
    f_srlw_ri_stub st34_4, 0
    f_sllw_ri_stub st34_5, 0
    f_addw_rr_stub st34_6, 0
    f_mov_const_stub st34_7, 0
    f_addw_rr_stub st34_8, 0
    f_addw_rr_stub st34_9, 0
    f_addw_rr_stub st34_10, 0
    f_xor_rr_stub st34_11, 0
    f_and_rr_stub st34_12, 0
    f_xor_rr_stub st34_13, 0
    f_addw_rr_stub st34_14, 0
    f_srlw_ri_stub st34_15, 0
    f_sllw_ri_stub st34_16, 0
    f_addw_rr_stub st34_17, 0
    f_mov_const_stub st34_18, 0
    f_addw_rr_stub st34_19, 0
    f_addw_ri_stub st34_20, 0
    f_xor_rr_stub st34_21, 0
    f_addw_rr_stub st34_22, 0
    f_addw_rr_stub st34_23, 0
    f_and_rr_stub st34_24, 0
    f_xor_rr_stub st34_25, 0
    f_addw_rr_stub st34_26, 0
    f_srlw_ri_stub st34_27, 0
    f_sllw_ri_stub st34_28, 0
    f_addw_rr_stub st34_29, 0
    f_mov_const_stub st34_30, 0
    f_addw_rr_stub st34_31, 1
.gadget stitch_35
    f_and_ri_body st35_0, 0, _, _, 0
    f_add_ri_body st35_1, 0, _, _, 0
    f_beq_body st35_2, 1, _, _, 0
    f_and_ri_stub st35_0, 0
    f_add_ri_stub st35_1, 0
    f_beq_stub st35_2, 1
.gadget stitch_36
    f_sd_body st36_0, 0, _, _, 0
    f_add_ri_body st36_1, 0, _, _, 0
    f_add_ri_body st36_2, 0, _, _, 0
    f_add_ri_body st36_3, 0, _, _, 0
    f_addi_body st36_4, 0, _, _, 0
    f_mov_const_body st36_5, 0, _, _, 0
    f_lw_body st36_6, 0, _, _, 1
    f_bltu_body st36_7, 1, 12, _, 0
    f_sd_stub st36_0, 0
    f_add_ri_stub st36_1, 0
    f_add_ri_stub st36_2, 0
    f_add_ri_stub st36_3, 0
    f_addi_stub st36_4, 0
    f_mov_const_stub st36_5, 0
    f_lw_stub st36_6, 0
    f_bltu_stub st36_7, 1
.gadget stitch_37
    f_add_ri_body st37_0, 0, _, _, 0
    f_add_ri_body st37_1, 0, _, _, 0
    f_jal_link_body st37_2, 1, _, _, 0
    f_add_ri_stub st37_0, 0
    f_add_ri_stub st37_1, 0
    f_jal_link_stub st37_2, 1
.gadget stitch_38
    f_sllw_ri_body st38_0, 0, _, _, 1
    f_addw_rr_body st38_1, 0, 12, _, 0
    f_mov_const_body st38_2, 0, _, _, 1
    f_addw_rr_body st38_3, 0, _, 12, 0
    f_addw_rr_body st38_4, 0, _, _, 0
    f_addw_rr_body st38_5, 0, _, _, 0
    f_xor_rr_body st38_6, 0, _, _, 1
    f_xor_rr_body st38_7, 0, 12, _, 1
    f_addw_rr_body st38_8, 0, 12, _, 1
    f_srlw_ri_body st38_9, 0, 12, _, 0
    f_sllw_ri_body st38_10, 0, _, _, 1
    f_addw_rr_body st38_11, 0, 12, _, 0
    f_mov_const_body st38_12, 0, _, _, 1
    f_addw_rr_body st38_13, 0, _, 12, 0
    f_addw_rr_body st38_14, 0, _, _, 0
    f_addw_rr_body st38_15, 0, _, _, 0
    f_xor_rr_body st38_16, 0, _, _, 1
    f_xor_rr_body st38_17, 0, 12, _, 1
    f_addw_rr_body st38_18, 0, 12, _, 1
    f_srlw_ri_body st38_19, 0, 12, _, 0
    f_sllw_ri_body st38_20, 0, _, _, 1
    f_addw_rr_body st38_21, 0, 12, _, 0
    f_mov_const_body st38_22, 0, _, _, 1
    f_addw_rr_body st38_23, 0, _, 12, 0
    f_addw_rr_body st38_24, 0, _, _, 0
    f_addw_rr_body st38_25, 0, _, _, 0
    f_xor_rr_body st38_26, 0, _, _, 1
    f_xor_rr_body st38_27, 0, 12, _, 1
    f_addw_rr_body st38_28, 0, 12, _, 1
    f_srlw_ri_body st38_29, 0, 12, _, 0
    f_sllw_ri_body st38_30, 0, _, _, 1
    f_addw_rr_body st38_31, 1, 12, _, 0
    f_sllw_ri_stub st38_0, 0
    f_addw_rr_stub st38_1, 0
    f_mov_const_stub st38_2, 0
    f_addw_rr_stub st38_3, 0
    f_addw_rr_stub st38_4, 0
    f_addw_rr_stub st38_5, 0
    f_xor_rr_stub st38_6, 0
    f_xor_rr_stub st38_7, 0
    f_addw_rr_stub st38_8, 0
    f_srlw_ri_stub st38_9, 0
    f_sllw_ri_stub st38_10, 0
    f_addw_rr_stub st38_11, 0
    f_mov_const_stub st38_12, 0
    f_addw_rr_stub st38_13, 0
    f_addw_rr_stub st38_14, 0
    f_addw_rr_stub st38_15, 0
    f_xor_rr_stub st38_16, 0
    f_xor_rr_stub st38_17, 0
    f_addw_rr_stub st38_18, 0
    f_srlw_ri_stub st38_19, 0
    f_sllw_ri_stub st38_20, 0
    f_addw_rr_stub st38_21, 0
    f_mov_const_stub st38_22, 0
    f_addw_rr_stub st38_23, 0
    f_addw_rr_stub st38_24, 0
    f_addw_rr_stub st38_25, 0
    f_xor_rr_stub st38_26, 0
    f_xor_rr_stub st38_27, 0
    f_addw_rr_stub st38_28, 0
    f_srlw_ri_stub st38_29, 0
    f_sllw_ri_stub st38_30, 0
    f_addw_rr_stub st38_31, 1
.gadget stitch_39
    f_mov_const_body st39_0, 0, _, _, 1
    f_addw_rr_body st39_1, 0, _, 12, 0
    f_addw_rr_body st39_2, 0, _, _, 0
    f_addw_rr_body st39_3, 0, _, _, 0
    f_xor_rr_body st39_4, 0, _, _, 1
    f_xor_rr_body st39_5, 0, 12, _, 1
    f_addw_rr_body st39_6, 0, 12, _, 1
    f_srlw_ri_body st39_7, 0, 12, _, 0
    f_sllw_ri_body st39_8, 0, _, _, 1
    f_addw_rr_body st39_9, 0, 12, _, 0
    f_mov_const_body st39_10, 0, _, _, 1
    f_addw_rr_body st39_11, 0, _, 12, 0
    f_addw_rr_body st39_12, 0, _, _, 0
    f_addw_rr_body st39_13, 0, _, _, 0
    f_xor_rr_body st39_14, 0, _, _, 1
    f_xor_rr_body st39_15, 0, 12, _, 1
    f_addw_rr_body st39_16, 0, 12, _, 1
    f_srlw_ri_body st39_17, 0, 12, _, 0
    f_sllw_ri_body st39_18, 0, _, _, 1
    f_addw_rr_body st39_19, 0, 12, _, 0
    f_mov_const_body st39_20, 0, _, _, 1
    f_addw_rr_body st39_21, 0, 12, _, 0
    f_addw_rr_body st39_22, 0, _, _, 0
    f_addw_rr_body st39_23, 0, _, _, 0
    f_xor_rr_body st39_24, 0, _, _, 1
    f_xor_rr_body st39_25, 0, 12, _, 1
    f_addw_rr_body st39_26, 0, 12, _, 1
    f_srlw_ri_body st39_27, 0, 12, _, 0
    f_sllw_ri_body st39_28, 0, _, _, 1
    f_addw_rr_body st39_29, 0, 12, _, 0
    f_mov_const_body st39_30, 0, _, _, 1
    f_addw_rr_body st39_31, 1, _, 12, 0
    f_mov_const_stub st39_0, 0
    f_addw_rr_stub st39_1, 0
    f_addw_rr_stub st39_2, 0
    f_addw_rr_stub st39_3, 0
    f_xor_rr_stub st39_4, 0
    f_xor_rr_stub st39_5, 0
    f_addw_rr_stub st39_6, 0
    f_srlw_ri_stub st39_7, 0
    f_sllw_ri_stub st39_8, 0
    f_addw_rr_stub st39_9, 0
    f_mov_const_stub st39_10, 0
    f_addw_rr_stub st39_11, 0
    f_addw_rr_stub st39_12, 0
    f_addw_rr_stub st39_13, 0
    f_xor_rr_stub st39_14, 0
    f_xor_rr_stub st39_15, 0
    f_addw_rr_stub st39_16, 0
    f_srlw_ri_stub st39_17, 0
    f_sllw_ri_stub st39_18, 0
    f_addw_rr_stub st39_19, 0
    f_mov_const_stub st39_20, 0
    f_addw_rr_stub st39_21, 0
    f_addw_rr_stub st39_22, 0
    f_addw_rr_stub st39_23, 0
    f_xor_rr_stub st39_24, 0
    f_xor_rr_stub st39_25, 0
    f_addw_rr_stub st39_26, 0
    f_srlw_ri_stub st39_27, 0
    f_sllw_ri_stub st39_28, 0
    f_addw_rr_stub st39_29, 0
    f_mov_const_stub st39_30, 0
    f_addw_rr_stub st39_31, 1
.gadget stitch_40
    f_addw_rr_body st40_0, 0, _, _, 0
    f_lw_body st40_1, 0, _, _, 0
    f_mov_const_body st40_2, 0, _, _, 1
    f_addw_rr_body st40_3, 0, _, 12, 0
    f_addw_rr_body st40_4, 0, _, _, 0
    f_addw_rr_body st40_5, 0, _, _, 0
    f_xor_rr_body st40_6, 0, _, _, 1
    f_and_rr_body st40_7, 0, 12, _, 1
    f_xor_rr_body st40_8, 0, 12, _, 1
    f_addw_rr_body st40_9, 0, 12, _, 1
    f_srlw_ri_body st40_10, 0, 12, _, 0
    f_sllw_ri_body st40_11, 0, _, _, 1
    f_addw_rr_body st40_12, 0, 12, _, 0
    f_mov_const_body st40_13, 0, _, _, 0
    f_addw_rr_body st40_14, 0, _, _, 0
    f_addw_rr_body st40_15, 0, _, _, 1
    f_addw_rr_body st40_16, 0, 12, _, 0
    f_xor_rr_body st40_17, 0, _, _, 1
    f_and_rr_body st40_18, 0, _, 12, 1
    f_xor_rr_body st40_19, 0, 12, _, 1
    f_addw_rr_body st40_20, 0, 12, _, 1
    f_srlw_ri_body st40_21, 0, 12, _, 0
    f_sllw_ri_body st40_22, 0, _, _, 1
    f_addw_rr_body st40_23, 0, 12, _, 0
    f_mov_const_body st40_24, 0, _, _, 0
    f_addw_rr_body st40_25, 0, _, _, 0
    f_addw_rr_body st40_26, 0, _, _, 1
    f_addw_rr_body st40_27, 0, 12, _, 0
    f_xor_rr_body st40_28, 0, _, _, 1
    f_and_rr_body st40_29, 0, _, 12, 1
    f_xor_rr_body st40_30, 0, _, 12, 1
    f_addw_rr_body st40_31, 1, 12, _, 0
    f_addw_rr_stub st40_0, 0
    f_lw_stub st40_1, 0
    f_mov_const_stub st40_2, 0
    f_addw_rr_stub st40_3, 0
    f_addw_rr_stub st40_4, 0
    f_addw_rr_stub st40_5, 0
    f_xor_rr_stub st40_6, 0
    f_and_rr_stub st40_7, 0
    f_xor_rr_stub st40_8, 0
    f_addw_rr_stub st40_9, 0
    f_srlw_ri_stub st40_10, 0
    f_sllw_ri_stub st40_11, 0
    f_addw_rr_stub st40_12, 0
    f_mov_const_stub st40_13, 0
    f_addw_rr_stub st40_14, 0
    f_addw_rr_stub st40_15, 0
    f_addw_rr_stub st40_16, 0
    f_xor_rr_stub st40_17, 0
    f_and_rr_stub st40_18, 0
    f_xor_rr_stub st40_19, 0
    f_addw_rr_stub st40_20, 0
    f_srlw_ri_stub st40_21, 0
    f_sllw_ri_stub st40_22, 0
    f_addw_rr_stub st40_23, 0
    f_mov_const_stub st40_24, 0
    f_addw_rr_stub st40_25, 0
    f_addw_rr_stub st40_26, 0
    f_addw_rr_stub st40_27, 0
    f_xor_rr_stub st40_28, 0
    f_and_rr_stub st40_29, 0
    f_xor_rr_stub st40_30, 0
    f_addw_rr_stub st40_31, 1
.gadget stitch_41
    f_srlw_ri_body st41_0, 0, _, _, 0
    f_sllw_ri_body st41_1, 0, _, _, 1
    f_addw_rr_body st41_2, 0, 12, _, 0
    f_mov_const_body st41_3, 0, _, _, 0
    f_addw_rr_body st41_4, 0, _, _, 0
    f_addw_rr_body st41_5, 0, _, _, 1
    f_addw_rr_body st41_6, 0, 12, _, 0
    f_xor_rr_body st41_7, 0, _, _, 1
    f_and_rr_body st41_8, 0, 12, _, 1
    f_xor_rr_body st41_9, 0, 12, _, 1
    f_addw_rr_body st41_10, 0, 12, _, 1
    f_srlw_ri_body st41_11, 0, 12, _, 0
    f_sllw_ri_body st41_12, 0, _, _, 1
    f_addw_rr_body st41_13, 0, 12, _, 0
    f_mov_const_body st41_14, 0, _, _, 0
    f_addw_rr_body st41_15, 0, _, _, 0
    f_addw_rr_body st41_16, 0, _, _, 1
    f_addw_rr_body st41_17, 0, 12, _, 0
    f_xor_rr_body st41_18, 0, _, _, 1
    f_and_rr_body st41_19, 0, 12, _, 1
    f_xor_rr_body st41_20, 0, _, 12, 1
    f_addw_rr_body st41_21, 0, 12, _, 1
    f_srlw_ri_body st41_22, 0, 12, _, 0
    f_sllw_ri_body st41_23, 0, _, _, 1
    f_addw_rr_body st41_24, 0, 12, _, 0
    f_mov_const_body st41_25, 0, _, _, 0
    f_addw_rr_body st41_26, 0, _, _, 0
    f_addw_rr_body st41_27, 0, _, _, 1
    f_addw_rr_body st41_28, 0, 12, _, 0
    f_xor_rr_body st41_29, 0, _, _, 1
    f_and_rr_body st41_30, 0, _, 12, 1
    f_xor_rr_body st41_31, 1, 12, _, 0
    f_srlw_ri_stub st41_0, 0
    f_sllw_ri_stub st41_1, 0
    f_addw_rr_stub st41_2, 0
    f_mov_const_stub st41_3, 0
    f_addw_rr_stub st41_4, 0
    f_addw_rr_stub st41_5, 0
    f_addw_rr_stub st41_6, 0
    f_xor_rr_stub st41_7, 0
    f_and_rr_stub st41_8, 0
    f_xor_rr_stub st41_9, 0
    f_addw_rr_stub st41_10, 0
    f_srlw_ri_stub st41_11, 0
    f_sllw_ri_stub st41_12, 0
    f_addw_rr_stub st41_13, 0
    f_mov_const_stub st41_14, 0
    f_addw_rr_stub st41_15, 0
    f_addw_rr_stub st41_16, 0
    f_addw_rr_stub st41_17, 0
    f_xor_rr_stub st41_18, 0
    f_and_rr_stub st41_19, 0
    f_xor_rr_stub st41_20, 0
    f_addw_rr_stub st41_21, 0
    f_srlw_ri_stub st41_22, 0
    f_sllw_ri_stub st41_23, 0
    f_addw_rr_stub st41_24, 0
    f_mov_const_stub st41_25, 0
    f_addw_rr_stub st41_26, 0
    f_addw_rr_stub st41_27, 0
    f_addw_rr_stub st41_28, 0
    f_xor_rr_stub st41_29, 0
    f_and_rr_stub st41_30, 0
    f_xor_rr_stub st41_31, 1
.gadget stitch_42
    f_addw_rr_body st42_0, 0, _, _, 1
    f_srlw_ri_body st42_1, 0, 12, _, 0
    f_sllw_ri_body st42_2, 0, _, _, 1
    f_addw_rr_body st42_3, 0, 12, _, 0
    f_mov_const_body st42_4, 0, _, _, 0
    f_addw_rr_body st42_5, 0, _, _, 0
    f_addw_rr_body st42_6, 0, _, _, 1
    f_addw_rr_body st42_7, 0, 12, _, 0
    f_xor_rr_body st42_8, 0, _, _, 1
    f_and_rr_body st42_9, 0, _, 12, 1
    f_xor_rr_body st42_10, 0, _, 12, 1
    f_addw_rr_body st42_11, 0, 12, _, 1
    f_srlw_ri_body st42_12, 0, 12, _, 0
    f_sllw_ri_body st42_13, 0, _, _, 1
    f_addw_rr_body st42_14, 0, 12, _, 0
    f_mov_const_body st42_15, 0, _, _, 0
    f_addw_rr_body st42_16, 0, _, _, 0
    f_addw_rr_body st42_17, 0, _, _, 1
    f_addw_rr_body st42_18, 0, 12, _, 0
    f_xor_rr_body st42_19, 0, _, _, 1
    f_and_rr_body st42_20, 0, 12, _, 1
    f_xor_rr_body st42_21, 0, 12, _, 1
    f_addw_rr_body st42_22, 0, 12, _, 1
    f_srlw_ri_body st42_23, 0, 12, _, 0
    f_sllw_ri_body st42_24, 0, _, _, 1
    f_addw_rr_body st42_25, 0, 12, _, 0
    f_mov_const_body st42_26, 0, _, _, 0
    f_addw_rr_body st42_27, 0, _, _, 0
    f_addw_rr_body st42_28, 0, _, _, 1
    f_addw_rr_body st42_29, 0, 12, _, 0
    f_xor_rr_body st42_30, 0, _, _, 1
    f_and_rr_body st42_31, 1, 12, _, 0
    f_addw_rr_stub st42_0, 0
    f_srlw_ri_stub st42_1, 0
    f_sllw_ri_stub st42_2, 0
    f_addw_rr_stub st42_3, 0
    f_mov_const_stub st42_4, 0
    f_addw_rr_stub st42_5, 0
    f_addw_rr_stub st42_6, 0
    f_addw_rr_stub st42_7, 0
    f_xor_rr_stub st42_8, 0
    f_and_rr_stub st42_9, 0
    f_xor_rr_stub st42_10, 0
    f_addw_rr_stub st42_11, 0
    f_srlw_ri_stub st42_12, 0
    f_sllw_ri_stub st42_13, 0
    f_addw_rr_stub st42_14, 0
    f_mov_const_stub st42_15, 0
    f_addw_rr_stub st42_16, 0
    f_addw_rr_stub st42_17, 0
    f_addw_rr_stub st42_18, 0
    f_xor_rr_stub st42_19, 0
    f_and_rr_stub st42_20, 0
    f_xor_rr_stub st42_21, 0
    f_addw_rr_stub st42_22, 0
    f_srlw_ri_stub st42_23, 0
    f_sllw_ri_stub st42_24, 0
    f_addw_rr_stub st42_25, 0
    f_mov_const_stub st42_26, 0
    f_addw_rr_stub st42_27, 0
    f_addw_rr_stub st42_28, 0
    f_addw_rr_stub st42_29, 0
    f_xor_rr_stub st42_30, 0
    f_and_rr_stub st42_31, 1
.gadget stitch_43
    f_xor_rr_body st43_0, 0, _, _, 1
    f_addw_rr_body st43_1, 0, 12, _, 1
    f_srlw_ri_body st43_2, 0, 12, _, 0
    f_sllw_ri_body st43_3, 0, _, _, 1
    f_addw_rr_body st43_4, 0, 12, _, 0
    f_mov_const_body st43_5, 0, _, _, 0
    f_addw_rr_body st43_6, 0, _, _, 0
    f_addw_rr_body st43_7, 0, _, _, 1
    f_addw_rr_body st43_8, 0, 12, _, 0
    f_xor_rr_body st43_9, 0, _, _, 1
    f_and_rr_body st43_10, 0, _, 12, 1
    f_xor_rr_body st43_11, 0, 12, _, 1
    f_addw_rr_body st43_12, 0, 12, _, 1
    f_srlw_ri_body st43_13, 0, 12, _, 0
    f_sllw_ri_body st43_14, 0, _, _, 1
    f_addw_rr_body st43_15, 0, 12, _, 0
    f_mov_const_body st43_16, 0, _, _, 0
    f_addw_rr_body st43_17, 0, _, _, 0
    f_addw_rr_body st43_18, 0, _, _, 1
    f_addw_rr_body st43_19, 0, 12, _, 0
    f_xor_rr_body st43_20, 0, _, _, 1
    f_and_rr_body st43_21, 0, _, 12, 1
    f_xor_rr_body st43_22, 0, _, 12, 1
    f_addw_rr_body st43_23, 0, 12, _, 1
    f_srlw_ri_body st43_24, 0, 12, _, 0
    f_sllw_ri_body st43_25, 0, _, _, 1
    f_addw_rr_body st43_26, 0, 12, _, 0
    f_mov_const_body st43_27, 0, _, _, 0
    f_addw_rr_body st43_28, 0, _, _, 0
    f_addw_rr_body st43_29, 0, _, _, 1
    f_addw_rr_body st43_30, 0, 12, _, 0
    f_xor_rr_body st43_31, 1, _, _, 0
    f_xor_rr_stub st43_0, 0
    f_addw_rr_stub st43_1, 0
    f_srlw_ri_stub st43_2, 0
    f_sllw_ri_stub st43_3, 0
    f_addw_rr_stub st43_4, 0
    f_mov_const_stub st43_5, 0
    f_addw_rr_stub st43_6, 0
    f_addw_rr_stub st43_7, 0
    f_addw_rr_stub st43_8, 0
    f_xor_rr_stub st43_9, 0
    f_and_rr_stub st43_10, 0
    f_xor_rr_stub st43_11, 0
    f_addw_rr_stub st43_12, 0
    f_srlw_ri_stub st43_13, 0
    f_sllw_ri_stub st43_14, 0
    f_addw_rr_stub st43_15, 0
    f_mov_const_stub st43_16, 0
    f_addw_rr_stub st43_17, 0
    f_addw_rr_stub st43_18, 0
    f_addw_rr_stub st43_19, 0
    f_xor_rr_stub st43_20, 0
    f_and_rr_stub st43_21, 0
    f_xor_rr_stub st43_22, 0
    f_addw_rr_stub st43_23, 0
    f_srlw_ri_stub st43_24, 0
    f_sllw_ri_stub st43_25, 0
    f_addw_rr_stub st43_26, 0
    f_mov_const_stub st43_27, 0
    f_addw_rr_stub st43_28, 0
    f_addw_rr_stub st43_29, 0
    f_addw_rr_stub st43_30, 0
    f_xor_rr_stub st43_31, 1
.gadget stitch_44
    f_and_rr_body st44_0, 0, _, _, 1
    f_xor_rr_body st44_1, 0, 12, _, 1
    f_addw_rr_body st44_2, 0, 12, _, 1
    f_srlw_ri_body st44_3, 0, 12, _, 0
    f_sllw_ri_body st44_4, 0, _, _, 1
    f_addw_rr_body st44_5, 0, 12, _, 0
    f_mov_const_body st44_6, 0, _, _, 0
    f_addw_rr_body st44_7, 0, _, _, 0
    f_addw_rr_body st44_8, 0, _, _, 1
    f_addw_rr_body st44_9, 0, 12, _, 0
    f_xor_rr_body st44_10, 0, _, _, 1
    f_and_rr_body st44_11, 0, 12, _, 1
    f_xor_rr_body st44_12, 0, _, 12, 1
    f_addw_rr_body st44_13, 0, 12, _, 1
    f_srlw_ri_body st44_14, 0, 12, _, 0
    f_sllw_ri_body st44_15, 0, _, _, 1
    f_addw_rr_body st44_16, 0, 12, _, 0
    f_mov_const_body st44_17, 0, _, _, 0
    f_addw_rr_body st44_18, 0, _, _, 0
    f_addw_rr_body st44_19, 0, _, _, 1
    f_addw_rr_body st44_20, 0, 12, _, 0
    f_xor_rr_body st44_21, 0, _, _, 1
    f_and_rr_body st44_22, 0, _, 12, 1
    f_xor_rr_body st44_23, 0, 12, _, 1
    f_addw_rr_body st44_24, 0, 12, _, 1
    f_srlw_ri_body st44_25, 0, 12, _, 0
    f_sllw_ri_body st44_26, 0, _, _, 1
    f_addw_rr_body st44_27, 0, 12, _, 0
    f_mov_const_body st44_28, 0, _, _, 0
    f_addw_rr_body st44_29, 0, _, _, 0
    f_addw_rr_body st44_30, 0, _, _, 1
    f_addw_rr_body st44_31, 1, 12, _, 0
    f_and_rr_stub st44_0, 0
    f_xor_rr_stub st44_1, 0
    f_addw_rr_stub st44_2, 0
    f_srlw_ri_stub st44_3, 0
    f_sllw_ri_stub st44_4, 0
    f_addw_rr_stub st44_5, 0
    f_mov_const_stub st44_6, 0
    f_addw_rr_stub st44_7, 0
    f_addw_rr_stub st44_8, 0
    f_addw_rr_stub st44_9, 0
    f_xor_rr_stub st44_10, 0
    f_and_rr_stub st44_11, 0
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
    f_and_rr_stub st44_22, 0
    f_xor_rr_stub st44_23, 0
    f_addw_rr_stub st44_24, 0
    f_srlw_ri_stub st44_25, 0
    f_sllw_ri_stub st44_26, 0
    f_addw_rr_stub st44_27, 0
    f_mov_const_stub st44_28, 0
    f_addw_rr_stub st44_29, 0
    f_addw_rr_stub st44_30, 0
    f_addw_rr_stub st44_31, 1
.gadget stitch_45
    f_addw_rr_body st45_0, 0, _, _, 1
    f_addw_rr_body st45_1, 0, 12, _, 0
    f_xor_rr_body st45_2, 0, _, _, 1
    f_addw_rr_body st45_3, 0, 12, _, 1
    f_srlw_ri_body st45_4, 0, 12, _, 0
    f_sllw_ri_body st45_5, 0, _, _, 1
    f_addw_rr_body st45_6, 0, 12, _, 0
    f_mov_const_body st45_7, 0, _, _, 1
    f_addw_rr_body st45_8, 0, _, 12, 0
    f_addw_rr_body st45_9, 0, _, _, 0
    f_addw_rr_body st45_10, 0, _, _, 0
    f_xor_rr_body st45_11, 0, _, _, 1
    f_xor_rr_body st45_12, 0, 12, _, 1
    f_addw_rr_body st45_13, 0, 12, _, 1
    f_srlw_ri_body st45_14, 0, 12, _, 0
    f_sllw_ri_body st45_15, 0, _, _, 1
    f_addw_rr_body st45_16, 0, 12, _, 0
    f_mov_const_body st45_17, 0, _, _, 1
    f_addw_rr_body st45_18, 0, _, 12, 0
    f_addw_rr_body st45_19, 0, _, _, 0
    f_addw_rr_body st45_20, 0, _, _, 0
    f_xor_rr_body st45_21, 0, _, _, 1
    f_xor_rr_body st45_22, 0, 12, _, 1
    f_addw_rr_body st45_23, 0, 12, _, 1
    f_srlw_ri_body st45_24, 0, 12, _, 0
    f_sllw_ri_body st45_25, 0, _, _, 1
    f_addw_rr_body st45_26, 0, 12, _, 0
    f_mov_const_body st45_27, 0, _, _, 1
    f_addw_rr_body st45_28, 0, _, 12, 0
    f_addw_rr_body st45_29, 0, _, _, 0
    f_addw_rr_body st45_30, 0, _, _, 0
    f_xor_rr_body st45_31, 1, _, _, 0
    f_addw_rr_stub st45_0, 0
    f_addw_rr_stub st45_1, 0
    f_xor_rr_stub st45_2, 0
    f_addw_rr_stub st45_3, 0
    f_srlw_ri_stub st45_4, 0
    f_sllw_ri_stub st45_5, 0
    f_addw_rr_stub st45_6, 0
    f_mov_const_stub st45_7, 0
    f_addw_rr_stub st45_8, 0
    f_addw_rr_stub st45_9, 0
    f_addw_rr_stub st45_10, 0
    f_xor_rr_stub st45_11, 0
    f_xor_rr_stub st45_12, 0
    f_addw_rr_stub st45_13, 0
    f_srlw_ri_stub st45_14, 0
    f_sllw_ri_stub st45_15, 0
    f_addw_rr_stub st45_16, 0
    f_mov_const_stub st45_17, 0
    f_addw_rr_stub st45_18, 0
    f_addw_rr_stub st45_19, 0
    f_addw_rr_stub st45_20, 0
    f_xor_rr_stub st45_21, 0
    f_xor_rr_stub st45_22, 0
    f_addw_rr_stub st45_23, 0
    f_srlw_ri_stub st45_24, 0
    f_sllw_ri_stub st45_25, 0
    f_addw_rr_stub st45_26, 0
    f_mov_const_stub st45_27, 0
    f_addw_rr_stub st45_28, 0
    f_addw_rr_stub st45_29, 0
    f_addw_rr_stub st45_30, 0
    f_xor_rr_stub st45_31, 1
.gadget stitch_46
    f_xor_rr_body st46_0, 0, _, _, 1
    f_addw_rr_body st46_1, 0, 12, _, 1
    f_srlw_ri_body st46_2, 0, 12, _, 0
    f_sllw_ri_body st46_3, 0, _, _, 1
    f_addw_rr_body st46_4, 0, 12, _, 0
    f_mov_const_body st46_5, 0, _, _, 0
    f_addw_rr_body st46_6, 0, _, _, 0
    f_addw_rr_body st46_7, 0, _, _, 0
    f_xor_rr_body st46_8, 0, _, _, 0
    f_addw_rr_body st46_9, 0, _, _, 0
    f_xor_rr_body st46_10, 0, _, _, 1
    f_addw_rr_body st46_11, 0, 12, _, 1
    f_srlw_ri_body st46_12, 0, 12, _, 0
    f_sllw_ri_body st46_13, 0, _, _, 1
    f_addw_rr_body st46_14, 0, 12, _, 0
    f_mov_const_body st46_15, 0, _, _, 0
    f_addw_rr_body st46_16, 0, _, _, 0
    f_xor_rr_body st46_17, 0, _, _, 0
    f_addw_rr_body st46_18, 0, _, _, 1
    f_addw_rr_body st46_19, 0, 12, _, 0
    f_xor_rr_body st46_20, 0, _, _, 1
    f_addw_rr_body st46_21, 0, 12, _, 1
    f_srlw_ri_body st46_22, 0, 12, _, 0
    f_sllw_ri_body st46_23, 0, _, _, 1
    f_addw_rr_body st46_24, 0, 12, _, 0
    f_mov_const_body st46_25, 0, _, _, 1
    f_addw_rr_body st46_26, 0, _, 12, 0
    f_addw_rr_body st46_27, 0, _, _, 0
    f_addw_rr_body st46_28, 0, _, _, 0
    f_xor_rr_body st46_29, 0, _, _, 1
    f_xor_rr_body st46_30, 0, 12, _, 1
    f_addw_rr_body st46_31, 1, 12, _, 0
    f_xor_rr_stub st46_0, 0
    f_addw_rr_stub st46_1, 0
    f_srlw_ri_stub st46_2, 0
    f_sllw_ri_stub st46_3, 0
    f_addw_rr_stub st46_4, 0
    f_mov_const_stub st46_5, 0
    f_addw_rr_stub st46_6, 0
    f_addw_rr_stub st46_7, 0
    f_xor_rr_stub st46_8, 0
    f_addw_rr_stub st46_9, 0
    f_xor_rr_stub st46_10, 0
    f_addw_rr_stub st46_11, 0
    f_srlw_ri_stub st46_12, 0
    f_sllw_ri_stub st46_13, 0
    f_addw_rr_stub st46_14, 0
    f_mov_const_stub st46_15, 0
    f_addw_rr_stub st46_16, 0
    f_xor_rr_stub st46_17, 0
    f_addw_rr_stub st46_18, 0
    f_addw_rr_stub st46_19, 0
    f_xor_rr_stub st46_20, 0
    f_addw_rr_stub st46_21, 0
    f_srlw_ri_stub st46_22, 0
    f_sllw_ri_stub st46_23, 0
    f_addw_rr_stub st46_24, 0
    f_mov_const_stub st46_25, 0
    f_addw_rr_stub st46_26, 0
    f_addw_rr_stub st46_27, 0
    f_addw_rr_stub st46_28, 0
    f_xor_rr_stub st46_29, 0
    f_xor_rr_stub st46_30, 0
    f_addw_rr_stub st46_31, 1
.gadget stitch_47
    f_sll_srl_body st47_0, 0, _, _, 0
    f_sll_ri_body st47_1, 0, _, _, 1
    f_srl_ri_body st47_2, 0, 12, _, 0
    f_add_rr_body st47_3, 0, _, _, 0
    f_add_rr_body st47_4, 0, _, _, 0
    f_lbu_body st47_5, 0, _, _, 0
    f_lbu_body st47_6, 1, _, _, 0
    f_sll_srl_stub st47_0, 0
    f_sll_ri_stub st47_1, 0
    f_srl_ri_stub st47_2, 0
    f_add_rr_stub st47_3, 0
    f_add_rr_stub st47_4, 0
    f_lbu_stub st47_5, 0
    f_lbu_stub st47_6, 1
.gadget stitch_48
    f_sll_srl_body st48_0, 0, _, _, 0
    f_addw_rr_body st48_1, 0, _, _, 0
    f_sub_rr_body st48_2, 0, _, _, 0
    f_bgeu_body st48_3, 1, _, _, 0
    f_sll_srl_stub st48_0, 0
    f_addw_rr_stub st48_1, 0
    f_sub_rr_stub st48_2, 0
    f_bgeu_stub st48_3, 1
.gadget stitch_49
    f_sd_body st49_0, 0, _, _, 0
    f_add_ri_body st49_1, 0, _, _, 0
    f_bne_bk_body st49_2, 1, _, _, 0
    f_sd_stub st49_0, 0
    f_add_ri_stub st49_1, 0
    f_bne_bk_stub st49_2, 1
.gadget stitch_50
    f_lw_body st50_0, 0, _, _, 0
    f_mov_const_body st50_1, 0, _, _, 1
    f_and_rr_body st50_2, 0, _, 12, 0
    f_mov_const_body st50_3, 0, _, _, 1
    f_or_rr_body st50_4, 0, _, 12, 0
    f_ld_body st50_5, 0, _, _, 0
    f_sw_body st50_6, 0, _, _, 0
    f_sd_body st50_7, 0, _, _, 0
    f_ld_body st50_8, 0, _, _, 0
    f_addi_body st50_9, 0, _, _, 0
    f_jalr_cached_body st50_10, 1, _, _, 0
    f_lw_stub st50_0, 0
    f_mov_const_stub st50_1, 0
    f_and_rr_stub st50_2, 0
    f_mov_const_stub st50_3, 0
    f_or_rr_stub st50_4, 0
    f_ld_stub st50_5, 0
    f_sw_stub st50_6, 0
    f_sd_stub st50_7, 0
    f_ld_stub st50_8, 0
    f_addi_stub st50_9, 0
    f_jalr_cached_stub st50_10, 1
.gadget stitch_51
    f_lbu_body st51_0, 0, _, _, 0
    f_addi_body st51_1, 0, _, _, 0
    f_srl_ri_body st51_2, 0, _, _, 0
    f_sll_add_body st51_3, 0, _, _, 0
    f_sll_rr_body st51_4, 0, _, _, 0
    f_beq_body st51_5, 1, _, _, 0
    f_lbu_stub st51_0, 0
    f_addi_stub st51_1, 0
    f_srl_ri_stub st51_2, 0
    f_sll_add_stub st51_3, 0
    f_sll_rr_stub st51_4, 0
    f_beq_stub st51_5, 1
.gadget stitch_52
    f_and_ri_body st52_0, 0, _, _, 0
    f_add_ri_body st52_1, 0, _, _, 0
    f_beq_bk_body st52_2, 1, _, _, 0
    f_and_ri_stub st52_0, 0
    f_add_ri_stub st52_1, 0
    f_beq_bk_stub st52_2, 1
.gadget stitch_53
    f_add_ri_body st53_0, 0, _, _, 0
    f_add_ri_body st53_1, 0, _, _, 0
    f_add_ri_body st53_2, 0, _, _, 0
    f_add_ri_body st53_3, 0, _, _, 0
    f_add_ri_body st53_4, 0, _, _, 0
    f_jal_link_body st53_5, 1, _, _, 0
    f_add_ri_stub st53_0, 0
    f_add_ri_stub st53_1, 0
    f_add_ri_stub st53_2, 0
    f_add_ri_stub st53_3, 0
    f_add_ri_stub st53_4, 0
    f_jal_link_stub st53_5, 1
.gadget stitch_54
    f_ld_body st54_0, 0, _, _, 0
    f_sll_srl_body st54_1, 0, _, _, 1
    f_add_rr_body st54_2, 0, _, 12, 0
    f_addw_ri_body st54_3, 0, _, _, 0
    f_lbu_body st54_4, 0, _, _, 0
    f_lw_body st54_5, 0, _, _, 0
    f_sw_body st54_6, 0, _, _, 0
    f_lw_body st54_7, 0, _, _, 0
    f_sllw_rr_body st54_8, 0, _, _, 1
    f_or_rr_body st54_9, 0, _, 12, 0
    f_addw_ri_body st54_10, 0, _, _, 1
    f_sw_body st54_11, 0, 12, _, 0
    f_b_body st54_12, 1, _, _, 0
    f_ld_stub st54_0, 0
    f_sll_srl_stub st54_1, 0
    f_add_rr_stub st54_2, 0
    f_addw_ri_stub st54_3, 0
    f_lbu_stub st54_4, 0
    f_lw_stub st54_5, 0
    f_sw_stub st54_6, 0
    f_lw_stub st54_7, 0
    f_sllw_rr_stub st54_8, 0
    f_or_rr_stub st54_9, 0
    f_addw_ri_stub st54_10, 0
    f_sw_stub st54_11, 0
    f_b_stub st54_12, 1
.gadget stitch_55
    f_srlw_ri_body st55_0, 0, _, _, 0
    f_sllw_ri_body st55_1, 0, _, _, 1
    f_addw_rr_body st55_2, 0, 12, _, 0
    f_mov_const_body st55_3, 0, _, _, 1
    f_addw_rr_body st55_4, 0, _, 12, 0
    f_addw_rr_body st55_5, 0, _, _, 0
    f_addw_rr_body st55_6, 0, _, _, 0
    f_xor_rr_body st55_7, 0, _, _, 1
    f_xor_rr_body st55_8, 0, 12, _, 1
    f_addw_rr_body st55_9, 0, 12, _, 1
    f_srlw_ri_body st55_10, 0, 12, _, 0
    f_mov_const_body st55_11, 0, _, _, 0
    f_sllw_ri_body st55_12, 0, _, _, 1
    f_addw_rr_body st55_13, 0, 12, _, 0
    f_addw_ri_body st55_14, 0, _, _, 0
    f_addw_rr_body st55_15, 0, _, _, 0
    f_xor_rr_body st55_16, 0, _, _, 0
    f_addw_rr_body st55_17, 0, _, _, 1
    f_addw_rr_body st55_18, 0, 12, _, 0
    f_xor_rr_body st55_19, 0, _, _, 1
    f_addw_rr_body st55_20, 0, 12, _, 1
    f_srlw_ri_body st55_21, 0, 12, _, 0
    f_b_body st55_22, 1, _, _, 0
    f_srlw_ri_stub st55_0, 0
    f_sllw_ri_stub st55_1, 0
    f_addw_rr_stub st55_2, 0
    f_mov_const_stub st55_3, 0
    f_addw_rr_stub st55_4, 0
    f_addw_rr_stub st55_5, 0
    f_addw_rr_stub st55_6, 0
    f_xor_rr_stub st55_7, 0
    f_xor_rr_stub st55_8, 0
    f_addw_rr_stub st55_9, 0
    f_srlw_ri_stub st55_10, 0
    f_mov_const_stub st55_11, 0
    f_sllw_ri_stub st55_12, 0
    f_addw_rr_stub st55_13, 0
    f_addw_ri_stub st55_14, 0
    f_addw_rr_stub st55_15, 0
    f_xor_rr_stub st55_16, 0
    f_addw_rr_stub st55_17, 0
    f_addw_rr_stub st55_18, 0
    f_xor_rr_stub st55_19, 0
    f_addw_rr_stub st55_20, 0
    f_srlw_ri_stub st55_21, 0
    f_b_stub st55_22, 1
.gadget stitch_56
    f_sllw_ri_body st56_0, 0, _, _, 0
    f_ld_body st56_1, 0, _, _, 0
    f_xor_rr_body st56_2, 0, _, _, 1
    f_and_rr_body st56_3, 0, 12, _, 0
    f_mov_const_body st56_4, 0, _, _, 1
    f_addw_rr_body st56_5, 0, 12, _, 0
    f_sw_body st56_6, 0, _, _, 0
    f_sll_ri_body st56_7, 0, _, _, 1
    f_srl_ri_body st56_8, 0, 12, _, 1
    f_add_rr_body st56_9, 0, 12, _, 0
    f_and_rr_body st56_10, 0, _, _, 0
    f_lhu_body st56_11, 0, _, _, 0
    f_sll_ri_body st56_12, 0, _, _, 1
    f_srl_ri_body st56_13, 0, 12, _, 1
    f_add_rr_body st56_14, 0, 12, _, 1
    f_sh_body st56_15, 0, _, 12, 0
    f_sh_body st56_16, 0, _, _, 0
    f_sw_body st56_17, 0, _, _, 0
    f_lw_body st56_18, 0, _, _, 0
    f_addw_ri_body st56_19, 0, _, _, 0
    f_bne_body st56_20, 1, _, _, 0
    f_sllw_ri_stub st56_0, 0
    f_ld_stub st56_1, 0
    f_xor_rr_stub st56_2, 0
    f_and_rr_stub st56_3, 0
    f_mov_const_stub st56_4, 0
    f_addw_rr_stub st56_5, 0
    f_sw_stub st56_6, 0
    f_sll_ri_stub st56_7, 0
    f_srl_ri_stub st56_8, 0
    f_add_rr_stub st56_9, 0
    f_and_rr_stub st56_10, 0
    f_lhu_stub st56_11, 0
    f_sll_ri_stub st56_12, 0
    f_srl_ri_stub st56_13, 0
    f_add_rr_stub st56_14, 0
    f_sh_stub st56_15, 0
    f_sh_stub st56_16, 0
    f_sw_stub st56_17, 0
    f_lw_stub st56_18, 0
    f_addw_ri_stub st56_19, 0
    f_bne_stub st56_20, 1
.gadget stitch_57
    f_lwu_body st57_0, 0, _, _, 0
    f_lw_body st57_1, 0, _, _, 0
    f_mov_const_body st57_2, 0, _, _, 0
    f_mul_rr_body st57_3, 0, _, _, 0
    f_add_ri_body st57_4, 0, _, _, 0
    f_add_rr_body st57_5, 0, _, _, 1
    f_sw_body st57_6, 0, 12, _, 0
    f_srl_ri_body st57_7, 0, _, _, 0
    f_bge_body st57_8, 1, _, _, 0
    f_lwu_stub st57_0, 0
    f_lw_stub st57_1, 0
    f_mov_const_stub st57_2, 0
    f_mul_rr_stub st57_3, 0
    f_add_ri_stub st57_4, 0
    f_add_rr_stub st57_5, 0
    f_sw_stub st57_6, 0
    f_srl_ri_stub st57_7, 0
    f_bge_stub st57_8, 1
.gadget stitch_58
    f_ld_body st58_0, 0, _, _, 0
    f_ld_body st58_1, 0, _, _, 0
    f_slt_rr_body st58_2, 0, _, _, 0
    f_and_ri_body st58_3, 0, _, _, 0
    f_addi_body st58_4, 0, _, _, 0
    f_or_rr_body st58_5, 0, _, _, 0
    f_b_body st58_6, 1, _, _, 0
    f_ld_stub st58_0, 0
    f_ld_stub st58_1, 0
    f_slt_rr_stub st58_2, 0
    f_and_ri_stub st58_3, 0
    f_addi_stub st58_4, 0
    f_or_rr_stub st58_5, 0
    f_b_stub st58_6, 1
.gadget stitch_59
    f_ld_body st59_0, 0, _, _, 0
    f_add_ri_body st59_1, 0, _, _, 0
    f_addi_body st59_2, 0, _, _, 0
    f_jalr_cached_body st59_3, 1, _, _, 0
    f_ld_stub st59_0, 0
    f_add_ri_stub st59_1, 0
    f_addi_stub st59_2, 0
    f_jalr_cached_stub st59_3, 1
.gadget stitch_60
    f_or_rr_body st60_0, 0, _, _, 0
    f_addw_rr_body st60_1, 0, _, _, 0
    f_xor_rr_body st60_2, 0, _, _, 1
    f_addw_rr_body st60_3, 0, 12, _, 1
    f_srlw_ri_body st60_4, 0, 12, _, 0
    f_sllw_ri_body st60_5, 0, _, _, 1
    f_addw_rr_body st60_6, 0, 12, _, 0
    f_mov_const_body st60_7, 0, _, _, 1
    f_addw_rr_body st60_8, 0, _, 12, 0
    f_addw_rr_body st60_9, 0, _, _, 0
    f_addw_rr_body st60_10, 0, _, _, 0
    f_xor_ri_body st60_11, 1, _, _, 0
    f_or_rr_stub st60_0, 0
    f_addw_rr_stub st60_1, 0
    f_xor_rr_stub st60_2, 0
    f_addw_rr_stub st60_3, 0
    f_srlw_ri_stub st60_4, 0
    f_sllw_ri_stub st60_5, 0
    f_addw_rr_stub st60_6, 0
    f_mov_const_stub st60_7, 0
    f_addw_rr_stub st60_8, 0
    f_addw_rr_stub st60_9, 0
    f_addw_rr_stub st60_10, 0
    f_xor_ri_stub st60_11, 1
.gadget stitch_61
    f_ld_body st61_0, 0, _, _, 0
    f_ld_body st61_1, 0, _, _, 1
    f_xor_rr_body st61_2, 0, 12, _, 0
    f_mov_const_body st61_3, 0, _, _, 0
    f_bne_body st61_4, 1, _, _, 0
    f_ld_stub st61_0, 0
    f_ld_stub st61_1, 0
    f_xor_rr_stub st61_2, 0
    f_mov_const_stub st61_3, 0
    f_bne_stub st61_4, 1
.gadget stitch_62
    f_sw_body st62_0, 0, _, _, 0
    f_lw_body st62_1, 0, _, _, 0
    f_lw_body st62_2, 0, _, _, 0
    f_lw_body st62_3, 0, _, _, 0
    f_lw_body st62_4, 0, _, _, 0
    f_sll_ri_body st62_5, 0, _, _, 0
    f_sll_ri_body st62_6, 0, _, _, 0
    f_srl_ri_body st62_7, 0, _, _, 0
    f_srl_ri_body st62_8, 0, _, _, 0
    f_subw_rr_body st62_9, 0, _, _, 0
    f_sub_rr_body st62_10, 0, _, _, 0
    f_addi_body st62_11, 0, _, _, 0
    f_sll_add_body st62_12, 0, _, _, 0
    f_srl_ri_body st62_13, 0, _, _, 0
    f_sll_ri_body st62_14, 0, _, _, 0
    f_addi_body st62_15, 0, _, _, 0
    f_sw_body st62_16, 0, _, _, 0
    f_addi_body st62_17, 0, _, _, 0
    f_and_ri_body st62_18, 0, _, _, 0
    f_add_rr_body st62_19, 0, _, _, 0
    f_addi_body st62_20, 0, _, _, 0
    f_bgeu_body st62_21, 1, _, _, 0
    f_sw_stub st62_0, 0
    f_lw_stub st62_1, 0
    f_lw_stub st62_2, 0
    f_lw_stub st62_3, 0
    f_lw_stub st62_4, 0
    f_sll_ri_stub st62_5, 0
    f_sll_ri_stub st62_6, 0
    f_srl_ri_stub st62_7, 0
    f_srl_ri_stub st62_8, 0
    f_subw_rr_stub st62_9, 0
    f_sub_rr_stub st62_10, 0
    f_addi_stub st62_11, 0
    f_sll_add_stub st62_12, 0
    f_srl_ri_stub st62_13, 0
    f_sll_ri_stub st62_14, 0
    f_addi_stub st62_15, 0
    f_sw_stub st62_16, 0
    f_addi_stub st62_17, 0
    f_and_ri_stub st62_18, 0
    f_add_rr_stub st62_19, 0
    f_addi_stub st62_20, 0
    f_bgeu_stub st62_21, 1
.gadget stitch_63
    f_add_ri_body st63_0, 0, _, _, 0
    f_beq_body st63_1, 1, _, _, 0
    f_add_ri_stub st63_0, 0
    f_beq_stub st63_1, 1
.gadget stitch_64
    f_and_rr_body st64_0, 0, _, _, 0
    f_sll_add_body st64_1, 0, _, _, 0
    f_lhu_body st64_2, 0, _, _, 1
    f_bgeu_body st64_3, 1, _, 12, 0
    f_and_rr_stub st64_0, 0
    f_sll_add_stub st64_1, 0
    f_lhu_stub st64_2, 0
    f_bgeu_stub st64_3, 1
.gadget stitch_65
    f_ld_body st65_0, 0, _, _, 0
    f_add_ri_body st65_1, 1, _, _, 0
    f_ld_stub st65_0, 0
    f_add_ri_stub st65_1, 1
.gadget stitch_66
    f_ld_body st66_0, 0, _, _, 0
    f_add_ri_body st66_1, 0, _, _, 0
    f_add_ri_body st66_2, 0, _, _, 0
    f_jal_link_body st66_3, 1, _, _, 0
    f_ld_stub st66_0, 0
    f_add_ri_stub st66_1, 0
    f_add_ri_stub st66_2, 0
    f_jal_link_stub st66_3, 1
.gadget stitch_67
    f_addi_body st67_0, 0, _, _, 1
    f_lbu_body st67_1, 0, 12, _, 1
    f_bne_bk_body st67_2, 1, 12, _, 0
    f_addi_stub st67_0, 0
    f_lbu_stub st67_1, 0
    f_bne_bk_stub st67_2, 1
.gadget stitch_68
    f_sd_body st68_0, 0, _, _, 0
    f_add_ri_body st68_1, 0, _, _, 0
    f_add_ri_body st68_2, 0, _, _, 0
    f_add_ri_body st68_3, 0, _, _, 0
    f_add_ri_body st68_4, 0, _, _, 0
    f_ld_body st68_5, 0, _, _, 1
    f_lbu_body st68_6, 0, 12, _, 0
    f_add_ri_body st68_7, 0, _, _, 0
    f_beq_body st68_8, 1, _, _, 0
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
    f_add_ri_body st69_0, 0, _, _, 0
    f_ld_body st69_1, 0, _, _, 0
    f_add_ri_body st69_2, 0, _, _, 0
    f_add_ri_body st69_3, 0, _, _, 0
    f_jal_link_body st69_4, 1, _, _, 0
    f_add_ri_stub st69_0, 0
    f_ld_stub st69_1, 0
    f_add_ri_stub st69_2, 0
    f_add_ri_stub st69_3, 0
    f_jal_link_stub st69_4, 1
.gadget stitch_70
    f_lw_body st70_0, 0, _, _, 0
    f_mov_const_body st70_1, 0, _, _, 1
    f_and_rr_body st70_2, 0, 12, _, 1
    f_or_rr_body st70_3, 0, 12, _, 1
    f_beq_body st70_4, 1, 12, _, 0
    f_lw_stub st70_0, 0
    f_mov_const_stub st70_1, 0
    f_and_rr_stub st70_2, 0
    f_or_rr_stub st70_3, 0
    f_beq_stub st70_4, 1
.gadget stitch_71
    f_mov_const_body st71_0, 0, _, _, 0
    f_add_ri_body st71_1, 0, _, _, 0
    f_mov_const_body st71_2, 0, _, _, 0
    f_bne_body st71_3, 1, _, _, 0
    f_mov_const_stub st71_0, 0
    f_add_ri_stub st71_1, 0
    f_mov_const_stub st71_2, 0
    f_bne_stub st71_3, 1
.gadget stitch_72
    f_and_rr_body st72_0, 0, _, _, 1
    f_sh_body st72_1, 0, 12, _, 0
    f_bne_bk_body st72_2, 1, _, _, 0
    f_and_rr_stub st72_0, 0
    f_sh_stub st72_1, 0
    f_bne_bk_stub st72_2, 1
.gadget stitch_73
    f_addi_body st73_0, 0, _, _, 1
    f_sd_body st73_1, 0, _, 12, 0
    f_ld_body st73_2, 0, _, _, 0
    f_lw_body st73_3, 0, _, _, 0
    f_lw_body st73_4, 0, _, _, 0
    f_add_ri_body st73_5, 0, _, _, 0
    f_and_ri_body st73_6, 0, _, _, 0
    f_mov_const_body st73_7, 0, _, _, 0
    f_or_rr_body st73_8, 0, _, _, 0
    f_mov_const_body st73_9, 0, _, _, 0
    f_sllw_rr_body st73_10, 0, _, _, 0
    f_sllw_rr_body st73_11, 0, _, _, 0
    f_srl_ri_body st73_12, 0, _, _, 1
    f_and_ri_body st73_13, 0, 12, _, 0
    f_addw_ri_body st73_14, 1, _, _, 0
    f_addi_stub st73_0, 0
    f_sd_stub st73_1, 0
    f_ld_stub st73_2, 0
    f_lw_stub st73_3, 0
    f_lw_stub st73_4, 0
    f_add_ri_stub st73_5, 0
    f_and_ri_stub st73_6, 0
    f_mov_const_stub st73_7, 0
    f_or_rr_stub st73_8, 0
    f_mov_const_stub st73_9, 0
    f_sllw_rr_stub st73_10, 0
    f_sllw_rr_stub st73_11, 0
    f_srl_ri_stub st73_12, 0
    f_and_ri_stub st73_13, 0
    f_addw_ri_stub st73_14, 1
.gadget stitch_74
    f_lbu_body st74_0, 0, _, _, 0
    f_lbu_body st74_1, 0, _, _, 0
    f_addi_body st74_2, 0, _, _, 0
    f_addi_body st74_3, 0, _, _, 0
    f_beq_bk_body st74_4, 1, _, _, 0
    f_lbu_stub st74_0, 0
    f_lbu_stub st74_1, 0
    f_addi_stub st74_2, 0
    f_addi_stub st74_3, 0
    f_beq_bk_stub st74_4, 1
.gadget stitch_75
    f_ld_body st75_0, 0, _, _, 0
    f_srlw_ri_body st75_1, 0, _, _, 0
    f_ld_body st75_2, 0, _, _, 0
    f_lhu_body st75_3, 0, _, _, 1
    f_mulw_rr_body st75_4, 0, _, 12, 0
    f_srl_ri_body st75_5, 0, _, _, 1
    f_subw_rr_body st75_6, 0, _, 12, 0
    f_subw_rr_body st75_7, 0, _, _, 0
    f_sll_srl_body st75_8, 0, _, _, 1
    f_add_rr_body st75_9, 0, 12, _, 0
    f_sw_body st75_10, 0, _, _, 0
    f_sd_body st75_11, 0, _, _, 0
    f_sh_body st75_12, 0, _, _, 0
    f_b_body st75_13, 1, _, _, 0
    f_ld_stub st75_0, 0
    f_srlw_ri_stub st75_1, 0
    f_ld_stub st75_2, 0
    f_lhu_stub st75_3, 0
    f_mulw_rr_stub st75_4, 0
    f_srl_ri_stub st75_5, 0
    f_subw_rr_stub st75_6, 0
    f_subw_rr_stub st75_7, 0
    f_sll_srl_stub st75_8, 0
    f_add_rr_stub st75_9, 0
    f_sw_stub st75_10, 0
    f_sd_stub st75_11, 0
    f_sh_stub st75_12, 0
    f_b_stub st75_13, 1
.gadget stitch_76
    f_add_ri_body st76_0, 0, _, _, 0
    f_jalr_cached_body st76_1, 1, _, _, 0
    f_add_ri_stub st76_0, 0
    f_jalr_cached_stub st76_1, 1
.gadget stitch_77
    f_add_ri_body st77_0, 0, _, _, 0
    f_bne_body st77_1, 1, _, _, 0
    f_add_ri_stub st77_0, 0
    f_bne_stub st77_1, 1
.gadget stitch_78
    f_and_ri_body st78_0, 0, _, _, 0
    f_add_rr_body st78_1, 0, _, _, 0
    f_add_rr_body st78_2, 0, _, _, 0
    f_sub_rr_body st78_3, 0, _, _, 0
    f_beq_body st78_4, 1, _, _, 0
    f_and_ri_stub st78_0, 0
    f_add_rr_stub st78_1, 0
    f_add_rr_stub st78_2, 0
    f_sub_rr_stub st78_3, 0
    f_beq_stub st78_4, 1
.gadget stitch_79
    f_add_ri_body st79_0, 0, _, _, 0
    f_ld_body st79_1, 0, _, _, 0
    f_addi_body st79_2, 0, _, _, 0
    f_jalr_cached_body st79_3, 1, _, _, 0
    f_add_ri_stub st79_0, 0
    f_ld_stub st79_1, 0
    f_addi_stub st79_2, 0
    f_jalr_cached_stub st79_3, 1
.gadget stitch_80
    f_or_rr_body st80_0, 0, _, _, 1
    f_xor_rr_body st80_1, 0, _, 12, 1
    f_addw_rr_body st80_2, 0, 12, _, 1
    f_srlw_ri_body st80_3, 0, 12, _, 0
    f_sllw_ri_body st80_4, 0, _, _, 1
    f_addw_rr_body st80_5, 0, 12, _, 0
    f_mov_const_body st80_6, 0, _, _, 0
    f_addw_rr_body st80_7, 0, _, _, 0
    f_addw_rr_body st80_8, 0, _, _, 0
    f_xor_ri_body st80_9, 1, _, _, 0
    f_or_rr_stub st80_0, 0
    f_xor_rr_stub st80_1, 0
    f_addw_rr_stub st80_2, 0
    f_srlw_ri_stub st80_3, 0
    f_sllw_ri_stub st80_4, 0
    f_addw_rr_stub st80_5, 0
    f_mov_const_stub st80_6, 0
    f_addw_rr_stub st80_7, 0
    f_addw_rr_stub st80_8, 0
    f_xor_ri_stub st80_9, 1
.gadget stitch_81
    f_addw_rr_body st81_0, 0, _, _, 0
    f_or_rr_body st81_1, 0, _, _, 0
    f_addw_rr_body st81_2, 0, _, _, 0
    f_xor_rr_body st81_3, 0, _, _, 1
    f_addw_rr_body st81_4, 0, 12, _, 1
    f_srlw_ri_body st81_5, 0, 12, _, 0
    f_sllw_ri_body st81_6, 0, _, _, 0
    f_ld_body st81_7, 0, _, _, 0
    f_addw_rr_body st81_8, 0, _, _, 0
    f_addw_rr_body st81_9, 0, _, _, 1
    f_addw_rr_body st81_10, 0, 12, _, 0
    f_addw_rr_body st81_11, 0, _, _, 0
    f_addw_rr_body st81_12, 0, _, _, 0
    f_sw_body st81_13, 0, _, _, 0
    f_sw_body st81_14, 0, _, _, 0
    f_sw_body st81_15, 0, _, _, 0
    f_sw_body st81_16, 1, _, _, 0
    f_addw_rr_stub st81_0, 0
    f_or_rr_stub st81_1, 0
    f_addw_rr_stub st81_2, 0
    f_xor_rr_stub st81_3, 0
    f_addw_rr_stub st81_4, 0
    f_srlw_ri_stub st81_5, 0
    f_sllw_ri_stub st81_6, 0
    f_ld_stub st81_7, 0
    f_addw_rr_stub st81_8, 0
    f_addw_rr_stub st81_9, 0
    f_addw_rr_stub st81_10, 0
    f_addw_rr_stub st81_11, 0
    f_addw_rr_stub st81_12, 0
    f_sw_stub st81_13, 0
    f_sw_stub st81_14, 0
    f_sw_stub st81_15, 0
    f_sw_stub st81_16, 1
.gadget stitch_82
    f_srl_ri_body st82_0, 0, _, _, 1
    f_or_rr_body st82_1, 0, 12, _, 1
    f_srl_ri_body st82_2, 0, 12, _, 1
    f_or_rr_body st82_3, 0, _, 12, 1
    f_srl_ri_body st82_4, 0, 12, _, 1
    f_or_rr_body st82_5, 0, _, 12, 1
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
    f_lwu_body st83_0, 0, _, _, 0
    f_srl_ri_body st83_1, 0, _, _, 0
    f_lwu_body st83_2, 0, _, _, 0
    f_mul_rr_body st83_3, 0, _, _, 0
    f_srl_ri_body st83_4, 0, _, _, 1
    f_and_ri_body st83_5, 0, 12, _, 0
    f_add_rr_body st83_6, 0, _, _, 0
    f_sll_srl_body st83_7, 0, _, _, 1
    f_sub_rr_body st83_8, 0, _, 12, 1
    f_sub_rr_body st83_9, 0, 12, _, 1
    f_sw_body st83_10, 0, 12, _, 0
    f_addi_body st83_11, 0, _, _, 1
    f_bltu_body st83_12, 1, _, 12, 0
    f_lwu_stub st83_0, 0
    f_srl_ri_stub st83_1, 0
    f_lwu_stub st83_2, 0
    f_mul_rr_stub st83_3, 0
    f_srl_ri_stub st83_4, 0
    f_and_ri_stub st83_5, 0
    f_add_rr_stub st83_6, 0
    f_sll_srl_stub st83_7, 0
    f_sub_rr_stub st83_8, 0
    f_sub_rr_stub st83_9, 0
    f_sw_stub st83_10, 0
    f_addi_stub st83_11, 0
    f_bltu_stub st83_12, 1
.gadget stitch_84
    f_lw_body st84_0, 0, _, _, 0
    f_lw_body st84_1, 0, _, _, 0
    f_addi_body st84_2, 0, _, _, 1
    f_sw_body st84_3, 0, _, 12, 0
    f_sw_body st84_4, 0, _, _, 0
    f_addi_body st84_5, 0, _, _, 0
    f_andi_beqz_body st84_6, 1, _, _, 0
    f_lw_stub st84_0, 0
    f_lw_stub st84_1, 0
    f_addi_stub st84_2, 0
    f_sw_stub st84_3, 0
    f_sw_stub st84_4, 0
    f_addi_stub st84_5, 0
    f_andi_beqz_stub st84_6, 1
.gadget stitch_85
    f_ld_body st85_0, 0, _, _, 1
    f_lh_body st85_1, 0, 12, _, 1
    f_bne_bk_body st85_2, 1, 12, _, 0
    f_ld_stub st85_0, 0
    f_lh_stub st85_1, 0
    f_bne_bk_stub st85_2, 1
.gadget stitch_86
    f_ld_body st86_0, 0, _, _, 0
    f_ld_body st86_1, 0, _, _, 1
    f_xor_rr_body st86_2, 0, 12, _, 0
    f_mov_const_body st86_3, 0, _, _, 0
    f_beq_body st86_4, 1, _, _, 0
    f_ld_stub st86_0, 0
    f_ld_stub st86_1, 0
    f_xor_rr_stub st86_2, 0
    f_mov_const_stub st86_3, 0
    f_beq_stub st86_4, 1
.gadget stitch_87
    f_ld_body st87_0, 0, _, _, 0
    f_srlw_ri_body st87_1, 0, _, _, 0
    f_mov_const_body st87_2, 0, _, _, 0
    f_lhu_body st87_3, 0, _, _, 0
    f_addw_ri_body st87_4, 0, _, _, 0
    f_mulw_rr_body st87_5, 0, _, _, 0
    f_subw_rr_body st87_6, 0, _, _, 1
    f_srlw_ri_body st87_7, 0, 12, _, 1
    f_addw_rr_body st87_8, 0, 12, _, 0
    f_sw_body st87_9, 0, _, _, 0
    f_sh_body st87_10, 0, _, _, 0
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
    f_sll_ri_body st88_1, 0, 12, _, 0
    f_addw_ri_body st88_2, 0, _, _, 0
    f_srl_ri_body st88_3, 0, _, _, 0
    f_sw_body st88_4, 1, _, _, 0
    f_addw_ri_stub st88_0, 0
    f_sll_ri_stub st88_1, 0
    f_addw_ri_stub st88_2, 0
    f_srl_ri_stub st88_3, 0
    f_sw_stub st88_4, 1
.gadget stitch_89
    f_addw_ri_body st89_0, 0, _, _, 1
    f_sw_body st89_1, 0, 12, _, 0
    f_sltu_rr_body st89_2, 0, _, _, 0
    f_ld_body st89_3, 0, _, _, 0
    f_addi_body st89_4, 0, _, _, 0
    f_jalr_cached_body st89_5, 1, _, _, 0
    f_addw_ri_stub st89_0, 0
    f_sw_stub st89_1, 0
    f_sltu_rr_stub st89_2, 0
    f_ld_stub st89_3, 0
    f_addi_stub st89_4, 0
    f_jalr_cached_stub st89_5, 1
.gadget stitch_90
    f_lw_body st90_0, 0, _, _, 0
    f_lw_body st90_1, 0, _, _, 0
    f_sd_body st90_2, 0, _, _, 0
    f_sllw_rr_body st90_3, 0, _, _, 1
    f_or_rr_body st90_4, 0, 12, _, 0
    f_addw_rr_body st90_5, 0, _, _, 1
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
    f_and_ri_body st92_0, 0, _, _, 0
    f_add_ri_body st92_1, 0, _, _, 0
    f_add_ri_body st92_2, 0, _, _, 0
    f_bltu_body st92_3, 1, _, _, 0
    f_and_ri_stub st92_0, 0
    f_add_ri_stub st92_1, 0
    f_add_ri_stub st92_2, 0
    f_bltu_stub st92_3, 1
.gadget stitch_93
    f_ld_body st93_0, 0, _, _, 0
    f_lw_body st93_1, 0, _, _, 0
    f_add_rr_body st93_2, 0, _, _, 0
    f_add_rr_body st93_3, 0, _, _, 1
    f_sd_body st93_4, 0, 12, _, 0
    f_beq_body st93_5, 1, _, _, 0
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
    f_mov_const_body st95_0, 0, _, _, 0
    f_sllw_ri_body st95_1, 0, _, _, 0
    f_srlw_ri_body st95_2, 0, _, _, 0
    f_srlw_ri_body st95_3, 0, _, _, 0
    f_addi_body st95_4, 0, _, _, 1
    f_and_rr_body st95_5, 0, _, 12, 0
    f_or_rr_body st95_6, 0, _, _, 0
    f_mov_const_body st95_7, 0, _, _, 0
    f_sllw_ri_body st95_8, 0, _, _, 0
    f_or_rr_body st95_9, 0, _, _, 0
    f_and_rr_body st95_10, 0, _, _, 1
    f_or_rr_body st95_11, 0, 12, _, 0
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
    f_sll_ri_body st97_0, 0, _, _, 0
    f_sll_ri_body st97_1, 0, _, _, 0
    f_srl_ri_body st97_2, 0, _, _, 0
    f_srl_ri_body st97_3, 0, _, _, 0
    f_add_rr_body st97_4, 1, _, _, 0
    f_sll_ri_stub st97_0, 0
    f_sll_ri_stub st97_1, 0
    f_srl_ri_stub st97_2, 0
    f_srl_ri_stub st97_3, 0
    f_add_rr_stub st97_4, 1
.gadget stitch_98
    f_addw_rr_body st98_0, 0, _, _, 0
    f_addw_rr_body st98_1, 0, _, _, 0
    f_xor_rr_body st98_2, 0, _, _, 1
    f_xor_rr_body st98_3, 0, 12, _, 1
    f_addw_rr_body st98_4, 0, 12, _, 1
    f_srlw_ri_body st98_5, 0, 12, _, 0
    f_sllw_ri_body st98_6, 0, _, _, 1
    f_addw_rr_body st98_7, 0, 12, _, 0
    f_mov_const_body st98_8, 0, _, _, 1
    f_addw_rr_body st98_9, 0, _, 12, 0
    f_addw_rr_body st98_10, 0, _, _, 0
    f_addw_rr_body st98_11, 0, _, _, 0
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
    f_add_ri_body st100_0, 0, _, _, 0
    f_add_ri_body st100_1, 0, _, _, 0
    f_add_ri_body st100_2, 0, _, _, 0
    f_jal_link_body st100_3, 1, _, _, 0
    f_add_ri_stub st100_0, 0
    f_add_ri_stub st100_1, 0
    f_add_ri_stub st100_2, 0
    f_jal_link_stub st100_3, 1
.gadget stitch_101
    f_lw_body st101_0, 0, _, _, 0
    f_ld_body st101_1, 0, _, _, 0
    f_lw_body st101_2, 0, _, _, 1
    f_subw_rr_body st101_3, 0, 12, _, 0
    f_sll_add_body st101_4, 0, _, _, 0
    f_lhu_body st101_5, 0, _, _, 1
    f_and_rr_body st101_6, 0, 12, _, 1
    f_subw_rr_body st101_7, 0, _, 12, 1
    f_sw_body st101_8, 0, 12, _, 0
    f_lw_body st101_9, 0, _, _, 0
    f_srlw_rr_body st101_10, 0, _, _, 1
    f_sw_body st101_11, 0, 12, _, 0
    f_subw_rr_body st101_12, 0, _, _, 1
    f_sw_body st101_13, 0, 12, _, 0
    f_mov_const_body st101_14, 0, _, _, 1
    f_addi_body st101_15, 1, 12, _, 0
    f_lw_stub st101_0, 0
    f_ld_stub st101_1, 0
    f_lw_stub st101_2, 0
    f_subw_rr_stub st101_3, 0
    f_sll_add_stub st101_4, 0
    f_lhu_stub st101_5, 0
    f_and_rr_stub st101_6, 0
    f_subw_rr_stub st101_7, 0
    f_sw_stub st101_8, 0
    f_lw_stub st101_9, 0
    f_srlw_rr_stub st101_10, 0
    f_sw_stub st101_11, 0
    f_subw_rr_stub st101_12, 0
    f_sw_stub st101_13, 0
    f_mov_const_stub st101_14, 0
    f_addi_stub st101_15, 1
.gadget stitch_102
    f_addi_body st102_0, 0, _, _, 0
    f_sll_add_body st102_1, 0, _, _, 0
    f_lhu_body st102_2, 0, _, _, 0
    f_lw_body st102_3, 0, _, _, 0
    f_srlw_rr_body st102_4, 0, _, _, 0
    f_and_rr_body st102_5, 0, _, _, 1
    f_addw_rr_body st102_6, 0, _, 12, 1
    f_sw_body st102_7, 0, 12, _, 0
    f_lw_body st102_8, 0, _, _, 0
    f_sw_body st102_9, 0, _, _, 0
    f_add_ri_body st102_10, 0, _, _, 0
    f_subw_rr_body st102_11, 0, _, _, 0
    f_lw_body st102_12, 0, _, _, 0
    f_sw_body st102_13, 0, _, _, 0
    f_jal_link_body st102_14, 1, _, _, 0
    f_addi_stub st102_0, 0
    f_sll_add_stub st102_1, 0
    f_lhu_stub st102_2, 0
    f_lw_stub st102_3, 0
    f_srlw_rr_stub st102_4, 0
    f_and_rr_stub st102_5, 0
    f_addw_rr_stub st102_6, 0
    f_sw_stub st102_7, 0
    f_lw_stub st102_8, 0
    f_sw_stub st102_9, 0
    f_add_ri_stub st102_10, 0
    f_subw_rr_stub st102_11, 0
    f_lw_stub st102_12, 0
    f_sw_stub st102_13, 0
    f_jal_link_stub st102_14, 1
.gadget stitch_103
    f_sub_rr_body st103_0, 0, _, _, 1
    f_srl_ri_body st103_1, 0, 12, _, 0
    f_and_ri_body st103_2, 0, _, _, 0
    f_sh_body st103_3, 0, _, _, 0
    f_sub_rr_body st103_4, 0, _, _, 0
    f_sb_body st103_5, 0, _, _, 0
    f_subw_rr_body st103_6, 0, _, _, 1
    f_beq_body st103_7, 1, 12, _, 0
    f_sub_rr_stub st103_0, 0
    f_srl_ri_stub st103_1, 0
    f_and_ri_stub st103_2, 0
    f_sh_stub st103_3, 0
    f_sub_rr_stub st103_4, 0
    f_sb_stub st103_5, 0
    f_subw_rr_stub st103_6, 0
    f_beq_stub st103_7, 1
.gadget stitch_104
    f_lwu_body st104_0, 0, _, _, 0
    f_sll_srl_body st104_1, 0, _, _, 0
    f_lwu_body st104_2, 0, _, _, 0
    f_addi_body st104_3, 0, _, _, 0
    f_mul_rr_body st104_4, 0, _, _, 0
    f_sll_srl_body st104_5, 0, _, _, 1
    f_sub_rr_body st104_6, 0, _, 12, 1
    f_sw_body st104_7, 0, 12, _, 0
    f_bltu_body st104_8, 1, _, _, 0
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
    f_ld_body st105_1, 0, _, _, 0
    f_add_ri_body st105_2, 0, _, _, 0
    f_add_ri_body st105_3, 0, _, _, 0
    f_add_ri_body st105_4, 0, _, _, 0
    f_beq_body st105_5, 1, _, _, 0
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
    f_ld_body st107_0, 0, _, _, 0
    f_ld_body st107_1, 0, _, _, 0
    f_ld_body st107_2, 0, _, _, 0
    f_add_rr_body st107_3, 0, _, _, 0
    f_bne_bk_body st107_4, 1, _, _, 0
    f_ld_stub st107_0, 0
    f_ld_stub st107_1, 0
    f_ld_stub st107_2, 0
    f_add_rr_stub st107_3, 0
    f_bne_bk_stub st107_4, 1
.gadget stitch_108
    f_addi_body st108_0, 0, _, _, 1
    f_sd_body st108_1, 0, _, 12, 0
    f_lbu_body st108_2, 0, _, _, 0
    f_lbu_body st108_3, 0, _, _, 0
    f_mov_const_body st108_4, 0, _, _, 1
    f_sll_rr_body st108_5, 0, 12, _, 0
    f_add_ri_body st108_6, 0, _, _, 0
    f_sll_rr_body st108_7, 0, _, _, 0
    f_addi_body st108_8, 1, _, _, 0
    f_addi_stub st108_0, 0
    f_sd_stub st108_1, 0
    f_lbu_stub st108_2, 0
    f_lbu_stub st108_3, 0
    f_mov_const_stub st108_4, 0
    f_sll_rr_stub st108_5, 0
    f_add_ri_stub st108_6, 0
    f_sll_rr_stub st108_7, 0
    f_addi_stub st108_8, 1
.gadget stitch_109
    f_sll_ri_body st109_0, 0, _, _, 0
    f_add_ri_body st109_1, 0, _, _, 0
    f_blt_body st109_2, 1, _, _, 0
    f_sll_ri_stub st109_0, 0
    f_add_ri_stub st109_1, 0
    f_blt_stub st109_2, 1
.gadget stitch_110
    f_lbu_body st110_0, 0, _, _, 0
    f_addi_body st110_1, 0, _, _, 0
    f_beq_bk_body st110_2, 1, _, _, 0
    f_lbu_stub st110_0, 0
    f_addi_stub st110_1, 0
    f_beq_bk_stub st110_2, 1
.gadget stitch_111
    f_add_ri_body st111_0, 0, _, _, 0
    f_sll_ri_body st111_1, 0, _, _, 0
    f_lbu_body st111_2, 0, _, _, 0
    f_add_rr_body st111_3, 0, _, _, 0
    f_lw_body st111_4, 0, _, _, 0
    f_add_ri_body st111_5, 0, _, _, 0
    f_lw_body st111_6, 0, _, _, 0
    f_lbu_body st111_7, 0, _, _, 0
    f_sll_add_body st111_8, 0, _, _, 0
    f_lbu_body st111_9, 0, _, _, 0
    f_xor_rr_body st111_10, 0, _, _, 0
    f_lw_body st111_11, 0, _, _, 0
    f_sllw_ri_body st111_12, 0, _, _, 1
    f_xor_rr_body st111_13, 0, 12, _, 0
    f_sllw_ri_body st111_14, 0, _, _, 0
    f_sll_ri_body st111_15, 0, _, _, 0
    f_mov_const_body st111_16, 0, _, _, 0
    f_xor_rr_body st111_17, 0, _, _, 1
    f_and_rr_body st111_18, 0, 12, _, 0
    f_addw_ri_body st111_19, 0, _, _, 0
    f_ld_body st111_20, 0, _, _, 0
    f_addw_rr_body st111_21, 0, _, _, 0
    f_srl_ri_body st111_22, 0, _, _, 0
    f_lw_body st111_23, 0, _, _, 0
    f_sll_ri_body st111_24, 0, _, _, 0
    f_addi_body st111_25, 0, _, _, 0
    f_and_ri_body st111_26, 0, _, _, 1
    f_sll_ri_body st111_27, 0, 12, _, 0
    f_srl_ri_body st111_28, 0, _, _, 0
    f_sll_ri_body st111_29, 0, _, _, 0
    f_addw_rr_body st111_30, 0, _, _, 0
    f_add_rr_body st111_31, 1, _, _, 0
    f_add_ri_stub st111_0, 0
    f_sll_ri_stub st111_1, 0
    f_lbu_stub st111_2, 0
    f_add_rr_stub st111_3, 0
    f_lw_stub st111_4, 0
    f_add_ri_stub st111_5, 0
    f_lw_stub st111_6, 0
    f_lbu_stub st111_7, 0
    f_sll_add_stub st111_8, 0
    f_lbu_stub st111_9, 0
    f_xor_rr_stub st111_10, 0
    f_lw_stub st111_11, 0
    f_sllw_ri_stub st111_12, 0
    f_xor_rr_stub st111_13, 0
    f_sllw_ri_stub st111_14, 0
    f_sll_ri_stub st111_15, 0
    f_mov_const_stub st111_16, 0
    f_xor_rr_stub st111_17, 0
    f_and_rr_stub st111_18, 0
    f_addw_ri_stub st111_19, 0
    f_ld_stub st111_20, 0
    f_addw_rr_stub st111_21, 0
    f_srl_ri_stub st111_22, 0
    f_lw_stub st111_23, 0
    f_sll_ri_stub st111_24, 0
    f_addi_stub st111_25, 0
    f_and_ri_stub st111_26, 0
    f_sll_ri_stub st111_27, 0
    f_srl_ri_stub st111_28, 0
    f_sll_ri_stub st111_29, 0
    f_addw_rr_stub st111_30, 0
    f_add_rr_stub st111_31, 1
.gadget stitch_112
    f_sw_body st112_0, 0, _, _, 0
    f_sd_body st112_1, 0, _, _, 0
    f_ld_body st112_2, 0, _, _, 0
    f_and_ri_body st112_3, 0, _, _, 0
    f_and_ri_body st112_4, 0, _, _, 0
    f_lbu_body st112_5, 0, _, _, 0
    f_and_ri_body st112_6, 0, _, _, 1
    f_or_ri_body st112_7, 0, 12, _, 0
    f_and_ri_body st112_8, 0, _, _, 1
    f_or_rr_body st112_9, 0, 12, _, 1
    f_sb_body st112_10, 0, 12, _, 0
    f_lhu_body st112_11, 0, _, _, 0
    f_lw_body st112_12, 0, _, _, 0
    f_sll_ri_body st112_13, 0, _, _, 0
    f_mov_const_body st112_14, 0, _, _, 0
    f_or_rr_body st112_15, 0, _, _, 0
    f_and_rr_body st112_16, 0, _, _, 0
    f_ld_body st112_17, 0, _, _, 0
    f_or_rr_body st112_18, 0, _, _, 0
    f_addw_ri_body st112_19, 1, _, _, 0
    f_sw_stub st112_0, 0
    f_sd_stub st112_1, 0
    f_ld_stub st112_2, 0
    f_and_ri_stub st112_3, 0
    f_and_ri_stub st112_4, 0
    f_lbu_stub st112_5, 0
    f_and_ri_stub st112_6, 0
    f_or_ri_stub st112_7, 0
    f_and_ri_stub st112_8, 0
    f_or_rr_stub st112_9, 0
    f_sb_stub st112_10, 0
    f_lhu_stub st112_11, 0
    f_lw_stub st112_12, 0
    f_sll_ri_stub st112_13, 0
    f_mov_const_stub st112_14, 0
    f_or_rr_stub st112_15, 0
    f_and_rr_stub st112_16, 0
    f_ld_stub st112_17, 0
    f_or_rr_stub st112_18, 0
    f_addw_ri_stub st112_19, 1
.gadget stitch_113
    f_or_rr_body st113_0, 0, _, _, 0
    f_addw_rr_body st113_1, 0, _, _, 0
    f_xor_rr_body st113_2, 0, _, _, 1
    f_addw_rr_body st113_3, 0, 12, _, 1
    f_srlw_ri_body st113_4, 0, 12, _, 0
    f_sllw_ri_body st113_5, 0, _, _, 1
    f_addw_rr_body st113_6, 0, 12, _, 0
    f_mov_const_body st113_7, 0, _, _, 0
    f_addw_rr_body st113_8, 0, _, _, 0
    f_addw_rr_body st113_9, 0, _, _, 0
    f_xor_ri_body st113_10, 1, _, _, 0
    f_or_rr_stub st113_0, 0
    f_addw_rr_stub st113_1, 0
    f_xor_rr_stub st113_2, 0
    f_addw_rr_stub st113_3, 0
    f_srlw_ri_stub st113_4, 0
    f_sllw_ri_stub st113_5, 0
    f_addw_rr_stub st113_6, 0
    f_mov_const_stub st113_7, 0
    f_addw_rr_stub st113_8, 0
    f_addw_rr_stub st113_9, 0
    f_xor_ri_stub st113_10, 1
.gadget stitch_114
    f_or_rr_body st114_0, 0, _, _, 1
    f_xor_rr_body st114_1, 0, 12, _, 1
    f_addw_rr_body st114_2, 0, 12, _, 1
    f_srlw_ri_body st114_3, 0, 12, _, 0
    f_sllw_ri_body st114_4, 0, _, _, 1
    f_addw_rr_body st114_5, 0, 12, _, 0
    f_mov_const_body st114_6, 0, _, _, 0
    f_addw_rr_body st114_7, 0, _, _, 0
    f_addw_rr_body st114_8, 0, _, _, 0
    f_addw_ri_body st114_9, 0, _, _, 0
    f_xor_ri_body st114_10, 1, _, _, 0
    f_or_rr_stub st114_0, 0
    f_xor_rr_stub st114_1, 0
    f_addw_rr_stub st114_2, 0
    f_srlw_ri_stub st114_3, 0
    f_sllw_ri_stub st114_4, 0
    f_addw_rr_stub st114_5, 0
    f_mov_const_stub st114_6, 0
    f_addw_rr_stub st114_7, 0
    f_addw_rr_stub st114_8, 0
    f_addw_ri_stub st114_9, 0
    f_xor_ri_stub st114_10, 1
.gadget stitch_115
    f_lw_body st115_0, 0, _, _, 0
    f_ld_body st115_1, 0, _, _, 0
    f_sw_body st115_2, 0, _, _, 0
    f_and_rr_body st115_3, 0, _, _, 1
    f_sll_ri_body st115_4, 0, 12, _, 1
    f_srl_ri_body st115_5, 1, 12, _, 0
    f_lw_stub st115_0, 0
    f_ld_stub st115_1, 0
    f_sw_stub st115_2, 0
    f_and_rr_stub st115_3, 0
    f_sll_ri_stub st115_4, 0
    f_srl_ri_stub st115_5, 1
.gadget stitch_116
    f_addi_body st116_0, 0, _, _, 0
    f_add_rr_body st116_1, 0, _, _, 1
    f_sb_body st116_2, 0, _, 12, 0
    f_beq_bk_body st116_3, 1, _, _, 0
    f_addi_stub st116_0, 0
    f_add_rr_stub st116_1, 0
    f_sb_stub st116_2, 0
    f_beq_bk_stub st116_3, 1
.gadget stitch_117
    f_and_ri_body st117_0, 0, _, _, 1
    f_sll_ri_body st117_1, 0, 12, _, 0
    f_srl_ri_body st117_2, 0, _, _, 0
    f_mov_const_body st117_3, 0, _, _, 0
    f_mov_const_body st117_4, 0, _, _, 0
    f_addi_body st117_5, 0, _, _, 0
    f_or_rr_body st117_6, 0, _, _, 1
    f_and_rr_body st117_7, 0, 12, _, 0
    f_and_rr_body st117_8, 0, _, _, 1
    f_srlw_ri_body st117_9, 0, 12, _, 0
    f_sllw_ri_body st117_10, 0, _, _, 1
    f_or_rr_body st117_11, 0, 12, _, 0
    f_mov_const_body st117_12, 0, _, _, 0
    f_mov_const_body st117_13, 0, _, _, 0
    f_addi_body st117_14, 0, _, _, 0
    f_addi_body st117_15, 0, _, _, 0
    f_and_ri_body st117_16, 0, _, _, 0
    f_and_ri_body st117_17, 0, _, _, 0
    f_and_rr_body st117_18, 0, _, _, 0
    f_srlw_ri_body st117_19, 0, _, _, 0
    f_and_rr_body st117_20, 0, _, _, 0
    f_sllw_ri_body st117_21, 0, _, _, 1
    f_or_rr_body st117_22, 0, 12, _, 0
    f_srlw_ri_body st117_23, 0, _, _, 0
    f_sllw_ri_body st117_24, 0, _, _, 1
    f_or_rr_body st117_25, 0, 12, _, 0
    f_and_ri_body st117_26, 0, _, _, 0
    f_mov_const_body st117_27, 0, _, _, 0
    f_and_ri_body st117_28, 0, _, _, 0
    f_mov_const_body st117_29, 0, _, _, 0
    f_addi_body st117_30, 0, _, _, 0
    f_addi_body st117_31, 1, _, _, 0
    f_and_ri_stub st117_0, 0
    f_sll_ri_stub st117_1, 0
    f_srl_ri_stub st117_2, 0
    f_mov_const_stub st117_3, 0
    f_mov_const_stub st117_4, 0
    f_addi_stub st117_5, 0
    f_or_rr_stub st117_6, 0
    f_and_rr_stub st117_7, 0
    f_and_rr_stub st117_8, 0
    f_srlw_ri_stub st117_9, 0
    f_sllw_ri_stub st117_10, 0
    f_or_rr_stub st117_11, 0
    f_mov_const_stub st117_12, 0
    f_mov_const_stub st117_13, 0
    f_addi_stub st117_14, 0
    f_addi_stub st117_15, 0
    f_and_ri_stub st117_16, 0
    f_and_ri_stub st117_17, 0
    f_and_rr_stub st117_18, 0
    f_srlw_ri_stub st117_19, 0
    f_and_rr_stub st117_20, 0
    f_sllw_ri_stub st117_21, 0
    f_or_rr_stub st117_22, 0
    f_srlw_ri_stub st117_23, 0
    f_sllw_ri_stub st117_24, 0
    f_or_rr_stub st117_25, 0
    f_and_ri_stub st117_26, 0
    f_mov_const_stub st117_27, 0
    f_and_ri_stub st117_28, 0
    f_mov_const_stub st117_29, 0
    f_addi_stub st117_30, 0
    f_addi_stub st117_31, 1
.gadget stitch_118
    f_sll_ri_body st118_0, 0, _, _, 1
    f_srl_ri_body st118_1, 0, 12, _, 1
    f_add_rr_body st118_2, 0, 12, _, 0
    f_ld_body st118_3, 0, _, _, 0
    f_lw_body st118_4, 0, _, _, 0
    f_lbu_body st118_5, 0, _, _, 0
    f_addw_ri_body st118_6, 0, _, _, 1
    f_sw_body st118_7, 0, 12, _, 0
    f_bne_bk_body st118_8, 1, _, _, 0
    f_sll_ri_stub st118_0, 0
    f_srl_ri_stub st118_1, 0
    f_add_rr_stub st118_2, 0
    f_ld_stub st118_3, 0
    f_lw_stub st118_4, 0
    f_lbu_stub st118_5, 0
    f_addw_ri_stub st118_6, 0
    f_sw_stub st118_7, 0
    f_bne_bk_stub st118_8, 1
.gadget stitch_119
    f_mov_const_body st119_0, 0, _, _, 0
    f_sd_body st119_1, 0, _, _, 0
    f_addi_body st119_2, 0, _, _, 0
    f_add_ri_body st119_3, 0, _, _, 0
    f_bltu_body st119_4, 1, _, _, 0
    f_mov_const_stub st119_0, 0
    f_sd_stub st119_1, 0
    f_addi_stub st119_2, 0
    f_add_ri_stub st119_3, 0
    f_bltu_stub st119_4, 1
.gadget stitch_120
    f_add_ri_body st120_0, 0, _, _, 0
    f_add_ri_body st120_1, 0, _, _, 0
    f_add_ri_body st120_2, 1, _, _, 0
    f_add_ri_stub st120_0, 0
    f_add_ri_stub st120_1, 0
    f_add_ri_stub st120_2, 1
.gadget stitch_121
    f_lw_body st121_0, 0, _, _, 0
    f_sll_srl_body st121_1, 0, _, _, 0
    f_subw_rr_body st121_2, 0, _, _, 0
    f_sll_srl_body st121_3, 0, _, _, 1
    f_add_rr_body st121_4, 0, 12, _, 1
    f_sll_ri_body st121_5, 0, 12, _, 0
    f_or_ri_body st121_6, 0, _, _, 0
    f_add_rr_body st121_7, 0, _, _, 0
    f_b_body st121_8, 1, _, _, 0
    f_lw_stub st121_0, 0
    f_sll_srl_stub st121_1, 0
    f_subw_rr_stub st121_2, 0
    f_sll_srl_stub st121_3, 0
    f_add_rr_stub st121_4, 0
    f_sll_ri_stub st121_5, 0
    f_or_ri_stub st121_6, 0
    f_add_rr_stub st121_7, 0
    f_b_stub st121_8, 1
.gadget stitch_122
    f_lbu_body st122_0, 0, _, _, 0
    f_lbu_body st122_1, 0, _, _, 0
    f_lbu_body st122_2, 0, _, _, 0
    f_sb_body st122_3, 0, _, _, 0
    f_sb_body st122_4, 0, _, _, 0
    f_lbu_body st122_5, 0, _, _, 0
    f_lbu_body st122_6, 0, _, _, 0
    f_sb_body st122_7, 0, _, _, 0
    f_sb_body st122_8, 0, _, _, 0
    f_lbu_body st122_9, 0, _, _, 0
    f_lbu_body st122_10, 0, _, _, 0
    f_sb_body st122_11, 0, _, _, 0
    f_lbu_body st122_12, 0, _, _, 0
    f_sb_body st122_13, 0, _, _, 0
    f_sb_body st122_14, 0, _, _, 0
    f_sb_body st122_15, 0, _, _, 0
    f_add_rr_body st122_16, 0, _, _, 0
    f_ld_body st122_17, 0, _, _, 0
    f_srl_ri_body st122_18, 0, _, _, 0
    f_addi_body st122_19, 0, _, _, 0
    f_xor_rr_body st122_20, 0, _, _, 1
    f_srl_ri_body st122_21, 0, 12, _, 0
    f_sll_add_body st122_22, 0, _, _, 0
    f_add_rr_body st122_23, 0, _, _, 1
    f_xor_rr_body st122_24, 0, _, 12, 1
    f_srl_ri_body st122_25, 0, 12, _, 0
    f_sll_add_body st122_26, 0, _, _, 0
    f_sll_add_body st122_27, 0, _, _, 0
    f_srl_ri_body st122_28, 0, _, _, 0
    f_sll_add_body st122_29, 0, _, _, 0
    f_xor_rr_body st122_30, 0, _, _, 1
    f_add_rr_body st122_31, 1, _, 12, 0
    f_lbu_stub st122_0, 0
    f_lbu_stub st122_1, 0
    f_lbu_stub st122_2, 0
    f_sb_stub st122_3, 0
    f_sb_stub st122_4, 0
    f_lbu_stub st122_5, 0
    f_lbu_stub st122_6, 0
    f_sb_stub st122_7, 0
    f_sb_stub st122_8, 0
    f_lbu_stub st122_9, 0
    f_lbu_stub st122_10, 0
    f_sb_stub st122_11, 0
    f_lbu_stub st122_12, 0
    f_sb_stub st122_13, 0
    f_sb_stub st122_14, 0
    f_sb_stub st122_15, 0
    f_add_rr_stub st122_16, 0
    f_ld_stub st122_17, 0
    f_srl_ri_stub st122_18, 0
    f_addi_stub st122_19, 0
    f_xor_rr_stub st122_20, 0
    f_srl_ri_stub st122_21, 0
    f_sll_add_stub st122_22, 0
    f_add_rr_stub st122_23, 0
    f_xor_rr_stub st122_24, 0
    f_srl_ri_stub st122_25, 0
    f_sll_add_stub st122_26, 0
    f_sll_add_stub st122_27, 0
    f_srl_ri_stub st122_28, 0
    f_sll_add_stub st122_29, 0
    f_xor_rr_stub st122_30, 0
    f_add_rr_stub st122_31, 1
.gadget stitch_123
    f_sllw_rr_body st123_0, 0, _, _, 0
    f_addi_body st123_1, 0, _, _, 0
    f_lw_body st123_2, 0, _, _, 0
    f_lw_body st123_3, 0, _, _, 0
    f_addw_ri_body st123_4, 0, _, _, 0
    f_or_rr_body st123_5, 0, _, _, 1
    f_and_rr_body st123_6, 0, _, 12, 1
    f_beq_body st123_7, 1, 12, _, 0
    f_sllw_rr_stub st123_0, 0
    f_addi_stub st123_1, 0
    f_lw_stub st123_2, 0
    f_lw_stub st123_3, 0
    f_addw_ri_stub st123_4, 0
    f_or_rr_stub st123_5, 0
    f_and_rr_stub st123_6, 0
    f_beq_stub st123_7, 1
.gadget stitch_124
    f_ld_body st124_0, 0, _, _, 0
    f_ld_body st124_1, 0, _, _, 0
    f_add_ri_body st124_2, 0, _, _, 0
    f_lbu_body st124_3, 0, _, _, 0
    f_mov_const_body st124_4, 0, _, _, 1
    f_sllw_rr_body st124_5, 0, 12, _, 0
    f_mov_const_body st124_6, 1, _, _, 0
    f_ld_stub st124_0, 0
    f_ld_stub st124_1, 0
    f_add_ri_stub st124_2, 0
    f_lbu_stub st124_3, 0
    f_mov_const_stub st124_4, 0
    f_sllw_rr_stub st124_5, 0
    f_mov_const_stub st124_6, 1
.gadget stitch_125
    f_addw_rr_body st125_0, 0, _, _, 1
    f_sll_ri_body st125_1, 0, 12, _, 1
    f_srl_ri_body st125_2, 0, 12, _, 1
    f_add_rr_body st125_3, 0, 12, _, 0
    f_add_ri_body st125_4, 0, _, _, 0
    f_lw_body st125_5, 0, _, _, 0
    f_addw_ri_body st125_6, 0, _, _, 0
    f_addw_rr_body st125_7, 0, _, _, 0
    f_slt_rr_body st125_8, 0, _, _, 0
    f_bge_bk_body st125_9, 1, _, _, 0
    f_addw_rr_stub st125_0, 0
    f_sll_ri_stub st125_1, 0
    f_srl_ri_stub st125_2, 0
    f_add_rr_stub st125_3, 0
    f_add_ri_stub st125_4, 0
    f_lw_stub st125_5, 0
    f_addw_ri_stub st125_6, 0
    f_addw_rr_stub st125_7, 0
    f_slt_rr_stub st125_8, 0
    f_bge_bk_stub st125_9, 1
.gadget stitch_126
    f_sll_ri_body st126_0, 0, _, _, 1
    f_srl_ri_body st126_1, 0, 12, _, 1
    f_add_rr_body st126_2, 0, 12, _, 0
    f_add_ri_body st126_3, 0, _, _, 0
    f_lw_body st126_4, 0, _, _, 0
    f_addw_ri_body st126_5, 0, _, _, 0
    f_addw_rr_body st126_6, 0, _, _, 0
    f_slt_rr_body st126_7, 0, _, _, 0
    f_bge_bk_body st126_8, 1, _, _, 0
    f_sll_ri_stub st126_0, 0
    f_srl_ri_stub st126_1, 0
    f_add_rr_stub st126_2, 0
    f_add_ri_stub st126_3, 0
    f_lw_stub st126_4, 0
    f_addw_ri_stub st126_5, 0
    f_addw_rr_stub st126_6, 0
    f_slt_rr_stub st126_7, 0
    f_bge_bk_stub st126_8, 1
.gadget stitch_127
    f_lw_body st127_0, 0, _, _, 0
    f_add_ri_body st127_1, 0, _, _, 0
    f_blt_body st127_2, 1, _, _, 0
    f_lw_stub st127_0, 0
    f_add_ri_stub st127_1, 0
    f_blt_stub st127_2, 1
.gadget stitch_128
    f_add_ri_body st128_0, 0, _, _, 0
    f_add_ri_body st128_1, 0, _, _, 0
    f_add_ri_body st128_2, 0, _, _, 0
    f_add_ri_body st128_3, 0, _, _, 0
    f_addi_body st128_4, 0, _, _, 0
    f_b_body st128_5, 1, _, _, 0
    f_add_ri_stub st128_0, 0
    f_add_ri_stub st128_1, 0
    f_add_ri_stub st128_2, 0
    f_add_ri_stub st128_3, 0
    f_addi_stub st128_4, 0
    f_b_stub st128_5, 1
.gadget stitch_129
    f_lw_body st129_0, 0, _, _, 0
    f_add_ri_body st129_1, 0, _, _, 0
    f_addw_ri_body st129_2, 1, _, _, 0
    f_lw_stub st129_0, 0
    f_add_ri_stub st129_1, 0
    f_addw_ri_stub st129_2, 1
.gadget stitch_130
    f_lbu_body st130_0, 0, _, _, 0
    f_addi_body st130_1, 0, _, _, 0
    f_bne_bk_body st130_2, 1, _, _, 0
    f_lbu_stub st130_0, 0
    f_addi_stub st130_1, 0
    f_bne_bk_stub st130_2, 1
.gadget stitch_131
    f_sb_body st131_0, 0, _, _, 0
    f_sb_body st131_1, 0, _, _, 0
    f_sb_body st131_2, 0, _, _, 0
    f_sb_body st131_3, 0, _, _, 0
    f_bgeu_ir_body st131_4, 1, _, _, 0
    f_sb_stub st131_0, 0
    f_sb_stub st131_1, 0
    f_sb_stub st131_2, 0
    f_sb_stub st131_3, 0
    f_bgeu_ir_stub st131_4, 1
.gadget stitch_132
    f_sw_body st132_0, 0, _, _, 0
    f_sw_body st132_1, 0, _, _, 0
    f_sw_body st132_2, 0, _, _, 0
    f_sw_body st132_3, 0, _, _, 0
    f_bgeu_ir_body st132_4, 1, _, _, 0
    f_sw_stub st132_0, 0
    f_sw_stub st132_1, 0
    f_sw_stub st132_2, 0
    f_sw_stub st132_3, 0
    f_bgeu_ir_stub st132_4, 1
.gadget stitch_133
    f_ld_body st133_0, 0, _, _, 1
    f_sd_body st133_1, 0, 12, _, 0
    f_mov_const_body st133_2, 0, _, _, 0
    f_addi_body st133_3, 0, _, _, 1
    f_sd_body st133_4, 0, 12, _, 0
    f_addi_body st133_5, 1, _, _, 0
    f_ld_stub st133_0, 0
    f_sd_stub st133_1, 0
    f_mov_const_stub st133_2, 0
    f_addi_stub st133_3, 0
    f_sd_stub st133_4, 0
    f_addi_stub st133_5, 1
.gadget stitch_134
    f_addi_body st134_0, 0, _, _, 1
    f_sd_body st134_1, 0, _, 12, 0
    f_mov_const_body st134_2, 1, _, _, 0
    f_addi_stub st134_0, 0
    f_sd_stub st134_1, 0
    f_mov_const_stub st134_2, 1
.gadget stitch_135
    f_ld_body st135_0, 0, _, _, 0
    f_sd_body st135_1, 0, _, _, 0
    f_lbu_body st135_2, 0, _, _, 0
    f_addi_body st135_3, 0, _, _, 0
    f_add_ri_body st135_4, 0, _, _, 0
    f_mov_const_body st135_5, 0, _, _, 0
    f_mov_const_body st135_6, 0, _, _, 0
    f_srl_ri_body st135_7, 0, _, _, 0
    f_sll_add_body st135_8, 0, _, _, 0
    f_add_rr_body st135_9, 0, _, _, 0
    f_sll_add_body st135_10, 0, _, _, 0
    f_sll_ri_body st135_11, 0, _, _, 0
    f_lbu_body st135_12, 0, _, _, 0
    f_add_rr_body st135_13, 0, _, _, 1
    f_sll_ri_body st135_14, 0, 12, _, 0
    f_add_ri_body st135_15, 0, _, _, 0
    f_addi_body st135_16, 0, _, _, 0
    f_addi_body st135_17, 0, _, _, 0
    f_sub_rr_body st135_18, 0, _, _, 0
    f_addi_body st135_19, 0, _, _, 0
    f_beq_body st135_20, 1, _, _, 0
    f_ld_stub st135_0, 0
    f_sd_stub st135_1, 0
    f_lbu_stub st135_2, 0
    f_addi_stub st135_3, 0
    f_add_ri_stub st135_4, 0
    f_mov_const_stub st135_5, 0
    f_mov_const_stub st135_6, 0
    f_srl_ri_stub st135_7, 0
    f_sll_add_stub st135_8, 0
    f_add_rr_stub st135_9, 0
    f_sll_add_stub st135_10, 0
    f_sll_ri_stub st135_11, 0
    f_lbu_stub st135_12, 0
    f_add_rr_stub st135_13, 0
    f_sll_ri_stub st135_14, 0
    f_add_ri_stub st135_15, 0
    f_addi_stub st135_16, 0
    f_addi_stub st135_17, 0
    f_sub_rr_stub st135_18, 0
    f_addi_stub st135_19, 0
    f_beq_stub st135_20, 1
.gadget stitch_136
    f_lw_body st136_0, 0, _, _, 0
    f_srl_ri_body st136_1, 0, _, _, 0
    f_add_ri_body st136_2, 0, _, _, 0
    f_xor_rr_body st136_3, 0, _, _, 1
    f_and_ri_body st136_4, 0, 12, _, 0
    f_srlw_ri_body st136_5, 0, _, _, 0
    f_srlw_ri_body st136_6, 0, _, _, 0
    f_addi_body st136_7, 0, _, _, 1
    f_sll_ri_body st136_8, 0, 12, _, 0
    f_sll_ri_body st136_9, 0, _, _, 0
    f_and_ri_body st136_10, 0, _, _, 0
    f_srlw_ri_body st136_11, 0, _, _, 0
    f_add_rr_body st136_12, 0, _, _, 0
    f_add_rr_body st136_13, 0, _, _, 0
    f_addi_body st136_14, 0, _, _, 0
    f_and_ri_body st136_15, 0, _, _, 0
    f_ld_body st136_16, 0, _, _, 0
    f_ld_body st136_17, 0, _, _, 0
    f_sll_ri_body st136_18, 0, _, _, 0
    f_addi_body st136_19, 0, _, _, 0
    f_add_rr_body st136_20, 0, _, _, 0
    f_sll_ri_body st136_21, 0, _, _, 0
    f_ld_body st136_22, 1, _, _, 0
    f_lw_stub st136_0, 0
    f_srl_ri_stub st136_1, 0
    f_add_ri_stub st136_2, 0
    f_xor_rr_stub st136_3, 0
    f_and_ri_stub st136_4, 0
    f_srlw_ri_stub st136_5, 0
    f_srlw_ri_stub st136_6, 0
    f_addi_stub st136_7, 0
    f_sll_ri_stub st136_8, 0
    f_sll_ri_stub st136_9, 0
    f_and_ri_stub st136_10, 0
    f_srlw_ri_stub st136_11, 0
    f_add_rr_stub st136_12, 0
    f_add_rr_stub st136_13, 0
    f_addi_stub st136_14, 0
    f_and_ri_stub st136_15, 0
    f_ld_stub st136_16, 0
    f_ld_stub st136_17, 0
    f_sll_ri_stub st136_18, 0
    f_addi_stub st136_19, 0
    f_add_rr_stub st136_20, 0
    f_sll_ri_stub st136_21, 0
    f_ld_stub st136_22, 1
.gadget stitch_137
    f_lw_body st137_0, 0, _, _, 1
    f_srlw_rr_body st137_1, 0, 12, _, 1
    f_andi_bnez_bk_body st137_2, 1, 12, _, 0
    f_lw_stub st137_0, 0
    f_srlw_rr_stub st137_1, 0
    f_andi_bnez_bk_stub st137_2, 1
.gadget stitch_138
    f_ld_body st138_0, 0, _, _, 0
    f_ld_body st138_1, 0, _, _, 0
    f_add_ri_body st138_2, 0, _, _, 0
    f_sub_rr_body st138_3, 0, _, _, 0
    f_add_rr_body st138_4, 0, _, _, 0
    f_mov_const_body st138_5, 0, _, _, 0
    f_jalr_cached_body st138_6, 1, _, _, 0
    f_ld_stub st138_0, 0
    f_ld_stub st138_1, 0
    f_add_ri_stub st138_2, 0
    f_sub_rr_stub st138_3, 0
    f_add_rr_stub st138_4, 0
    f_mov_const_stub st138_5, 0
    f_jalr_cached_stub st138_6, 1
.gadget stitch_139
    f_lbu_body st139_0, 0, _, _, 0
    f_lw_body st139_1, 0, _, _, 0
    f_addi_body st139_2, 0, _, _, 0
    f_srlw_rr_body st139_3, 0, _, _, 0
    f_subw_rr_body st139_4, 0, _, _, 1
    f_sw_body st139_5, 0, 12, _, 0
    f_sw_body st139_6, 0, _, _, 0
    f_add_ri_body st139_7, 0, _, _, 0
    f_sd_body st139_8, 0, _, _, 0
    f_jal_link_body st139_9, 1, _, _, 0
    f_lbu_stub st139_0, 0
    f_lw_stub st139_1, 0
    f_addi_stub st139_2, 0
    f_srlw_rr_stub st139_3, 0
    f_subw_rr_stub st139_4, 0
    f_sw_stub st139_5, 0
    f_sw_stub st139_6, 0
    f_add_ri_stub st139_7, 0
    f_sd_stub st139_8, 0
    f_jal_link_stub st139_9, 1
.gadget stitch_140
    f_addw_rr_body st140_0, 0, _, _, 1
    f_sll_ri_body st140_1, 0, 12, _, 1
    f_srl_ri_body st140_2, 0, 12, _, 1
    f_add_rr_body st140_3, 0, 12, _, 0
    f_add_ri_body st140_4, 0, _, _, 0
    f_add_ri_body st140_5, 0, _, _, 0
    f_mov_const_body st140_6, 0, _, _, 0
    f_sll_ri_body st140_7, 0, _, _, 0
    f_sll_ri_body st140_8, 0, _, _, 0
    f_srl_ri_body st140_9, 0, _, _, 0
    f_srl_ri_body st140_10, 0, _, _, 0
    f_add_rr_body st140_11, 0, _, _, 0
    f_add_rr_body st140_12, 0, _, _, 0
    f_lh_body st140_13, 0, _, _, 0
    f_lh_body st140_14, 0, _, _, 0
    f_addw_ri_body st140_15, 0, _, _, 0
    f_addw_rr_body st140_16, 0, _, _, 0
    f_mulw_rr_body st140_17, 0, _, _, 1
    f_addw_rr_body st140_18, 0, 12, _, 0
    f_bne_bk_body st140_19, 1, _, _, 0
    f_addw_rr_stub st140_0, 0
    f_sll_ri_stub st140_1, 0
    f_srl_ri_stub st140_2, 0
    f_add_rr_stub st140_3, 0
    f_add_ri_stub st140_4, 0
    f_add_ri_stub st140_5, 0
    f_mov_const_stub st140_6, 0
    f_sll_ri_stub st140_7, 0
    f_sll_ri_stub st140_8, 0
    f_srl_ri_stub st140_9, 0
    f_srl_ri_stub st140_10, 0
    f_add_rr_stub st140_11, 0
    f_add_rr_stub st140_12, 0
    f_lh_stub st140_13, 0
    f_lh_stub st140_14, 0
    f_addw_ri_stub st140_15, 0
    f_addw_rr_stub st140_16, 0
    f_mulw_rr_stub st140_17, 0
    f_addw_rr_stub st140_18, 0
    f_bne_bk_stub st140_19, 1
.gadget stitch_141
    f_ld_body st141_0, 0, _, _, 1
    f_or_rr_body st141_1, 0, _, 12, 1
    f_sd_body st141_2, 0, 12, _, 0
    f_b_body st141_3, 1, _, _, 0
    f_ld_stub st141_0, 0
    f_or_rr_stub st141_1, 0
    f_sd_stub st141_2, 0
    f_b_stub st141_3, 1
.gadget stitch_142
    f_lbu_body st142_0, 0, _, _, 0
    f_ld_body st142_1, 0, _, _, 0
    f_and_ri_body st142_2, 0, _, _, 0
    f_and_ri_body st142_3, 0, _, _, 0
    f_and_ri_body st142_4, 0, _, _, 0
    f_blt_bk_body st142_5, 1, _, _, 0
    f_lbu_stub st142_0, 0
    f_ld_stub st142_1, 0
    f_and_ri_stub st142_2, 0
    f_and_ri_stub st142_3, 0
    f_and_ri_stub st142_4, 0
    f_blt_bk_stub st142_5, 1
.gadget stitch_143
    f_sllw_ri_body st143_0, 0, _, _, 1
    f_sub_rr_body st143_1, 0, _, 12, 1
    f_ld_body st143_2, 0, 12, _, 0
    f_addi_body st143_3, 0, _, _, 0
    f_ld_body st143_4, 0, _, _, 1
    f_beq_body st143_5, 1, 12, _, 0
    f_sllw_ri_stub st143_0, 0
    f_sub_rr_stub st143_1, 0
    f_ld_stub st143_2, 0
    f_addi_stub st143_3, 0
    f_ld_stub st143_4, 0
    f_beq_stub st143_5, 1
.gadget stitch_144
    f_and_ri_body st144_0, 0, _, _, 1
    f_add_rr_body st144_1, 0, _, 12, 0
    f_b_body st144_2, 1, _, _, 0
    f_and_ri_stub st144_0, 0
    f_add_rr_stub st144_1, 0
    f_b_stub st144_2, 1
.gadget stitch_145
    f_lw_body st145_0, 0, _, _, 0
    f_addi_body st145_1, 0, _, _, 0
    f_sw_body st145_2, 0, _, _, 0
    f_addi_body st145_3, 0, _, _, 0
    f_bltu_bk_body st145_4, 1, _, _, 0
    f_lw_stub st145_0, 0
    f_addi_stub st145_1, 0
    f_sw_stub st145_2, 0
    f_addi_stub st145_3, 0
    f_bltu_bk_stub st145_4, 1
.gadget stitch_146
    f_ld_body st146_0, 0, _, _, 0
    f_add_ri_body st146_1, 0, _, _, 0
    f_beq_body st146_2, 1, _, _, 0
    f_ld_stub st146_0, 0
    f_add_ri_stub st146_1, 0
    f_beq_stub st146_2, 1
.gadget stitch_147
    f_addi_body st147_0, 0, _, _, 0
    f_mov_const_body st147_1, 0, _, _, 0
    f_add_ri_body st147_2, 0, _, _, 0
    f_add_rr_body st147_3, 0, _, _, 0
    f_and_rr_body st147_4, 0, _, _, 0
    f_blt_body st147_5, 1, _, _, 0
    f_addi_stub st147_0, 0
    f_mov_const_stub st147_1, 0
    f_add_ri_stub st147_2, 0
    f_add_rr_stub st147_3, 0
    f_and_rr_stub st147_4, 0
    f_blt_stub st147_5, 1
.gadget stitch_148
    f_sd_body st148_0, 0, _, _, 0
    f_add_ri_body st148_1, 0, _, _, 0
    f_ld_body st148_2, 0, _, _, 0
    f_addi_body st148_3, 0, _, _, 0
    f_jalr_cached_body st148_4, 1, _, _, 0
    f_sd_stub st148_0, 0
    f_add_ri_stub st148_1, 0
    f_ld_stub st148_2, 0
    f_addi_stub st148_3, 0
    f_jalr_cached_stub st148_4, 1
.gadget stitch_149
    f_srl_rr_body st149_0, 0, _, _, 0
    f_ld_body st149_1, 0, _, _, 0
    f_addi_body st149_2, 0, _, _, 0
    f_sll_rr_body st149_3, 0, _, _, 1
    f_or_rr_body st149_4, 0, 12, _, 1
    f_sd_body st149_5, 0, 12, _, 0
    f_addi_body st149_6, 0, _, _, 1
    f_bltu_bk_body st149_7, 1, 12, _, 0
    f_srl_rr_stub st149_0, 0
    f_ld_stub st149_1, 0
    f_addi_stub st149_2, 0
    f_sll_rr_stub st149_3, 0
    f_or_rr_stub st149_4, 0
    f_sd_stub st149_5, 0
    f_addi_stub st149_6, 0
    f_bltu_bk_stub st149_7, 1
.gadget stitch_150
    f_lw_body st150_0, 0, _, _, 1
    f_and_rr_body st150_1, 0, 12, _, 1
    f_bne_body st150_2, 1, 12, _, 0
    f_lw_stub st150_0, 0
    f_and_rr_stub st150_1, 0
    f_bne_stub st150_2, 1
.gadget stitch_151
    f_add_ri_body st151_0, 0, _, _, 0
    f_add_ri_body st151_1, 0, _, _, 0
    f_add_ri_body st151_2, 0, _, _, 0
    f_addi_body st151_3, 0, _, _, 0
    f_mov_const_body st151_4, 0, _, _, 0
    f_addi_body st151_5, 0, _, _, 0
    f_addw_ri_body st151_6, 1, _, _, 0
    f_add_ri_stub st151_0, 0
    f_add_ri_stub st151_1, 0
    f_add_ri_stub st151_2, 0
    f_addi_stub st151_3, 0
    f_mov_const_stub st151_4, 0
    f_addi_stub st151_5, 0
    f_addw_ri_stub st151_6, 1
.gadget stitch_152
    f_mov_const_body st152_0, 0, _, _, 0
    f_sd_body st152_1, 0, _, _, 0
    f_lw_body st152_2, 0, _, _, 0
    f_lw_body st152_3, 0, _, _, 0
    f_ld_body st152_4, 0, _, _, 0
    f_sw_body st152_5, 0, _, _, 0
    f_sd_body st152_6, 0, _, _, 0
    f_sll_ri_body st152_7, 0, _, _, 1
    f_bge_body st152_8, 1, 12, _, 0
    f_mov_const_stub st152_0, 0
    f_sd_stub st152_1, 0
    f_lw_stub st152_2, 0
    f_lw_stub st152_3, 0
    f_ld_stub st152_4, 0
    f_sw_stub st152_5, 0
    f_sd_stub st152_6, 0
    f_sll_ri_stub st152_7, 0
    f_bge_stub st152_8, 1
.gadget stitch_153
    f_lbu_body st153_0, 0, _, _, 0
    f_lbu_body st153_1, 0, _, _, 1
    f_beq_body st153_2, 1, _, 12, 0
    f_lbu_stub st153_0, 0
    f_lbu_stub st153_1, 0
    f_beq_stub st153_2, 1
.gadget stitch_154
    f_ld_body st154_0, 0, _, _, 0
    f_srl_ri_body st154_1, 0, _, _, 1
    f_add_ri_body st154_2, 0, 12, _, 0
    f_ld_body st154_3, 0, _, _, 1
    f_sub_rr_body st154_4, 0, _, 12, 1
    f_sra_ri_body st154_5, 0, 12, _, 1
    f_slt_ri_body st154_6, 0, 12, _, 1
    f_beq_body st154_7, 1, 12, _, 0
    f_ld_stub st154_0, 0
    f_srl_ri_stub st154_1, 0
    f_add_ri_stub st154_2, 0
    f_ld_stub st154_3, 0
    f_sub_rr_stub st154_4, 0
    f_sra_ri_stub st154_5, 0
    f_slt_ri_stub st154_6, 0
    f_beq_stub st154_7, 1
.gadget stitch_155
    f_ld_body st155_0, 0, _, _, 0
    f_add_ri_body st155_1, 0, _, _, 0
    f_ld_body st155_2, 0, _, _, 0
    f_mov_const_body st155_3, 0, _, _, 0
    f_sub_rr_body st155_4, 0, _, _, 0
    f_sll_add_body st155_5, 0, _, _, 0
    f_sd_body st155_6, 0, _, _, 0
    f_ld_body st155_7, 0, _, _, 0
    f_sll_add_body st155_8, 0, _, _, 0
    f_srl_ri_body st155_9, 0, _, _, 1
    f_and_rr_body st155_10, 0, 12, _, 0
    f_ld_body st155_11, 0, _, _, 0
    f_beq_body st155_12, 1, _, _, 0
    f_ld_stub st155_0, 0
    f_add_ri_stub st155_1, 0
    f_ld_stub st155_2, 0
    f_mov_const_stub st155_3, 0
    f_sub_rr_stub st155_4, 0
    f_sll_add_stub st155_5, 0
    f_sd_stub st155_6, 0
    f_ld_stub st155_7, 0
    f_sll_add_stub st155_8, 0
    f_srl_ri_stub st155_9, 0
    f_and_rr_stub st155_10, 0
    f_ld_stub st155_11, 0
    f_beq_stub st155_12, 1
.gadget stitch_156
    f_ld_body st156_0, 0, _, _, 0
    f_ld_body st156_1, 0, _, _, 0
    f_sub_rr_body st156_2, 0, _, _, 1
    f_add_rr_body st156_3, 0, _, 12, 1
    f_add_ri_body st156_4, 0, 12, _, 0
    f_add_ri_body st156_5, 0, _, _, 0
    f_jalr_cached_body st156_6, 1, _, _, 0
    f_ld_stub st156_0, 0
    f_ld_stub st156_1, 0
    f_sub_rr_stub st156_2, 0
    f_add_rr_stub st156_3, 0
    f_add_ri_stub st156_4, 0
    f_add_ri_stub st156_5, 0
    f_jalr_cached_stub st156_6, 1
.gadget stitch_157
    f_lwu_body st157_0, 0, _, _, 0
    f_mov_const_body st157_1, 0, _, _, 0
    f_mul_rr_body st157_2, 0, _, _, 1
    f_add_rr_body st157_3, 0, _, 12, 1
    f_sw_body st157_4, 0, 12, _, 0
    f_srl_ri_body st157_5, 0, _, _, 0
    f_beq_body st157_6, 1, _, _, 0
    f_lwu_stub st157_0, 0
    f_mov_const_stub st157_1, 0
    f_mul_rr_stub st157_2, 0
    f_add_rr_stub st157_3, 0
    f_sw_stub st157_4, 0
    f_srl_ri_stub st157_5, 0
    f_beq_stub st157_6, 1
.gadget stitch_158
    f_addi_body st158_0, 0, _, _, 1
    f_ld_body st158_1, 0, 12, _, 1
    f_beq_body st158_2, 1, 12, _, 0
    f_addi_stub st158_0, 0
    f_ld_stub st158_1, 0
    f_beq_stub st158_2, 1
.gadget stitch_159
    f_sllw_ri_body st159_0, 0, _, _, 0
    f_srlw_ri_body st159_1, 0, _, _, 0
    f_xor_rr_body st159_2, 0, _, _, 1
    f_sll_ri_body st159_3, 0, 12, _, 0
    f_and_ri_body st159_4, 0, _, _, 0
    f_srl_ri_body st159_5, 0, _, _, 0
    f_sll_ri_body st159_6, 0, _, _, 1
    f_or_rr_body st159_7, 0, 12, _, 1
    f_and_rr_body st159_8, 0, 12, _, 0
    f_and_rr_body st159_9, 0, _, _, 1
    f_srlw_ri_body st159_10, 0, 12, _, 0
    f_sllw_ri_body st159_11, 0, _, _, 1
    f_or_rr_body st159_12, 0, 12, _, 1
    f_and_rr_body st159_13, 0, 12, _, 0
    f_and_rr_body st159_14, 0, _, _, 1
    f_srlw_ri_body st159_15, 0, 12, _, 0
    f_sllw_ri_body st159_16, 0, _, _, 1
    f_or_rr_body st159_17, 0, 12, _, 1
    f_and_rr_body st159_18, 0, 12, _, 0
    f_and_rr_body st159_19, 0, _, _, 1
    f_srlw_ri_body st159_20, 0, 12, _, 0
    f_sllw_ri_body st159_21, 0, _, _, 1
    f_or_rr_body st159_22, 0, 12, _, 1
    f_and_ri_body st159_23, 0, 12, _, 1
    f_sll_ri_body st159_24, 0, 12, _, 0
    f_srl_ri_body st159_25, 0, _, _, 1
    f_or_rr_body st159_26, 0, 12, _, 1
    f_and_rr_body st159_27, 0, 12, _, 0
    f_and_rr_body st159_28, 0, _, _, 1
    f_srlw_ri_body st159_29, 0, 12, _, 0
    f_and_ri_body st159_30, 0, _, _, 0
    f_sllw_ri_body st159_31, 1, _, _, 0
    f_sllw_ri_stub st159_0, 0
    f_srlw_ri_stub st159_1, 0
    f_xor_rr_stub st159_2, 0
    f_sll_ri_stub st159_3, 0
    f_and_ri_stub st159_4, 0
    f_srl_ri_stub st159_5, 0
    f_sll_ri_stub st159_6, 0
    f_or_rr_stub st159_7, 0
    f_and_rr_stub st159_8, 0
    f_and_rr_stub st159_9, 0
    f_srlw_ri_stub st159_10, 0
    f_sllw_ri_stub st159_11, 0
    f_or_rr_stub st159_12, 0
    f_and_rr_stub st159_13, 0
    f_and_rr_stub st159_14, 0
    f_srlw_ri_stub st159_15, 0
    f_sllw_ri_stub st159_16, 0
    f_or_rr_stub st159_17, 0
    f_and_rr_stub st159_18, 0
    f_and_rr_stub st159_19, 0
    f_srlw_ri_stub st159_20, 0
    f_sllw_ri_stub st159_21, 0
    f_or_rr_stub st159_22, 0
    f_and_ri_stub st159_23, 0
    f_sll_ri_stub st159_24, 0
    f_srl_ri_stub st159_25, 0
    f_or_rr_stub st159_26, 0
    f_and_rr_stub st159_27, 0
    f_and_rr_stub st159_28, 0
    f_srlw_ri_stub st159_29, 0
    f_and_ri_stub st159_30, 0
    f_sllw_ri_stub st159_31, 1
.gadget stitch_160
    f_ld_body st160_0, 0, _, _, 1
    f_srl_ri_body st160_1, 0, 12, _, 1
    f_andi_beqz_body st160_2, 1, 12, _, 0
    f_ld_stub st160_0, 0
    f_srl_ri_stub st160_1, 0
    f_andi_beqz_stub st160_2, 1
.gadget stitch_161
    f_lhu_body st161_0, 0, _, _, 0
    f_lhu_body st161_1, 0, _, _, 0
    f_addi_body st161_2, 0, _, _, 0
    f_and_ri_body st161_3, 0, _, _, 0
    f_sll_add_body st161_4, 0, _, _, 0
    f_ld_body st161_5, 0, _, _, 0
    f_and_ri_body st161_6, 0, _, _, 1
    f_or_rr_body st161_7, 0, _, 12, 1
    f_sd_body st161_8, 0, 12, _, 0
    f_srl_ri_body st161_9, 0, _, _, 0
    f_jalr_cached_body st161_10, 1, _, _, 0
    f_lhu_stub st161_0, 0
    f_lhu_stub st161_1, 0
    f_addi_stub st161_2, 0
    f_and_ri_stub st161_3, 0
    f_sll_add_stub st161_4, 0
    f_ld_stub st161_5, 0
    f_and_ri_stub st161_6, 0
    f_or_rr_stub st161_7, 0
    f_sd_stub st161_8, 0
    f_srl_ri_stub st161_9, 0
    f_jalr_cached_stub st161_10, 1
.gadget stitch_162
    f_addi_body st162_0, 0, _, _, 1
    f_srlw_ri_body st162_1, 0, 12, _, 0
    f_srlw_ri_body st162_2, 0, _, _, 1
    f_or_rr_body st162_3, 0, 12, _, 1
    f_srlw_ri_body st162_4, 0, 12, _, 1
    f_or_rr_body st162_5, 0, _, 12, 1
    f_srlw_ri_body st162_6, 0, 12, _, 1
    f_or_rr_body st162_7, 0, _, 12, 1
    f_srlw_ri_body st162_8, 0, 12, _, 1
    f_or_rr_body st162_9, 0, _, 12, 1
    f_srlw_ri_body st162_10, 0, 12, _, 1
    f_or_rr_body st162_11, 0, _, 12, 1
    f_addw_ri_body st162_12, 0, 12, _, 0
    f_xor_ri_body st162_13, 1, _, _, 0
    f_addi_stub st162_0, 0
    f_srlw_ri_stub st162_1, 0
    f_srlw_ri_stub st162_2, 0
    f_or_rr_stub st162_3, 0
    f_srlw_ri_stub st162_4, 0
    f_or_rr_stub st162_5, 0
    f_srlw_ri_stub st162_6, 0
    f_or_rr_stub st162_7, 0
    f_srlw_ri_stub st162_8, 0
    f_or_rr_stub st162_9, 0
    f_srlw_ri_stub st162_10, 0
    f_or_rr_stub st162_11, 0
    f_addw_ri_stub st162_12, 0
    f_xor_ri_stub st162_13, 1
.gadget stitch_163
    f_lb_body st163_0, 0, _, _, 0
    f_addi_body st163_1, 0, _, _, 0
    f_sb_body st163_2, 0, _, _, 0
    f_addi_body st163_3, 0, _, _, 1
    f_bltu_bk_body st163_4, 1, 12, _, 0
    f_lb_stub st163_0, 0
    f_addi_stub st163_1, 0
    f_sb_stub st163_2, 0
    f_addi_stub st163_3, 0
    f_bltu_bk_stub st163_4, 1
.gadget stitch_164
    f_sd_body st164_0, 0, _, _, 0
    f_lw_body st164_1, 0, _, _, 0
    f_lw_body st164_2, 0, _, _, 0
    f_add_ri_body st164_3, 0, _, _, 0
    f_add_ri_body st164_4, 0, _, _, 0
    f_subw_rr_body st164_5, 0, _, _, 1
    f_bne_body st164_6, 1, 12, _, 0
    f_sd_stub st164_0, 0
    f_lw_stub st164_1, 0
    f_lw_stub st164_2, 0
    f_add_ri_stub st164_3, 0
    f_add_ri_stub st164_4, 0
    f_subw_rr_stub st164_5, 0
    f_bne_stub st164_6, 1
.gadget stitch_165
    f_mov_const_body st165_0, 0, _, _, 1
    f_sll_rr_body st165_1, 0, 12, _, 0
    f_srlw_ri_body st165_2, 0, _, _, 0
    f_mov_const_body st165_3, 0, _, _, 0
    f_mov_const_body st165_4, 0, _, _, 0
    f_mov_const_body st165_5, 0, _, _, 0
    f_mov_const_body st165_6, 0, _, _, 0
    f_b_body st165_7, 1, _, _, 0
    f_mov_const_stub st165_0, 0
    f_sll_rr_stub st165_1, 0
    f_srlw_ri_stub st165_2, 0
    f_mov_const_stub st165_3, 0
    f_mov_const_stub st165_4, 0
    f_mov_const_stub st165_5, 0
    f_mov_const_stub st165_6, 0
    f_b_stub st165_7, 1
.gadget stitch_166
    f_sd_body st166_0, 0, _, _, 0
    f_mov_const_body st166_1, 0, _, _, 0
    f_b_body st166_2, 1, _, _, 0
    f_sd_stub st166_0, 0
    f_mov_const_stub st166_1, 0
    f_b_stub st166_2, 1
.gadget stitch_167
    f_lbu_body st167_0, 0, _, _, 0
    f_add_ri_body st167_1, 0, _, _, 0
    f_add_ri_body st167_2, 0, _, _, 0
    f_srl_ri_body st167_3, 0, _, _, 1
    f_bne_body st167_4, 1, 12, _, 0
    f_lbu_stub st167_0, 0
    f_add_ri_stub st167_1, 0
    f_add_ri_stub st167_2, 0
    f_srl_ri_stub st167_3, 0
    f_bne_stub st167_4, 1
.gadget stitch_168
    f_ld_body st168_0, 0, _, _, 0
    f_sll_add_body st168_1, 0, _, _, 0
    f_sll_add_body st168_2, 0, _, _, 0
    f_lwu_body st168_3, 0, _, _, 0
    f_ld_body st168_4, 0, _, _, 0
    f_mov_const_body st168_5, 0, _, _, 0
    f_add_rr_body st168_6, 0, _, _, 0
    f_beq_body st168_7, 1, _, _, 0
    f_ld_stub st168_0, 0
    f_sll_add_stub st168_1, 0
    f_sll_add_stub st168_2, 0
    f_lwu_stub st168_3, 0
    f_ld_stub st168_4, 0
    f_mov_const_stub st168_5, 0
    f_add_rr_stub st168_6, 0
    f_beq_stub st168_7, 1
.gadget stitch_169
    f_add_ri_body st169_0, 0, _, _, 0
    f_add_rr_body st169_1, 0, _, _, 0
    f_lbu_body st169_2, 0, _, _, 0
    f_lbu_body st169_3, 0, _, _, 0
    f_addi_body st169_4, 0, _, _, 0
    f_addi_body st169_5, 0, _, _, 0
    f_bne_bk_body st169_6, 1, _, _, 0
    f_add_ri_stub st169_0, 0
    f_add_rr_stub st169_1, 0
    f_lbu_stub st169_2, 0
    f_lbu_stub st169_3, 0
    f_addi_stub st169_4, 0
    f_addi_stub st169_5, 0
    f_bne_bk_stub st169_6, 1
.gadget stitch_170
    f_add_ri_body st170_0, 0, _, _, 0
    f_add_ri_body st170_1, 0, _, _, 0
    f_add_ri_body st170_2, 0, _, _, 0
    f_b_body st170_3, 1, _, _, 0
    f_add_ri_stub st170_0, 0
    f_add_ri_stub st170_1, 0
    f_add_ri_stub st170_2, 0
    f_b_stub st170_3, 1
.gadget stitch_171
    f_ld_body st171_0, 0, _, _, 0
    f_ld_body st171_1, 0, _, _, 1
    f_beq_body st171_2, 1, _, 12, 0
    f_ld_stub st171_0, 0
    f_ld_stub st171_1, 0
    f_beq_stub st171_2, 1
.gadget stitch_172
    f_add_ri_body st172_0, 0, _, _, 0
    f_mov_const_body st172_1, 0, _, _, 0
    f_add_ri_body st172_2, 0, _, _, 0
    f_add_ri_body st172_3, 0, _, _, 0
    f_b_body st172_4, 1, _, _, 0
    f_add_ri_stub st172_0, 0
    f_mov_const_stub st172_1, 0
    f_add_ri_stub st172_2, 0
    f_add_ri_stub st172_3, 0
    f_b_stub st172_4, 1
.gadget stitch_173
    f_add_ri_body st173_0, 0, _, _, 0
    f_addi_body st173_1, 0, _, _, 0
    f_jalr_cached_body st173_2, 1, _, _, 0
    f_add_ri_stub st173_0, 0
    f_addi_stub st173_1, 0
    f_jalr_cached_stub st173_2, 1
.gadget stitch_174
    f_addi_body st174_0, 0, _, _, 1
    f_sd_body st174_1, 0, _, 12, 0
    f_beq_body st174_2, 1, _, _, 0
    f_addi_stub st174_0, 0
    f_sd_stub st174_1, 0
    f_beq_stub st174_2, 1
.gadget stitch_175
    f_ld_body st175_0, 0, _, _, 1
    f_lbu_body st175_1, 0, 12, _, 1
    f_bne_bk_body st175_2, 1, 12, _, 0
    f_ld_stub st175_0, 0
    f_lbu_stub st175_1, 0
    f_bne_bk_stub st175_2, 1
.gadget stitch_176
    f_addi_body st176_0, 0, _, _, 1
    f_ld_body st176_1, 0, 12, _, 1
    f_bne_bk_body st176_2, 1, 12, _, 0
    f_addi_stub st176_0, 0
    f_ld_stub st176_1, 0
    f_bne_bk_stub st176_2, 1
.gadget stitch_177
    f_lbu_body st177_0, 0, _, _, 0
    f_lbu_body st177_1, 0, _, _, 0
    f_lbu_body st177_2, 0, _, _, 0
    f_lbu_body st177_3, 0, _, _, 0
    f_lbu_body st177_4, 0, _, _, 0
    f_lbu_body st177_5, 0, _, _, 0
    f_lbu_body st177_6, 0, _, _, 0
    f_lbu_body st177_7, 0, _, _, 0
    f_sb_body st177_8, 0, _, _, 0
    f_sb_body st177_9, 0, _, _, 0
    f_sb_body st177_10, 0, _, _, 0
    f_sb_body st177_11, 0, _, _, 0
    f_sb_body st177_12, 0, _, _, 0
    f_sb_body st177_13, 0, _, _, 0
    f_sb_body st177_14, 0, _, _, 0
    f_sb_body st177_15, 0, _, _, 0
    f_addi_body st177_16, 0, _, _, 0
    f_addi_body st177_17, 0, _, _, 0
    f_andi_beqz_body st177_18, 1, _, _, 0
    f_lbu_stub st177_0, 0
    f_lbu_stub st177_1, 0
    f_lbu_stub st177_2, 0
    f_lbu_stub st177_3, 0
    f_lbu_stub st177_4, 0
    f_lbu_stub st177_5, 0
    f_lbu_stub st177_6, 0
    f_lbu_stub st177_7, 0
    f_sb_stub st177_8, 0
    f_sb_stub st177_9, 0
    f_sb_stub st177_10, 0
    f_sb_stub st177_11, 0
    f_sb_stub st177_12, 0
    f_sb_stub st177_13, 0
    f_sb_stub st177_14, 0
    f_sb_stub st177_15, 0
    f_addi_stub st177_16, 0
    f_addi_stub st177_17, 0
    f_andi_beqz_stub st177_18, 1
.gadget stitch_178
    f_add_rr_body st178_0, 0, _, _, 0
    f_sll_ri_body st178_1, 0, _, _, 0
    f_srl_ri_body st178_2, 0, _, _, 0
    f_xor_rr_body st178_3, 0, _, _, 0
    f_xor_rr_body st178_4, 0, _, _, 0
    f_add_rr_body st178_5, 0, _, _, 0
    f_sll_ri_body st178_6, 0, _, _, 0
    f_srl_ri_body st178_7, 0, _, _, 0
    f_srl_ri_body st178_8, 0, _, _, 0
    f_add_rr_body st178_9, 0, _, _, 0
    f_sll_ri_body st178_10, 0, _, _, 0
    f_xor_ri_body st178_11, 0, _, _, 0
    f_add_rr_body st178_12, 0, _, _, 1
    f_xor_rr_body st178_13, 0, 12, _, 0
    f_add_rr_body st178_14, 0, _, _, 0
    f_add_rr_body st178_15, 0, _, _, 1
    f_xor_rr_body st178_16, 0, 12, _, 0
    f_srl_ri_body st178_17, 0, _, _, 0
    f_srl_ri_body st178_18, 0, _, _, 0
    f_sll_ri_body st178_19, 0, _, _, 0
    f_sll_ri_body st178_20, 0, _, _, 0
    f_add_rr_body st178_21, 0, _, _, 0
    f_srl_ri_body st178_22, 0, _, _, 0
    f_add_rr_body st178_23, 0, _, _, 0
    f_sll_ri_body st178_24, 0, _, _, 0
    f_add_rr_body st178_25, 0, _, _, 1
    f_xor_rr_body st178_26, 0, 12, _, 0
    f_add_rr_body st178_27, 0, _, _, 0
    f_add_rr_body st178_28, 0, _, _, 1
    f_xor_rr_body st178_29, 0, 12, _, 0
    f_srl_ri_body st178_30, 0, _, _, 0
    f_srl_ri_body st178_31, 1, _, _, 0
    f_add_rr_stub st178_0, 0
    f_sll_ri_stub st178_1, 0
    f_srl_ri_stub st178_2, 0
    f_xor_rr_stub st178_3, 0
    f_xor_rr_stub st178_4, 0
    f_add_rr_stub st178_5, 0
    f_sll_ri_stub st178_6, 0
    f_srl_ri_stub st178_7, 0
    f_srl_ri_stub st178_8, 0
    f_add_rr_stub st178_9, 0
    f_sll_ri_stub st178_10, 0
    f_xor_ri_stub st178_11, 0
    f_add_rr_stub st178_12, 0
    f_xor_rr_stub st178_13, 0
    f_add_rr_stub st178_14, 0
    f_add_rr_stub st178_15, 0
    f_xor_rr_stub st178_16, 0
    f_srl_ri_stub st178_17, 0
    f_srl_ri_stub st178_18, 0
    f_sll_ri_stub st178_19, 0
    f_sll_ri_stub st178_20, 0
    f_add_rr_stub st178_21, 0
    f_srl_ri_stub st178_22, 0
    f_add_rr_stub st178_23, 0
    f_sll_ri_stub st178_24, 0
    f_add_rr_stub st178_25, 0
    f_xor_rr_stub st178_26, 0
    f_add_rr_stub st178_27, 0
    f_add_rr_stub st178_28, 0
    f_xor_rr_stub st178_29, 0
    f_srl_ri_stub st178_30, 0
    f_srl_ri_stub st178_31, 1
.gadget stitch_179
    f_lbu_body st179_0, 0, _, _, 1
    f_sllw_ri_body st179_1, 0, 12, _, 1
    f_sraw_ri_body st179_2, 0, 12, _, 1
    f_bge_body st179_3, 1, 12, _, 0
    f_lbu_stub st179_0, 0
    f_sllw_ri_stub st179_1, 0
    f_sraw_ri_stub st179_2, 0
    f_bge_stub st179_3, 1
.gadget stitch_180
    f_addw_ri_body st180_0, 0, _, _, 0
    f_sll_ri_body st180_1, 0, _, _, 0
    f_blt_bk_body st180_2, 1, _, _, 0
    f_addw_ri_stub st180_0, 0
    f_sll_ri_stub st180_1, 0
    f_blt_bk_stub st180_2, 1
.gadget stitch_181
    f_lw_body st181_0, 0, _, _, 0
    f_sll_add_body st181_1, 0, _, _, 0
    f_ld_body st181_2, 0, _, _, 1
    f_bge_bk_body st181_3, 1, 12, _, 0
    f_lw_stub st181_0, 0
    f_sll_add_stub st181_1, 0
    f_ld_stub st181_2, 0
    f_bge_bk_stub st181_3, 1
.gadget stitch_182
    f_ld_body st182_0, 0, _, _, 1
    f_add_rr_body st182_1, 0, 12, _, 1
    f_sd_body st182_2, 0, 12, _, 0
    f_add_ri_body st182_3, 0, _, _, 0
    f_bne_bk_body st182_4, 1, _, _, 0
    f_ld_stub st182_0, 0
    f_add_rr_stub st182_1, 0
    f_sd_stub st182_2, 0
    f_add_ri_stub st182_3, 0
    f_bne_bk_stub st182_4, 1
.gadget stitch_183
    f_mov_const_body st183_0, 0, _, _, 0
    f_addi_body st183_1, 0, _, _, 0
    f_addi_body st183_2, 0, _, _, 0
    f_sd_body st183_3, 0, _, _, 0
    f_srl_ri_body st183_4, 0, _, _, 1
    f_bltu_body st183_5, 1, 12, _, 0
    f_mov_const_stub st183_0, 0
    f_addi_stub st183_1, 0
    f_addi_stub st183_2, 0
    f_sd_stub st183_3, 0
    f_srl_ri_stub st183_4, 0
    f_bltu_stub st183_5, 1
.gadget stitch_184
    f_sllw_ri_body st184_0, 0, _, _, 1
    f_mul_rr_body st184_1, 0, 12, _, 0
    f_ld_body st184_2, 0, _, _, 0
    f_and_ri_body st184_3, 0, _, _, 0
    f_addi_body st184_4, 1, _, _, 0
    f_sllw_ri_stub st184_0, 0
    f_mul_rr_stub st184_1, 0
    f_ld_stub st184_2, 0
    f_and_ri_stub st184_3, 0
    f_addi_stub st184_4, 1
.gadget stitch_185
    f_lw_body st185_0, 0, _, _, 0
    f_lw_body st185_1, 0, _, _, 0
    f_lw_body st185_2, 0, _, _, 0
    f_sllw_ri_body st185_3, 0, _, _, 0
    f_srlw_ri_body st185_4, 0, _, _, 0
    f_or_rr_body st185_5, 0, _, _, 0
    f_lw_body st185_6, 0, _, _, 0
    f_sw_body st185_7, 0, _, _, 0
    f_sllw_ri_body st185_8, 0, _, _, 1
    f_or_rr_body st185_9, 0, _, 12, 0
    f_srlw_ri_body st185_10, 0, _, _, 0
    f_sllw_ri_body st185_11, 0, _, _, 1
    f_or_rr_body st185_12, 0, _, 12, 0
    f_srlw_ri_body st185_13, 0, _, _, 0
    f_sllw_ri_body st185_14, 0, _, _, 1
    f_or_rr_body st185_15, 0, _, 12, 0
    f_sw_body st185_16, 0, _, _, 0
    f_sw_body st185_17, 0, _, _, 0
    f_sw_body st185_18, 0, _, _, 0
    f_addi_body st185_19, 0, _, _, 0
    f_addi_body st185_20, 0, _, _, 0
    f_srlw_ri_body st185_21, 0, _, _, 0
    f_bne_bk_body st185_22, 1, _, _, 0
    f_lw_stub st185_0, 0
    f_lw_stub st185_1, 0
    f_lw_stub st185_2, 0
    f_sllw_ri_stub st185_3, 0
    f_srlw_ri_stub st185_4, 0
    f_or_rr_stub st185_5, 0
    f_lw_stub st185_6, 0
    f_sw_stub st185_7, 0
    f_sllw_ri_stub st185_8, 0
    f_or_rr_stub st185_9, 0
    f_srlw_ri_stub st185_10, 0
    f_sllw_ri_stub st185_11, 0
    f_or_rr_stub st185_12, 0
    f_srlw_ri_stub st185_13, 0
    f_sllw_ri_stub st185_14, 0
    f_or_rr_stub st185_15, 0
    f_sw_stub st185_16, 0
    f_sw_stub st185_17, 0
    f_sw_stub st185_18, 0
    f_addi_stub st185_19, 0
    f_addi_stub st185_20, 0
    f_srlw_ri_stub st185_21, 0
    f_bne_bk_stub st185_22, 1
.gadget stitch_186
    f_lbu_body st186_0, 0, _, _, 0
    f_addi_body st186_1, 0, _, _, 0
    f_beq_body st186_2, 1, _, _, 0
    f_lbu_stub st186_0, 0
    f_addi_stub st186_1, 0
    f_beq_stub st186_2, 1
.gadget stitch_187
    f_sw_body st187_0, 0, _, _, 0
    f_lw_body st187_1, 0, _, _, 0
    f_lw_body st187_2, 0, _, _, 0
    f_addw_ri_body st187_3, 0, _, _, 1
    f_sw_body st187_4, 0, 12, _, 0
    f_addw_rr_body st187_5, 0, _, _, 1
    f_bne_bk_body st187_6, 1, 12, _, 0
    f_sw_stub st187_0, 0
    f_lw_stub st187_1, 0
    f_lw_stub st187_2, 0
    f_addw_ri_stub st187_3, 0
    f_sw_stub st187_4, 0
    f_addw_rr_stub st187_5, 0
    f_bne_bk_stub st187_6, 1
.gadget stitch_188
    f_addi_body st188_0, 0, _, _, 0
    f_lw_body st188_1, 0, _, _, 1
    f_addw_ri_body st188_2, 0, 12, _, 1
    f_sw_body st188_3, 1, 12, _, 0
    f_addi_stub st188_0, 0
    f_lw_stub st188_1, 0
    f_addw_ri_stub st188_2, 0
    f_sw_stub st188_3, 1
.gadget stitch_189
    f_and_ri_body st189_0, 0, _, _, 0
    f_mov_const_body st189_1, 0, _, _, 0
    f_sh_body st189_2, 0, _, _, 0
    f_sb_body st189_3, 0, _, _, 0
    f_addw_ri_body st189_4, 1, _, _, 0
    f_and_ri_stub st189_0, 0
    f_mov_const_stub st189_1, 0
    f_sh_stub st189_2, 0
    f_sb_stub st189_3, 0
    f_addw_ri_stub st189_4, 1
.gadget stitch_190
    f_lbu_body st190_0, 0, _, _, 0
    f_lbu_body st190_1, 0, _, _, 0
    f_lbu_body st190_2, 0, _, _, 0
    f_lbu_body st190_3, 0, _, _, 0
    f_sb_body st190_4, 0, _, _, 0
    f_sb_body st190_5, 0, _, _, 0
    f_sb_body st190_6, 0, _, _, 0
    f_sb_body st190_7, 0, _, _, 0
    f_ld_body st190_8, 0, _, _, 1
    f_or_rr_body st190_9, 0, _, 12, 1
    f_xor_rr_body st190_10, 0, _, 12, 0
    f_srl_ri_body st190_11, 0, _, _, 0
    f_sll_ri_body st190_12, 0, _, _, 0
    f_srl_ri_body st190_13, 0, _, _, 0
    f_add_rr_body st190_14, 0, _, _, 0
    f_sll_ri_body st190_15, 0, _, _, 0
    f_add_rr_body st190_16, 0, _, _, 1
    f_xor_rr_body st190_17, 0, 12, _, 0
    f_add_rr_body st190_18, 0, _, _, 0
    f_add_rr_body st190_19, 0, _, _, 1
    f_xor_rr_body st190_20, 0, 12, _, 0
    f_srl_ri_body st190_21, 0, _, _, 0
    f_srl_ri_body st190_22, 0, _, _, 0
    f_sll_ri_body st190_23, 0, _, _, 0
    f_sll_ri_body st190_24, 0, _, _, 0
    f_add_rr_body st190_25, 0, _, _, 0
    f_srl_ri_body st190_26, 0, _, _, 0
    f_add_rr_body st190_27, 0, _, _, 0
    f_sll_ri_body st190_28, 0, _, _, 0
    f_add_rr_body st190_29, 0, _, _, 0
    f_add_rr_body st190_30, 0, _, _, 0
    f_xor_rr_body st190_31, 1, _, _, 0
    f_lbu_stub st190_0, 0
    f_lbu_stub st190_1, 0
    f_lbu_stub st190_2, 0
    f_lbu_stub st190_3, 0
    f_sb_stub st190_4, 0
    f_sb_stub st190_5, 0
    f_sb_stub st190_6, 0
    f_sb_stub st190_7, 0
    f_ld_stub st190_8, 0
    f_or_rr_stub st190_9, 0
    f_xor_rr_stub st190_10, 0
    f_srl_ri_stub st190_11, 0
    f_sll_ri_stub st190_12, 0
    f_srl_ri_stub st190_13, 0
    f_add_rr_stub st190_14, 0
    f_sll_ri_stub st190_15, 0
    f_add_rr_stub st190_16, 0
    f_xor_rr_stub st190_17, 0
    f_add_rr_stub st190_18, 0
    f_add_rr_stub st190_19, 0
    f_xor_rr_stub st190_20, 0
    f_srl_ri_stub st190_21, 0
    f_srl_ri_stub st190_22, 0
    f_sll_ri_stub st190_23, 0
    f_sll_ri_stub st190_24, 0
    f_add_rr_stub st190_25, 0
    f_srl_ri_stub st190_26, 0
    f_add_rr_stub st190_27, 0
    f_sll_ri_stub st190_28, 0
    f_add_rr_stub st190_29, 0
    f_add_rr_stub st190_30, 0
    f_xor_rr_stub st190_31, 1
.gadget stitch_191
    f_sll_ri_body st191_0, 0, _, _, 0
    f_sll_ri_body st191_1, 0, _, _, 0
    f_add_rr_body st191_2, 0, _, _, 0
    f_srl_ri_body st191_3, 0, _, _, 0
    f_add_rr_body st191_4, 0, _, _, 0
    f_sll_ri_body st191_5, 0, _, _, 0
    f_add_rr_body st191_6, 0, _, _, 1
    f_xor_rr_body st191_7, 0, 12, _, 0
    f_add_rr_body st191_8, 0, _, _, 0
    f_add_rr_body st191_9, 0, _, _, 1
    f_xor_rr_body st191_10, 0, 12, _, 0
    f_srl_ri_body st191_11, 0, _, _, 0
    f_srl_ri_body st191_12, 0, _, _, 0
    f_sll_ri_body st191_13, 0, _, _, 0
    f_sll_ri_body st191_14, 0, _, _, 0
    f_add_rr_body st191_15, 0, _, _, 0
    f_srl_ri_body st191_16, 0, _, _, 0
    f_add_rr_body st191_17, 0, _, _, 0
    f_sll_ri_body st191_18, 0, _, _, 0
    f_add_rr_body st191_19, 0, _, _, 1
    f_xor_rr_body st191_20, 0, 12, _, 0
    f_add_rr_body st191_21, 0, _, _, 0
    f_add_rr_body st191_22, 0, _, _, 1
    f_xor_rr_body st191_23, 0, _, 12, 0
    f_srl_ri_body st191_24, 0, _, _, 0
    f_srl_ri_body st191_25, 0, _, _, 0
    f_sll_ri_body st191_26, 0, _, _, 0
    f_sll_ri_body st191_27, 0, _, _, 0
    f_add_rr_body st191_28, 0, _, _, 0
    f_srl_ri_body st191_29, 0, _, _, 0
    f_sll_ri_body st191_30, 0, _, _, 0
    f_add_rr_body st191_31, 1, _, _, 0
    f_sll_ri_stub st191_0, 0
    f_sll_ri_stub st191_1, 0
    f_add_rr_stub st191_2, 0
    f_srl_ri_stub st191_3, 0
    f_add_rr_stub st191_4, 0
    f_sll_ri_stub st191_5, 0
    f_add_rr_stub st191_6, 0
    f_xor_rr_stub st191_7, 0
    f_add_rr_stub st191_8, 0
    f_add_rr_stub st191_9, 0
    f_xor_rr_stub st191_10, 0
    f_srl_ri_stub st191_11, 0
    f_srl_ri_stub st191_12, 0
    f_sll_ri_stub st191_13, 0
    f_sll_ri_stub st191_14, 0
    f_add_rr_stub st191_15, 0
    f_srl_ri_stub st191_16, 0
    f_add_rr_stub st191_17, 0
    f_sll_ri_stub st191_18, 0
    f_add_rr_stub st191_19, 0
    f_xor_rr_stub st191_20, 0
    f_add_rr_stub st191_21, 0
    f_add_rr_stub st191_22, 0
    f_xor_rr_stub st191_23, 0
    f_srl_ri_stub st191_24, 0
    f_srl_ri_stub st191_25, 0
    f_sll_ri_stub st191_26, 0
    f_sll_ri_stub st191_27, 0
    f_add_rr_stub st191_28, 0
    f_srl_ri_stub st191_29, 0
    f_sll_ri_stub st191_30, 0
    f_add_rr_stub st191_31, 1
.gadget stitch_192
    f_lhu_body st192_0, 0, _, _, 1
    f_addw_ri_body st192_1, 0, 12, _, 1
    f_and_ri_body st192_2, 0, 12, _, 0
    f_lbu_body st192_3, 0, _, _, 1
    f_beq_body st192_4, 1, 12, _, 0
    f_lhu_stub st192_0, 0
    f_addw_ri_stub st192_1, 0
    f_and_ri_stub st192_2, 0
    f_lbu_stub st192_3, 0
    f_beq_stub st192_4, 1
.gadget stitch_193
    f_add_ri_body st193_0, 0, _, _, 0
    f_mov_const_body st193_1, 0, _, _, 0
    f_mov_const_body st193_2, 0, _, _, 0
    f_b_body st193_3, 1, _, _, 0
    f_add_ri_stub st193_0, 0
    f_mov_const_stub st193_1, 0
    f_mov_const_stub st193_2, 0
    f_b_stub st193_3, 1
.gadget stitch_194
    f_sw_body st194_0, 0, _, _, 0
    f_sb_body st194_1, 0, _, _, 0
    f_lbu_body st194_2, 0, _, _, 0
    f_mov_const_body st194_3, 0, _, _, 0
    f_b_body st194_4, 1, _, _, 0
    f_sw_stub st194_0, 0
    f_sb_stub st194_1, 0
    f_lbu_stub st194_2, 0
    f_mov_const_stub st194_3, 0
    f_b_stub st194_4, 1
.gadget stitch_195
    f_srlw_rr_body st195_0, 0, _, _, 1
    f_and_ri_body st195_1, 0, 12, _, 1
    f_addw_ri_body st195_2, 0, 12, _, 1
    f_sw_body st195_3, 0, 12, _, 0
    f_addi_body st195_4, 0, _, _, 0
    f_bne_bk_body st195_5, 1, _, _, 0
    f_srlw_rr_stub st195_0, 0
    f_and_ri_stub st195_1, 0
    f_addw_ri_stub st195_2, 0
    f_sw_stub st195_3, 0
    f_addi_stub st195_4, 0
    f_bne_bk_stub st195_5, 1
.gadget stitch_196
    f_addi_body st196_0, 0, _, _, 1
    f_lbu_body st196_1, 0, 12, _, 1
    f_srl_ri_body st196_2, 0, 12, _, 0
    f_sll_add_body st196_3, 0, _, _, 0
    f_beq_body st196_4, 1, _, _, 0
    f_addi_stub st196_0, 0
    f_lbu_stub st196_1, 0
    f_srl_ri_stub st196_2, 0
    f_sll_add_stub st196_3, 0
    f_beq_stub st196_4, 1
.gadget stitch_197
    f_add_ri_body st197_0, 0, _, _, 0
    f_add_ri_body st197_1, 0, _, _, 0
    f_add_ri_body st197_2, 0, _, _, 0
    f_sd_body st197_3, 0, _, _, 0
    f_jal_link_body st197_4, 1, _, _, 0
    f_add_ri_stub st197_0, 0
    f_add_ri_stub st197_1, 0
    f_add_ri_stub st197_2, 0
    f_sd_stub st197_3, 0
    f_jal_link_stub st197_4, 1
.gadget stitch_198
    f_sd_body st198_0, 0, _, _, 0
    f_addi_body st198_1, 0, _, _, 0
    f_ld_body st198_2, 0, _, _, 0
    f_add_ri_body st198_3, 0, _, _, 0
    f_add_ri_body st198_4, 0, _, _, 0
    f_ld_body st198_5, 0, _, _, 0
    f_add_ri_body st198_6, 0, _, _, 0
    f_add_ri_body st198_7, 1, _, _, 0
    f_sd_stub st198_0, 0
    f_addi_stub st198_1, 0
    f_ld_stub st198_2, 0
    f_add_ri_stub st198_3, 0
    f_add_ri_stub st198_4, 0
    f_ld_stub st198_5, 0
    f_add_ri_stub st198_6, 0
    f_add_ri_stub st198_7, 1
.gadget stitch_199
    f_and_ri_body st199_0, 0, _, _, 1
    f_addw_rr_body st199_1, 0, 12, _, 1
    f_sb_body st199_2, 0, 12, _, 0
    f_ld_body st199_3, 0, _, _, 0
    f_addi_body st199_4, 0, _, _, 0
    f_mov_const_body st199_5, 0, _, _, 0
    f_sll_srl_body st199_6, 0, _, _, 1
    f_sd_body st199_7, 0, 12, _, 0
    f_lbu_body st199_8, 0, _, _, 1
    f_and_ri_body st199_9, 0, 12, _, 1
    f_or_ri_body st199_10, 0, 12, _, 1
    f_sb_body st199_11, 0, 12, _, 0
    f_b_body st199_12, 1, _, _, 0
    f_and_ri_stub st199_0, 0
    f_addw_rr_stub st199_1, 0
    f_sb_stub st199_2, 0
    f_ld_stub st199_3, 0
    f_addi_stub st199_4, 0
    f_mov_const_stub st199_5, 0
    f_sll_srl_stub st199_6, 0
    f_sd_stub st199_7, 0
    f_lbu_stub st199_8, 0
    f_and_ri_stub st199_9, 0
    f_or_ri_stub st199_10, 0
    f_sb_stub st199_11, 0
    f_b_stub st199_12, 1
.gadget stitch_200
    f_ld_body st200_0, 0, _, _, 0
    f_add_ri_body st200_1, 0, _, _, 0
    f_mov_const_body st200_2, 0, _, _, 0
    f_add_ri_body st200_3, 0, _, _, 0
    f_add_ri_body st200_4, 0, _, _, 0
    f_add_ri_body st200_5, 0, _, _, 0
    f_jal_link_body st200_6, 1, _, _, 0
    f_ld_stub st200_0, 0
    f_add_ri_stub st200_1, 0
    f_mov_const_stub st200_2, 0
    f_add_ri_stub st200_3, 0
    f_add_ri_stub st200_4, 0
    f_add_ri_stub st200_5, 0
    f_jal_link_stub st200_6, 1
.gadget stitch_201
    f_lw_body st201_0, 0, _, _, 0
    f_add_ri_body st201_1, 0, _, _, 0
    f_mov_const_body st201_2, 0, _, _, 0
    f_bge_body st201_3, 1, _, _, 0
    f_lw_stub st201_0, 0
    f_add_ri_stub st201_1, 0
    f_mov_const_stub st201_2, 0
    f_bge_stub st201_3, 1
.gadget stitch_202
    f_add_ri_body st202_0, 0, _, _, 0
    f_add_ri_body st202_1, 0, _, _, 0
    f_add_ri_body st202_2, 0, _, _, 0
    f_add_ri_body st202_3, 0, _, _, 0
    f_blt_bk_body st202_4, 1, _, _, 0
    f_add_ri_stub st202_0, 0
    f_add_ri_stub st202_1, 0
    f_add_ri_stub st202_2, 0
    f_add_ri_stub st202_3, 0
    f_blt_bk_stub st202_4, 1
.gadget stitch_203
    f_and_ri_body st203_0, 0, _, _, 0
    f_or_rr_body st203_1, 0, _, _, 0
    f_srlw_ri_body st203_2, 0, _, _, 0
    f_sllw_ri_body st203_3, 0, _, _, 1
    f_or_rr_body st203_4, 0, 12, _, 0
    f_and_rr_body st203_5, 0, _, _, 0
    f_and_rr_body st203_6, 0, _, _, 0
    f_srlw_ri_body st203_7, 0, _, _, 0
    f_and_ri_body st203_8, 0, _, _, 0
    f_sllw_ri_body st203_9, 0, _, _, 0
    f_and_ri_body st203_10, 0, _, _, 0
    f_or_rr_body st203_11, 0, _, _, 0
    f_srlw_ri_body st203_12, 0, _, _, 0
    f_sllw_ri_body st203_13, 0, _, _, 1
    f_or_rr_body st203_14, 0, 12, _, 0
    f_and_rr_body st203_15, 0, _, _, 0
    f_and_rr_body st203_16, 0, _, _, 0
    f_and_ri_body st203_17, 0, _, _, 0
    f_sllw_ri_body st203_18, 0, _, _, 0
    f_srlw_ri_body st203_19, 0, _, _, 0
    f_and_ri_body st203_20, 0, _, _, 0
    f_or_rr_body st203_21, 0, _, _, 0
    f_srlw_ri_body st203_22, 0, _, _, 0
    f_sllw_ri_body st203_23, 0, _, _, 1
    f_or_rr_body st203_24, 0, 12, _, 0
    f_srlw_ri_body st203_25, 0, _, _, 1
    f_xor_rr_body st203_26, 0, 12, _, 0
    f_sll_add_body st203_27, 0, _, _, 0
    f_lhu_body st203_28, 0, _, _, 0
    f_sllw_ri_body st203_29, 0, _, _, 1
    f_xor_rr_body st203_30, 0, 12, _, 1
    f_sll_ri_body st203_31, 1, 12, _, 0
    f_and_ri_stub st203_0, 0
    f_or_rr_stub st203_1, 0
    f_srlw_ri_stub st203_2, 0
    f_sllw_ri_stub st203_3, 0
    f_or_rr_stub st203_4, 0
    f_and_rr_stub st203_5, 0
    f_and_rr_stub st203_6, 0
    f_srlw_ri_stub st203_7, 0
    f_and_ri_stub st203_8, 0
    f_sllw_ri_stub st203_9, 0
    f_and_ri_stub st203_10, 0
    f_or_rr_stub st203_11, 0
    f_srlw_ri_stub st203_12, 0
    f_sllw_ri_stub st203_13, 0
    f_or_rr_stub st203_14, 0
    f_and_rr_stub st203_15, 0
    f_and_rr_stub st203_16, 0
    f_and_ri_stub st203_17, 0
    f_sllw_ri_stub st203_18, 0
    f_srlw_ri_stub st203_19, 0
    f_and_ri_stub st203_20, 0
    f_or_rr_stub st203_21, 0
    f_srlw_ri_stub st203_22, 0
    f_sllw_ri_stub st203_23, 0
    f_or_rr_stub st203_24, 0
    f_srlw_ri_stub st203_25, 0
    f_xor_rr_stub st203_26, 0
    f_sll_add_stub st203_27, 0
    f_lhu_stub st203_28, 0
    f_sllw_ri_stub st203_29, 0
    f_xor_rr_stub st203_30, 0
    f_sll_ri_stub st203_31, 1
.gadget stitch_204
    f_ld_body st204_0, 0, _, _, 0
    f_add_ri_body st204_1, 0, _, _, 0
    f_ld_body st204_2, 0, _, _, 0
    f_addi_body st204_3, 0, _, _, 0
    f_b_body st204_4, 1, _, _, 0
    f_ld_stub st204_0, 0
    f_add_ri_stub st204_1, 0
    f_ld_stub st204_2, 0
    f_addi_stub st204_3, 0
    f_b_stub st204_4, 1
.gadget stitch_205
    f_ld_body st205_0, 0, _, _, 1
    f_sd_body st205_1, 0, 12, _, 0
    f_mov_const_body st205_2, 0, _, _, 0
    f_add_ri_body st205_3, 0, _, _, 0
    f_bne_body st205_4, 1, _, _, 0
    f_ld_stub st205_0, 0
    f_sd_stub st205_1, 0
    f_mov_const_stub st205_2, 0
    f_add_ri_stub st205_3, 0
    f_bne_stub st205_4, 1
.gadget stitch_206
    f_lbu_body st206_0, 0, _, _, 0
    f_lw_body st206_1, 0, _, _, 0
    f_srlw_rr_body st206_2, 0, _, _, 0
    f_subw_rr_body st206_3, 0, _, _, 0
    f_sw_body st206_4, 0, _, _, 0
    f_sw_body st206_5, 0, _, _, 0
    f_bne_body st206_6, 1, _, _, 0
    f_lbu_stub st206_0, 0
    f_lw_stub st206_1, 0
    f_srlw_rr_stub st206_2, 0
    f_subw_rr_stub st206_3, 0
    f_sw_stub st206_4, 0
    f_sw_stub st206_5, 0
    f_bne_stub st206_6, 1
.gadget stitch_207
    f_add_ri_body st207_0, 0, _, _, 0
    f_add_ri_body st207_1, 0, _, _, 0
    f_add_ri_body st207_2, 0, _, _, 0
    f_add_ri_body st207_3, 0, _, _, 0
    f_jal_link_body st207_4, 1, _, _, 0
    f_add_ri_stub st207_0, 0
    f_add_ri_stub st207_1, 0
    f_add_ri_stub st207_2, 0
    f_add_ri_stub st207_3, 0
    f_jal_link_stub st207_4, 1
.gadget stitch_208
    f_add_ri_body st208_0, 0, _, _, 0
    f_sd_body st208_1, 0, _, _, 0
    f_jal_link_body st208_2, 1, _, _, 0
    f_add_ri_stub st208_0, 0
    f_sd_stub st208_1, 0
    f_jal_link_stub st208_2, 1
.gadget stitch_209
    f_sb_body st209_0, 0, _, _, 0
    f_addw_ri_body st209_1, 0, _, _, 0
    f_add_rr_body st209_2, 0, _, _, 0
    f_bge_bk_body st209_3, 1, _, _, 0
    f_sb_stub st209_0, 0
    f_addw_ri_stub st209_1, 0
    f_add_rr_stub st209_2, 0
    f_bge_bk_stub st209_3, 1
.gadget stitch_210
    f_sll_srl_body st210_0, 0, _, _, 1
    f_sll_ri_body st210_1, 0, 12, _, 0
    f_sw_body st210_2, 0, _, _, 0
    f_or_rr_body st210_3, 0, _, _, 0
    f_add_rr_body st210_4, 0, _, _, 1
    f_sd_body st210_5, 0, _, 12, 0
    f_lw_body st210_6, 0, _, _, 0
    f_mov_const_body st210_7, 0, _, _, 0
    f_addw_ri_body st210_8, 1, _, _, 0
    f_sll_srl_stub st210_0, 0
    f_sll_ri_stub st210_1, 0
    f_sw_stub st210_2, 0
    f_or_rr_stub st210_3, 0
    f_add_rr_stub st210_4, 0
    f_sd_stub st210_5, 0
    f_lw_stub st210_6, 0
    f_mov_const_stub st210_7, 0
    f_addw_ri_stub st210_8, 1
.gadget stitch_211
    f_mov_const_body st211_0, 0, _, _, 1
    f_and_rr_body st211_1, 0, 12, _, 1
    f_ld_body st211_2, 0, 12, _, 1
    f_sd_body st211_3, 0, 12, _, 0
    f_lw_body st211_4, 0, _, _, 0
    f_sd_body st211_5, 0, _, _, 0
    f_addw_ri_body st211_6, 1, _, _, 0
    f_mov_const_stub st211_0, 0
    f_and_rr_stub st211_1, 0
    f_ld_stub st211_2, 0
    f_sd_stub st211_3, 0
    f_lw_stub st211_4, 0
    f_sd_stub st211_5, 0
    f_addw_ri_stub st211_6, 1
.gadget stitch_212
    f_lw_body st212_0, 0, _, _, 1
    f_addw_rr_body st212_1, 0, 12, _, 1
    f_sw_body st212_2, 0, 12, _, 0
    f_lw_body st212_3, 0, _, _, 1
    f_addw_rr_body st212_4, 0, 12, _, 1
    f_sw_body st212_5, 0, 12, _, 0
    f_lw_body st212_6, 0, _, _, 0
    f_lw_body st212_7, 0, _, _, 0
    f_bne_body st212_8, 1, _, _, 0
    f_lw_stub st212_0, 0
    f_addw_rr_stub st212_1, 0
    f_sw_stub st212_2, 0
    f_lw_stub st212_3, 0
    f_addw_rr_stub st212_4, 0
    f_sw_stub st212_5, 0
    f_lw_stub st212_6, 0
    f_lw_stub st212_7, 0
    f_bne_stub st212_8, 1
.gadget stitch_213
    f_ld_body st213_0, 0, _, _, 0
    f_sll_ri_body st213_1, 0, _, _, 0
    f_sll_ri_body st213_2, 0, _, _, 0
    f_srl_ri_body st213_3, 0, _, _, 0
    f_srl_ri_body st213_4, 0, _, _, 0
    f_add_rr_body st213_5, 0, _, _, 0
    f_sll_ri_body st213_6, 0, _, _, 0
    f_add_rr_body st213_7, 0, _, _, 0
    f_srl_ri_body st213_8, 0, _, _, 0
    f_bgeu_body st213_9, 1, _, _, 0
    f_ld_stub st213_0, 0
    f_sll_ri_stub st213_1, 0
    f_sll_ri_stub st213_2, 0
    f_srl_ri_stub st213_3, 0
    f_srl_ri_stub st213_4, 0
    f_add_rr_stub st213_5, 0
    f_sll_ri_stub st213_6, 0
    f_add_rr_stub st213_7, 0
    f_srl_ri_stub st213_8, 0
    f_bgeu_stub st213_9, 1
.gadget stitch_214
    f_lw_body st214_0, 0, _, _, 0
    f_ld_body st214_1, 0, _, _, 0
    f_addw_ri_body st214_2, 0, _, _, 1
    f_sw_body st214_3, 0, 12, _, 0
    f_ld_body st214_4, 0, _, _, 1
    f_sd_body st214_5, 0, 12, _, 0
    f_beq_body st214_6, 1, _, _, 0
    f_lw_stub st214_0, 0
    f_ld_stub st214_1, 0
    f_addw_ri_stub st214_2, 0
    f_sw_stub st214_3, 0
    f_ld_stub st214_4, 0
    f_sd_stub st214_5, 0
    f_beq_stub st214_6, 1
.gadget stitch_215
    f_lw_body st215_0, 0, _, _, 0
    f_mov_const_body st215_1, 0, _, _, 0
    f_srlw_rr_body st215_2, 0, _, _, 1
    f_srl_rr_body st215_3, 0, _, 12, 1
    f_andi_beqz_body st215_4, 1, 12, _, 0
    f_lw_stub st215_0, 0
    f_mov_const_stub st215_1, 0
    f_srlw_rr_stub st215_2, 0
    f_srl_rr_stub st215_3, 0
    f_andi_beqz_stub st215_4, 1
.gadget stitch_216
    f_lh_body st216_0, 0, _, _, 1
    f_sll_ri_body st216_1, 0, 12, _, 0
    f_and_ri_body st216_2, 0, _, _, 0
    f_srl_ri_body st216_3, 0, _, _, 1
    f_or_rr_body st216_4, 0, 12, _, 1
    f_sh_body st216_5, 0, 12, _, 0
    f_lh_body st216_6, 0, _, _, 0
    f_lh_body st216_7, 0, _, _, 0
    f_sll_ri_body st216_8, 0, _, _, 0
    f_and_ri_body st216_9, 0, _, _, 0
    f_srl_ri_body st216_10, 0, _, _, 1
    f_or_rr_body st216_11, 0, 12, _, 1
    f_sh_body st216_12, 0, 12, _, 0
    f_lh_body st216_13, 0, _, _, 1
    f_subw_rr_body st216_14, 0, _, 12, 0
    f_jalr_cached_body st216_15, 1, _, _, 0
    f_lh_stub st216_0, 0
    f_sll_ri_stub st216_1, 0
    f_and_ri_stub st216_2, 0
    f_srl_ri_stub st216_3, 0
    f_or_rr_stub st216_4, 0
    f_sh_stub st216_5, 0
    f_lh_stub st216_6, 0
    f_lh_stub st216_7, 0
    f_sll_ri_stub st216_8, 0
    f_and_ri_stub st216_9, 0
    f_srl_ri_stub st216_10, 0
    f_or_rr_stub st216_11, 0
    f_sh_stub st216_12, 0
    f_lh_stub st216_13, 0
    f_subw_rr_stub st216_14, 0
    f_jalr_cached_stub st216_15, 1
.gadget stitch_217
    f_sll_add_body st217_0, 0, _, _, 0
    f_sd_body st217_1, 0, _, _, 0
    f_sll_ri_body st217_2, 0, _, _, 1
    f_addi_body st217_3, 0, 12, _, 1
    f_add_rr_body st217_4, 0, 12, _, 0
    f_add_rr_body st217_5, 0, _, _, 0
    f_add_ri_body st217_6, 0, _, _, 0
    f_bge_body st217_7, 1, _, _, 0
    f_sll_add_stub st217_0, 0
    f_sd_stub st217_1, 0
    f_sll_ri_stub st217_2, 0
    f_addi_stub st217_3, 0
    f_add_rr_stub st217_4, 0
    f_add_rr_stub st217_5, 0
    f_add_ri_stub st217_6, 0
    f_bge_stub st217_7, 1
.gadget stitch_218
    f_mov_const_body st218_0, 0, _, _, 0
    f_add_ri_body st218_1, 0, _, _, 0
    f_blt_body st218_2, 1, _, _, 0
    f_mov_const_stub st218_0, 0
    f_add_ri_stub st218_1, 0
    f_blt_stub st218_2, 1
.gadget stitch_219
    f_addi_body st219_0, 0, _, _, 0
    f_addi_body st219_1, 0, _, _, 1
    f_lbu_body st219_2, 0, 12, _, 0
    f_lbu_body st219_3, 0, _, _, 1
    f_beq_bk_body st219_4, 1, 12, _, 0
    f_addi_stub st219_0, 0
    f_addi_stub st219_1, 0
    f_lbu_stub st219_2, 0
    f_lbu_stub st219_3, 0
    f_beq_bk_stub st219_4, 1
.gadget stitch_220
    f_lbu_body st220_0, 0, _, _, 0
    f_lw_body st220_1, 0, _, _, 0
    f_addi_body st220_2, 0, _, _, 0
    f_lw_body st220_3, 0, _, _, 0
    f_add_ri_body st220_4, 0, _, _, 0
    f_add_rr_body st220_5, 0, _, _, 0
    f_bltu_body st220_6, 1, _, _, 0
    f_lbu_stub st220_0, 0
    f_lw_stub st220_1, 0
    f_addi_stub st220_2, 0
    f_lw_stub st220_3, 0
    f_add_ri_stub st220_4, 0
    f_add_rr_stub st220_5, 0
    f_bltu_stub st220_6, 1
.gadget stitch_221
    f_and_ri_body st221_0, 0, _, _, 0
    f_add_ri_body st221_1, 0, _, _, 0
    f_add_ri_body st221_2, 0, _, _, 0
    f_mov_const_body st221_3, 0, _, _, 0
    f_add_ri_body st221_4, 0, _, _, 0
    f_bne_bk_body st221_5, 1, _, _, 0
    f_and_ri_stub st221_0, 0
    f_add_ri_stub st221_1, 0
    f_add_ri_stub st221_2, 0
    f_mov_const_stub st221_3, 0
    f_add_ri_stub st221_4, 0
    f_bne_bk_stub st221_5, 1
.gadget stitch_222
    f_addi_body st222_0, 0, _, _, 0
    f_ld_body st222_1, 0, _, _, 0
    f_add_ri_body st222_2, 0, _, _, 0
    f_add_ri_body st222_3, 0, _, _, 0
    f_and_ri_body st222_4, 0, _, _, 0
    f_add_ri_body st222_5, 0, _, _, 0
    f_bne_body st222_6, 1, _, _, 0
    f_addi_stub st222_0, 0
    f_ld_stub st222_1, 0
    f_add_ri_stub st222_2, 0
    f_add_ri_stub st222_3, 0
    f_and_ri_stub st222_4, 0
    f_add_ri_stub st222_5, 0
    f_bne_stub st222_6, 1
.gadget stitch_223
    f_lbu_body st223_0, 0, _, _, 0
    f_add_ri_body st223_1, 0, _, _, 0
    f_and_rr_body st223_2, 0, _, _, 0
    f_sll_add_body st223_3, 0, _, _, 0
    f_lhu_body st223_4, 0, _, _, 1
    f_bgeu_body st223_5, 1, _, 12, 0
    f_lbu_stub st223_0, 0
    f_add_ri_stub st223_1, 0
    f_and_rr_stub st223_2, 0
    f_sll_add_stub st223_3, 0
    f_lhu_stub st223_4, 0
    f_bgeu_stub st223_5, 1
.gadget stitch_224
    f_ld_body st224_0, 0, _, _, 0
    f_ld_body st224_1, 0, _, _, 0
    f_add_ri_body st224_2, 0, _, _, 0
    f_add_rr_body st224_3, 0, _, _, 1
    f_sd_body st224_4, 1, 12, _, 0
    f_ld_stub st224_0, 0
    f_ld_stub st224_1, 0
    f_add_ri_stub st224_2, 0
    f_add_rr_stub st224_3, 0
    f_sd_stub st224_4, 1
.gadget stitch_225
    f_sd_body st225_0, 0, _, _, 0
    f_addi_body st225_1, 0, _, _, 0
    f_addi_body st225_2, 0, _, _, 0
    f_beq_body st225_3, 1, _, _, 0
    f_sd_stub st225_0, 0
    f_addi_stub st225_1, 0
    f_addi_stub st225_2, 0
    f_beq_stub st225_3, 1
.gadget stitch_226
    f_ld_body st226_0, 0, _, _, 0
    f_add_ri_body st226_1, 0, _, _, 0
    f_lbu_body st226_2, 0, _, _, 1
    f_beq_body st226_3, 1, 12, _, 0
    f_ld_stub st226_0, 0
    f_add_ri_stub st226_1, 0
    f_lbu_stub st226_2, 0
    f_beq_stub st226_3, 1
.gadget stitch_227
    f_sub_rr_body st227_0, 0, _, _, 1
    f_ld_body st227_1, 0, 12, _, 0
    f_bne_bk_body st227_2, 1, _, _, 0
    f_sub_rr_stub st227_0, 0
    f_ld_stub st227_1, 0
    f_bne_bk_stub st227_2, 1
.gadget stitch_228
    f_sra_ri_body st228_0, 0, _, _, 0
    f_ld_body st228_1, 0, _, _, 0
    f_bne_bk_body st228_2, 1, _, _, 0
    f_sra_ri_stub st228_0, 0
    f_ld_stub st228_1, 0
    f_bne_bk_stub st228_2, 1
.gadget stitch_229
    f_ld_body st229_0, 0, _, _, 0
    f_addw_ri_body st229_1, 0, _, _, 1
    f_sw_body st229_2, 0, 12, _, 0
    f_sll_ri_body st229_3, 0, _, _, 1
    f_srl_ri_body st229_4, 0, 12, _, 1
    f_add_rr_body st229_5, 0, 12, _, 1
    f_sh_body st229_6, 0, _, 12, 0
    f_lbu_body st229_7, 0, _, _, 0
    f_lbu_body st229_8, 0, _, _, 1
    f_or_rr_body st229_9, 0, _, 12, 1
    f_sb_body st229_10, 0, 12, _, 0
    f_b_body st229_11, 1, _, _, 0
    f_ld_stub st229_0, 0
    f_addw_ri_stub st229_1, 0
    f_sw_stub st229_2, 0
    f_sll_ri_stub st229_3, 0
    f_srl_ri_stub st229_4, 0
    f_add_rr_stub st229_5, 0
    f_sh_stub st229_6, 0
    f_lbu_stub st229_7, 0
    f_lbu_stub st229_8, 0
    f_or_rr_stub st229_9, 0
    f_sb_stub st229_10, 0
    f_b_stub st229_11, 1
.gadget stitch_230
    f_lw_body st230_0, 0, _, _, 0
    f_lw_body st230_1, 0, _, _, 0
    f_ld_body st230_2, 0, _, _, 0
    f_addw_ri_body st230_3, 0, _, _, 0
    f_ld_body st230_4, 0, _, _, 0
    f_subw_rr_body st230_5, 0, _, _, 0
    f_addw_ri_body st230_6, 0, _, _, 0
    f_sw_body st230_7, 0, _, _, 0
    f_sw_body st230_8, 0, _, _, 0
    f_mov_const_body st230_9, 0, _, _, 0
    f_lw_body st230_10, 0, _, _, 0
    f_addw_ri_body st230_11, 1, _, _, 0
    f_lw_stub st230_0, 0
    f_lw_stub st230_1, 0
    f_ld_stub st230_2, 0
    f_addw_ri_stub st230_3, 0
    f_ld_stub st230_4, 0
    f_subw_rr_stub st230_5, 0
    f_addw_ri_stub st230_6, 0
    f_sw_stub st230_7, 0
    f_sw_stub st230_8, 0
    f_mov_const_stub st230_9, 0
    f_lw_stub st230_10, 0
    f_addw_ri_stub st230_11, 1
.gadget stitch_231
    f_sll_ri_body st231_0, 0, _, _, 1
    f_addi_body st231_1, 0, 12, _, 1
    f_add_rr_body st231_2, 0, _, 12, 0
    f_add_rr_body st231_3, 0, _, _, 0
    f_lw_body st231_4, 0, _, _, 0
    f_lw_body st231_5, 0, _, _, 1
    f_beq_body st231_6, 1, 12, _, 0
    f_sll_ri_stub st231_0, 0
    f_addi_stub st231_1, 0
    f_add_rr_stub st231_2, 0
    f_add_rr_stub st231_3, 0
    f_lw_stub st231_4, 0
    f_lw_stub st231_5, 0
    f_beq_stub st231_6, 1
.gadget stitch_232
    f_sub_rr_body st232_0, 0, _, _, 1
    f_addi_body st232_1, 0, 12, _, 1
    f_and_ri_body st232_2, 0, 12, _, 1
    f_add_rr_body st232_3, 0, _, 12, 1
    f_addi_body st232_4, 0, 12, _, 0
    f_add_rr_body st232_5, 0, _, _, 0
    f_bgeu_bk_body st232_6, 1, _, _, 0
    f_sub_rr_stub st232_0, 0
    f_addi_stub st232_1, 0
    f_and_ri_stub st232_2, 0
    f_add_rr_stub st232_3, 0
    f_addi_stub st232_4, 0
    f_add_rr_stub st232_5, 0
    f_bgeu_bk_stub st232_6, 1
.gadget stitch_233
    f_sd_body st233_0, 0, _, _, 0
    f_sd_body st233_1, 0, _, _, 0
    f_add_rr_body st233_2, 0, _, _, 0
    f_addw_ri_body st233_3, 0, _, _, 0
    f_addi_body st233_4, 0, _, _, 0
    f_addi_body st233_5, 0, _, _, 0
    f_lw_body st233_6, 0, _, _, 0
    f_add_rr_body st233_7, 0, _, _, 0
    f_blt_bk_body st233_8, 1, _, _, 0
    f_sd_stub st233_0, 0
    f_sd_stub st233_1, 0
    f_add_rr_stub st233_2, 0
    f_addw_ri_stub st233_3, 0
    f_addi_stub st233_4, 0
    f_addi_stub st233_5, 0
    f_lw_stub st233_6, 0
    f_add_rr_stub st233_7, 0
    f_blt_bk_stub st233_8, 1
.gadget stitch_234
    f_subw_rr_body st234_0, 0, _, _, 0
    f_jalr_cached_body st234_1, 1, _, _, 0
    f_subw_rr_stub st234_0, 0
    f_jalr_cached_stub st234_1, 1
.gadget stitch_235
    f_sll_ri_body st235_0, 0, _, _, 1
    f_addi_body st235_1, 0, 12, _, 0
    f_addi_body st235_2, 0, _, _, 0
    f_addi_body st235_3, 0, _, _, 1
    f_add_rr_body st235_4, 1, 12, _, 0
    f_sll_ri_stub st235_0, 0
    f_addi_stub st235_1, 0
    f_addi_stub st235_2, 0
    f_addi_stub st235_3, 0
    f_add_rr_stub st235_4, 1
.gadget stitch_236
    f_mov_const_body st236_0, 0, _, _, 0
    f_mov_const_body st236_1, 0, _, _, 0
    f_mov_const_body st236_2, 0, _, _, 0
    f_mov_const_body st236_3, 0, _, _, 0
    f_b_body st236_4, 1, _, _, 0
    f_mov_const_stub st236_0, 0
    f_mov_const_stub st236_1, 0
    f_mov_const_stub st236_2, 0
    f_mov_const_stub st236_3, 0
    f_b_stub st236_4, 1
.gadget stitch_237
    f_ld_body st237_0, 0, _, _, 0
    f_add_ri_body st237_1, 0, _, _, 0
    f_jal_link_body st237_2, 1, _, _, 0
    f_ld_stub st237_0, 0
    f_add_ri_stub st237_1, 0
    f_jal_link_stub st237_2, 1
.gadget stitch_238
    f_mov_const_body st238_0, 0, _, _, 0
    f_mov_const_body st238_1, 0, _, _, 0
    f_mov_const_body st238_2, 0, _, _, 0
    f_mov_const_body st238_3, 0, _, _, 0
    f_addi_body st238_4, 0, _, _, 0
    f_mov_const_body st238_5, 0, _, _, 0
    f_addi_body st238_6, 0, _, _, 0
    f_mov_const_body st238_7, 0, _, _, 0
    f_addi_body st238_8, 0, _, _, 0
    f_mov_const_body st238_9, 0, _, _, 0
    f_addi_body st238_10, 0, _, _, 0
    f_mov_const_body st238_11, 0, _, _, 0
    f_addi_body st238_12, 0, _, _, 0
    f_addi_body st238_13, 0, _, _, 0
    f_sll_ri_body st238_14, 0, _, _, 0
    f_addi_body st238_15, 0, _, _, 0
    f_sll_ri_body st238_16, 0, _, _, 0
    f_addi_body st238_17, 0, _, _, 0
    f_sll_ri_body st238_18, 0, _, _, 0
    f_addi_body st238_19, 0, _, _, 0
    f_sll_ri_body st238_20, 1, _, _, 0
    f_mov_const_stub st238_0, 0
    f_mov_const_stub st238_1, 0
    f_mov_const_stub st238_2, 0
    f_mov_const_stub st238_3, 0
    f_addi_stub st238_4, 0
    f_mov_const_stub st238_5, 0
    f_addi_stub st238_6, 0
    f_mov_const_stub st238_7, 0
    f_addi_stub st238_8, 0
    f_mov_const_stub st238_9, 0
    f_addi_stub st238_10, 0
    f_mov_const_stub st238_11, 0
    f_addi_stub st238_12, 0
    f_addi_stub st238_13, 0
    f_sll_ri_stub st238_14, 0
    f_addi_stub st238_15, 0
    f_sll_ri_stub st238_16, 0
    f_addi_stub st238_17, 0
    f_sll_ri_stub st238_18, 0
    f_addi_stub st238_19, 0
    f_sll_ri_stub st238_20, 1
.gadget stitch_239
    f_lw_body st239_0, 0, _, _, 0
    f_sub_rr_body st239_1, 0, _, _, 1
    f_sra_ri_body st239_2, 0, 12, _, 0
    f_srl_ri_body st239_3, 0, _, _, 1
    f_add_rr_body st239_4, 0, _, 12, 1
    f_sll_ri_body st239_5, 0, 12, _, 0
    f_and_ri_body st239_6, 0, _, _, 0
    f_or_rr_body st239_7, 0, _, _, 0
    f_beq_body st239_8, 1, _, _, 0
    f_lw_stub st239_0, 0
    f_sub_rr_stub st239_1, 0
    f_sra_ri_stub st239_2, 0
    f_srl_ri_stub st239_3, 0
    f_add_rr_stub st239_4, 0
    f_sll_ri_stub st239_5, 0
    f_and_ri_stub st239_6, 0
    f_or_rr_stub st239_7, 0
    f_beq_stub st239_8, 1
.gadget stitch_240
    f_sd_body st240_0, 0, _, _, 0
    f_addi_body st240_1, 0, _, _, 0
    f_ld_body st240_2, 0, _, _, 0
    f_lw_body st240_3, 0, _, _, 0
    f_ld_body st240_4, 0, _, _, 1
    f_sd_body st240_5, 0, 12, _, 0
    f_mov_const_body st240_6, 0, _, _, 0
    f_sd_body st240_7, 0, _, _, 0
    f_and_ri_body st240_8, 0, _, _, 0
    f_sd_body st240_9, 0, _, _, 0
    f_add_ri_body st240_10, 0, _, _, 0
    f_add_ri_body st240_11, 0, _, _, 0
    f_beq_body st240_12, 1, _, _, 0
    f_sd_stub st240_0, 0
    f_addi_stub st240_1, 0
    f_ld_stub st240_2, 0
    f_lw_stub st240_3, 0
    f_ld_stub st240_4, 0
    f_sd_stub st240_5, 0
    f_mov_const_stub st240_6, 0
    f_sd_stub st240_7, 0
    f_and_ri_stub st240_8, 0
    f_sd_stub st240_9, 0
    f_add_ri_stub st240_10, 0
    f_add_ri_stub st240_11, 0
    f_beq_stub st240_12, 1
.gadget stitch_241
    f_srlw_ri_body st241_0, 0, _, _, 0
    f_sllw_ri_body st241_1, 0, _, _, 0
    f_and_rr_body st241_2, 0, _, _, 0
    f_or_rr_body st241_3, 0, _, _, 0
    f_and_rr_body st241_4, 0, _, _, 0
    f_sllw_ri_body st241_5, 0, _, _, 0
    f_srlw_ri_body st241_6, 0, _, _, 0
    f_and_ri_body st241_7, 0, _, _, 0
    f_and_ri_body st241_8, 0, _, _, 0
    f_or_rr_body st241_9, 0, _, _, 0
    f_sllw_ri_body st241_10, 0, _, _, 0
    f_srlw_ri_body st241_11, 0, _, _, 0
    f_srlw_ri_body st241_12, 0, _, _, 0
    f_or_rr_body st241_13, 0, _, _, 1
    f_xor_rr_body st241_14, 0, _, 12, 0
    f_or_rr_body st241_15, 0, _, _, 0
    f_sll_ri_body st241_16, 1, _, _, 0
    f_srlw_ri_stub st241_0, 0
    f_sllw_ri_stub st241_1, 0
    f_and_rr_stub st241_2, 0
    f_or_rr_stub st241_3, 0
    f_and_rr_stub st241_4, 0
    f_sllw_ri_stub st241_5, 0
    f_srlw_ri_stub st241_6, 0
    f_and_ri_stub st241_7, 0
    f_and_ri_stub st241_8, 0
    f_or_rr_stub st241_9, 0
    f_sllw_ri_stub st241_10, 0
    f_srlw_ri_stub st241_11, 0
    f_srlw_ri_stub st241_12, 0
    f_or_rr_stub st241_13, 0
    f_xor_rr_stub st241_14, 0
    f_or_rr_stub st241_15, 0
    f_sll_ri_stub st241_16, 1
.gadget stitch_242
    f_lbu_body st242_0, 0, _, _, 0
    f_mov_const_body st242_1, 0, _, _, 0
    f_sll_ri_body st242_2, 0, _, _, 0
    f_sll_rr_body st242_3, 0, _, _, 0
    f_add_rr_body st242_4, 1, _, _, 0
    f_lbu_stub st242_0, 0
    f_mov_const_stub st242_1, 0
    f_sll_ri_stub st242_2, 0
    f_sll_rr_stub st242_3, 0
    f_add_rr_stub st242_4, 1
.gadget stitch_243
    f_add_ri_body st243_0, 0, _, _, 0
    f_add_ri_body st243_1, 0, _, _, 0
    f_add_ri_body st243_2, 0, _, _, 0
    f_bne_body st243_3, 1, _, _, 0
    f_add_ri_stub st243_0, 0
    f_add_ri_stub st243_1, 0
    f_add_ri_stub st243_2, 0
    f_bne_stub st243_3, 1
.gadget stitch_244
    f_sd_body st244_0, 0, _, _, 0
    f_addi_body st244_1, 0, _, _, 0
    f_lw_body st244_2, 0, _, _, 0
    f_ld_body st244_3, 0, _, _, 1
    f_sd_body st244_4, 0, 12, _, 0
    f_mov_const_body st244_5, 0, _, _, 0
    f_add_ri_body st244_6, 0, _, _, 0
    f_and_rr_body st244_7, 0, _, _, 1
    f_and_ri_body st244_8, 0, 12, _, 0
    f_add_ri_body st244_9, 0, _, _, 0
    f_lw_body st244_10, 0, _, _, 0
    f_add_ri_body st244_11, 0, _, _, 0
    f_bne_body st244_12, 1, _, _, 0
    f_sd_stub st244_0, 0
    f_addi_stub st244_1, 0
    f_lw_stub st244_2, 0
    f_ld_stub st244_3, 0
    f_sd_stub st244_4, 0
    f_mov_const_stub st244_5, 0
    f_add_ri_stub st244_6, 0
    f_and_rr_stub st244_7, 0
    f_and_ri_stub st244_8, 0
    f_add_ri_stub st244_9, 0
    f_lw_stub st244_10, 0
    f_add_ri_stub st244_11, 0
    f_bne_stub st244_12, 1
.gadget stitch_245
    f_sll_ri_body st245_0, 0, _, _, 1
    f_addi_body st245_1, 0, 12, _, 1
    f_add_rr_body st245_2, 0, 12, _, 0
    f_sll_ri_body st245_3, 0, _, _, 1
    f_srl_ri_body st245_4, 1, 12, _, 0
    f_sll_ri_stub st245_0, 0
    f_addi_stub st245_1, 0
    f_add_rr_stub st245_2, 0
    f_sll_ri_stub st245_3, 0
    f_srl_ri_stub st245_4, 1
.gadget stitch_246
    f_add_ri_body st246_0, 0, _, _, 0
    f_bge_body st246_1, 1, _, _, 0
    f_add_ri_stub st246_0, 0
    f_bge_stub st246_1, 1
.gadget stitch_247
    f_ld_body st247_0, 0, _, _, 0
    f_addw_ri_body st247_1, 0, _, _, 0
    f_sll_srl_body st247_2, 0, _, _, 0
    f_sw_body st247_3, 0, _, _, 0
    f_add_rr_body st247_4, 0, _, _, 1
    f_sb_body st247_5, 0, _, 12, 0
    f_bne_body st247_6, 1, _, _, 0
    f_ld_stub st247_0, 0
    f_addw_ri_stub st247_1, 0
    f_sll_srl_stub st247_2, 0
    f_sw_stub st247_3, 0
    f_add_rr_stub st247_4, 0
    f_sb_stub st247_5, 0
    f_bne_stub st247_6, 1
.gadget stitch_248
    f_lw_body st248_0, 0, _, _, 0
    f_ld_body st248_1, 0, _, _, 0
    f_mov_const_body st248_2, 0, _, _, 0
    f_sll_srl_body st248_3, 0, _, _, 1
    f_add_rr_body st248_4, 0, _, 12, 1
    f_sb_body st248_5, 0, _, 12, 0
    f_addi_body st248_6, 0, _, _, 0
    f_srl_ri_body st248_7, 0, _, _, 0
    f_bltu_body st248_8, 1, _, _, 0
    f_lw_stub st248_0, 0
    f_ld_stub st248_1, 0
    f_mov_const_stub st248_2, 0
    f_sll_srl_stub st248_3, 0
    f_add_rr_stub st248_4, 0
    f_sb_stub st248_5, 0
    f_addi_stub st248_6, 0
    f_srl_ri_stub st248_7, 0
    f_bltu_stub st248_8, 1
.gadget stitch_249
    f_lbu_body st249_0, 0, _, _, 0
    f_ld_body st249_1, 0, _, _, 1
    f_srl_rr_body st249_2, 0, 12, _, 1
    f_and_ri_body st249_3, 0, 12, _, 0
    f_sll_add_body st249_4, 0, _, _, 0
    f_ld_body st249_5, 0, _, _, 1
    f_and_ri_body st249_6, 0, 12, _, 1
    f_addi_body st249_7, 0, 12, _, 1
    f_bne_body st249_8, 1, 12, _, 0
    f_lbu_stub st249_0, 0
    f_ld_stub st249_1, 0
    f_srl_rr_stub st249_2, 0
    f_and_ri_stub st249_3, 0
    f_sll_add_stub st249_4, 0
    f_ld_stub st249_5, 0
    f_and_ri_stub st249_6, 0
    f_addi_stub st249_7, 0
    f_bne_stub st249_8, 1
.gadget stitch_250
    f_srl_ri_body st250_0, 0, _, _, 1
    f_and_ri_body st250_1, 0, 12, _, 1
    f_bltu_ir_body st250_2, 1, 12, _, 0
    f_srl_ri_stub st250_0, 0
    f_and_ri_stub st250_1, 0
    f_bltu_ir_stub st250_2, 1
.gadget stitch_251
    f_lbu_body st251_0, 0, _, _, 0
    f_lhu_body st251_1, 0, _, _, 0
    f_beq_body st251_2, 1, _, _, 0
    f_lbu_stub st251_0, 0
    f_lhu_stub st251_1, 0
    f_beq_stub st251_2, 1
.gadget stitch_252
    f_lbu_body st252_0, 0, _, _, 0
    f_lbu_body st252_1, 0, _, _, 0
    f_lbu_body st252_2, 0, _, _, 0
    f_lbu_body st252_3, 0, _, _, 0
    f_sb_body st252_4, 0, _, _, 0
    f_sb_body st252_5, 0, _, _, 0
    f_sb_body st252_6, 0, _, _, 0
    f_sb_body st252_7, 0, _, _, 0
    f_addi_body st252_8, 0, _, _, 0
    f_addi_body st252_9, 0, _, _, 0
    f_andi_beqz_body st252_10, 1, _, _, 0
    f_lbu_stub st252_0, 0
    f_lbu_stub st252_1, 0
    f_lbu_stub st252_2, 0
    f_lbu_stub st252_3, 0
    f_sb_stub st252_4, 0
    f_sb_stub st252_5, 0
    f_sb_stub st252_6, 0
    f_sb_stub st252_7, 0
    f_addi_stub st252_8, 0
    f_addi_stub st252_9, 0
    f_andi_beqz_stub st252_10, 1
.gadget stitch_253
    f_sb_body st253_0, 0, _, _, 0
    f_add_rr_body st253_1, 0, _, _, 1
    f_sb_body st253_2, 1, _, 12, 0
    f_sb_stub st253_0, 0
    f_add_rr_stub st253_1, 0
    f_sb_stub st253_2, 1
.gadget stitch_254
    f_mov_const_body st254_0, 0, _, _, 0
    f_mov_const_body st254_1, 0, _, _, 0
    f_addi_body st254_2, 0, _, _, 0
    f_addi_body st254_3, 0, _, _, 0
    f_mov_const_body st254_4, 0, _, _, 0
    f_sll_ri_body st254_5, 0, _, _, 0
    f_addi_body st254_6, 0, _, _, 0
    f_sll_ri_body st254_7, 0, _, _, 0
    f_add_rr_body st254_8, 0, _, _, 0
    f_add_rr_body st254_9, 0, _, _, 0
    f_sll_ri_body st254_10, 0, _, _, 0
    f_and_ri_body st254_11, 0, _, _, 0
    f_mul_rr_body st254_12, 0, _, _, 0
    f_xor_ri_body st254_13, 1, _, _, 0
    f_mov_const_stub st254_0, 0
    f_mov_const_stub st254_1, 0
    f_addi_stub st254_2, 0
    f_addi_stub st254_3, 0
    f_mov_const_stub st254_4, 0
    f_sll_ri_stub st254_5, 0
    f_addi_stub st254_6, 0
    f_sll_ri_stub st254_7, 0
    f_add_rr_stub st254_8, 0
    f_add_rr_stub st254_9, 0
    f_sll_ri_stub st254_10, 0
    f_and_ri_stub st254_11, 0
    f_mul_rr_stub st254_12, 0
    f_xor_ri_stub st254_13, 1
.gadget stitch_255
    f_mov_const_body st255_0, 0, _, _, 0
    f_lbu_body st255_1, 0, _, _, 0
    f_addi_body st255_2, 0, _, _, 0
    f_srl_ri_body st255_3, 0, _, _, 0
    f_sll_add_body st255_4, 0, _, _, 0
    f_sll_rr_body st255_5, 0, _, _, 0
    f_beq_body st255_6, 1, _, _, 0
    f_mov_const_stub st255_0, 0
    f_lbu_stub st255_1, 0
    f_addi_stub st255_2, 0
    f_srl_ri_stub st255_3, 0
    f_sll_add_stub st255_4, 0
    f_sll_rr_stub st255_5, 0
    f_beq_stub st255_6, 1
.gadget stitch_256
    f_addw_ri_body st256_0, 0, _, _, 0
    f_sll_srl_body st256_1, 0, _, _, 1
    f_add_rr_body st256_2, 0, 12, _, 1
    f_sll_ri_body st256_3, 0, 12, _, 0
    f_mov_const_body st256_4, 0, _, _, 0
    f_and_ri_body st256_5, 0, _, _, 0
    f_add_rr_body st256_6, 0, _, _, 0
    f_sll_ri_body st256_7, 0, _, _, 0
    f_addi_body st256_8, 0, _, _, 0
    f_sw_body st256_9, 0, _, _, 0
    f_add_rr_body st256_10, 0, _, _, 0
    f_and_ri_body st256_11, 0, _, _, 0
    f_add_rr_body st256_12, 0, _, _, 0
    f_mov_const_body st256_13, 0, _, _, 0
    f_sd_body st256_14, 0, _, _, 0
    f_sll_ri_body st256_15, 0, _, _, 0
    f_srlw_ri_body st256_16, 0, _, _, 0
    f_addi_body st256_17, 0, _, _, 0
    f_and_ri_body st256_18, 0, _, _, 0
    f_add_rr_body st256_19, 0, _, _, 0
    f_addi_body st256_20, 0, _, _, 0
    f_sw_body st256_21, 0, _, _, 0
    f_add_ri_body st256_22, 0, _, _, 0
    f_add_rr_body st256_23, 0, _, _, 1
    f_sd_body st256_24, 0, 12, _, 0
    f_srlw_ri_body st256_25, 0, _, _, 0
    f_add_rr_body st256_26, 0, _, _, 0
    f_addw_rr_body st256_27, 0, _, _, 0
    f_and_ri_body st256_28, 0, _, _, 0
    f_sll_ri_body st256_29, 0, _, _, 0
    f_sll_ri_body st256_30, 0, _, _, 0
    f_sw_body st256_31, 1, _, _, 0
    f_addw_ri_stub st256_0, 0
    f_sll_srl_stub st256_1, 0
    f_add_rr_stub st256_2, 0
    f_sll_ri_stub st256_3, 0
    f_mov_const_stub st256_4, 0
    f_and_ri_stub st256_5, 0
    f_add_rr_stub st256_6, 0
    f_sll_ri_stub st256_7, 0
    f_addi_stub st256_8, 0
    f_sw_stub st256_9, 0
    f_add_rr_stub st256_10, 0
    f_and_ri_stub st256_11, 0
    f_add_rr_stub st256_12, 0
    f_mov_const_stub st256_13, 0
    f_sd_stub st256_14, 0
    f_sll_ri_stub st256_15, 0
    f_srlw_ri_stub st256_16, 0
    f_addi_stub st256_17, 0
    f_and_ri_stub st256_18, 0
    f_add_rr_stub st256_19, 0
    f_addi_stub st256_20, 0
    f_sw_stub st256_21, 0
    f_add_ri_stub st256_22, 0
    f_add_rr_stub st256_23, 0
    f_sd_stub st256_24, 0
    f_srlw_ri_stub st256_25, 0
    f_add_rr_stub st256_26, 0
    f_addw_rr_stub st256_27, 0
    f_and_ri_stub st256_28, 0
    f_sll_ri_stub st256_29, 0
    f_sll_ri_stub st256_30, 0
    f_sw_stub st256_31, 1
.gadget stitch_257
    f_lbu_body st257_0, 0, _, _, 0
    f_lbu_body st257_1, 0, _, _, 1
    f_bne_body st257_2, 1, _, 12, 0
    f_lbu_stub st257_0, 0
    f_lbu_stub st257_1, 0
    f_bne_stub st257_2, 1
.gadget stitch_258
    f_ld_body st258_0, 0, _, _, 0
    f_sll_ri_body st258_1, 0, _, _, 0
    f_mov_const_body st258_2, 0, _, _, 0
    f_ld_body st258_3, 0, _, _, 1
    f_add_rr_body st258_4, 1, _, 12, 0
    f_ld_stub st258_0, 0
    f_sll_ri_stub st258_1, 0
    f_mov_const_stub st258_2, 0
    f_ld_stub st258_3, 0
    f_add_rr_stub st258_4, 1
.gadget stitch_259
    f_add_rr_body st259_0, 0, _, _, 1
    f_add_rr_body st259_1, 0, 12, _, 0
    f_add_rr_body st259_2, 0, _, _, 0
    f_xor_rr_body st259_3, 0, _, _, 0
    f_xor_rr_body st259_4, 0, _, _, 0
    f_srl_ri_body st259_5, 0, _, _, 0
    f_sll_ri_body st259_6, 0, _, _, 0
    f_add_rr_body st259_7, 0, _, _, 0
    f_srl_ri_body st259_8, 0, _, _, 0
    f_add_rr_body st259_9, 0, _, _, 0
    f_sll_add_body st259_10, 0, _, _, 0
    f_xor_rr_body st259_11, 0, _, _, 0
    f_srl_ri_body st259_12, 0, _, _, 0
    f_sll_ri_body st259_13, 0, _, _, 0
    f_xor_rr_body st259_14, 0, _, _, 0
    f_add_rr_body st259_15, 0, _, _, 0
    f_ld_body st259_16, 0, _, _, 0
    f_ld_body st259_17, 0, _, _, 1
    f_xor_rr_body st259_18, 0, 12, _, 0
    f_mov_const_body st259_19, 0, _, _, 0
    f_xor_rr_body st259_20, 0, _, _, 0
    f_bne_body st259_21, 1, _, _, 0
    f_add_rr_stub st259_0, 0
    f_add_rr_stub st259_1, 0
    f_add_rr_stub st259_2, 0
    f_xor_rr_stub st259_3, 0
    f_xor_rr_stub st259_4, 0
    f_srl_ri_stub st259_5, 0
    f_sll_ri_stub st259_6, 0
    f_add_rr_stub st259_7, 0
    f_srl_ri_stub st259_8, 0
    f_add_rr_stub st259_9, 0
    f_sll_add_stub st259_10, 0
    f_xor_rr_stub st259_11, 0
    f_srl_ri_stub st259_12, 0
    f_sll_ri_stub st259_13, 0
    f_xor_rr_stub st259_14, 0
    f_add_rr_stub st259_15, 0
    f_ld_stub st259_16, 0
    f_ld_stub st259_17, 0
    f_xor_rr_stub st259_18, 0
    f_mov_const_stub st259_19, 0
    f_xor_rr_stub st259_20, 0
    f_bne_stub st259_21, 1
.gadget stitch_260
    f_lw_body st260_0, 0, _, _, 0
    f_addi_body st260_1, 0, _, _, 0
    f_addw_ri_body st260_2, 0, _, _, 1
    f_sw_body st260_3, 0, 12, _, 0
    f_lbu_body st260_4, 0, _, _, 1
    f_beq_body st260_5, 1, 12, _, 0
    f_lw_stub st260_0, 0
    f_addi_stub st260_1, 0
    f_addw_ri_stub st260_2, 0
    f_sw_stub st260_3, 0
    f_lbu_stub st260_4, 0
    f_beq_stub st260_5, 1
.gadget stitch_261
    f_and_rr_body st261_0, 0, _, _, 1
    f_sll_ri_body st261_1, 0, 12, _, 1
    f_srl_ri_body st261_2, 1, 12, _, 0
    f_and_rr_stub st261_0, 0
    f_sll_ri_stub st261_1, 0
    f_srl_ri_stub st261_2, 1
.gadget stitch_262
    f_addi_body st262_0, 0, _, _, 1
    f_add_rr_body st262_1, 0, 12, _, 0
    f_beq_body st262_2, 1, _, _, 0
    f_addi_stub st262_0, 0
    f_add_rr_stub st262_1, 0
    f_beq_stub st262_2, 1
.gadget stitch_263
    f_mov_const_body st263_0, 0, _, _, 0
    f_add_ri_body st263_1, 0, _, _, 0
    f_mov_const_body st263_2, 0, _, _, 0
    f_add_ri_body st263_3, 0, _, _, 0
    f_jal_link_body st263_4, 1, _, _, 0
    f_mov_const_stub st263_0, 0
    f_add_ri_stub st263_1, 0
    f_mov_const_stub st263_2, 0
    f_add_ri_stub st263_3, 0
    f_jal_link_stub st263_4, 1
.gadget stitch_264
    f_subw_rr_body st264_0, 0, _, _, 0
    f_mov_const_body st264_1, 0, _, _, 0
    f_and_rr_body st264_2, 0, _, _, 0
    f_addw_ri_body st264_3, 0, _, _, 1
    f_mulw_rr_body st264_4, 1, _, 12, 0
    f_subw_rr_stub st264_0, 0
    f_mov_const_stub st264_1, 0
    f_and_rr_stub st264_2, 0
    f_addw_ri_stub st264_3, 0
    f_mulw_rr_stub st264_4, 1
.gadget stitch_265
    f_and_ri_body st265_0, 0, _, _, 0
    f_add_ri_body st265_1, 0, _, _, 0
    f_bne_body st265_2, 1, _, _, 0
    f_and_ri_stub st265_0, 0
    f_add_ri_stub st265_1, 0
    f_bne_stub st265_2, 1
.gadget stitch_266
    f_sll_ri_body st266_0, 0, _, _, 1
    f_srl_ri_body st266_1, 0, 12, _, 0
    f_sll_add_body st266_2, 0, _, _, 0
    f_ld_body st266_3, 0, _, _, 1
    f_beq_body st266_4, 1, 12, _, 0
    f_sll_ri_stub st266_0, 0
    f_srl_ri_stub st266_1, 0
    f_sll_add_stub st266_2, 0
    f_ld_stub st266_3, 0
    f_beq_stub st266_4, 1
.gadget stitch_267
    f_ld_body st267_0, 0, _, _, 0
    f_mov_const_body st267_1, 0, _, _, 0
    f_srl_ri_body st267_2, 0, _, _, 0
    f_ld_body st267_3, 0, _, _, 0
    f_sll_ri_body st267_4, 1, _, _, 0
    f_ld_stub st267_0, 0
    f_mov_const_stub st267_1, 0
    f_srl_ri_stub st267_2, 0
    f_ld_stub st267_3, 0
    f_sll_ri_stub st267_4, 1
.gadget stitch_268
    f_sll_ri_body st268_0, 0, _, _, 1
    f_srl_ri_body st268_1, 0, 12, _, 0
    f_sll_add_body st268_2, 0, _, _, 0
    f_lw_body st268_3, 0, _, _, 0
    f_sll_srl_body st268_4, 0, _, _, 1
    f_blt_body st268_5, 1, 12, _, 0
    f_sll_ri_stub st268_0, 0
    f_srl_ri_stub st268_1, 0
    f_sll_add_stub st268_2, 0
    f_lw_stub st268_3, 0
    f_sll_srl_stub st268_4, 0
    f_blt_stub st268_5, 1
.gadget stitch_269
    f_add_ri_body st269_0, 0, _, _, 0
    f_add_ri_body st269_1, 0, _, _, 0
    f_add_ri_body st269_2, 0, _, _, 0
    f_jalr_cached_body st269_3, 1, _, _, 0
    f_add_ri_stub st269_0, 0
    f_add_ri_stub st269_1, 0
    f_add_ri_stub st269_2, 0
    f_jalr_cached_stub st269_3, 1
.gadget stitch_270
    f_addi_body st270_0, 0, _, _, 0
    f_add_ri_body st270_1, 0, _, _, 0
    f_sd_body st270_2, 0, _, _, 0
    f_jal_link_body st270_3, 1, _, _, 0
    f_addi_stub st270_0, 0
    f_add_ri_stub st270_1, 0
    f_sd_stub st270_2, 0
    f_jal_link_stub st270_3, 1
.gadget stitch_271
    f_sb_body st271_0, 0, _, _, 0
    f_sb_body st271_1, 0, _, _, 0
    f_bgeu_ir_body st271_2, 1, _, _, 0
    f_sb_stub st271_0, 0
    f_sb_stub st271_1, 0
    f_bgeu_ir_stub st271_2, 1
.gadget stitch_272
    f_srl_ri_body st272_0, 0, _, _, 0
    f_sll_add_body st272_1, 0, _, _, 0
    f_addi_body st272_2, 0, _, _, 1
    f_add_rr_body st272_3, 0, 12, _, 0
    f_mov_const_body st272_4, 0, _, _, 0
    f_and_rr_body st272_5, 0, _, _, 0
    f_blt_body st272_6, 1, _, _, 0
    f_srl_ri_stub st272_0, 0
    f_sll_add_stub st272_1, 0
    f_addi_stub st272_2, 0
    f_add_rr_stub st272_3, 0
    f_mov_const_stub st272_4, 0
    f_and_rr_stub st272_5, 0
    f_blt_stub st272_6, 1
.gadget stitch_273
    f_ld_body st273_0, 0, _, _, 0
    f_sra_ri_body st273_1, 0, _, _, 0
    f_slt_rr_body st273_2, 0, _, _, 0
    f_and_ri_body st273_3, 0, _, _, 0
    f_mov_const_body st273_4, 0, _, _, 0
    f_xor_ri_body st273_5, 0, _, _, 0
    f_bne_body st273_6, 1, _, _, 0
    f_ld_stub st273_0, 0
    f_sra_ri_stub st273_1, 0
    f_slt_rr_stub st273_2, 0
    f_and_ri_stub st273_3, 0
    f_mov_const_stub st273_4, 0
    f_xor_ri_stub st273_5, 0
    f_bne_stub st273_6, 1
.gadget stitch_274
    f_lwu_body st274_0, 0, _, _, 0
    f_lwu_body st274_1, 0, _, _, 0
    f_addi_body st274_2, 0, _, _, 0
    f_sub_rr_body st274_3, 0, _, _, 1
    f_sub_rr_body st274_4, 0, 12, _, 1
    f_addw_ri_body st274_5, 0, 12, _, 1
    f_sw_body st274_6, 0, 12, _, 0
    f_srl_ri_body st274_7, 0, _, _, 1
    f_and_ri_body st274_8, 0, 12, _, 0
    f_bgeu_body st274_9, 1, _, _, 0
    f_lwu_stub st274_0, 0
    f_lwu_stub st274_1, 0
    f_addi_stub st274_2, 0
    f_sub_rr_stub st274_3, 0
    f_sub_rr_stub st274_4, 0
    f_addw_ri_stub st274_5, 0
    f_sw_stub st274_6, 0
    f_srl_ri_stub st274_7, 0
    f_and_ri_stub st274_8, 0
    f_bgeu_stub st274_9, 1
.gadget stitch_275
    f_add_ri_body st275_0, 0, _, _, 0
    f_ld_body st275_1, 0, _, _, 1
    f_beq_body st275_2, 1, 12, _, 0
    f_add_ri_stub st275_0, 0
    f_ld_stub st275_1, 0
    f_beq_stub st275_2, 1
.gadget stitch_276
    f_lbu_body st276_0, 0, _, _, 0
    f_lbu_body st276_1, 0, _, _, 0
    f_addi_body st276_2, 0, _, _, 1
    f_sb_body st276_3, 0, _, 12, 0
    f_sb_body st276_4, 1, _, _, 0
    f_lbu_stub st276_0, 0
    f_lbu_stub st276_1, 0
    f_addi_stub st276_2, 0
    f_sb_stub st276_3, 0
    f_sb_stub st276_4, 1
.gadget stitch_277
    f_lw_body st277_0, 0, _, _, 0
    f_lw_body st277_1, 0, _, _, 1
    f_subw_rr_body st277_2, 0, 12, _, 1
    f_bgeu_bk_body st277_3, 1, _, 12, 0
    f_lw_stub st277_0, 0
    f_lw_stub st277_1, 0
    f_subw_rr_stub st277_2, 0
    f_bgeu_bk_stub st277_3, 1
.gadget stitch_278
    f_lbu_body st278_0, 0, _, _, 0
    f_lbu_body st278_1, 0, _, _, 0
    f_sll_add_body st278_2, 0, _, _, 0
    f_sll_ri_body st278_3, 0, _, _, 0
    f_lw_body st278_4, 0, _, _, 0
    f_lbu_body st278_5, 1, _, _, 0
    f_lbu_stub st278_0, 0
    f_lbu_stub st278_1, 0
    f_sll_add_stub st278_2, 0
    f_sll_ri_stub st278_3, 0
    f_lw_stub st278_4, 0
    f_lbu_stub st278_5, 1
.gadget stitch_279
    f_and_rr_body st279_0, 0, _, _, 1
    f_and_rr_body st279_1, 0, 12, _, 1
    f_beq_bk_body st279_2, 1, 12, _, 0
    f_and_rr_stub st279_0, 0
    f_and_rr_stub st279_1, 0
    f_beq_bk_stub st279_2, 1
.gadget stitch_280
    f_add_ri_body st280_0, 0, _, _, 1
    f_addw_ri_body st280_1, 0, 12, _, 1
    f_sll_ri_body st280_2, 0, 12, _, 0
    f_mov_const_body st280_3, 0, _, _, 0
    f_srl_ri_body st280_4, 0, _, _, 0
    f_addi_body st280_5, 0, _, _, 1
    f_add_rr_body st280_6, 0, _, 12, 0
    f_srlw_ri_body st280_7, 0, _, _, 0
    f_sll_ri_body st280_8, 0, _, _, 0
    f_add_rr_body st280_9, 0, _, _, 0
    f_add_rr_body st280_10, 0, _, _, 0
    f_and_ri_body st280_11, 0, _, _, 0
    f_sll_ri_body st280_12, 0, _, _, 0
    f_sw_body st280_13, 0, _, _, 0
    f_add_rr_body st280_14, 0, _, _, 0
    f_addi_body st280_15, 0, _, _, 1
    f_sd_body st280_16, 0, 12, _, 0
    f_sll_ri_body st280_17, 0, _, _, 0
    f_srlw_ri_body st280_18, 0, _, _, 1
    f_and_ri_body st280_19, 0, 12, _, 0
    f_addi_body st280_20, 0, _, _, 0
    f_sw_body st280_21, 0, _, _, 0
    f_add_ri_body st280_22, 0, _, _, 0
    f_add_rr_body st280_23, 0, _, _, 1
    f_sd_body st280_24, 0, 12, _, 0
    f_add_rr_body st280_25, 0, _, _, 0
    f_addw_rr_body st280_26, 0, _, _, 0
    f_srlw_ri_body st280_27, 0, _, _, 0
    f_sllw_ri_body st280_28, 0, _, _, 0
    f_and_ri_body st280_29, 0, _, _, 1
    f_sw_body st280_30, 0, 12, _, 0
    f_sll_ri_body st280_31, 1, _, _, 0
    f_add_ri_stub st280_0, 0
    f_addw_ri_stub st280_1, 0
    f_sll_ri_stub st280_2, 0
    f_mov_const_stub st280_3, 0
    f_srl_ri_stub st280_4, 0
    f_addi_stub st280_5, 0
    f_add_rr_stub st280_6, 0
    f_srlw_ri_stub st280_7, 0
    f_sll_ri_stub st280_8, 0
    f_add_rr_stub st280_9, 0
    f_add_rr_stub st280_10, 0
    f_and_ri_stub st280_11, 0
    f_sll_ri_stub st280_12, 0
    f_sw_stub st280_13, 0
    f_add_rr_stub st280_14, 0
    f_addi_stub st280_15, 0
    f_sd_stub st280_16, 0
    f_sll_ri_stub st280_17, 0
    f_srlw_ri_stub st280_18, 0
    f_and_ri_stub st280_19, 0
    f_addi_stub st280_20, 0
    f_sw_stub st280_21, 0
    f_add_ri_stub st280_22, 0
    f_add_rr_stub st280_23, 0
    f_sd_stub st280_24, 0
    f_add_rr_stub st280_25, 0
    f_addw_rr_stub st280_26, 0
    f_srlw_ri_stub st280_27, 0
    f_sllw_ri_stub st280_28, 0
    f_and_ri_stub st280_29, 0
    f_sw_stub st280_30, 0
    f_sll_ri_stub st280_31, 1
.gadget stitch_281
    f_addw_rr_body st281_0, 0, _, _, 0
    f_add_ri_body st281_1, 0, _, _, 0
    f_beq_body st281_2, 1, _, _, 0
    f_addw_rr_stub st281_0, 0
    f_add_ri_stub st281_1, 0
    f_beq_stub st281_2, 1
.gadget stitch_282
    f_add_rr_body st282_0, 0, _, _, 0
    f_lbu_body st282_1, 0, _, _, 0
    f_lbu_body st282_2, 0, _, _, 0
    f_addi_body st282_3, 0, _, _, 0
    f_beq_bk_body st282_4, 1, _, _, 0
    f_add_rr_stub st282_0, 0
    f_lbu_stub st282_1, 0
    f_lbu_stub st282_2, 0
    f_addi_stub st282_3, 0
    f_beq_bk_stub st282_4, 1
.gadget stitch_283
    f_ld_body st283_0, 0, _, _, 0
    f_mov_const_body st283_1, 0, _, _, 0
    f_jal_link_body st283_2, 1, _, _, 0
    f_ld_stub st283_0, 0
    f_mov_const_stub st283_1, 0
    f_jal_link_stub st283_2, 1
.gadget stitch_284
    f_add_ri_body st284_0, 0, _, _, 0
    f_addw_rr_body st284_1, 0, _, _, 0
    f_sd_body st284_2, 0, _, _, 0
    f_jal_link_body st284_3, 1, _, _, 0
    f_add_ri_stub st284_0, 0
    f_addw_rr_stub st284_1, 0
    f_sd_stub st284_2, 0
    f_jal_link_stub st284_3, 1
.gadget stitch_285
    f_ld_body st285_0, 0, _, _, 1
    f_ld_body st285_1, 0, 12, _, 1
    f_beq_body st285_2, 1, 12, _, 0
    f_ld_stub st285_0, 0
    f_ld_stub st285_1, 0
    f_beq_stub st285_2, 1
.gadget stitch_286
    f_ld_body st286_0, 0, _, _, 0
    f_ld_body st286_1, 0, _, _, 1
    f_xor_rr_body st286_2, 0, 12, _, 0
    f_mov_const_body st286_3, 0, _, _, 0
    f_bne_bk_body st286_4, 1, _, _, 0
    f_ld_stub st286_0, 0
    f_ld_stub st286_1, 0
    f_xor_rr_stub st286_2, 0
    f_mov_const_stub st286_3, 0
    f_bne_bk_stub st286_4, 1
.gadget stitch_287
    f_lw_body st287_0, 0, _, _, 0
    f_lw_body st287_1, 0, _, _, 0
    f_and_rr_body st287_2, 0, _, _, 1
    f_sw_body st287_3, 0, 12, _, 0
    f_add_ri_body st287_4, 0, _, _, 0
    f_bgeu_body st287_5, 1, _, _, 0
    f_lw_stub st287_0, 0
    f_lw_stub st287_1, 0
    f_and_rr_stub st287_2, 0
    f_sw_stub st287_3, 0
    f_add_ri_stub st287_4, 0
    f_bgeu_stub st287_5, 1
.gadget stitch_288
    f_mov_const_body st288_0, 0, _, _, 0
    f_lw_body st288_1, 0, _, _, 0
    f_lw_body st288_2, 0, _, _, 0
    f_addi_body st288_3, 0, _, _, 0
    f_add_ri_body st288_4, 0, _, _, 0
    f_jal_link_body st288_5, 1, _, _, 0
    f_mov_const_stub st288_0, 0
    f_lw_stub st288_1, 0
    f_lw_stub st288_2, 0
    f_addi_stub st288_3, 0
    f_add_ri_stub st288_4, 0
    f_jal_link_stub st288_5, 1
.gadget stitch_289
    f_addw_rr_body st289_0, 0, _, _, 1
    f_sll_ri_body st289_1, 0, 12, _, 1
    f_srl_ri_body st289_2, 0, 12, _, 1
    f_add_rr_body st289_3, 0, 12, _, 0
    f_add_ri_body st289_4, 0, _, _, 0
    f_add_ri_body st289_5, 0, _, _, 0
    f_mov_const_body st289_6, 0, _, _, 0
    f_sll_ri_body st289_7, 0, _, _, 0
    f_sll_ri_body st289_8, 0, _, _, 0
    f_srl_ri_body st289_9, 0, _, _, 0
    f_srl_ri_body st289_10, 0, _, _, 0
    f_add_rr_body st289_11, 1, _, _, 0
    f_addw_rr_stub st289_0, 0
    f_sll_ri_stub st289_1, 0
    f_srl_ri_stub st289_2, 0
    f_add_rr_stub st289_3, 0
    f_add_ri_stub st289_4, 0
    f_add_ri_stub st289_5, 0
    f_mov_const_stub st289_6, 0
    f_sll_ri_stub st289_7, 0
    f_sll_ri_stub st289_8, 0
    f_srl_ri_stub st289_9, 0
    f_srl_ri_stub st289_10, 0
    f_add_rr_stub st289_11, 1
.gadget stitch_290
    f_sll_ri_body st290_0, 0, _, _, 1
    f_srl_ri_body st290_1, 0, 12, _, 1
    f_add_rr_body st290_2, 0, 12, _, 0
    f_lh_body st290_3, 0, _, _, 0
    f_lh_body st290_4, 0, _, _, 0
    f_addw_ri_body st290_5, 0, _, _, 0
    f_addi_body st290_6, 0, _, _, 0
    f_mulw_rr_body st290_7, 0, _, _, 1
    f_addw_rr_body st290_8, 0, 12, _, 0
    f_bne_bk_body st290_9, 1, _, _, 0
    f_sll_ri_stub st290_0, 0
    f_srl_ri_stub st290_1, 0
    f_add_rr_stub st290_2, 0
    f_lh_stub st290_3, 0
    f_lh_stub st290_4, 0
    f_addw_ri_stub st290_5, 0
    f_addi_stub st290_6, 0
    f_mulw_rr_stub st290_7, 0
    f_addw_rr_stub st290_8, 0
    f_bne_bk_stub st290_9, 1
.gadget stitch_291
    f_sll_srl_body st291_0, 0, _, _, 0
    f_sll_add_body st291_1, 0, _, _, 0
    f_lh_body st291_2, 0, _, _, 0
    f_sll_add_body st291_3, 0, _, _, 0
    f_mulw_rr_body st291_4, 0, _, _, 0
    f_addw_ri_body st291_5, 0, _, _, 0
    f_sw_body st291_6, 0, _, _, 0
    f_bne_bk_body st291_7, 1, _, _, 0
    f_sll_srl_stub st291_0, 0
    f_sll_add_stub st291_1, 0
    f_lh_stub st291_2, 0
    f_sll_add_stub st291_3, 0
    f_mulw_rr_stub st291_4, 0
    f_addw_ri_stub st291_5, 0
    f_sw_stub st291_6, 0
    f_bne_bk_stub st291_7, 1
.gadget stitch_292
    f_lbu_body st292_0, 0, _, _, 0
    f_lbu_body st292_1, 0, _, _, 0
    f_addi_body st292_2, 1, _, _, 0
    f_lbu_stub st292_0, 0
    f_lbu_stub st292_1, 0
    f_addi_stub st292_2, 1
.gadget stitch_293
    f_addi_body st293_0, 0, _, _, 0
    f_mov_const_body st293_1, 0, _, _, 0
    f_mov_const_body st293_2, 0, _, _, 0
    f_addi_body st293_3, 0, _, _, 0
    f_lw_body st293_4, 0, _, _, 1
    f_bltu_body st293_5, 1, _, 12, 0
    f_addi_stub st293_0, 0
    f_mov_const_stub st293_1, 0
    f_mov_const_stub st293_2, 0
    f_addi_stub st293_3, 0
    f_lw_stub st293_4, 0
    f_bltu_stub st293_5, 1
.gadget stitch_294
    f_ld_body st294_0, 0, _, _, 0
    f_addw_ri_body st294_1, 0, _, _, 0
    f_sll_srl_body st294_2, 0, _, _, 0
    f_lw_body st294_3, 1, _, _, 0
    f_ld_stub st294_0, 0
    f_addw_ri_stub st294_1, 0
    f_sll_srl_stub st294_2, 0
    f_lw_stub st294_3, 1
.gadget stitch_295
    f_mov_const_body st295_0, 0, _, _, 1
    f_and_rr_body st295_1, 0, 12, _, 1
    f_ld_body st295_2, 1, 12, _, 0
    f_mov_const_stub st295_0, 0
    f_and_rr_stub st295_1, 0
    f_ld_stub st295_2, 1
.gadget stitch_296
    f_addi_body st296_0, 0, _, _, 1
    f_sd_body st296_1, 0, _, 12, 0
    f_add_ri_body st296_2, 0, _, _, 0
    f_sd_body st296_3, 0, _, _, 0
    f_jal_link_body st296_4, 1, _, _, 0
    f_addi_stub st296_0, 0
    f_sd_stub st296_1, 0
    f_add_ri_stub st296_2, 0
    f_sd_stub st296_3, 0
    f_jal_link_stub st296_4, 1
.gadget stitch_297
    f_ld_body st297_0, 0, _, _, 0
    f_subw_rr_body st297_1, 0, _, _, 1
    f_addw_rr_body st297_2, 0, 12, _, 0
    f_srl_ri_body st297_3, 0, _, _, 1
    f_andi_beqz_bk_body st297_4, 1, 12, _, 0
    f_ld_stub st297_0, 0
    f_subw_rr_stub st297_1, 0
    f_addw_rr_stub st297_2, 0
    f_srl_ri_stub st297_3, 0
    f_andi_beqz_bk_stub st297_4, 1
.gadget stitch_298
    f_addi_body st298_0, 0, _, _, 0
    f_addi_body st298_1, 0, _, _, 0
    f_beq_body st298_2, 1, _, _, 0
    f_addi_stub st298_0, 0
    f_addi_stub st298_1, 0
    f_beq_stub st298_2, 1
.gadget stitch_299
    f_addi_body st299_0, 0, _, _, 1
    f_sd_body st299_1, 0, _, 12, 0
    f_addi_body st299_2, 0, _, _, 0
    f_sd_body st299_3, 0, _, _, 0
    f_sll_ri_body st299_4, 1, _, _, 0
    f_addi_stub st299_0, 0
    f_sd_stub st299_1, 0
    f_addi_stub st299_2, 0
    f_sd_stub st299_3, 0
    f_sll_ri_stub st299_4, 1
.gadget stitch_300
    f_sllw_ri_body st300_0, 0, _, _, 1
    f_subw_rr_body st300_1, 0, 12, _, 0
    f_addi_body st300_2, 0, _, _, 0
    f_addw_rr_body st300_3, 0, _, _, 0
    f_b_body st300_4, 1, _, _, 0
    f_sllw_ri_stub st300_0, 0
    f_subw_rr_stub st300_1, 0
    f_addi_stub st300_2, 0
    f_addw_rr_stub st300_3, 0
    f_b_stub st300_4, 1
.gadget stitch_301
    f_mul_rr_body st301_0, 0, _, _, 0
    f_sll_srl_body st301_1, 0, _, _, 0
    f_addi_body st301_2, 0, _, _, 0
    f_add_rr_body st301_3, 0, _, _, 0
    f_b_body st301_4, 1, _, _, 0
    f_mul_rr_stub st301_0, 0
    f_sll_srl_stub st301_1, 0
    f_addi_stub st301_2, 0
    f_add_rr_stub st301_3, 0
    f_b_stub st301_4, 1
.gadget stitch_302
    f_addw_ri_body st302_0, 0, _, _, 1
    f_sw_body st302_1, 0, 12, _, 0
    f_mov_const_body st302_2, 0, _, _, 0
    f_sd_body st302_3, 0, _, _, 0
    f_ld_body st302_4, 0, _, _, 0
    f_ld_body st302_5, 0, _, _, 1
    f_xor_rr_body st302_6, 0, 12, _, 0
    f_mov_const_body st302_7, 0, _, _, 0
    f_bne_body st302_8, 1, _, _, 0
    f_addw_ri_stub st302_0, 0
    f_sw_stub st302_1, 0
    f_mov_const_stub st302_2, 0
    f_sd_stub st302_3, 0
    f_ld_stub st302_4, 0
    f_ld_stub st302_5, 0
    f_xor_rr_stub st302_6, 0
    f_mov_const_stub st302_7, 0
    f_bne_stub st302_8, 1
.gadget stitch_303
    f_and_rr_body st303_0, 0, _, _, 1
    f_xor_rr_body st303_1, 0, 12, _, 1
    f_addw_rr_body st303_2, 0, 12, _, 1
    f_srlw_ri_body st303_3, 0, 12, _, 0
    f_sllw_ri_body st303_4, 1, _, _, 0
    f_and_rr_stub st303_0, 0
    f_xor_rr_stub st303_1, 0
    f_addw_rr_stub st303_2, 0
    f_srlw_ri_stub st303_3, 0
    f_sllw_ri_stub st303_4, 1
.gadget stitch_304
    f_addi_body st304_0, 0, _, _, 1
    f_srlw_ri_body st304_1, 0, 12, _, 0
    f_srlw_ri_body st304_2, 0, _, _, 1
    f_or_rr_body st304_3, 0, 12, _, 1
    f_srlw_ri_body st304_4, 0, 12, _, 1
    f_or_rr_body st304_5, 0, _, 12, 1
    f_srlw_ri_body st304_6, 0, 12, _, 1
    f_or_rr_body st304_7, 0, _, 12, 1
    f_srlw_ri_body st304_8, 0, 12, _, 1
    f_or_rr_body st304_9, 0, _, 12, 1
    f_addw_ri_body st304_10, 0, 12, _, 0
    f_xor_ri_body st304_11, 1, _, _, 0
    f_addi_stub st304_0, 0
    f_srlw_ri_stub st304_1, 0
    f_srlw_ri_stub st304_2, 0
    f_or_rr_stub st304_3, 0
    f_srlw_ri_stub st304_4, 0
    f_or_rr_stub st304_5, 0
    f_srlw_ri_stub st304_6, 0
    f_or_rr_stub st304_7, 0
    f_srlw_ri_stub st304_8, 0
    f_or_rr_stub st304_9, 0
    f_addw_ri_stub st304_10, 0
    f_xor_ri_stub st304_11, 1
.gadget stitch_305
    f_sd_body st305_0, 0, _, _, 0
    f_addi_body st305_1, 0, _, _, 0
    f_and_ri_body st305_2, 0, _, _, 0
    f_add_ri_body st305_3, 0, _, _, 0
    f_add_ri_body st305_4, 0, _, _, 0
    f_add_ri_body st305_5, 0, _, _, 0
    f_bne_body st305_6, 1, _, _, 0
    f_sd_stub st305_0, 0
    f_addi_stub st305_1, 0
    f_and_ri_stub st305_2, 0
    f_add_ri_stub st305_3, 0
    f_add_ri_stub st305_4, 0
    f_add_ri_stub st305_5, 0
    f_bne_stub st305_6, 1
.gadget stitch_306
    f_sllw_ri_body st306_0, 0, _, _, 0
    f_mov_const_body st306_1, 0, _, _, 0
    f_sh_body st306_2, 0, _, _, 0
    f_sb_body st306_3, 0, _, _, 0
    f_add_rr_body st306_4, 0, _, _, 1
    f_sb_body st306_5, 0, _, 12, 0
    f_ld_body st306_6, 0, _, _, 1
    f_addi_body st306_7, 0, 12, _, 1
    f_sub_rr_body st306_8, 0, _, 12, 1
    f_srl_ri_body st306_9, 0, 12, _, 0
    f_and_ri_body st306_10, 0, _, _, 0
    f_sh_body st306_11, 0, _, _, 0
    f_sub_rr_body st306_12, 0, _, _, 0
    f_sb_body st306_13, 0, _, _, 0
    f_subw_rr_body st306_14, 0, _, _, 1
    f_beq_body st306_15, 1, 12, _, 0
    f_sllw_ri_stub st306_0, 0
    f_mov_const_stub st306_1, 0
    f_sh_stub st306_2, 0
    f_sb_stub st306_3, 0
    f_add_rr_stub st306_4, 0
    f_sb_stub st306_5, 0
    f_ld_stub st306_6, 0
    f_addi_stub st306_7, 0
    f_sub_rr_stub st306_8, 0
    f_srl_ri_stub st306_9, 0
    f_and_ri_stub st306_10, 0
    f_sh_stub st306_11, 0
    f_sub_rr_stub st306_12, 0
    f_sb_stub st306_13, 0
    f_subw_rr_stub st306_14, 0
    f_beq_stub st306_15, 1
.gadget stitch_307
    f_ld_body st307_0, 0, _, _, 0
    f_add_ri_body st307_1, 0, _, _, 0
    f_andi_bnez_body st307_2, 1, _, _, 0
    f_ld_stub st307_0, 0
    f_add_ri_stub st307_1, 0
    f_andi_bnez_stub st307_2, 1
.gadget stitch_308
    f_addw_rr_body st308_0, 0, _, _, 0
    f_add_rr_body st308_1, 0, _, _, 0
    f_sll_ri_body st308_2, 0, _, _, 0
    f_srlw_ri_body st308_3, 0, _, _, 0
    f_sd_body st308_4, 0, _, _, 0
    f_sllw_ri_body st308_5, 0, _, _, 0
    f_srl_ri_body st308_6, 0, _, _, 0
    f_and_ri_body st308_7, 0, _, _, 1
    f_sw_body st308_8, 0, 12, _, 0
    f_add_rr_body st308_9, 0, _, _, 0
    f_addw_rr_body st308_10, 0, _, _, 0
    f_sd_body st308_11, 0, _, _, 0
    f_srlw_ri_body st308_12, 0, _, _, 0
    f_sll_ri_body st308_13, 0, _, _, 1
    f_srl_ri_body st308_14, 0, 12, _, 0
    f_sllw_ri_body st308_15, 0, _, _, 0
    f_and_ri_body st308_16, 0, _, _, 1
    f_addw_rr_body st308_17, 0, 12, _, 0
    f_sw_body st308_18, 0, _, _, 0
    f_sll_ri_body st308_19, 0, _, _, 1
    f_srl_ri_body st308_20, 0, 12, _, 0
    f_add_rr_body st308_21, 0, _, _, 1
    f_sd_body st308_22, 0, 12, _, 0
    f_add_rr_body st308_23, 0, _, _, 0
    f_and_ri_body st308_24, 0, _, _, 1
    f_sw_body st308_25, 0, 12, _, 0
    f_sd_body st308_26, 0, _, _, 0
    f_addi_body st308_27, 0, _, _, 1
    f_sd_body st308_28, 0, 12, _, 0
    f_bgeu_ir_body st308_29, 1, _, _, 0
    f_addw_rr_stub st308_0, 0
    f_add_rr_stub st308_1, 0
    f_sll_ri_stub st308_2, 0
    f_srlw_ri_stub st308_3, 0
    f_sd_stub st308_4, 0
    f_sllw_ri_stub st308_5, 0
    f_srl_ri_stub st308_6, 0
    f_and_ri_stub st308_7, 0
    f_sw_stub st308_8, 0
    f_add_rr_stub st308_9, 0
    f_addw_rr_stub st308_10, 0
    f_sd_stub st308_11, 0
    f_srlw_ri_stub st308_12, 0
    f_sll_ri_stub st308_13, 0
    f_srl_ri_stub st308_14, 0
    f_sllw_ri_stub st308_15, 0
    f_and_ri_stub st308_16, 0
    f_addw_rr_stub st308_17, 0
    f_sw_stub st308_18, 0
    f_sll_ri_stub st308_19, 0
    f_srl_ri_stub st308_20, 0
    f_add_rr_stub st308_21, 0
    f_sd_stub st308_22, 0
    f_add_rr_stub st308_23, 0
    f_and_ri_stub st308_24, 0
    f_sw_stub st308_25, 0
    f_sd_stub st308_26, 0
    f_addi_stub st308_27, 0
    f_sd_stub st308_28, 0
    f_bgeu_ir_stub st308_29, 1
.gadget stitch_309
    f_mov_const_body st309_0, 0, _, _, 1
    f_subw_rr_body st309_1, 0, 12, _, 1
    f_sll_rr_body st309_2, 0, _, 12, 0
    f_srl_rr_body st309_3, 0, _, _, 0
    f_addw_rr_body st309_4, 0, _, _, 0
    f_add_ri_body st309_5, 0, _, _, 0
    f_or_rr_body st309_6, 0, _, _, 0
    f_srl_rr_body st309_7, 0, _, _, 0
    f_mov_const_body st309_8, 0, _, _, 0
    f_bne_bk_body st309_9, 1, _, _, 0
    f_mov_const_stub st309_0, 0
    f_subw_rr_stub st309_1, 0
    f_sll_rr_stub st309_2, 0
    f_srl_rr_stub st309_3, 0
    f_addw_rr_stub st309_4, 0
    f_add_ri_stub st309_5, 0
    f_or_rr_stub st309_6, 0
    f_srl_rr_stub st309_7, 0
    f_mov_const_stub st309_8, 0
    f_bne_bk_stub st309_9, 1
.gadget stitch_310
    f_srl_ri_body st310_0, 0, _, _, 1
    f_sub_rr_body st310_1, 0, _, 12, 0
    f_sll_add_body st310_2, 0, _, _, 0
    f_addi_body st310_3, 0, _, _, 0
    f_jalr_cached_body st310_4, 1, _, _, 0
    f_srl_ri_stub st310_0, 0
    f_sub_rr_stub st310_1, 0
    f_sll_add_stub st310_2, 0
    f_addi_stub st310_3, 0
    f_jalr_cached_stub st310_4, 1
.gadget stitch_311
    f_addi_body st311_0, 0, _, _, 0
    f_sd_body st311_1, 0, _, _, 0
    f_ld_body st311_2, 0, _, _, 0
    f_add_ri_body st311_3, 1, _, _, 0
    f_addi_stub st311_0, 0
    f_sd_stub st311_1, 0
    f_ld_stub st311_2, 0
    f_add_ri_stub st311_3, 1
.gadget stitch_312
    f_ld_body st312_0, 0, _, _, 0
    f_mov_const_body st312_1, 0, _, _, 0
    f_ld_body st312_2, 0, _, _, 0
    f_and_rr_body st312_3, 0, _, _, 0
    f_jal_link_body st312_4, 1, _, _, 0
    f_ld_stub st312_0, 0
    f_mov_const_stub st312_1, 0
    f_ld_stub st312_2, 0
    f_and_rr_stub st312_3, 0
    f_jal_link_stub st312_4, 1
.gadget stitch_313
    f_lbu_body st313_0, 0, _, _, 0
    f_addi_body st313_1, 0, _, _, 0
    f_sb_body st313_2, 0, _, _, 0
    f_bne_bk_body st313_3, 1, _, _, 0
    f_lbu_stub st313_0, 0
    f_addi_stub st313_1, 0
    f_sb_stub st313_2, 0
    f_bne_bk_stub st313_3, 1
.gadget stitch_314
    f_lbu_body st314_0, 0, _, _, 0
    f_add_ri_body st314_1, 0, _, _, 0
    f_addi_body st314_2, 0, _, _, 0
    f_beq_body st314_3, 1, _, _, 0
    f_lbu_stub st314_0, 0
    f_add_ri_stub st314_1, 0
    f_addi_stub st314_2, 0
    f_beq_stub st314_3, 1
.gadget stitch_315
    f_add_rr_body st315_0, 0, _, _, 1
    f_sra_ri_body st315_1, 0, 12, _, 1
    f_xor_rr_body st315_2, 0, 12, _, 1
    f_sub_rr_body st315_3, 0, 12, _, 1
    f_blt_body st315_4, 1, _, 12, 0
    f_add_rr_stub st315_0, 0
    f_sra_ri_stub st315_1, 0
    f_xor_rr_stub st315_2, 0
    f_sub_rr_stub st315_3, 0
    f_blt_stub st315_4, 1
.gadget stitch_316
    f_lw_body st316_0, 0, _, _, 0
    f_lw_body st316_1, 0, _, _, 1
    f_bltu_body st316_2, 1, _, 12, 0
    f_lw_stub st316_0, 0
    f_lw_stub st316_1, 0
    f_bltu_stub st316_2, 1
.gadget stitch_317
    f_add_rr_body st317_0, 0, _, _, 0
    f_addi_body st317_1, 0, _, _, 0
    f_ld_body st317_2, 0, _, _, 0
    f_sll_srl_body st317_3, 0, _, _, 0
    f_addi_body st317_4, 0, _, _, 0
    f_addw_ri_body st317_5, 0, _, _, 0
    f_mov_const_body st317_6, 0, _, _, 0
    f_add_rr_body st317_7, 0, _, _, 0
    f_bltu_body st317_8, 1, _, _, 0
    f_add_rr_stub st317_0, 0
    f_addi_stub st317_1, 0
    f_ld_stub st317_2, 0
    f_sll_srl_stub st317_3, 0
    f_addi_stub st317_4, 0
    f_addw_ri_stub st317_5, 0
    f_mov_const_stub st317_6, 0
    f_add_rr_stub st317_7, 0
    f_bltu_stub st317_8, 1
.gadget stitch_318
    f_ld_body st318_0, 0, _, _, 1
    f_sll_ri_body st318_1, 0, 12, _, 1
    f_bge_body st318_2, 1, 12, _, 0
    f_ld_stub st318_0, 0
    f_sll_ri_stub st318_1, 0
    f_bge_stub st318_2, 1
.gadget stitch_319
    f_ld_body st319_0, 0, _, _, 0
    f_ld_body st319_1, 0, _, _, 1
    f_xor_rr_body st319_2, 0, 12, _, 0
    f_mov_const_body st319_3, 0, _, _, 0
    f_ld_body st319_4, 0, _, _, 0
    f_beq_body st319_5, 1, _, _, 0
    f_ld_stub st319_0, 0
    f_ld_stub st319_1, 0
    f_xor_rr_stub st319_2, 0
    f_mov_const_stub st319_3, 0
    f_ld_stub st319_4, 0
    f_beq_stub st319_5, 1
.gadget stitch_320
    f_srlw_ri_body st320_0, 0, _, _, 0
    f_sll_add_body st320_1, 0, _, _, 0
    f_ld_body st320_2, 0, _, _, 1
    f_ld_body st320_3, 0, 12, _, 1
    f_beq_body st320_4, 1, _, 12, 0
    f_srlw_ri_stub st320_0, 0
    f_sll_add_stub st320_1, 0
    f_ld_stub st320_2, 0
    f_ld_stub st320_3, 0
    f_beq_stub st320_4, 1
.gadget stitch_321
    f_and_ri_body st321_0, 0, _, _, 1
    f_bne_ri_body st321_1, 1, 12, _, 0
    f_and_ri_stub st321_0, 0
    f_bne_ri_stub st321_1, 1
.gadget stitch_322
    f_add_rr_body st322_0, 0, _, _, 1
    f_bgeu_bk_body st322_1, 1, _, 12, 0
    f_add_rr_stub st322_0, 0
    f_bgeu_bk_stub st322_1, 1
.gadget stitch_323
    f_addi_body st323_0, 0, _, _, 0
    f_addi_body st323_1, 0, _, _, 0
    f_lbu_body st323_2, 0, _, _, 0
    f_lbu_body st323_3, 0, _, _, 1
    f_bne_body st323_4, 1, _, 12, 0
    f_addi_stub st323_0, 0
    f_addi_stub st323_1, 0
    f_lbu_stub st323_2, 0
    f_lbu_stub st323_3, 0
    f_bne_stub st323_4, 1
.gadget stitch_324
    f_addi_body st324_0, 0, _, _, 1
    f_srl_ri_body st324_1, 0, 12, _, 1
    f_bgeu_ir_body st324_2, 1, 12, _, 0
    f_addi_stub st324_0, 0
    f_srl_ri_stub st324_1, 0
    f_bgeu_ir_stub st324_2, 1
.gadget stitch_325
    f_sll_srl_body st325_0, 0, _, _, 1
    f_sub_rr_body st325_1, 0, 12, _, 0
    f_sltu_rr_body st325_2, 0, _, _, 1
    f_addi_body st325_3, 1, 12, _, 0
    f_sll_srl_stub st325_0, 0
    f_sub_rr_stub st325_1, 0
    f_sltu_rr_stub st325_2, 0
    f_addi_stub st325_3, 1
.gadget stitch_326
    f_ld_body st326_0, 0, _, _, 1
    f_srl_ri_body st326_1, 0, 12, _, 1
    f_andi_bnez_body st326_2, 1, 12, _, 0
    f_ld_stub st326_0, 0
    f_srl_ri_stub st326_1, 0
    f_andi_bnez_stub st326_2, 1
.gadget stitch_327
    f_lw_body st327_0, 0, _, _, 0
    f_ld_body st327_1, 0, _, _, 0
    f_mov_const_body st327_2, 0, _, _, 0
    f_mov_const_body st327_3, 0, _, _, 1
    f_sll_ri_body st327_4, 0, 12, _, 1
    f_add_uw_rr_body st327_5, 0, _, 12, 0
    f_and_ri_body st327_6, 0, _, _, 0
    f_srlw_ri_body st327_7, 0, _, _, 0
    f_bne_body st327_8, 1, _, _, 0
    f_lw_stub st327_0, 0
    f_ld_stub st327_1, 0
    f_mov_const_stub st327_2, 0
    f_mov_const_stub st327_3, 0
    f_sll_ri_stub st327_4, 0
    f_add_uw_rr_stub st327_5, 0
    f_and_ri_stub st327_6, 0
    f_srlw_ri_stub st327_7, 0
    f_bne_stub st327_8, 1
.gadget stitch_328
    f_addi_body st328_0, 0, _, _, 0
    f_addw_ri_body st328_1, 0, _, _, 0
    f_lw_body st328_2, 0, _, _, 1
    f_or_ri_body st328_3, 0, 12, _, 1
    f_bne_bk_body st328_4, 1, _, 12, 0
    f_addi_stub st328_0, 0
    f_addw_ri_stub st328_1, 0
    f_lw_stub st328_2, 0
    f_or_ri_stub st328_3, 0
    f_bne_bk_stub st328_4, 1
.gadget stitch_329
    f_and_ri_body st329_0, 0, _, _, 0
    f_srl_ri_body st329_1, 0, _, _, 0
    f_sll_ri_body st329_2, 0, _, _, 1
    f_or_rr_body st329_3, 0, 12, _, 1
    f_and_rr_body st329_4, 0, _, 12, 0
    f_and_rr_body st329_5, 0, _, _, 1
    f_srlw_ri_body st329_6, 0, 12, _, 0
    f_sllw_ri_body st329_7, 0, _, _, 1
    f_or_rr_body st329_8, 0, 12, _, 1
    f_and_rr_body st329_9, 0, _, 12, 0
    f_and_rr_body st329_10, 0, _, _, 1
    f_srlw_ri_body st329_11, 0, 12, _, 0
    f_sllw_ri_body st329_12, 0, _, _, 1
    f_or_rr_body st329_13, 0, 12, _, 1
    f_and_rr_body st329_14, 0, 12, _, 0
    f_and_rr_body st329_15, 0, _, _, 1
    f_srlw_ri_body st329_16, 0, 12, _, 0
    f_sllw_ri_body st329_17, 0, _, _, 1
    f_or_rr_body st329_18, 0, 12, _, 0
    f_jalr_cached_body st329_19, 1, _, _, 0
    f_and_ri_stub st329_0, 0
    f_srl_ri_stub st329_1, 0
    f_sll_ri_stub st329_2, 0
    f_or_rr_stub st329_3, 0
    f_and_rr_stub st329_4, 0
    f_and_rr_stub st329_5, 0
    f_srlw_ri_stub st329_6, 0
    f_sllw_ri_stub st329_7, 0
    f_or_rr_stub st329_8, 0
    f_and_rr_stub st329_9, 0
    f_and_rr_stub st329_10, 0
    f_srlw_ri_stub st329_11, 0
    f_sllw_ri_stub st329_12, 0
    f_or_rr_stub st329_13, 0
    f_and_rr_stub st329_14, 0
    f_and_rr_stub st329_15, 0
    f_srlw_ri_stub st329_16, 0
    f_sllw_ri_stub st329_17, 0
    f_or_rr_stub st329_18, 0
    f_jalr_cached_stub st329_19, 1
.gadget stitch_330
    f_lw_body st330_0, 0, _, _, 0
    f_lw_body st330_1, 0, _, _, 0
    f_sw_body st330_2, 0, _, _, 0
    f_sw_body st330_3, 0, _, _, 0
    f_sw_body st330_4, 0, _, _, 0
    f_lw_body st330_5, 0, _, _, 0
    f_subw_rr_body st330_6, 0, _, _, 0
    f_sub_rr_body st330_7, 0, _, _, 1
    f_sltu_rr_body st330_8, 0, _, 12, 0
    f_sltu_rr_body st330_9, 0, _, _, 0
    f_subw_rr_body st330_10, 0, _, _, 0
    f_and_rr_body st330_11, 0, _, _, 0
    f_bltu_body st330_12, 1, _, _, 0
    f_lw_stub st330_0, 0
    f_lw_stub st330_1, 0
    f_sw_stub st330_2, 0
    f_sw_stub st330_3, 0
    f_sw_stub st330_4, 0
    f_lw_stub st330_5, 0
    f_subw_rr_stub st330_6, 0
    f_sub_rr_stub st330_7, 0
    f_sltu_rr_stub st330_8, 0
    f_sltu_rr_stub st330_9, 0
    f_subw_rr_stub st330_10, 0
    f_and_rr_stub st330_11, 0
    f_bltu_stub st330_12, 1
.gadget stitch_331
    f_sll_add_body st331_0, 0, _, _, 0
    f_ld_body st331_1, 0, _, _, 1
    f_beq_body st331_2, 1, _, 12, 0
    f_sll_add_stub st331_0, 0
    f_ld_stub st331_1, 0
    f_beq_stub st331_2, 1
.gadget stitch_332
    f_add_ri_body st332_0, 0, _, _, 0
    f_bne_bk_body st332_1, 1, _, _, 0
    f_add_ri_stub st332_0, 0
    f_bne_bk_stub st332_1, 1
.gadget stitch_333
    f_sd_body st333_0, 0, _, _, 0
    f_ld_body st333_1, 0, _, _, 1
    f_sd_body st333_2, 0, 12, _, 0
    f_mov_const_body st333_3, 0, _, _, 0
    f_beq_body st333_4, 1, _, _, 0
    f_sd_stub st333_0, 0
    f_ld_stub st333_1, 0
    f_sd_stub st333_2, 0
    f_mov_const_stub st333_3, 0
    f_beq_stub st333_4, 1
.gadget stitch_334
    f_add_rr_body st334_0, 0, _, _, 0
    f_add_rr_body st334_1, 0, _, _, 0
    f_add_rr_body st334_2, 0, _, _, 0
    f_add_rr_body st334_3, 0, _, _, 0
    f_ld_body st334_4, 0, _, _, 1
    f_sd_body st334_5, 0, 12, _, 0
    f_mov_const_body st334_6, 0, _, _, 0
    f_sd_body st334_7, 0, _, _, 0
    f_mov_const_body st334_8, 0, _, _, 0
    f_xor_rr_body st334_9, 0, _, _, 0
    f_xor_rr_body st334_10, 0, _, _, 0
    f_xor_rr_body st334_11, 0, _, _, 0
    f_xor_rr_body st334_12, 0, _, _, 0
    f_bge_body st334_13, 1, _, _, 0
    f_add_rr_stub st334_0, 0
    f_add_rr_stub st334_1, 0
    f_add_rr_stub st334_2, 0
    f_add_rr_stub st334_3, 0
    f_ld_stub st334_4, 0
    f_sd_stub st334_5, 0
    f_mov_const_stub st334_6, 0
    f_sd_stub st334_7, 0
    f_mov_const_stub st334_8, 0
    f_xor_rr_stub st334_9, 0
    f_xor_rr_stub st334_10, 0
    f_xor_rr_stub st334_11, 0
    f_xor_rr_stub st334_12, 0
    f_bge_stub st334_13, 1
.gadget stitch_335
    f_ld_body st335_0, 0, _, _, 0
    f_lwu_body st335_1, 0, _, _, 0
    f_add_ri_body st335_2, 0, _, _, 0
    f_sub_rr_body st335_3, 0, _, _, 1
    f_sra_ri_body st335_4, 0, 12, _, 1
    f_bltu_body st335_5, 1, 12, _, 0
    f_ld_stub st335_0, 0
    f_lwu_stub st335_1, 0
    f_add_ri_stub st335_2, 0
    f_sub_rr_stub st335_3, 0
    f_sra_ri_stub st335_4, 0
    f_bltu_stub st335_5, 1
.gadget stitch_336
    f_sra_ri_body st336_0, 0, _, _, 1
    f_subw_rr_body st336_1, 0, 12, _, 1
    f_sllw_ri_body st336_2, 0, 12, _, 1
    f_addw_rr_body st336_3, 0, 12, _, 1
    f_sllw_ri_body st336_4, 0, 12, _, 1
    f_subw_rr_body st336_5, 0, _, 12, 1
    f_addw_ri_body st336_6, 0, 12, _, 1
    f_sb_body st336_7, 0, 12, _, 0
    f_add_ri_body st336_8, 0, _, _, 0
    f_bltu_bk_body st336_9, 1, _, _, 0
    f_sra_ri_stub st336_0, 0
    f_subw_rr_stub st336_1, 0
    f_sllw_ri_stub st336_2, 0
    f_addw_rr_stub st336_3, 0
    f_sllw_ri_stub st336_4, 0
    f_subw_rr_stub st336_5, 0
    f_addw_ri_stub st336_6, 0
    f_sb_stub st336_7, 0
    f_add_ri_stub st336_8, 0
    f_bltu_bk_stub st336_9, 1
.gadget stitch_337
    f_sd_body st337_0, 0, _, _, 0
    f_addw_ri_body st337_1, 0, _, _, 0
    f_sll_add_body st337_2, 0, _, _, 0
    f_lhu_body st337_3, 0, _, _, 0
    f_lhu_body st337_4, 0, _, _, 0
    f_sll_srl_body st337_5, 0, _, _, 0
    f_jal_link_body st337_6, 1, _, _, 0
    f_sd_stub st337_0, 0
    f_addw_ri_stub st337_1, 0
    f_sll_add_stub st337_2, 0
    f_lhu_stub st337_3, 0
    f_lhu_stub st337_4, 0
    f_sll_srl_stub st337_5, 0
    f_jal_link_stub st337_6, 1
.gadget stitch_338
    f_sll_ri_body st338_0, 0, _, _, 1
    f_addi_body st338_1, 0, 12, _, 0
    f_addi_body st338_2, 0, _, _, 0
    f_addi_body st338_3, 0, _, _, 1
    f_add_rr_body st338_4, 0, 12, _, 0
    f_add_rr_body st338_5, 0, _, _, 0
    f_lw_body st338_6, 0, _, _, 0
    f_lw_body st338_7, 0, _, _, 1
    f_beq_body st338_8, 1, _, 12, 0
    f_sll_ri_stub st338_0, 0
    f_addi_stub st338_1, 0
    f_addi_stub st338_2, 0
    f_addi_stub st338_3, 0
    f_add_rr_stub st338_4, 0
    f_add_rr_stub st338_5, 0
    f_lw_stub st338_6, 0
    f_lw_stub st338_7, 0
    f_beq_stub st338_8, 1
.gadget stitch_339
    f_add_ri_body st339_0, 0, _, _, 0
    f_lbu_body st339_1, 0, _, _, 0
    f_add_ri_body st339_2, 0, _, _, 0
    f_beq_body st339_3, 1, _, _, 0
    f_add_ri_stub st339_0, 0
    f_lbu_stub st339_1, 0
    f_add_ri_stub st339_2, 0
    f_beq_stub st339_3, 1
.gadget stitch_340
    f_ld_body st340_0, 0, _, _, 0
    f_sll_srl_body st340_1, 0, _, _, 1
    f_addi_body st340_2, 0, 12, _, 0
    f_add_ri_body st340_3, 0, _, _, 0
    f_add_rr_body st340_4, 0, _, _, 0
    f_lbu_body st340_5, 0, _, _, 0
    f_lbu_body st340_6, 0, _, _, 0
    f_addi_body st340_7, 0, _, _, 0
    f_addi_body st340_8, 0, _, _, 0
    f_bne_bk_body st340_9, 1, _, _, 0
    f_ld_stub st340_0, 0
    f_sll_srl_stub st340_1, 0
    f_addi_stub st340_2, 0
    f_add_ri_stub st340_3, 0
    f_add_rr_stub st340_4, 0
    f_lbu_stub st340_5, 0
    f_lbu_stub st340_6, 0
    f_addi_stub st340_7, 0
    f_addi_stub st340_8, 0
    f_bne_bk_stub st340_9, 1
.gadget stitch_341
    f_lw_body st341_0, 0, _, _, 0
    f_addw_ri_body st341_1, 0, _, _, 1
    f_add_ri_body st341_2, 0, 12, _, 0
    f_bne_body st341_3, 1, _, _, 0
    f_lw_stub st341_0, 0
    f_addw_ri_stub st341_1, 0
    f_add_ri_stub st341_2, 0
    f_bne_stub st341_3, 1
.gadget stitch_342
    f_sll_ri_body st342_0, 0, _, _, 0
    f_addi_body st342_1, 0, _, _, 1
    f_add_rr_body st342_2, 0, 12, _, 0
    f_addi_body st342_3, 0, _, _, 0
    f_lw_body st342_4, 1, _, _, 0
    f_sll_ri_stub st342_0, 0
    f_addi_stub st342_1, 0
    f_add_rr_stub st342_2, 0
    f_addi_stub st342_3, 0
    f_lw_stub st342_4, 1
.gadget stitch_343
    f_lw_body st343_0, 0, _, _, 0
    f_lw_body st343_1, 0, _, _, 0
    f_add_ri_body st343_2, 0, _, _, 0
    f_subw_rr_body st343_3, 0, _, _, 1
    f_bne_body st343_4, 1, 12, _, 0
    f_lw_stub st343_0, 0
    f_lw_stub st343_1, 0
    f_add_ri_stub st343_2, 0
    f_subw_rr_stub st343_3, 0
    f_bne_stub st343_4, 1
.gadget stitch_344
    f_lbu_body st344_0, 0, _, _, 0
    f_lbu_body st344_1, 0, _, _, 0
    f_lbu_body st344_2, 0, _, _, 0
    f_lbu_body st344_3, 0, _, _, 0
    f_lbu_body st344_4, 0, _, _, 0
    f_lbu_body st344_5, 0, _, _, 0
    f_lbu_body st344_6, 0, _, _, 0
    f_lbu_body st344_7, 0, _, _, 0
    f_lbu_body st344_8, 0, _, _, 0
    f_lbu_body st344_9, 0, _, _, 0
    f_sb_body st344_10, 0, _, _, 0
    f_sb_body st344_11, 0, _, _, 0
    f_lbu_body st344_12, 0, _, _, 0
    f_lbu_body st344_13, 0, _, _, 0
    f_sb_body st344_14, 0, _, _, 0
    f_sb_body st344_15, 0, _, _, 0
    f_lbu_body st344_16, 0, _, _, 0
    f_lbu_body st344_17, 0, _, _, 0
    f_sb_body st344_18, 0, _, _, 0
    f_sb_body st344_19, 0, _, _, 0
    f_lbu_body st344_20, 0, _, _, 0
    f_lbu_body st344_21, 0, _, _, 0
    f_sb_body st344_22, 0, _, _, 0
    f_sb_body st344_23, 0, _, _, 0
    f_sb_body st344_24, 0, _, _, 0
    f_sb_body st344_25, 0, _, _, 0
    f_sb_body st344_26, 0, _, _, 0
    f_sb_body st344_27, 0, _, _, 0
    f_sb_body st344_28, 0, _, _, 0
    f_sb_body st344_29, 0, _, _, 0
    f_sb_body st344_30, 0, _, _, 0
    f_sb_body st344_31, 1, _, _, 0
    f_lbu_stub st344_0, 0
    f_lbu_stub st344_1, 0
    f_lbu_stub st344_2, 0
    f_lbu_stub st344_3, 0
    f_lbu_stub st344_4, 0
    f_lbu_stub st344_5, 0
    f_lbu_stub st344_6, 0
    f_lbu_stub st344_7, 0
    f_lbu_stub st344_8, 0
    f_lbu_stub st344_9, 0
    f_sb_stub st344_10, 0
    f_sb_stub st344_11, 0
    f_lbu_stub st344_12, 0
    f_lbu_stub st344_13, 0
    f_sb_stub st344_14, 0
    f_sb_stub st344_15, 0
    f_lbu_stub st344_16, 0
    f_lbu_stub st344_17, 0
    f_sb_stub st344_18, 0
    f_sb_stub st344_19, 0
    f_lbu_stub st344_20, 0
    f_lbu_stub st344_21, 0
    f_sb_stub st344_22, 0
    f_sb_stub st344_23, 0
    f_sb_stub st344_24, 0
    f_sb_stub st344_25, 0
    f_sb_stub st344_26, 0
    f_sb_stub st344_27, 0
    f_sb_stub st344_28, 0
    f_sb_stub st344_29, 0
    f_sb_stub st344_30, 0
    f_sb_stub st344_31, 1
.gadget stitch_345
    f_lw_body st345_0, 0, _, _, 0
    f_addi_body st345_1, 0, _, _, 0
    f_addi_body st345_2, 0, _, _, 0
    f_sw_body st345_3, 0, _, _, 0
    f_andi_beqz_body st345_4, 1, _, _, 0
    f_lw_stub st345_0, 0
    f_addi_stub st345_1, 0
    f_addi_stub st345_2, 0
    f_sw_stub st345_3, 0
    f_andi_beqz_stub st345_4, 1
.gadget stitch_346
    f_sub_rr_body st346_0, 0, _, _, 1
    f_sltu_ri_body st346_1, 0, 12, _, 0
    f_sltu_rr_body st346_2, 0, _, _, 1
    f_and_rr_body st346_3, 0, 12, _, 1
    f_beq_body st346_4, 1, 12, _, 0
    f_sub_rr_stub st346_0, 0
    f_sltu_ri_stub st346_1, 0
    f_sltu_rr_stub st346_2, 0
    f_and_rr_stub st346_3, 0
    f_beq_stub st346_4, 1
.gadget stitch_347
    f_ld_body st347_0, 0, _, _, 0
    f_ld_body st347_1, 0, _, _, 0
    f_add_ri_body st347_2, 0, _, _, 0
    f_add_ri_body st347_3, 0, _, _, 0
    f_sd_body st347_4, 0, _, _, 0
    f_jal_link_body st347_5, 1, _, _, 0
    f_ld_stub st347_0, 0
    f_ld_stub st347_1, 0
    f_add_ri_stub st347_2, 0
    f_add_ri_stub st347_3, 0
    f_sd_stub st347_4, 0
    f_jal_link_stub st347_5, 1
.gadget stitch_348
    f_ld_body st348_0, 0, _, _, 1
    f_srl_rr_body st348_1, 0, 12, _, 1
    f_andi_beqz_bk_body st348_2, 1, 12, _, 0
    f_ld_stub st348_0, 0
    f_srl_rr_stub st348_1, 0
    f_andi_beqz_bk_stub st348_2, 1
.gadget stitch_349
    f_lbu_body st349_0, 0, _, _, 0
    f_sll_add_body st349_1, 0, _, _, 0
    f_sw_body st349_2, 0, _, _, 0
    f_ld_body st349_3, 0, _, _, 0
    f_addw_ri_body st349_4, 0, _, _, 0
    f_andi_bnez_body st349_5, 1, _, _, 0
    f_lbu_stub st349_0, 0
    f_sll_add_stub st349_1, 0
    f_sw_stub st349_2, 0
    f_ld_stub st349_3, 0
    f_addw_ri_stub st349_4, 0
    f_andi_bnez_stub st349_5, 1
.gadget stitch_350
    f_addi_body st350_0, 0, _, _, 0
    f_lw_body st350_1, 0, _, _, 1
    f_addw_ri_body st350_2, 0, 12, _, 1
    f_sw_body st350_3, 0, 12, _, 0
    f_lhu_body st350_4, 0, _, _, 0
    f_sd_body st350_5, 0, _, _, 0
    f_and_ri_body st350_6, 0, _, _, 0
    f_sll_add_body st350_7, 0, _, _, 0
    f_ld_body st350_8, 0, _, _, 0
    f_srl_ri_body st350_9, 0, _, _, 0
    f_jalr_cached_body st350_10, 1, _, _, 0
    f_addi_stub st350_0, 0
    f_lw_stub st350_1, 0
    f_addw_ri_stub st350_2, 0
    f_sw_stub st350_3, 0
    f_lhu_stub st350_4, 0
    f_sd_stub st350_5, 0
    f_and_ri_stub st350_6, 0
    f_sll_add_stub st350_7, 0
    f_ld_stub st350_8, 0
    f_srl_ri_stub st350_9, 0
    f_jalr_cached_stub st350_10, 1
.gadget stitch_351
    f_ld_body st351_0, 0, _, _, 0
    f_addi_body st351_1, 0, _, _, 0
    f_bne_bk_body st351_2, 1, _, _, 0
    f_ld_stub st351_0, 0
    f_addi_stub st351_1, 0
    f_bne_bk_stub st351_2, 1
.gadget stitch_352
    f_ld_body st352_0, 0, _, _, 1
    f_sll_ri_body st352_1, 0, 12, _, 1
    f_blt_body st352_2, 1, 12, _, 0
    f_ld_stub st352_0, 0
    f_sll_ri_stub st352_1, 0
    f_blt_stub st352_2, 1
.gadget stitch_353
    f_addi_body st353_0, 0, _, _, 0
    f_ld_body st353_1, 0, _, _, 0
    f_sd_body st353_2, 1, _, _, 0
    f_addi_stub st353_0, 0
    f_ld_stub st353_1, 0
    f_sd_stub st353_2, 1
.gadget stitch_354
    f_sll_srl_body st354_0, 0, _, _, 1
    f_mul_rr_body st354_1, 0, 12, _, 0
    f_addi_body st354_2, 0, _, _, 0
    f_add_rr_body st354_3, 1, _, _, 0
    f_sll_srl_stub st354_0, 0
    f_mul_rr_stub st354_1, 0
    f_addi_stub st354_2, 0
    f_add_rr_stub st354_3, 1
.gadget stitch_355
    f_ld_body st355_0, 0, _, _, 0
    f_sll_ri_body st355_1, 0, _, _, 0
    f_ld_body st355_2, 0, _, _, 1
    f_add_rr_body st355_3, 0, 12, _, 0
    f_mov_const_body st355_4, 1, _, _, 0
    f_ld_stub st355_0, 0
    f_sll_ri_stub st355_1, 0
    f_ld_stub st355_2, 0
    f_add_rr_stub st355_3, 0
    f_mov_const_stub st355_4, 1
.gadget stitch_356
    f_ld_body st356_0, 0, _, _, 1
    f_ld_body st356_1, 0, 12, _, 1
    f_sll_ri_body st356_2, 0, 12, _, 1
    f_blt_body st356_3, 1, 12, _, 0
    f_ld_stub st356_0, 0
    f_ld_stub st356_1, 0
    f_sll_ri_stub st356_2, 0
    f_blt_stub st356_3, 1
.gadget stitch_357
    f_sll_ri_body st357_0, 0, _, _, 1
    f_addw_ri_body st357_1, 0, 12, _, 1
    f_addw_ri_body st357_2, 0, 12, _, 0
    f_sll_add_body st357_3, 0, _, _, 0
    f_lhu_body st357_4, 0, _, _, 1
    f_bgeu_body st357_5, 1, 12, _, 0
    f_sll_ri_stub st357_0, 0
    f_addw_ri_stub st357_1, 0
    f_addw_ri_stub st357_2, 0
    f_sll_add_stub st357_3, 0
    f_lhu_stub st357_4, 0
    f_bgeu_stub st357_5, 1
.gadget stitch_358
    f_mov_const_body st358_0, 0, _, _, 0
    f_sll_ri_body st358_1, 0, _, _, 0
    f_srl_ri_body st358_2, 0, _, _, 0
    f_srl_ri_body st358_3, 0, _, _, 0
    f_and_ri_body st358_4, 0, _, _, 0
    f_and_rr_body st358_5, 0, _, _, 0
    f_sll_ri_body st358_6, 0, _, _, 0
    f_add_rr_body st358_7, 0, _, _, 1
    f_add_rr_body st358_8, 1, 12, _, 0
    f_mov_const_stub st358_0, 0
    f_sll_ri_stub st358_1, 0
    f_srl_ri_stub st358_2, 0
    f_srl_ri_stub st358_3, 0
    f_and_ri_stub st358_4, 0
    f_and_rr_stub st358_5, 0
    f_sll_ri_stub st358_6, 0
    f_add_rr_stub st358_7, 0
    f_add_rr_stub st358_8, 1
.gadget stitch_359
    f_subw_rr_body st359_0, 0, _, _, 0
    f_add_ri_body st359_1, 0, _, _, 0
    f_sltu_rr_body st359_2, 0, _, _, 0
    f_sltu_ri_body st359_3, 0, _, _, 0
    f_sltu_ri_body st359_4, 0, _, _, 1
    f_or_rr_body st359_5, 0, _, 12, 0
    f_addw_ri_body st359_6, 1, _, _, 0
    f_subw_rr_stub st359_0, 0
    f_add_ri_stub st359_1, 0
    f_sltu_rr_stub st359_2, 0
    f_sltu_ri_stub st359_3, 0
    f_sltu_ri_stub st359_4, 0
    f_or_rr_stub st359_5, 0
    f_addw_ri_stub st359_6, 1
.gadget stitch_360
    f_add_ri_body st360_0, 0, _, _, 0
    f_mov_const_body st360_1, 0, _, _, 0
    f_mov_const_body st360_2, 0, _, _, 0
    f_jal_link_body st360_3, 1, _, _, 0
    f_add_ri_stub st360_0, 0
    f_mov_const_stub st360_1, 0
    f_mov_const_stub st360_2, 0
    f_jal_link_stub st360_3, 1
.gadget stitch_361
    f_sub_rr_body st361_0, 0, _, _, 1
    f_addi_body st361_1, 0, 12, _, 1
    f_srl_ri_body st361_2, 0, 12, _, 1
    f_bgeu_body st361_3, 1, 12, _, 0
    f_sub_rr_stub st361_0, 0
    f_addi_stub st361_1, 0
    f_srl_ri_stub st361_2, 0
    f_bgeu_stub st361_3, 1
.gadget stitch_362
    f_ld_body st362_0, 0, _, _, 0
    f_ld_body st362_1, 0, _, _, 0
    f_ld_body st362_2, 0, _, _, 0
    f_andi_bnez_body st362_3, 1, _, _, 0
    f_ld_stub st362_0, 0
    f_ld_stub st362_1, 0
    f_ld_stub st362_2, 0
    f_andi_bnez_stub st362_3, 1
.gadget stitch_363
    f_lbu_body st363_0, 0, _, _, 0
    f_lbu_body st363_1, 0, _, _, 0
    f_lbu_body st363_2, 0, _, _, 0
    f_lbu_body st363_3, 0, _, _, 0
    f_sll_ri_body st363_4, 0, _, _, 1
    f_or_rr_body st363_5, 0, 12, _, 0
    f_sll_ri_body st363_6, 0, _, _, 1
    f_or_rr_body st363_7, 0, 12, _, 0
    f_sll_ri_body st363_8, 0, _, _, 1
    f_or_rr_body st363_9, 0, 12, _, 0
    f_mov_const_body st363_10, 0, _, _, 1
    f_and_rr_body st363_11, 0, _, 12, 0
    f_or_rr_body st363_12, 0, _, _, 0
    f_sub_rr_body st363_13, 0, _, _, 1
    f_or_rr_body st363_14, 0, 12, _, 0
    f_ld_body st363_15, 0, _, _, 0
    f_addi_body st363_16, 0, _, _, 0
    f_jalr_cached_body st363_17, 1, _, _, 0
    f_lbu_stub st363_0, 0
    f_lbu_stub st363_1, 0
    f_lbu_stub st363_2, 0
    f_lbu_stub st363_3, 0
    f_sll_ri_stub st363_4, 0
    f_or_rr_stub st363_5, 0
    f_sll_ri_stub st363_6, 0
    f_or_rr_stub st363_7, 0
    f_sll_ri_stub st363_8, 0
    f_or_rr_stub st363_9, 0
    f_mov_const_stub st363_10, 0
    f_and_rr_stub st363_11, 0
    f_or_rr_stub st363_12, 0
    f_sub_rr_stub st363_13, 0
    f_or_rr_stub st363_14, 0
    f_ld_stub st363_15, 0
    f_addi_stub st363_16, 0
    f_jalr_cached_stub st363_17, 1
.gadget stitch_364
    f_add_ri_body st364_0, 0, _, _, 0
    f_mov_const_body st364_1, 0, _, _, 0
    f_mov_const_body st364_2, 0, _, _, 0
    f_bne_body st364_3, 1, _, _, 0
    f_add_ri_stub st364_0, 0
    f_mov_const_stub st364_1, 0
    f_mov_const_stub st364_2, 0
    f_bne_stub st364_3, 1
.gadget stitch_365
    f_lbu_body st365_0, 0, _, _, 0
    f_addi_body st365_1, 0, _, _, 0
    f_addi_body st365_2, 0, _, _, 0
    f_addi_body st365_3, 1, _, _, 0
    f_lbu_stub st365_0, 0
    f_addi_stub st365_1, 0
    f_addi_stub st365_2, 0
    f_addi_stub st365_3, 1
.gadget stitch_366
    f_subw_rr_body st366_0, 0, _, _, 1
    f_add_rr_body st366_1, 0, 12, _, 1
    f_sb_body st366_2, 0, _, 12, 0
    f_blt_ir_body st366_3, 1, _, _, 0
    f_subw_rr_stub st366_0, 0
    f_add_rr_stub st366_1, 0
    f_sb_stub st366_2, 0
    f_blt_ir_stub st366_3, 1
.gadget stitch_367
    f_add_rr_body st367_0, 0, _, _, 1
    f_sd_body st367_1, 0, 12, _, 0
    f_ld_body st367_2, 0, _, _, 0
    f_ld_body st367_3, 0, _, _, 0
    f_sub_rr_body st367_4, 0, _, _, 1
    f_sd_body st367_5, 1, 12, _, 0
    f_add_rr_stub st367_0, 0
    f_sd_stub st367_1, 0
    f_ld_stub st367_2, 0
    f_ld_stub st367_3, 0
    f_sub_rr_stub st367_4, 0
    f_sd_stub st367_5, 1
.gadget stitch_368
    f_sltu_rr_body st368_0, 0, _, _, 0
    f_srl_ri_body st368_1, 0, _, _, 0
    f_sub_rr_body st368_2, 0, _, _, 0
    f_add_rr_body st368_3, 0, _, _, 1
    f_add_rr_body st368_4, 0, 12, _, 0
    f_and_rr_body st368_5, 0, _, _, 0
    f_sub_rr_body st368_6, 0, _, _, 0
    f_add_rr_body st368_7, 0, _, _, 0
    f_and_rr_body st368_8, 0, _, _, 1
    f_add_rr_body st368_9, 0, 12, _, 0
    f_sltu_rr_body st368_10, 0, _, _, 0
    f_and_rr_body st368_11, 0, _, _, 1
    f_add_rr_body st368_12, 0, _, 12, 0
    f_sub_rr_body st368_13, 0, _, _, 0
    f_sub_rr_body st368_14, 0, _, _, 1
    f_sltu_rr_body st368_15, 0, _, 12, 0
    f_sub_rr_body st368_16, 0, _, _, 0
    f_sltu_rr_body st368_17, 0, _, _, 0
    f_sub_rr_body st368_18, 0, _, _, 0
    f_sltu_ri_body st368_19, 0, _, _, 0
    f_sltu_rr_body st368_20, 0, _, _, 0
    f_add_rr_body st368_21, 0, _, _, 0
    f_add_rr_body st368_22, 0, _, _, 0
    f_sltu_rr_body st368_23, 0, _, _, 0
    f_and_rr_body st368_24, 0, _, _, 0
    f_sltu_rr_body st368_25, 0, _, _, 0
    f_sub_rr_body st368_26, 0, _, _, 0
    f_add_rr_body st368_27, 0, _, _, 0
    f_sub_rr_body st368_28, 0, _, _, 0
    f_sub_rr_body st368_29, 0, _, _, 0
    f_or_rr_body st368_30, 0, _, _, 1
    f_sub_rr_body st368_31, 1, _, 12, 0
    f_sltu_rr_stub st368_0, 0
    f_srl_ri_stub st368_1, 0
    f_sub_rr_stub st368_2, 0
    f_add_rr_stub st368_3, 0
    f_add_rr_stub st368_4, 0
    f_and_rr_stub st368_5, 0
    f_sub_rr_stub st368_6, 0
    f_add_rr_stub st368_7, 0
    f_and_rr_stub st368_8, 0
    f_add_rr_stub st368_9, 0
    f_sltu_rr_stub st368_10, 0
    f_and_rr_stub st368_11, 0
    f_add_rr_stub st368_12, 0
    f_sub_rr_stub st368_13, 0
    f_sub_rr_stub st368_14, 0
    f_sltu_rr_stub st368_15, 0
    f_sub_rr_stub st368_16, 0
    f_sltu_rr_stub st368_17, 0
    f_sub_rr_stub st368_18, 0
    f_sltu_ri_stub st368_19, 0
    f_sltu_rr_stub st368_20, 0
    f_add_rr_stub st368_21, 0
    f_add_rr_stub st368_22, 0
    f_sltu_rr_stub st368_23, 0
    f_and_rr_stub st368_24, 0
    f_sltu_rr_stub st368_25, 0
    f_sub_rr_stub st368_26, 0
    f_add_rr_stub st368_27, 0
    f_sub_rr_stub st368_28, 0
    f_sub_rr_stub st368_29, 0
    f_or_rr_stub st368_30, 0
    f_sub_rr_stub st368_31, 1
.gadget stitch_369
    f_srl_ri_body st369_0, 0, _, _, 0
    f_sll_ri_body st369_1, 0, _, _, 0
    f_add_rr_body st369_2, 0, _, _, 0
    f_srl_ri_body st369_3, 0, _, _, 0
    f_sll_ri_body st369_4, 0, _, _, 0
    f_add_rr_body st369_5, 0, _, _, 0
    f_xor_rr_body st369_6, 0, _, _, 0
    f_xor_rr_body st369_7, 0, _, _, 0
    f_add_rr_body st369_8, 0, _, _, 0
    f_xor_rr_body st369_9, 0, _, _, 0
    f_bgeu_body st369_10, 1, _, _, 0
    f_srl_ri_stub st369_0, 0
    f_sll_ri_stub st369_1, 0
    f_add_rr_stub st369_2, 0
    f_srl_ri_stub st369_3, 0
    f_sll_ri_stub st369_4, 0
    f_add_rr_stub st369_5, 0
    f_xor_rr_stub st369_6, 0
    f_xor_rr_stub st369_7, 0
    f_add_rr_stub st369_8, 0
    f_xor_rr_stub st369_9, 0
    f_bgeu_stub st369_10, 1
.gadget stitch_370
    f_lw_body st370_0, 0, _, _, 1
    f_andi_bnez_body st370_1, 1, 12, _, 0
    f_lw_stub st370_0, 0
    f_andi_bnez_stub st370_1, 1
.gadget stitch_371
    f_and_ri_body st371_0, 0, _, _, 0
    f_lhu_body st371_1, 0, _, _, 0
    f_sllw_ri_body st371_2, 0, _, _, 1
    f_addw_rr_body st371_3, 0, 12, _, 1
    f_sllw_ri_body st371_4, 0, 12, _, 1
    f_addw_rr_body st371_5, 0, 12, _, 0
    f_xor_ri_body st371_6, 1, _, _, 0
    f_and_ri_stub st371_0, 0
    f_lhu_stub st371_1, 0
    f_sllw_ri_stub st371_2, 0
    f_addw_rr_stub st371_3, 0
    f_sllw_ri_stub st371_4, 0
    f_addw_rr_stub st371_5, 0
    f_xor_ri_stub st371_6, 1
.gadget stitch_372
    f_lw_body st372_0, 0, _, _, 0
    f_addw_ri_body st372_1, 0, _, _, 1
    f_and_ri_body st372_2, 0, 12, _, 0
    f_mov_const_body st372_3, 0, _, _, 0
    f_addw_ri_body st372_4, 0, _, _, 0
    f_bgeu_bk_body st372_5, 1, _, _, 0
    f_lw_stub st372_0, 0
    f_addw_ri_stub st372_1, 0
    f_and_ri_stub st372_2, 0
    f_mov_const_stub st372_3, 0
    f_addw_ri_stub st372_4, 0
    f_bgeu_bk_stub st372_5, 1
.gadget stitch_373
    f_lw_body st373_0, 0, _, _, 0
    f_sd_body st373_1, 0, _, _, 0
    f_sd_body st373_2, 0, _, _, 0
    f_or_ri_body st373_3, 0, _, _, 1
    f_sw_body st373_4, 0, 12, _, 0
    f_jal_link_body st373_5, 1, _, _, 0
    f_lw_stub st373_0, 0
    f_sd_stub st373_1, 0
    f_sd_stub st373_2, 0
    f_or_ri_stub st373_3, 0
    f_sw_stub st373_4, 0
    f_jal_link_stub st373_5, 1
.gadget stitch_374
    f_lw_body st374_0, 0, _, _, 0
    f_lw_body st374_1, 0, _, _, 0
    f_lw_body st374_2, 0, _, _, 0
    f_sllw_ri_body st374_3, 0, _, _, 1
    f_or_rr_body st374_4, 0, _, 12, 0
    f_lw_body st374_5, 0, _, _, 0
    f_sw_body st374_6, 0, _, _, 0
    f_srlw_ri_body st374_7, 0, _, _, 0
    f_sllw_ri_body st374_8, 0, _, _, 1
    f_or_rr_body st374_9, 0, _, 12, 0
    f_srlw_ri_body st374_10, 0, _, _, 0
    f_sllw_ri_body st374_11, 0, _, _, 1
    f_or_rr_body st374_12, 0, _, 12, 0
    f_srlw_ri_body st374_13, 0, _, _, 0
    f_sllw_ri_body st374_14, 0, _, _, 1
    f_or_rr_body st374_15, 0, _, 12, 0
    f_sw_body st374_16, 0, _, _, 0
    f_sw_body st374_17, 0, _, _, 0
    f_sw_body st374_18, 0, _, _, 0
    f_addi_body st374_19, 0, _, _, 0
    f_addi_body st374_20, 0, _, _, 0
    f_srlw_ri_body st374_21, 0, _, _, 0
    f_bne_bk_body st374_22, 1, _, _, 0
    f_lw_stub st374_0, 0
    f_lw_stub st374_1, 0
    f_lw_stub st374_2, 0
    f_sllw_ri_stub st374_3, 0
    f_or_rr_stub st374_4, 0
    f_lw_stub st374_5, 0
    f_sw_stub st374_6, 0
    f_srlw_ri_stub st374_7, 0
    f_sllw_ri_stub st374_8, 0
    f_or_rr_stub st374_9, 0
    f_srlw_ri_stub st374_10, 0
    f_sllw_ri_stub st374_11, 0
    f_or_rr_stub st374_12, 0
    f_srlw_ri_stub st374_13, 0
    f_sllw_ri_stub st374_14, 0
    f_or_rr_stub st374_15, 0
    f_sw_stub st374_16, 0
    f_sw_stub st374_17, 0
    f_sw_stub st374_18, 0
    f_addi_stub st374_19, 0
    f_addi_stub st374_20, 0
    f_srlw_ri_stub st374_21, 0
    f_bne_bk_stub st374_22, 1
.gadget stitch_375
    f_addw_ri_body st375_0, 0, _, _, 1
    f_and_ri_body st375_1, 0, 12, _, 1
    f_bgeu_ir_bk_body st375_2, 1, 12, _, 0
    f_addw_ri_stub st375_0, 0
    f_and_ri_stub st375_1, 0
    f_bgeu_ir_bk_stub st375_2, 1
.gadget stitch_376
    f_addi_body st376_0, 0, _, _, 0
    f_addi_body st376_1, 0, _, _, 0
    f_bgeu_bk_body st376_2, 1, _, _, 0
    f_addi_stub st376_0, 0
    f_addi_stub st376_1, 0
    f_bgeu_bk_stub st376_2, 1
.gadget stitch_377
    f_and_ri_body st377_0, 0, _, _, 1
    f_addw_rr_body st377_1, 0, 12, _, 1
    f_sb_body st377_2, 1, 12, _, 0
    f_and_ri_stub st377_0, 0
    f_addw_rr_stub st377_1, 0
    f_sb_stub st377_2, 1
.gadget stitch_378
    f_addi_body st378_0, 0, _, _, 0
    f_ld_body st378_1, 0, _, _, 0
    f_add_ri_body st378_2, 0, _, _, 0
    f_srl_ri_body st378_3, 0, _, _, 1
    f_andi_bnez_body st378_4, 1, 12, _, 0
    f_addi_stub st378_0, 0
    f_ld_stub st378_1, 0
    f_add_ri_stub st378_2, 0
    f_srl_ri_stub st378_3, 0
    f_andi_bnez_stub st378_4, 1
.gadget stitch_379
    f_sd_body st379_0, 0, _, _, 0
    f_mov_const_body st379_1, 0, _, _, 0
    f_mov_const_body st379_2, 0, _, _, 0
    f_mov_const_body st379_3, 0, _, _, 0
    f_mov_const_body st379_4, 0, _, _, 0
    f_mov_const_body st379_5, 0, _, _, 0
    f_beq_body st379_6, 1, _, _, 0
    f_sd_stub st379_0, 0
    f_mov_const_stub st379_1, 0
    f_mov_const_stub st379_2, 0
    f_mov_const_stub st379_3, 0
    f_mov_const_stub st379_4, 0
    f_mov_const_stub st379_5, 0
    f_beq_stub st379_6, 1
.gadget stitch_380
    f_sw_body st380_0, 0, _, _, 0
    f_lw_body st380_1, 0, _, _, 0
    f_sllw_rr_body st380_2, 0, _, _, 0
    f_sd_body st380_3, 0, _, _, 0
    f_subw_rr_body st380_4, 0, _, _, 1
    f_addw_ri_body st380_5, 1, 12, _, 0
    f_sw_stub st380_0, 0
    f_lw_stub st380_1, 0
    f_sllw_rr_stub st380_2, 0
    f_sd_stub st380_3, 0
    f_subw_rr_stub st380_4, 0
    f_addw_ri_stub st380_5, 1
.gadget stitch_381
    f_sd_body st381_0, 0, _, _, 0
    f_lhu_body st381_1, 0, _, _, 0
    f_add_ri_body st381_2, 0, _, _, 0
    f_add_ri_body st381_3, 0, _, _, 0
    f_sd_body st381_4, 0, _, _, 0
    f_jal_link_body st381_5, 1, _, _, 0
    f_sd_stub st381_0, 0
    f_lhu_stub st381_1, 0
    f_add_ri_stub st381_2, 0
    f_add_ri_stub st381_3, 0
    f_sd_stub st381_4, 0
    f_jal_link_stub st381_5, 1
.gadget stitch_382
    f_ld_body st382_0, 0, _, _, 1
    f_add_rr_body st382_1, 0, 12, _, 1
    f_sd_body st382_2, 0, 12, _, 0
    f_b_body st382_3, 1, _, _, 0
    f_ld_stub st382_0, 0
    f_add_rr_stub st382_1, 0
    f_sd_stub st382_2, 0
    f_b_stub st382_3, 1
.gadget stitch_383
    f_addi_body st383_0, 0, _, _, 1
    f_sd_body st383_1, 0, _, 12, 0
    f_add_ri_body st383_2, 0, _, _, 0
    f_sd_body st383_3, 0, _, _, 0
    f_add_ri_body st383_4, 0, _, _, 0
    f_add_ri_body st383_5, 0, _, _, 0
    f_add_ri_body st383_6, 0, _, _, 0
    f_sd_body st383_7, 0, _, _, 0
    f_jal_link_body st383_8, 1, _, _, 0
    f_addi_stub st383_0, 0
    f_sd_stub st383_1, 0
    f_add_ri_stub st383_2, 0
    f_sd_stub st383_3, 0
    f_add_ri_stub st383_4, 0
    f_add_ri_stub st383_5, 0
    f_add_ri_stub st383_6, 0
    f_sd_stub st383_7, 0
    f_jal_link_stub st383_8, 1
.gadget stitch_384
    f_ld_body st384_0, 0, _, _, 0
    f_mov_const_body st384_1, 0, _, _, 0
    f_srl_ri_body st384_2, 0, _, _, 1
    f_and_ri_body st384_3, 0, 12, _, 1
    f_add_ri_body st384_4, 0, 12, _, 0
    f_blt_body st384_5, 1, _, _, 0
    f_ld_stub st384_0, 0
    f_mov_const_stub st384_1, 0
    f_srl_ri_stub st384_2, 0
    f_and_ri_stub st384_3, 0
    f_add_ri_stub st384_4, 0
    f_blt_stub st384_5, 1
.gadget stitch_385
    f_lbu_body st385_0, 0, _, _, 0
    f_lbu_body st385_1, 0, _, _, 1
    f_beq_bk_body st385_2, 1, 12, _, 0
    f_lbu_stub st385_0, 0
    f_lbu_stub st385_1, 0
    f_beq_bk_stub st385_2, 1
.gadget stitch_386
    f_ld_body st386_0, 0, _, _, 1
    f_sd_body st386_1, 0, 12, _, 0
    f_mov_const_body st386_2, 0, _, _, 0
    f_lw_body st386_3, 1, _, _, 0
    f_ld_stub st386_0, 0
    f_sd_stub st386_1, 0
    f_mov_const_stub st386_2, 0
    f_lw_stub st386_3, 1
.gadget stitch_387
    f_sll_add_body st387_0, 0, _, _, 0
    f_ld_body st387_1, 0, _, _, 0
    f_mov_const_body st387_2, 0, _, _, 1
    f_sllw_rr_body st387_3, 0, 12, _, 0
    f_add_rr_body st387_4, 0, _, _, 1
    f_sd_body st387_5, 0, 12, _, 0
    f_addw_ri_body st387_6, 1, _, _, 0
    f_sll_add_stub st387_0, 0
    f_ld_stub st387_1, 0
    f_mov_const_stub st387_2, 0
    f_sllw_rr_stub st387_3, 0
    f_add_rr_stub st387_4, 0
    f_sd_stub st387_5, 0
    f_addw_ri_stub st387_6, 1
.gadget stitch_388
    f_sll_add_body st388_0, 0, _, _, 0
    f_lhu_body st388_1, 0, _, _, 1
    f_sll_ri_body st388_2, 0, 12, _, 1
    f_addw_ri_body st388_3, 0, 12, _, 1
    f_sub_rr_body st388_4, 0, _, 12, 1
    f_addi_body st388_5, 0, 12, _, 1
    f_srl_ri_body st388_6, 0, 12, _, 1
    f_bgeu_body st388_7, 1, 12, _, 0
    f_sll_add_stub st388_0, 0
    f_lhu_stub st388_1, 0
    f_sll_ri_stub st388_2, 0
    f_addw_ri_stub st388_3, 0
    f_sub_rr_stub st388_4, 0
    f_addi_stub st388_5, 0
    f_srl_ri_stub st388_6, 0
    f_bgeu_stub st388_7, 1
.gadget stitch_389
    f_add_ri_body st389_0, 0, _, _, 0
    f_sd_body st389_1, 0, _, _, 0
    f_mul_rr_body st389_2, 0, _, _, 0
    f_sd_body st389_3, 0, _, _, 0
    f_addi_body st389_4, 0, _, _, 1
    f_sltu_ri_body st389_5, 0, 12, _, 1
    f_or_rr_body st389_6, 0, 12, _, 1
    f_sd_body st389_7, 0, 12, _, 0
    f_mov_const_body st389_8, 0, _, _, 1
    f_sllw_rr_body st389_9, 0, 12, _, 1
    f_sd_body st389_10, 0, 12, _, 0
    f_ld_body st389_11, 0, _, _, 0
    f_and_ri_body st389_12, 0, _, _, 1
    f_sll_ri_body st389_13, 0, 12, _, 0
    f_sllw_ri_body st389_14, 0, _, _, 0
    f_sll_ri_body st389_15, 0, _, _, 0
    f_addw_rr_body st389_16, 0, _, _, 0
    f_sd_body st389_17, 0, _, _, 0
    f_and_ri_body st389_18, 1, _, _, 0
    f_add_ri_stub st389_0, 0
    f_sd_stub st389_1, 0
    f_mul_rr_stub st389_2, 0
    f_sd_stub st389_3, 0
    f_addi_stub st389_4, 0
    f_sltu_ri_stub st389_5, 0
    f_or_rr_stub st389_6, 0
    f_sd_stub st389_7, 0
    f_mov_const_stub st389_8, 0
    f_sllw_rr_stub st389_9, 0
    f_sd_stub st389_10, 0
    f_ld_stub st389_11, 0
    f_and_ri_stub st389_12, 0
    f_sll_ri_stub st389_13, 0
    f_sllw_ri_stub st389_14, 0
    f_sll_ri_stub st389_15, 0
    f_addw_rr_stub st389_16, 0
    f_sd_stub st389_17, 0
    f_and_ri_stub st389_18, 1
.gadget stitch_390
    f_ld_body st390_0, 0, _, _, 0
    f_sub_rr_body st390_1, 0, _, _, 1
    f_sltu_ri_body st390_2, 0, 12, _, 1
    f_sllw_ri_body st390_3, 0, 12, _, 1
    f_or_rr_body st390_4, 0, _, 12, 0
    f_addi_body st390_5, 0, _, _, 0
    f_sd_body st390_6, 1, _, _, 0
    f_ld_stub st390_0, 0
    f_sub_rr_stub st390_1, 0
    f_sltu_ri_stub st390_2, 0
    f_sllw_ri_stub st390_3, 0
    f_or_rr_stub st390_4, 0
    f_addi_stub st390_5, 0
    f_sd_stub st390_6, 1
.gadget stitch_391
    f_and_rr_body st391_0, 0, _, _, 0
    f_and_rr_body st391_1, 0, _, _, 1
    f_or_rr_body st391_2, 0, 12, _, 1
    f_and_rr_body st391_3, 0, 12, _, 1
    f_bne_body st391_4, 1, 12, _, 0
    f_and_rr_stub st391_0, 0
    f_and_rr_stub st391_1, 0
    f_or_rr_stub st391_2, 0
    f_and_rr_stub st391_3, 0
    f_bne_stub st391_4, 1
.gadget stitch_392
    f_ld_body st392_0, 0, _, _, 0
    f_add_ri_body st392_1, 0, _, _, 0
    f_add_ri_body st392_2, 0, _, _, 0
    f_mov_const_body st392_3, 1, _, _, 0
    f_ld_stub st392_0, 0
    f_add_ri_stub st392_1, 0
    f_add_ri_stub st392_2, 0
    f_mov_const_stub st392_3, 1
.gadget stitch_393
    f_sd_body st393_0, 0, _, _, 0
    f_lhu_body st393_1, 0, _, _, 1
    f_or_ri_body st393_2, 0, 12, _, 1
    f_sh_body st393_3, 0, 12, _, 0
    f_beq_bk_body st393_4, 1, _, _, 0
    f_sd_stub st393_0, 0
    f_lhu_stub st393_1, 0
    f_or_ri_stub st393_2, 0
    f_sh_stub st393_3, 0
    f_beq_bk_stub st393_4, 1
.gadget stitch_394
    f_srl_ri_body st394_0, 0, _, _, 1
    f_sub_rr_body st394_1, 0, _, 12, 0
    f_sll_add_body st394_2, 0, _, _, 0
    f_ld_body st394_3, 0, _, _, 1
    f_andi_bnez_body st394_4, 1, 12, _, 0
    f_srl_ri_stub st394_0, 0
    f_sub_rr_stub st394_1, 0
    f_sll_add_stub st394_2, 0
    f_ld_stub st394_3, 0
    f_andi_bnez_stub st394_4, 1
.gadget stitch_395
    f_add_ri_body st395_0, 0, _, _, 0
    f_add_ri_body st395_1, 0, _, _, 0
    f_bne_body st395_2, 1, _, _, 0
    f_add_ri_stub st395_0, 0
    f_add_ri_stub st395_1, 0
    f_bne_stub st395_2, 1
.gadget stitch_396
    f_sll_add_body st396_0, 0, _, _, 0
    f_ld_body st396_1, 0, _, _, 0
    f_ld_body st396_2, 0, _, _, 0
    f_add_ri_body st396_3, 0, _, _, 0
    f_sub_rr_body st396_4, 0, _, _, 1
    f_add_ri_body st396_5, 0, 12, _, 0
    f_jalr_cached_body st396_6, 1, _, _, 0
    f_sll_add_stub st396_0, 0
    f_ld_stub st396_1, 0
    f_ld_stub st396_2, 0
    f_add_ri_stub st396_3, 0
    f_sub_rr_stub st396_4, 0
    f_add_ri_stub st396_5, 0
    f_jalr_cached_stub st396_6, 1
.gadget stitch_397
    f_lw_body st397_0, 0, _, _, 0
    f_lw_body st397_1, 0, _, _, 0
    f_addw_rr_body st397_2, 0, _, _, 1
    f_subw_rr_body st397_3, 0, 12, _, 0
    f_ld_body st397_4, 0, _, _, 0
    f_ld_body st397_5, 0, _, _, 1
    f_xor_rr_body st397_6, 0, 12, _, 0
    f_mov_const_body st397_7, 0, _, _, 0
    f_bne_body st397_8, 1, _, _, 0
    f_lw_stub st397_0, 0
    f_lw_stub st397_1, 0
    f_addw_rr_stub st397_2, 0
    f_subw_rr_stub st397_3, 0
    f_ld_stub st397_4, 0
    f_ld_stub st397_5, 0
    f_xor_rr_stub st397_6, 0
    f_mov_const_stub st397_7, 0
    f_bne_stub st397_8, 1
.gadget stitch_398
    f_ld_body st398_0, 0, _, _, 0
    f_sll_ri_body st398_1, 0, _, _, 1
    f_addi_body st398_2, 0, 12, _, 0
    f_and_ri_body st398_3, 0, _, _, 1
    f_ld_body st398_4, 0, 12, _, 0
    f_sd_body st398_5, 0, _, _, 0
    f_add_ri_body st398_6, 1, _, _, 0
    f_ld_stub st398_0, 0
    f_sll_ri_stub st398_1, 0
    f_addi_stub st398_2, 0
    f_and_ri_stub st398_3, 0
    f_ld_stub st398_4, 0
    f_sd_stub st398_5, 0
    f_add_ri_stub st398_6, 1
.gadget stitch_399
    f_sd_body st399_0, 0, _, _, 0
    f_addi_body st399_1, 0, _, _, 0
    f_lw_body st399_2, 0, _, _, 0
    f_ld_body st399_3, 0, _, _, 0
    f_add_ri_body st399_4, 0, _, _, 0
    f_and_ri_body st399_5, 0, _, _, 0
    f_addi_body st399_6, 0, _, _, 0
    f_beq_body st399_7, 1, _, _, 0
    f_sd_stub st399_0, 0
    f_addi_stub st399_1, 0
    f_lw_stub st399_2, 0
    f_ld_stub st399_3, 0
    f_add_ri_stub st399_4, 0
    f_and_ri_stub st399_5, 0
    f_addi_stub st399_6, 0
    f_beq_stub st399_7, 1
.gadget stitch_400
    f_add_ri_body st400_0, 0, _, _, 0
    f_sd_body st400_1, 0, _, _, 0
    f_ld_body st400_2, 0, _, _, 1
    f_sd_body st400_3, 0, 12, _, 0
    f_mov_const_body st400_4, 0, _, _, 0
    f_add_ri_body st400_5, 0, _, _, 0
    f_add_ri_body st400_6, 0, _, _, 0
    f_add_ri_body st400_7, 0, _, _, 0
    f_bne_body st400_8, 1, _, _, 0
    f_add_ri_stub st400_0, 0
    f_sd_stub st400_1, 0
    f_ld_stub st400_2, 0
    f_sd_stub st400_3, 0
    f_mov_const_stub st400_4, 0
    f_add_ri_stub st400_5, 0
    f_add_ri_stub st400_6, 0
    f_add_ri_stub st400_7, 0
    f_bne_stub st400_8, 1
.gadget stitch_401
    f_sd_body st401_0, 0, _, _, 0
    f_add_ri_body st401_1, 0, _, _, 0
    f_add_ri_body st401_2, 0, _, _, 0
    f_jal_link_body st401_3, 1, _, _, 0
    f_sd_stub st401_0, 0
    f_add_ri_stub st401_1, 0
    f_add_ri_stub st401_2, 0
    f_jal_link_stub st401_3, 1
.gadget stitch_402
    f_subw_rr_body st402_0, 0, _, _, 0
    f_addw_ri_body st402_1, 0, _, _, 0
    f_sw_body st402_2, 0, _, _, 0
    f_bltu_body st402_3, 1, _, _, 0
    f_subw_rr_stub st402_0, 0
    f_addw_ri_stub st402_1, 0
    f_sw_stub st402_2, 0
    f_bltu_stub st402_3, 1
.gadget stitch_403
    f_sllw_ri_body st403_0, 0, _, _, 0
    f_srlw_ri_body st403_1, 0, _, _, 0
    f_xor_rr_body st403_2, 0, _, _, 1
    f_sll_ri_body st403_3, 0, 12, _, 0
    f_and_ri_body st403_4, 0, _, _, 0
    f_srl_ri_body st403_5, 0, _, _, 0
    f_sll_ri_body st403_6, 0, _, _, 1
    f_or_rr_body st403_7, 0, 12, _, 1
    f_and_rr_body st403_8, 0, 12, _, 0
    f_and_rr_body st403_9, 0, _, _, 1
    f_srlw_ri_body st403_10, 0, 12, _, 0
    f_sllw_ri_body st403_11, 0, _, _, 1
    f_or_rr_body st403_12, 0, 12, _, 1
    f_and_rr_body st403_13, 0, 12, _, 0
    f_and_rr_body st403_14, 0, _, _, 1
    f_srlw_ri_body st403_15, 0, 12, _, 0
    f_sllw_ri_body st403_16, 0, _, _, 1
    f_or_rr_body st403_17, 0, 12, _, 1
    f_and_rr_body st403_18, 0, 12, _, 0
    f_and_rr_body st403_19, 0, _, _, 1
    f_srlw_ri_body st403_20, 0, 12, _, 0
    f_sllw_ri_body st403_21, 0, _, _, 1
    f_or_rr_body st403_22, 0, 12, _, 1
    f_and_ri_body st403_23, 0, 12, _, 1
    f_sll_ri_body st403_24, 0, 12, _, 0
    f_srl_ri_body st403_25, 0, _, _, 1
    f_or_rr_body st403_26, 0, _, 12, 1
    f_and_rr_body st403_27, 0, 12, _, 0
    f_and_rr_body st403_28, 0, _, _, 1
    f_srlw_ri_body st403_29, 0, 12, _, 0
    f_sllw_ri_body st403_30, 0, _, _, 1
    f_or_rr_body st403_31, 1, 12, _, 0
    f_sllw_ri_stub st403_0, 0
    f_srlw_ri_stub st403_1, 0
    f_xor_rr_stub st403_2, 0
    f_sll_ri_stub st403_3, 0
    f_and_ri_stub st403_4, 0
    f_srl_ri_stub st403_5, 0
    f_sll_ri_stub st403_6, 0
    f_or_rr_stub st403_7, 0
    f_and_rr_stub st403_8, 0
    f_and_rr_stub st403_9, 0
    f_srlw_ri_stub st403_10, 0
    f_sllw_ri_stub st403_11, 0
    f_or_rr_stub st403_12, 0
    f_and_rr_stub st403_13, 0
    f_and_rr_stub st403_14, 0
    f_srlw_ri_stub st403_15, 0
    f_sllw_ri_stub st403_16, 0
    f_or_rr_stub st403_17, 0
    f_and_rr_stub st403_18, 0
    f_and_rr_stub st403_19, 0
    f_srlw_ri_stub st403_20, 0
    f_sllw_ri_stub st403_21, 0
    f_or_rr_stub st403_22, 0
    f_and_ri_stub st403_23, 0
    f_sll_ri_stub st403_24, 0
    f_srl_ri_stub st403_25, 0
    f_or_rr_stub st403_26, 0
    f_and_rr_stub st403_27, 0
    f_and_rr_stub st403_28, 0
    f_srlw_ri_stub st403_29, 0
    f_sllw_ri_stub st403_30, 0
    f_or_rr_stub st403_31, 1
.gadget stitch_404
    f_and_ri_body st404_0, 0, _, _, 0
    f_and_ri_body st404_1, 0, _, _, 0
    f_and_rr_body st404_2, 0, _, _, 0
    f_srlw_ri_body st404_3, 0, _, _, 0
    f_and_rr_body st404_4, 0, _, _, 0
    f_sllw_ri_body st404_5, 0, _, _, 1
    f_or_rr_body st404_6, 0, 12, _, 0
    f_srlw_ri_body st404_7, 0, _, _, 0
    f_sllw_ri_body st404_8, 0, _, _, 1
    f_or_rr_body st404_9, 0, 12, _, 0
    f_and_ri_body st404_10, 0, _, _, 0
    f_and_ri_body st404_11, 0, _, _, 1
    f_srlw_ri_body st404_12, 0, 12, _, 0
    f_sllw_ri_body st404_13, 0, _, _, 0
    f_and_rr_body st404_14, 0, _, _, 0
    f_or_rr_body st404_15, 0, _, _, 0
    f_and_rr_body st404_16, 0, _, _, 0
    f_sllw_ri_body st404_17, 0, _, _, 0
    f_srlw_ri_body st404_18, 0, _, _, 0
    f_and_ri_body st404_19, 0, _, _, 0
    f_and_ri_body st404_20, 0, _, _, 0
    f_or_rr_body st404_21, 0, _, _, 0
    f_sllw_ri_body st404_22, 0, _, _, 0
    f_srlw_ri_body st404_23, 0, _, _, 0
    f_srlw_ri_body st404_24, 0, _, _, 0
    f_or_rr_body st404_25, 0, _, _, 1
    f_xor_rr_body st404_26, 0, _, 12, 0
    f_or_rr_body st404_27, 0, _, _, 0
    f_sll_add_body st404_28, 0, _, _, 0
    f_lhu_body st404_29, 0, _, _, 0
    f_sllw_ri_body st404_30, 0, _, _, 0
    f_srlw_ri_body st404_31, 1, _, _, 0
    f_and_ri_stub st404_0, 0
    f_and_ri_stub st404_1, 0
    f_and_rr_stub st404_2, 0
    f_srlw_ri_stub st404_3, 0
    f_and_rr_stub st404_4, 0
    f_sllw_ri_stub st404_5, 0
    f_or_rr_stub st404_6, 0
    f_srlw_ri_stub st404_7, 0
    f_sllw_ri_stub st404_8, 0
    f_or_rr_stub st404_9, 0
    f_and_ri_stub st404_10, 0
    f_and_ri_stub st404_11, 0
    f_srlw_ri_stub st404_12, 0
    f_sllw_ri_stub st404_13, 0
    f_and_rr_stub st404_14, 0
    f_or_rr_stub st404_15, 0
    f_and_rr_stub st404_16, 0
    f_sllw_ri_stub st404_17, 0
    f_srlw_ri_stub st404_18, 0
    f_and_ri_stub st404_19, 0
    f_and_ri_stub st404_20, 0
    f_or_rr_stub st404_21, 0
    f_sllw_ri_stub st404_22, 0
    f_srlw_ri_stub st404_23, 0
    f_srlw_ri_stub st404_24, 0
    f_or_rr_stub st404_25, 0
    f_xor_rr_stub st404_26, 0
    f_or_rr_stub st404_27, 0
    f_sll_add_stub st404_28, 0
    f_lhu_stub st404_29, 0
    f_sllw_ri_stub st404_30, 0
    f_srlw_ri_stub st404_31, 1
.gadget stitch_405
    f_xor_rr_body st405_0, 0, _, _, 1
    f_sll_ri_body st405_1, 0, 12, _, 0
    f_and_ri_body st405_2, 0, _, _, 0
    f_srl_ri_body st405_3, 0, _, _, 0
    f_sll_ri_body st405_4, 0, _, _, 1
    f_or_rr_body st405_5, 0, 12, _, 1
    f_and_rr_body st405_6, 0, 12, _, 0
    f_and_rr_body st405_7, 0, _, _, 1
    f_srlw_ri_body st405_8, 0, 12, _, 0
    f_sllw_ri_body st405_9, 0, _, _, 1
    f_or_rr_body st405_10, 0, 12, _, 1
    f_and_rr_body st405_11, 0, 12, _, 0
    f_and_rr_body st405_12, 0, _, _, 1
    f_srlw_ri_body st405_13, 0, 12, _, 0
    f_sllw_ri_body st405_14, 0, _, _, 1
    f_or_rr_body st405_15, 0, 12, _, 1
    f_and_rr_body st405_16, 0, 12, _, 0
    f_and_rr_body st405_17, 0, _, _, 1
    f_srlw_ri_body st405_18, 0, 12, _, 0
    f_sllw_ri_body st405_19, 0, _, _, 1
    f_or_rr_body st405_20, 0, 12, _, 1
    f_and_ri_body st405_21, 0, 12, _, 1
    f_sll_ri_body st405_22, 0, 12, _, 0
    f_srl_ri_body st405_23, 0, _, _, 1
    f_or_rr_body st405_24, 0, _, 12, 1
    f_and_rr_body st405_25, 0, 12, _, 0
    f_and_rr_body st405_26, 0, _, _, 1
    f_srlw_ri_body st405_27, 0, 12, _, 0
    f_sllw_ri_body st405_28, 0, _, _, 1
    f_or_rr_body st405_29, 0, 12, _, 0
    f_and_ri_body st405_30, 0, _, _, 0
    f_and_ri_body st405_31, 1, _, _, 0
    f_xor_rr_stub st405_0, 0
    f_sll_ri_stub st405_1, 0
    f_and_ri_stub st405_2, 0
    f_srl_ri_stub st405_3, 0
    f_sll_ri_stub st405_4, 0
    f_or_rr_stub st405_5, 0
    f_and_rr_stub st405_6, 0
    f_and_rr_stub st405_7, 0
    f_srlw_ri_stub st405_8, 0
    f_sllw_ri_stub st405_9, 0
    f_or_rr_stub st405_10, 0
    f_and_rr_stub st405_11, 0
    f_and_rr_stub st405_12, 0
    f_srlw_ri_stub st405_13, 0
    f_sllw_ri_stub st405_14, 0
    f_or_rr_stub st405_15, 0
    f_and_rr_stub st405_16, 0
    f_and_rr_stub st405_17, 0
    f_srlw_ri_stub st405_18, 0
    f_sllw_ri_stub st405_19, 0
    f_or_rr_stub st405_20, 0
    f_and_ri_stub st405_21, 0
    f_sll_ri_stub st405_22, 0
    f_srl_ri_stub st405_23, 0
    f_or_rr_stub st405_24, 0
    f_and_rr_stub st405_25, 0
    f_and_rr_stub st405_26, 0
    f_srlw_ri_stub st405_27, 0
    f_sllw_ri_stub st405_28, 0
    f_or_rr_stub st405_29, 0
    f_and_ri_stub st405_30, 0
    f_and_ri_stub st405_31, 1
.gadget stitch_406
    f_srl_ri_body st406_0, 0, _, _, 0
    f_sll_ri_body st406_1, 0, _, _, 1
    f_or_rr_body st406_2, 0, 12, _, 1
    f_and_rr_body st406_3, 0, 12, _, 0
    f_and_rr_body st406_4, 0, _, _, 1
    f_srlw_ri_body st406_5, 0, 12, _, 0
    f_sllw_ri_body st406_6, 0, _, _, 1
    f_or_rr_body st406_7, 0, 12, _, 1
    f_and_rr_body st406_8, 0, 12, _, 0
    f_and_rr_body st406_9, 0, _, _, 1
    f_srlw_ri_body st406_10, 0, 12, _, 0
    f_sllw_ri_body st406_11, 0, _, _, 1
    f_or_rr_body st406_12, 0, 12, _, 1
    f_and_rr_body st406_13, 0, 12, _, 0
    f_and_rr_body st406_14, 0, _, _, 1
    f_srlw_ri_body st406_15, 0, 12, _, 0
    f_sllw_ri_body st406_16, 0, _, _, 1
    f_or_rr_body st406_17, 0, 12, _, 1
    f_and_ri_body st406_18, 0, 12, _, 1
    f_sll_ri_body st406_19, 0, 12, _, 0
    f_srl_ri_body st406_20, 0, _, _, 1
    f_or_rr_body st406_21, 0, _, 12, 1
    f_and_rr_body st406_22, 0, 12, _, 0
    f_and_rr_body st406_23, 0, _, _, 0
    f_srlw_ri_body st406_24, 0, _, _, 1
    f_and_ri_body st406_25, 0, 12, _, 0
    f_srlw_ri_body st406_26, 0, _, _, 0
    f_sllw_ri_body st406_27, 0, _, _, 0
    f_sllw_ri_body st406_28, 0, _, _, 0
    f_or_rr_body st406_29, 0, _, _, 0
    f_srl_ri_body st406_30, 0, _, _, 0
    f_and_rr_body st406_31, 1, _, _, 0
    f_srl_ri_stub st406_0, 0
    f_sll_ri_stub st406_1, 0
    f_or_rr_stub st406_2, 0
    f_and_rr_stub st406_3, 0
    f_and_rr_stub st406_4, 0
    f_srlw_ri_stub st406_5, 0
    f_sllw_ri_stub st406_6, 0
    f_or_rr_stub st406_7, 0
    f_and_rr_stub st406_8, 0
    f_and_rr_stub st406_9, 0
    f_srlw_ri_stub st406_10, 0
    f_sllw_ri_stub st406_11, 0
    f_or_rr_stub st406_12, 0
    f_and_rr_stub st406_13, 0
    f_and_rr_stub st406_14, 0
    f_srlw_ri_stub st406_15, 0
    f_sllw_ri_stub st406_16, 0
    f_or_rr_stub st406_17, 0
    f_and_ri_stub st406_18, 0
    f_sll_ri_stub st406_19, 0
    f_srl_ri_stub st406_20, 0
    f_or_rr_stub st406_21, 0
    f_and_rr_stub st406_22, 0
    f_and_rr_stub st406_23, 0
    f_srlw_ri_stub st406_24, 0
    f_and_ri_stub st406_25, 0
    f_srlw_ri_stub st406_26, 0
    f_sllw_ri_stub st406_27, 0
    f_sllw_ri_stub st406_28, 0
    f_or_rr_stub st406_29, 0
    f_srl_ri_stub st406_30, 0
    f_and_rr_stub st406_31, 1
.gadget stitch_407
    f_and_ri_body st407_0, 0, _, _, 0
    f_sll_add_body st407_1, 0, _, _, 0
    f_addw_ri_body st407_2, 0, _, _, 0
    f_sd_body st407_3, 0, _, _, 0
    f_add_ri_body st407_4, 0, _, _, 0
    f_add_ri_body st407_5, 0, _, _, 0
    f_bne_bk_body st407_6, 1, _, _, 0
    f_and_ri_stub st407_0, 0
    f_sll_add_stub st407_1, 0
    f_addw_ri_stub st407_2, 0
    f_sd_stub st407_3, 0
    f_add_ri_stub st407_4, 0
    f_add_ri_stub st407_5, 0
    f_bne_bk_stub st407_6, 1
.gadget stitch_408
    f_addi_body st408_0, 0, _, _, 1
    f_sd_body st408_1, 0, _, 12, 0
    f_ld_body st408_2, 0, _, _, 0
    f_add_ri_body st408_3, 0, _, _, 0
    f_sd_body st408_4, 0, _, _, 0
    f_srl_ri_body st408_5, 0, _, _, 0
    f_srl_ri_body st408_6, 0, _, _, 1
    f_and_ri_body st408_7, 0, 12, _, 0
    f_sd_body st408_8, 0, _, _, 0
    f_and_ri_body st408_9, 0, _, _, 0
    f_add_ri_body st408_10, 0, _, _, 0
    f_add_ri_body st408_11, 0, _, _, 0
    f_beq_body st408_12, 1, _, _, 0
    f_addi_stub st408_0, 0
    f_sd_stub st408_1, 0
    f_ld_stub st408_2, 0
    f_add_ri_stub st408_3, 0
    f_sd_stub st408_4, 0
    f_srl_ri_stub st408_5, 0
    f_srl_ri_stub st408_6, 0
    f_and_ri_stub st408_7, 0
    f_sd_stub st408_8, 0
    f_and_ri_stub st408_9, 0
    f_add_ri_stub st408_10, 0
    f_add_ri_stub st408_11, 0
    f_beq_stub st408_12, 1
.gadget stitch_409
    f_mov_const_body st409_0, 0, _, _, 0
    f_add_ri_body st409_1, 0, _, _, 0
    f_add_ri_body st409_2, 0, _, _, 0
    f_jal_link_body st409_3, 1, _, _, 0
    f_mov_const_stub st409_0, 0
    f_add_ri_stub st409_1, 0
    f_add_ri_stub st409_2, 0
    f_jal_link_stub st409_3, 1
.gadget stitch_410
    f_mov_const_body st410_0, 0, _, _, 0
    f_add_ri_body st410_1, 0, _, _, 0
    f_jal_link_body st410_2, 1, _, _, 0
    f_mov_const_stub st410_0, 0
    f_add_ri_stub st410_1, 0
    f_jal_link_stub st410_2, 1
.gadget stitch_411
    f_addi_body st411_0, 0, _, _, 0
    f_add_ri_body st411_1, 0, _, _, 0
    f_add_ri_body st411_2, 0, _, _, 0
    f_add_ri_body st411_3, 0, _, _, 0
    f_jal_link_body st411_4, 1, _, _, 0
    f_addi_stub st411_0, 0
    f_add_ri_stub st411_1, 0
    f_add_ri_stub st411_2, 0
    f_add_ri_stub st411_3, 0
    f_jal_link_stub st411_4, 1
.gadget stitch_412
    f_and_ri_body st412_0, 0, _, _, 0
    f_mov_const_body st412_1, 0, _, _, 0
    f_sll_ri_body st412_2, 0, _, _, 0
    f_sll_ri_body st412_3, 0, _, _, 0
    f_srl_ri_body st412_4, 0, _, _, 0
    f_add_rr_body st412_5, 0, _, _, 0
    f_and_rr_body st412_6, 0, _, _, 1
    f_add_rr_body st412_7, 0, _, 12, 0
    f_addi_body st412_8, 0, _, _, 0
    f_jalr_cached_body st412_9, 1, _, _, 0
    f_and_ri_stub st412_0, 0
    f_mov_const_stub st412_1, 0
    f_sll_ri_stub st412_2, 0
    f_sll_ri_stub st412_3, 0
    f_srl_ri_stub st412_4, 0
    f_add_rr_stub st412_5, 0
    f_and_rr_stub st412_6, 0
    f_add_rr_stub st412_7, 0
    f_addi_stub st412_8, 0
    f_jalr_cached_stub st412_9, 1
.gadget stitch_413
    f_ld_body st413_0, 0, _, _, 1
    f_sub_rr_body st413_1, 0, _, 12, 1
    f_bltu_body st413_2, 1, 12, _, 0
    f_ld_stub st413_0, 0
    f_sub_rr_stub st413_1, 0
    f_bltu_stub st413_2, 1
.gadget stitch_414
    f_sh_body st414_0, 0, _, _, 0
    f_b_body st414_1, 1, _, _, 0
    f_sh_stub st414_0, 0
    f_b_stub st414_1, 1
.gadget stitch_415
    f_add_ri_body st415_0, 0, _, _, 0
    f_lw_body st415_1, 0, _, _, 1
    f_bne_body st415_2, 1, 12, _, 0
    f_add_ri_stub st415_0, 0
    f_lw_stub st415_1, 0
    f_bne_stub st415_2, 1
.gadget stitch_416
    f_ld_body st416_0, 0, _, _, 0
    f_sw_body st416_1, 0, _, _, 0
    f_sll_add_body st416_2, 0, _, _, 0
    f_lhu_body st416_3, 0, _, _, 0
    f_lhu_body st416_4, 0, _, _, 0
    f_jal_link_body st416_5, 1, _, _, 0
    f_ld_stub st416_0, 0
    f_sw_stub st416_1, 0
    f_sll_add_stub st416_2, 0
    f_lhu_stub st416_3, 0
    f_lhu_stub st416_4, 0
    f_jal_link_stub st416_5, 1
.gadget stitch_417
    f_addi_body st417_0, 0, _, _, 0
    f_sll_add_body st417_1, 0, _, _, 0
    f_lw_body st417_2, 0, _, _, 0
    f_lw_body st417_3, 0, _, _, 1
    f_subw_rr_body st417_4, 0, 12, _, 0
    f_jal_link_body st417_5, 1, _, _, 0
    f_addi_stub st417_0, 0
    f_sll_add_stub st417_1, 0
    f_lw_stub st417_2, 0
    f_lw_stub st417_3, 0
    f_subw_rr_stub st417_4, 0
    f_jal_link_stub st417_5, 1
.gadget stitch_418
    f_srlw_ri_body st418_0, 0, _, _, 0
    f_sllw_ri_body st418_1, 0, _, _, 0
    f_and_rr_body st418_2, 0, _, _, 0
    f_and_rr_body st418_3, 0, _, _, 0
    f_or_rr_body st418_4, 0, _, _, 0
    f_srlw_ri_body st418_5, 0, _, _, 0
    f_sllw_ri_body st418_6, 0, _, _, 1
    f_or_rr_body st418_7, 0, 12, _, 0
    f_and_ri_body st418_8, 0, _, _, 0
    f_and_ri_body st418_9, 0, _, _, 1
    f_srlw_ri_body st418_10, 0, 12, _, 0
    f_sllw_ri_body st418_11, 0, _, _, 0
    f_and_rr_body st418_12, 0, _, _, 0
    f_or_rr_body st418_13, 0, _, _, 0
    f_and_rr_body st418_14, 0, _, _, 1
    f_srlw_ri_body st418_15, 0, 12, _, 0
    f_sllw_ri_body st418_16, 0, _, _, 0
    f_and_ri_body st418_17, 0, _, _, 0
    f_and_ri_body st418_18, 0, _, _, 0
    f_or_rr_body st418_19, 0, _, _, 0
    f_sllw_ri_body st418_20, 0, _, _, 0
    f_srlw_ri_body st418_21, 0, _, _, 0
    f_srlw_ri_body st418_22, 0, _, _, 0
    f_or_rr_body st418_23, 0, _, _, 1
    f_xor_rr_body st418_24, 0, _, 12, 0
    f_sll_add_body st418_25, 0, _, _, 0
    f_lhu_body st418_26, 0, _, _, 0
    f_or_rr_body st418_27, 0, _, _, 1
    f_sllw_ri_body st418_28, 0, 12, _, 1
    f_xor_rr_body st418_29, 0, _, 12, 1
    f_sll_ri_body st418_30, 0, 12, _, 0
    f_and_ri_body st418_31, 1, _, _, 0
    f_srlw_ri_stub st418_0, 0
    f_sllw_ri_stub st418_1, 0
    f_and_rr_stub st418_2, 0
    f_and_rr_stub st418_3, 0
    f_or_rr_stub st418_4, 0
    f_srlw_ri_stub st418_5, 0
    f_sllw_ri_stub st418_6, 0
    f_or_rr_stub st418_7, 0
    f_and_ri_stub st418_8, 0
    f_and_ri_stub st418_9, 0
    f_srlw_ri_stub st418_10, 0
    f_sllw_ri_stub st418_11, 0
    f_and_rr_stub st418_12, 0
    f_or_rr_stub st418_13, 0
    f_and_rr_stub st418_14, 0
    f_srlw_ri_stub st418_15, 0
    f_sllw_ri_stub st418_16, 0
    f_and_ri_stub st418_17, 0
    f_and_ri_stub st418_18, 0
    f_or_rr_stub st418_19, 0
    f_sllw_ri_stub st418_20, 0
    f_srlw_ri_stub st418_21, 0
    f_srlw_ri_stub st418_22, 0
    f_or_rr_stub st418_23, 0
    f_xor_rr_stub st418_24, 0
    f_sll_add_stub st418_25, 0
    f_lhu_stub st418_26, 0
    f_or_rr_stub st418_27, 0
    f_sllw_ri_stub st418_28, 0
    f_xor_rr_stub st418_29, 0
    f_sll_ri_stub st418_30, 0
    f_and_ri_stub st418_31, 1
.gadget stitch_419
    f_or_rr_body st419_0, 0, _, _, 0
    f_and_rr_body st419_1, 0, _, _, 0
    f_and_ri_body st419_2, 0, _, _, 0
    f_srlw_ri_body st419_3, 0, _, _, 0
    f_and_ri_body st419_4, 0, _, _, 0
    f_sllw_ri_body st419_5, 0, _, _, 1
    f_or_rr_body st419_6, 0, 12, _, 0
    f_srlw_ri_body st419_7, 0, _, _, 0
    f_sllw_ri_body st419_8, 0, _, _, 1
    f_or_rr_body st419_9, 0, 12, _, 0
    f_and_rr_body st419_10, 0, _, _, 0
    f_and_rr_body st419_11, 0, _, _, 0
    f_and_ri_body st419_12, 0, _, _, 0
    f_sllw_ri_body st419_13, 0, _, _, 0
    f_srlw_ri_body st419_14, 0, _, _, 0
    f_and_ri_body st419_15, 0, _, _, 0
    f_or_rr_body st419_16, 0, _, _, 0
    f_srlw_ri_body st419_17, 0, _, _, 0
    f_sllw_ri_body st419_18, 0, _, _, 1
    f_or_rr_body st419_19, 0, 12, _, 0
    f_srlw_ri_body st419_20, 0, _, _, 1
    f_xor_rr_body st419_21, 0, 12, _, 0
    f_sll_add_body st419_22, 0, _, _, 0
    f_lhu_body st419_23, 0, _, _, 0
    f_sllw_ri_body st419_24, 0, _, _, 1
    f_xor_rr_body st419_25, 0, 12, _, 1
    f_sll_ri_body st419_26, 0, 12, _, 0
    f_and_ri_body st419_27, 0, _, _, 0
    f_srl_ri_body st419_28, 0, _, _, 0
    f_sll_ri_body st419_29, 0, _, _, 1
    f_or_rr_body st419_30, 0, 12, _, 1
    f_and_rr_body st419_31, 1, _, 12, 0
    f_or_rr_stub st419_0, 0
    f_and_rr_stub st419_1, 0
    f_and_ri_stub st419_2, 0
    f_srlw_ri_stub st419_3, 0
    f_and_ri_stub st419_4, 0
    f_sllw_ri_stub st419_5, 0
    f_or_rr_stub st419_6, 0
    f_srlw_ri_stub st419_7, 0
    f_sllw_ri_stub st419_8, 0
    f_or_rr_stub st419_9, 0
    f_and_rr_stub st419_10, 0
    f_and_rr_stub st419_11, 0
    f_and_ri_stub st419_12, 0
    f_sllw_ri_stub st419_13, 0
    f_srlw_ri_stub st419_14, 0
    f_and_ri_stub st419_15, 0
    f_or_rr_stub st419_16, 0
    f_srlw_ri_stub st419_17, 0
    f_sllw_ri_stub st419_18, 0
    f_or_rr_stub st419_19, 0
    f_srlw_ri_stub st419_20, 0
    f_xor_rr_stub st419_21, 0
    f_sll_add_stub st419_22, 0
    f_lhu_stub st419_23, 0
    f_sllw_ri_stub st419_24, 0
    f_xor_rr_stub st419_25, 0
    f_sll_ri_stub st419_26, 0
    f_and_ri_stub st419_27, 0
    f_srl_ri_stub st419_28, 0
    f_sll_ri_stub st419_29, 0
    f_or_rr_stub st419_30, 0
    f_and_rr_stub st419_31, 1
.gadget stitch_420
    f_sd_body st420_0, 0, _, _, 0
    f_lbu_body st420_1, 0, _, _, 1
    f_addw_ri_body st420_2, 0, 12, _, 1
    f_sltu_ri_body st420_3, 0, 12, _, 0
    f_addi_body st420_4, 0, _, _, 0
    f_bne_bk_body st420_5, 1, _, _, 0
    f_sd_stub st420_0, 0
    f_lbu_stub st420_1, 0
    f_addw_ri_stub st420_2, 0
    f_sltu_ri_stub st420_3, 0
    f_addi_stub st420_4, 0
    f_bne_bk_stub st420_5, 1
.gadget stitch_421
    f_lbu_body st421_0, 0, _, _, 0
    f_add_rr_body st421_1, 0, _, _, 0
    f_ld_body st421_2, 0, _, _, 0
    f_addw_rr_body st421_3, 0, _, _, 1
    f_sb_body st421_4, 0, 12, _, 0
    f_ld_body st421_5, 0, _, _, 0
    f_addi_body st421_6, 0, _, _, 0
    f_addi_body st421_7, 0, _, _, 0
    f_addi_body st421_8, 1, _, _, 0
    f_lbu_stub st421_0, 0
    f_add_rr_stub st421_1, 0
    f_ld_stub st421_2, 0
    f_addw_rr_stub st421_3, 0
    f_sb_stub st421_4, 0
    f_ld_stub st421_5, 0
    f_addi_stub st421_6, 0
    f_addi_stub st421_7, 0
    f_addi_stub st421_8, 1
.gadget stitch_422
    f_lw_body st422_0, 0, _, _, 0
    f_ld_body st422_1, 0, _, _, 0
    f_sll_add_body st422_2, 0, _, _, 0
    f_ld_body st422_3, 0, _, _, 0
    f_and_ri_body st422_4, 1, _, _, 0
    f_lw_stub st422_0, 0
    f_ld_stub st422_1, 0
    f_sll_add_stub st422_2, 0
    f_ld_stub st422_3, 0
    f_and_ri_stub st422_4, 1
.gadget stitch_423
    f_lw_body st423_0, 0, _, _, 1
    f_subw_rr_body st423_1, 0, _, 12, 1
    f_and_rr_body st423_2, 0, 12, _, 1
    f_beq_bk_body st423_3, 1, 12, _, 0
    f_lw_stub st423_0, 0
    f_subw_rr_stub st423_1, 0
    f_and_rr_stub st423_2, 0
    f_beq_bk_stub st423_3, 1
.gadget stitch_424
    f_sd_body st424_0, 0, _, _, 0
    f_lw_body st424_1, 0, _, _, 0
    f_addw_ri_body st424_2, 0, _, _, 0
    f_addi_body st424_3, 0, _, _, 0
    f_blt_bk_body st424_4, 1, _, _, 0
    f_sd_stub st424_0, 0
    f_lw_stub st424_1, 0
    f_addw_ri_stub st424_2, 0
    f_addi_stub st424_3, 0
    f_blt_bk_stub st424_4, 1
.gadget stitch_425
    f_addi_body st425_0, 0, _, _, 0
    f_sll_ri_body st425_1, 0, _, _, 1
    f_srl_ri_body st425_2, 0, 12, _, 0
    f_b_body st425_3, 1, _, _, 0
    f_addi_stub st425_0, 0
    f_sll_ri_stub st425_1, 0
    f_srl_ri_stub st425_2, 0
    f_b_stub st425_3, 1
.gadget stitch_426
    f_add_ri_body st426_0, 0, _, _, 0
    f_add_ri_body st426_1, 0, _, _, 0
    f_sd_body st426_2, 0, _, _, 0
    f_jal_link_body st426_3, 1, _, _, 0
    f_add_ri_stub st426_0, 0
    f_add_ri_stub st426_1, 0
    f_sd_stub st426_2, 0
    f_jal_link_stub st426_3, 1
.gadget stitch_427
    f_lwu_body st427_0, 0, _, _, 0
    f_addi_body st427_1, 0, _, _, 0
    f_addi_body st427_2, 0, _, _, 0
    f_sub_rr_body st427_3, 0, _, _, 1
    f_addw_ri_body st427_4, 0, 12, _, 1
    f_sw_body st427_5, 0, 12, _, 0
    f_bltu_body st427_6, 1, _, _, 0
    f_lwu_stub st427_0, 0
    f_addi_stub st427_1, 0
    f_addi_stub st427_2, 0
    f_sub_rr_stub st427_3, 0
    f_addw_ri_stub st427_4, 0
    f_sw_stub st427_5, 0
    f_bltu_stub st427_6, 1
.gadget stitch_428
    f_mov_const_body st428_0, 0, _, _, 0
    f_add_ri_body st428_1, 0, _, _, 0
    f_bgeu_body st428_2, 1, _, _, 0
    f_mov_const_stub st428_0, 0
    f_add_ri_stub st428_1, 0
    f_bgeu_stub st428_2, 1
.gadget stitch_429
    f_mov_const_body st429_0, 0, _, _, 1
    f_and_rr_body st429_1, 0, _, 12, 1
    f_bltu_ir_body st429_2, 1, 12, _, 0
    f_mov_const_stub st429_0, 0
    f_and_rr_stub st429_1, 0
    f_bltu_ir_stub st429_2, 1
.gadget stitch_430
    f_srlw_ri_body st430_0, 0, _, _, 1
    f_and_ri_body st430_1, 0, 12, _, 1
    f_addw_ri_body st430_2, 1, 12, _, 0
    f_srlw_ri_stub st430_0, 0
    f_and_ri_stub st430_1, 0
    f_addw_ri_stub st430_2, 1
.gadget stitch_431
    f_sll_ri_body st431_0, 0, _, _, 0
    f_and_ri_body st431_1, 0, _, _, 0
    f_bge_body st431_2, 1, _, _, 0
    f_sll_ri_stub st431_0, 0
    f_and_ri_stub st431_1, 0
    f_bge_stub st431_2, 1
.gadget stitch_432
    f_addi_body st432_0, 0, _, _, 0
    f_addi_body st432_1, 0, _, _, 0
    f_sltu_ri_body st432_2, 0, _, _, 0
    f_sltu_ri_body st432_3, 0, _, _, 1
    f_or_rr_body st432_4, 0, _, 12, 0
    f_addw_ri_body st432_5, 0, _, _, 0
    f_bne_body st432_6, 1, _, _, 0
    f_addi_stub st432_0, 0
    f_addi_stub st432_1, 0
    f_sltu_ri_stub st432_2, 0
    f_sltu_ri_stub st432_3, 0
    f_or_rr_stub st432_4, 0
    f_addw_ri_stub st432_5, 0
    f_bne_stub st432_6, 1
.gadget stitch_433
    f_ld_body st433_0, 0, _, _, 0
    f_addi_body st433_1, 0, _, _, 1
    f_sd_body st433_2, 0, _, 12, 0
    f_ld_body st433_3, 0, _, _, 0
    f_sd_body st433_4, 0, _, _, 0
    f_sub_rr_body st433_5, 0, _, _, 1
    f_add_rr_body st433_6, 0, _, 12, 0
    f_jal_link_body st433_7, 1, _, _, 0
    f_ld_stub st433_0, 0
    f_addi_stub st433_1, 0
    f_sd_stub st433_2, 0
    f_ld_stub st433_3, 0
    f_sd_stub st433_4, 0
    f_sub_rr_stub st433_5, 0
    f_add_rr_stub st433_6, 0
    f_jal_link_stub st433_7, 1
.gadget stitch_434
    f_lw_body st434_0, 0, _, _, 0
    f_ld_body st434_1, 0, _, _, 0
    f_lw_body st434_2, 0, _, _, 0
    f_addw_ri_body st434_3, 0, _, _, 0
    f_sll_srl_body st434_4, 0, _, _, 0
    f_sw_body st434_5, 0, _, _, 0
    f_add_rr_body st434_6, 0, _, _, 1
    f_sb_body st434_7, 0, _, 12, 0
    f_lw_body st434_8, 0, _, _, 1
    f_bne_bk_body st434_9, 1, 12, _, 0
    f_lw_stub st434_0, 0
    f_ld_stub st434_1, 0
    f_lw_stub st434_2, 0
    f_addw_ri_stub st434_3, 0
    f_sll_srl_stub st434_4, 0
    f_sw_stub st434_5, 0
    f_add_rr_stub st434_6, 0
    f_sb_stub st434_7, 0
    f_lw_stub st434_8, 0
    f_bne_bk_stub st434_9, 1
.gadget stitch_435
    f_mov_const_body st435_0, 0, _, _, 0
    f_mov_const_body st435_1, 0, _, _, 0
    f_beq_body st435_2, 1, _, _, 0
    f_mov_const_stub st435_0, 0
    f_mov_const_stub st435_1, 0
    f_beq_stub st435_2, 1
.gadget stitch_436
    f_mov_const_body st436_0, 0, _, _, 1
    f_and_rr_body st436_1, 0, _, 12, 1
    f_bne_body st436_2, 1, 12, _, 0
    f_mov_const_stub st436_0, 0
    f_and_rr_stub st436_1, 0
    f_bne_stub st436_2, 1
.gadget stitch_437
    f_addw_ri_body st437_0, 0, _, _, 1
    f_and_ri_body st437_1, 0, 12, _, 0
    f_mov_const_body st437_2, 0, _, _, 0
    f_b_body st437_3, 1, _, _, 0
    f_addw_ri_stub st437_0, 0
    f_and_ri_stub st437_1, 0
    f_mov_const_stub st437_2, 0
    f_b_stub st437_3, 1
.gadget stitch_438
    f_sd_body st438_0, 0, _, _, 0
    f_addi_body st438_1, 0, _, _, 1
    f_bltu_bk_body st438_2, 1, 12, _, 0
    f_sd_stub st438_0, 0
    f_addi_stub st438_1, 0
    f_bltu_bk_stub st438_2, 1
.gadget stitch_439
    f_addi_body st439_0, 0, _, _, 0
    f_ld_body st439_1, 0, _, _, 1
    f_sd_body st439_2, 0, 12, _, 0
    f_mov_const_body st439_3, 0, _, _, 0
    f_add_ri_body st439_4, 0, _, _, 0
    f_add_ri_body st439_5, 0, _, _, 0
    f_add_ri_body st439_6, 0, _, _, 0
    f_beq_body st439_7, 1, _, _, 0
    f_addi_stub st439_0, 0
    f_ld_stub st439_1, 0
    f_sd_stub st439_2, 0
    f_mov_const_stub st439_3, 0
    f_add_ri_stub st439_4, 0
    f_add_ri_stub st439_5, 0
    f_add_ri_stub st439_6, 0
    f_beq_stub st439_7, 1
.gadget stitch_440
    f_mov_const_body st440_0, 0, _, _, 0
    f_sll_ri_body st440_1, 0, _, _, 0
    f_add_ri_body st440_2, 0, _, _, 0
    f_add_ri_body st440_3, 0, _, _, 0
    f_sltu_rr_body st440_4, 0, _, _, 0
    f_mov_const_body st440_5, 0, _, _, 0
    f_mov_const_body st440_6, 0, _, _, 0
    f_mov_const_body st440_7, 0, _, _, 0
    f_mov_const_body st440_8, 0, _, _, 0
    f_mov_const_body st440_9, 0, _, _, 0
    f_srl_ri_body st440_10, 0, _, _, 0
    f_lbu_body st440_11, 0, _, _, 1
    f_addw_ri_body st440_12, 0, 12, _, 0
    f_addw_ri_body st440_13, 0, _, _, 0
    f_bgeu_body st440_14, 1, _, _, 0
    f_mov_const_stub st440_0, 0
    f_sll_ri_stub st440_1, 0
    f_add_ri_stub st440_2, 0
    f_add_ri_stub st440_3, 0
    f_sltu_rr_stub st440_4, 0
    f_mov_const_stub st440_5, 0
    f_mov_const_stub st440_6, 0
    f_mov_const_stub st440_7, 0
    f_mov_const_stub st440_8, 0
    f_mov_const_stub st440_9, 0
    f_srl_ri_stub st440_10, 0
    f_lbu_stub st440_11, 0
    f_addw_ri_stub st440_12, 0
    f_addw_ri_stub st440_13, 0
    f_bgeu_stub st440_14, 1
.gadget stitch_441
    f_ld_body st441_0, 0, _, _, 1
    f_sd_body st441_1, 0, 12, _, 0
    f_mov_const_body st441_2, 0, _, _, 0
    f_and_ri_body st441_3, 0, _, _, 1
    f_sd_body st441_4, 0, 12, _, 0
    f_srl_ri_body st441_5, 0, _, _, 1
    f_and_ri_body st441_6, 0, 12, _, 1
    f_xor_ri_body st441_7, 0, 12, _, 0
    f_srl_ri_body st441_8, 0, _, _, 1
    f_and_ri_body st441_9, 0, 12, _, 0
    f_sll_add_body st441_10, 1, _, _, 0
    f_ld_stub st441_0, 0
    f_sd_stub st441_1, 0
    f_mov_const_stub st441_2, 0
    f_and_ri_stub st441_3, 0
    f_sd_stub st441_4, 0
    f_srl_ri_stub st441_5, 0
    f_and_ri_stub st441_6, 0
    f_xor_ri_stub st441_7, 0
    f_srl_ri_stub st441_8, 0
    f_and_ri_stub st441_9, 0
    f_sll_add_stub st441_10, 1
.gadget stitch_442
    f_add_ri_body st442_0, 0, _, _, 0
    f_mov_const_body st442_1, 0, _, _, 0
    f_bne_body st442_2, 1, _, _, 0
    f_add_ri_stub st442_0, 0
    f_mov_const_stub st442_1, 0
    f_bne_stub st442_2, 1
.gadget stitch_443
    f_sllw_ri_body st443_0, 0, _, _, 0
    f_addw_ri_body st443_1, 0, _, _, 0
    f_mov_const_body st443_2, 0, _, _, 0
    f_sraw_ri_body st443_3, 0, _, _, 0
    f_bltu_bk_body st443_4, 1, _, _, 0
    f_sllw_ri_stub st443_0, 0
    f_addw_ri_stub st443_1, 0
    f_mov_const_stub st443_2, 0
    f_sraw_ri_stub st443_3, 0
    f_bltu_bk_stub st443_4, 1
.gadget stitch_444
    f_ld_body st444_0, 0, _, _, 1
    f_ld_body st444_1, 0, 12, _, 1
    f_sll_ri_body st444_2, 0, 12, _, 1
    f_bge_bk_body st444_3, 1, 12, _, 0
    f_ld_stub st444_0, 0
    f_ld_stub st444_1, 0
    f_sll_ri_stub st444_2, 0
    f_bge_bk_stub st444_3, 1
.gadget stitch_445
    f_ld_body st445_0, 0, _, _, 0
    f_lw_body st445_1, 0, _, _, 0
    f_mov_const_body st445_2, 0, _, _, 0
    f_and_rr_body st445_3, 0, _, _, 0
    f_sll_ri_body st445_4, 0, _, _, 0
    f_sll_ri_body st445_5, 0, _, _, 0
    f_srl_ri_body st445_6, 0, _, _, 0
    f_srl_ri_body st445_7, 0, _, _, 0
    f_sll_ri_body st445_8, 0, _, _, 0
    f_addi_body st445_9, 0, _, _, 0
    f_add_rr_body st445_10, 0, _, _, 0
    f_lw_body st445_11, 0, _, _, 0
    f_add_rr_body st445_12, 0, _, _, 1
    f_sll_ri_body st445_13, 0, 12, _, 0
    f_lw_body st445_14, 0, _, _, 0
    f_ld_body st445_15, 0, _, _, 0
    f_addw_ri_body st445_16, 0, _, _, 0
    f_add_rr_body st445_17, 0, _, _, 0
    f_beq_body st445_18, 1, _, _, 0
    f_ld_stub st445_0, 0
    f_lw_stub st445_1, 0
    f_mov_const_stub st445_2, 0
    f_and_rr_stub st445_3, 0
    f_sll_ri_stub st445_4, 0
    f_sll_ri_stub st445_5, 0
    f_srl_ri_stub st445_6, 0
    f_srl_ri_stub st445_7, 0
    f_sll_ri_stub st445_8, 0
    f_addi_stub st445_9, 0
    f_add_rr_stub st445_10, 0
    f_lw_stub st445_11, 0
    f_add_rr_stub st445_12, 0
    f_sll_ri_stub st445_13, 0
    f_lw_stub st445_14, 0
    f_ld_stub st445_15, 0
    f_addw_ri_stub st445_16, 0
    f_add_rr_stub st445_17, 0
    f_beq_stub st445_18, 1
.gadget stitch_446
    f_lbu_body st446_0, 0, _, _, 1
    f_sb_body st446_1, 0, 12, _, 0
    f_jalr_cached_body st446_2, 1, _, _, 0
    f_lbu_stub st446_0, 0
    f_sb_stub st446_1, 0
    f_jalr_cached_stub st446_2, 1
.gadget stitch_447
    f_add_ri_body st447_0, 0, _, _, 0
    f_mov_const_body st447_1, 0, _, _, 0
    f_jal_link_body st447_2, 1, _, _, 0
    f_add_ri_stub st447_0, 0
    f_mov_const_stub st447_1, 0
    f_jal_link_stub st447_2, 1
.gadget stitch_448
    f_add_ri_body st448_0, 0, _, _, 0
    f_sltu_ri_body st448_1, 0, _, _, 1
    f_bne_body st448_2, 1, 12, _, 0
    f_add_ri_stub st448_0, 0
    f_sltu_ri_stub st448_1, 0
    f_bne_stub st448_2, 1
.gadget stitch_449
    f_sd_body st449_0, 0, _, _, 0
    f_addi_body st449_1, 0, _, _, 0
    f_mov_const_body st449_2, 0, _, _, 0
    f_add_ri_body st449_3, 0, _, _, 0
    f_add_ri_body st449_4, 1, _, _, 0
    f_sd_stub st449_0, 0
    f_addi_stub st449_1, 0
    f_mov_const_stub st449_2, 0
    f_add_ri_stub st449_3, 0
    f_add_ri_stub st449_4, 1
.gadget stitch_450
    f_add_ri_body st450_0, 0, _, _, 0
    f_subw_rr_body st450_1, 0, _, _, 1
    f_and_rr_body st450_2, 0, 12, _, 1
    f_subw_rr_body st450_3, 0, _, 12, 1
    f_sw_body st450_4, 0, 12, _, 0
    f_beq_bk_body st450_5, 1, _, _, 0
    f_add_ri_stub st450_0, 0
    f_subw_rr_stub st450_1, 0
    f_and_rr_stub st450_2, 0
    f_subw_rr_stub st450_3, 0
    f_sw_stub st450_4, 0
    f_beq_bk_stub st450_5, 1
.gadget stitch_451
    f_addi_body st451_0, 0, _, _, 1
    f_sd_body st451_1, 0, _, 12, 0
    f_add_ri_body st451_2, 1, _, _, 0
    f_addi_stub st451_0, 0
    f_sd_stub st451_1, 0
    f_add_ri_stub st451_2, 1
.gadget stitch_452
    f_lbu_body st452_0, 0, _, _, 0
    f_lbu_body st452_1, 0, _, _, 0
    f_lbu_body st452_2, 0, _, _, 0
    f_sll_ri_body st452_3, 0, _, _, 1
    f_or_rr_body st452_4, 0, 12, _, 0
    f_lbu_body st452_5, 0, _, _, 0
    f_sll_ri_body st452_6, 0, _, _, 0
    f_addw_ri_body st452_7, 0, _, _, 0
    f_sll_ri_body st452_8, 0, _, _, 1
    f_or_rr_body st452_9, 0, 12, _, 0
    f_lbu_body st452_10, 0, _, _, 0
    f_mov_const_body st452_11, 0, _, _, 0
    f_sll_ri_body st452_12, 0, _, _, 1
    f_or_rr_body st452_13, 0, 12, _, 0
    f_lbu_body st452_14, 0, _, _, 1
    f_sll_ri_body st452_15, 0, 12, _, 1
    f_or_rr_body st452_16, 0, 12, _, 0
    f_lbu_body st452_17, 0, _, _, 1
    f_sll_ri_body st452_18, 0, 12, _, 1
    f_or_rr_body st452_19, 0, 12, _, 0
    f_lbu_body st452_20, 0, _, _, 1
    f_sll_ri_body st452_21, 0, 12, _, 1
    f_or_rr_body st452_22, 0, 12, _, 1
    f_or_rr_body st452_23, 0, _, 12, 1
    f_bne_body st452_24, 1, 12, _, 0
    f_lbu_stub st452_0, 0
    f_lbu_stub st452_1, 0
    f_lbu_stub st452_2, 0
    f_sll_ri_stub st452_3, 0
    f_or_rr_stub st452_4, 0
    f_lbu_stub st452_5, 0
    f_sll_ri_stub st452_6, 0
    f_addw_ri_stub st452_7, 0
    f_sll_ri_stub st452_8, 0
    f_or_rr_stub st452_9, 0
    f_lbu_stub st452_10, 0
    f_mov_const_stub st452_11, 0
    f_sll_ri_stub st452_12, 0
    f_or_rr_stub st452_13, 0
    f_lbu_stub st452_14, 0
    f_sll_ri_stub st452_15, 0
    f_or_rr_stub st452_16, 0
    f_lbu_stub st452_17, 0
    f_sll_ri_stub st452_18, 0
    f_or_rr_stub st452_19, 0
    f_lbu_stub st452_20, 0
    f_sll_ri_stub st452_21, 0
    f_or_rr_stub st452_22, 0
    f_or_rr_stub st452_23, 0
    f_bne_stub st452_24, 1
.gadget stitch_453
    f_lw_body st453_0, 0, _, _, 0
    f_addi_body st453_1, 0, _, _, 1
    f_addw_ri_body st453_2, 0, 12, _, 0
    f_srl_ri_body st453_3, 0, _, _, 0
    f_bltu_bk_body st453_4, 1, _, _, 0
    f_lw_stub st453_0, 0
    f_addi_stub st453_1, 0
    f_addw_ri_stub st453_2, 0
    f_srl_ri_stub st453_3, 0
    f_bltu_bk_stub st453_4, 1
.gadget stitch_454
    f_sllw_ri_body st454_0, 0, _, _, 1
    f_sb_body st454_1, 0, 12, _, 0
    f_lw_body st454_2, 0, _, _, 1
    f_andi_bnez_body st454_3, 1, 12, _, 0
    f_sllw_ri_stub st454_0, 0
    f_sb_stub st454_1, 0
    f_lw_stub st454_2, 0
    f_andi_bnez_stub st454_3, 1
.gadget stitch_455
    f_mov_const_body st455_0, 0, _, _, 1
    f_sub_rr_body st455_1, 0, _, 12, 1
    f_sltu_ri_body st455_2, 0, 12, _, 0
    f_jalr_cached_body st455_3, 1, _, _, 0
    f_mov_const_stub st455_0, 0
    f_sub_rr_stub st455_1, 0
    f_sltu_ri_stub st455_2, 0
    f_jalr_cached_stub st455_3, 1
.gadget stitch_456
    f_addi_body st456_0, 0, _, _, 0
    f_ld_body st456_1, 0, _, _, 0
    f_add_ri_body st456_2, 0, _, _, 0
    f_beq_bk_body st456_3, 1, _, _, 0
    f_addi_stub st456_0, 0
    f_ld_stub st456_1, 0
    f_add_ri_stub st456_2, 0
    f_beq_bk_stub st456_3, 1
.gadget stitch_457
    f_lw_body st457_0, 0, _, _, 1
    f_or_ri_body st457_1, 0, 12, _, 1
    f_bne_bk_body st457_2, 1, _, 12, 0
    f_lw_stub st457_0, 0
    f_or_ri_stub st457_1, 0
    f_bne_bk_stub st457_2, 1
.gadget stitch_458
    f_sd_body st458_0, 0, _, _, 0
    f_add_ri_body st458_1, 0, _, _, 0
    f_add_ri_body st458_2, 0, _, _, 0
    f_sd_body st458_3, 0, _, _, 0
    f_add_ri_body st458_4, 0, _, _, 0
    f_add_ri_body st458_5, 0, _, _, 0
    f_add_ri_body st458_6, 0, _, _, 0
    f_add_ri_body st458_7, 0, _, _, 0
    f_sub_rr_body st458_8, 0, _, _, 0
    f_add_ri_body st458_9, 0, _, _, 0
    f_b_body st458_10, 1, _, _, 0
    f_sd_stub st458_0, 0
    f_add_ri_stub st458_1, 0
    f_add_ri_stub st458_2, 0
    f_sd_stub st458_3, 0
    f_add_ri_stub st458_4, 0
    f_add_ri_stub st458_5, 0
    f_add_ri_stub st458_6, 0
    f_add_ri_stub st458_7, 0
    f_sub_rr_stub st458_8, 0
    f_add_ri_stub st458_9, 0
    f_b_stub st458_10, 1
.gadget stitch_459
    f_add_ri_body st459_0, 0, _, _, 0
    f_mov_const_body st459_1, 0, _, _, 0
    f_addi_body st459_2, 0, _, _, 0
    f_b_body st459_3, 1, _, _, 0
    f_add_ri_stub st459_0, 0
    f_mov_const_stub st459_1, 0
    f_addi_stub st459_2, 0
    f_b_stub st459_3, 1
.gadget stitch_460
    f_ld_body st460_0, 0, _, _, 0
    f_mov_const_body st460_1, 0, _, _, 0
    f_srl_ri_body st460_2, 0, _, _, 1
    f_and_rr_body st460_3, 0, 12, _, 1
    f_beq_body st460_4, 1, 12, _, 0
    f_ld_stub st460_0, 0
    f_mov_const_stub st460_1, 0
    f_srl_ri_stub st460_2, 0
    f_and_rr_stub st460_3, 0
    f_beq_stub st460_4, 1
.gadget stitch_461
    f_addw_rr_body st461_0, 0, _, _, 1
    f_sllw_ri_body st461_1, 0, 12, _, 0
    f_addw_ri_body st461_2, 0, _, _, 0
    f_sraw_ri_body st461_3, 0, _, _, 0
    f_beq_body st461_4, 1, _, _, 0
    f_addw_rr_stub st461_0, 0
    f_sllw_ri_stub st461_1, 0
    f_addw_ri_stub st461_2, 0
    f_sraw_ri_stub st461_3, 0
    f_beq_stub st461_4, 1
.gadget stitch_462
    f_sllw_ri_body st462_0, 0, _, _, 0
    f_addw_ri_body st462_1, 0, _, _, 0
    f_mov_const_body st462_2, 0, _, _, 0
    f_sraw_ri_body st462_3, 0, _, _, 0
    f_bne_bk_body st462_4, 1, _, _, 0
    f_sllw_ri_stub st462_0, 0
    f_addw_ri_stub st462_1, 0
    f_mov_const_stub st462_2, 0
    f_sraw_ri_stub st462_3, 0
    f_bne_bk_stub st462_4, 1
.gadget stitch_463
    f_addi_body st463_0, 0, _, _, 0
    f_ld_body st463_1, 0, _, _, 1
    f_srl_ri_body st463_2, 0, 12, _, 1
    f_andi_bnez_body st463_3, 1, 12, _, 0
    f_addi_stub st463_0, 0
    f_ld_stub st463_1, 0
    f_srl_ri_stub st463_2, 0
    f_andi_bnez_stub st463_3, 1
.gadget stitch_464
    f_add_rr_body st464_0, 0, _, _, 1
    f_sd_body st464_1, 0, 12, _, 0
    f_b_body st464_2, 1, _, _, 0
    f_add_rr_stub st464_0, 0
    f_sd_stub st464_1, 0
    f_b_stub st464_2, 1
.gadget stitch_465
    f_lbu_body st465_0, 0, _, _, 1
    f_srl_ri_body st465_1, 0, 12, _, 0
    f_sll_add_body st465_2, 0, _, _, 0
    f_beq_body st465_3, 1, _, _, 0
    f_lbu_stub st465_0, 0
    f_srl_ri_stub st465_1, 0
    f_sll_add_stub st465_2, 0
    f_beq_stub st465_3, 1
.gadget stitch_466
    f_lw_body st466_0, 0, _, _, 0
    f_ld_body st466_1, 0, _, _, 0
    f_sll_ri_body st466_2, 0, _, _, 0
    f_sll_add_body st466_3, 0, _, _, 0
    f_ld_body st466_4, 0, _, _, 0
    f_add_rr_body st466_5, 1, _, _, 0
    f_lw_stub st466_0, 0
    f_ld_stub st466_1, 0
    f_sll_ri_stub st466_2, 0
    f_sll_add_stub st466_3, 0
    f_ld_stub st466_4, 0
    f_add_rr_stub st466_5, 1
.gadget stitch_467
    f_addi_body st467_0, 0, _, _, 1
    f_add_ri_body st467_1, 0, 12, _, 0
    f_mov_const_body st467_2, 0, _, _, 0
    f_mov_const_body st467_3, 1, _, _, 0
    f_addi_stub st467_0, 0
    f_add_ri_stub st467_1, 0
    f_mov_const_stub st467_2, 0
    f_mov_const_stub st467_3, 1
.gadget stitch_468
    f_ld_body st468_0, 0, _, _, 0
    f_sub_rr_body st468_1, 0, _, _, 1
    f_srl_ri_body st468_2, 0, 12, _, 1
    f_addw_ri_body st468_3, 0, 12, _, 0
    f_bne_body st468_4, 1, _, _, 0
    f_ld_stub st468_0, 0
    f_sub_rr_stub st468_1, 0
    f_srl_ri_stub st468_2, 0
    f_addw_ri_stub st468_3, 0
    f_bne_stub st468_4, 1
.gadget stitch_469
    f_mov_const_body st469_0, 0, _, _, 0
    f_sll_add_body st469_1, 0, _, _, 0
    f_mul_rr_body st469_2, 0, _, _, 0
    f_mov_const_body st469_3, 0, _, _, 0
    f_mov_const_body st469_4, 0, _, _, 0
    f_sll_add_body st469_5, 0, _, _, 0
    f_sll_ri_body st469_6, 0, _, _, 0
    f_xor_ri_body st469_7, 1, _, _, 0
    f_mov_const_stub st469_0, 0
    f_sll_add_stub st469_1, 0
    f_mul_rr_stub st469_2, 0
    f_mov_const_stub st469_3, 0
    f_mov_const_stub st469_4, 0
    f_sll_add_stub st469_5, 0
    f_sll_ri_stub st469_6, 0
    f_xor_ri_stub st469_7, 1
.gadget stitch_470
    f_ld_body st470_0, 0, _, _, 0
    f_lbu_body st470_1, 0, _, _, 0
    f_bne_body st470_2, 1, _, _, 0
    f_ld_stub st470_0, 0
    f_lbu_stub st470_1, 0
    f_bne_stub st470_2, 1
.gadget stitch_471
    f_lbu_body st471_0, 0, _, _, 0
    f_sllw_ri_body st471_1, 0, _, _, 1
    f_addw_rr_body st471_2, 0, 12, _, 0
    f_bne_bk_body st471_3, 1, _, _, 0
    f_lbu_stub st471_0, 0
    f_sllw_ri_stub st471_1, 0
    f_addw_rr_stub st471_2, 0
    f_bne_bk_stub st471_3, 1
.gadget stitch_472
    f_lw_body st472_0, 0, _, _, 0
    f_mov_const_body st472_1, 0, _, _, 0
    f_sll_ri_body st472_2, 0, _, _, 0
    f_sll_ri_body st472_3, 0, _, _, 1
    f_addi_body st472_4, 0, 12, _, 0
    f_srl_ri_body st472_5, 0, _, _, 1
    f_mul_rr_body st472_6, 0, 12, _, 0
    f_mov_const_body st472_7, 0, _, _, 0
    f_srl_ri_body st472_8, 0, _, _, 1
    f_sllw_ri_body st472_9, 0, 12, _, 1
    f_addw_rr_body st472_10, 0, 12, _, 1
    f_sllw_ri_body st472_11, 0, 12, _, 1
    f_subw_rr_body st472_12, 0, _, 12, 1
    f_addw_ri_body st472_13, 0, 12, _, 1
    f_sb_body st472_14, 1, 12, _, 0
    f_lw_stub st472_0, 0
    f_mov_const_stub st472_1, 0
    f_sll_ri_stub st472_2, 0
    f_sll_ri_stub st472_3, 0
    f_addi_stub st472_4, 0
    f_srl_ri_stub st472_5, 0
    f_mul_rr_stub st472_6, 0
    f_mov_const_stub st472_7, 0
    f_srl_ri_stub st472_8, 0
    f_sllw_ri_stub st472_9, 0
    f_addw_rr_stub st472_10, 0
    f_sllw_ri_stub st472_11, 0
    f_subw_rr_stub st472_12, 0
    f_addw_ri_stub st472_13, 0
    f_sb_stub st472_14, 1
.gadget stitch_473
    f_ld_body st473_0, 0, _, _, 1
    f_sd_body st473_1, 0, 12, _, 0
    f_sd_body st473_2, 1, _, _, 0
    f_ld_stub st473_0, 0
    f_sd_stub st473_1, 0
    f_sd_stub st473_2, 1
.gadget stitch_474
    f_addi_body st474_0, 0, _, _, 1
    f_sltu_ri_body st474_1, 0, 12, _, 0
    f_add_ri_body st474_2, 1, _, _, 0
    f_addi_stub st474_0, 0
    f_sltu_ri_stub st474_1, 0
    f_add_ri_stub st474_2, 1
.gadget stitch_475
    f_srlw_ri_body st475_0, 0, _, _, 1
    f_sraw_rr_body st475_1, 0, _, 12, 1
    f_andi_beqz_body st475_2, 1, 12, _, 0
    f_srlw_ri_stub st475_0, 0
    f_sraw_rr_stub st475_1, 0
    f_andi_beqz_stub st475_2, 1
.gadget stitch_476
    f_add_rr_body st476_0, 0, _, _, 0
    f_ld_body st476_1, 0, _, _, 0
    f_sll_ri_body st476_2, 0, _, _, 0
    f_ld_body st476_3, 1, _, _, 0
    f_add_rr_stub st476_0, 0
    f_ld_stub st476_1, 0
    f_sll_ri_stub st476_2, 0
    f_ld_stub st476_3, 1
.gadget stitch_477
    f_ld_body st477_0, 0, _, _, 0
    f_sll_srl_body st477_1, 0, _, _, 1
    f_sll_ri_body st477_2, 0, 12, _, 0
    f_beq_body st477_3, 1, _, _, 0
    f_ld_stub st477_0, 0
    f_sll_srl_stub st477_1, 0
    f_sll_ri_stub st477_2, 0
    f_beq_stub st477_3, 1
.gadget stitch_478
    f_and_ri_body st478_0, 0, _, _, 1
    f_sraw_rr_body st478_1, 0, _, 12, 1
    f_andi_bnez_bk_body st478_2, 1, 12, _, 0
    f_and_ri_stub st478_0, 0
    f_sraw_rr_stub st478_1, 0
    f_andi_bnez_bk_stub st478_2, 1
.gadget stitch_479
    f_sd_body st479_0, 0, _, _, 0
    f_addi_body st479_1, 0, _, _, 0
    f_add_ri_body st479_2, 0, _, _, 0
    f_mov_const_body st479_3, 1, _, _, 0
    f_sd_stub st479_0, 0
    f_addi_stub st479_1, 0
    f_add_ri_stub st479_2, 0
    f_mov_const_stub st479_3, 1
.gadget stitch_480
    f_ld_body st480_0, 0, _, _, 0
    f_ld_body st480_1, 0, _, _, 1
    f_add_rr_body st480_2, 0, 12, _, 0
    f_beq_ri_body st480_3, 1, _, _, 0
    f_ld_stub st480_0, 0
    f_ld_stub st480_1, 0
    f_add_rr_stub st480_2, 0
    f_beq_ri_stub st480_3, 1
.gadget stitch_481
    f_add_ri_body st481_0, 0, _, _, 0
    f_beq_bk_body st481_1, 1, _, _, 0
    f_add_ri_stub st481_0, 0
    f_beq_bk_stub st481_1, 1
.gadget stitch_482
    f_and_ri_body st482_0, 0, _, _, 1
    f_sll_ri_body st482_1, 0, 12, _, 1
    f_or_rr_body st482_2, 0, _, 12, 1
    f_sll_ri_body st482_3, 0, 12, _, 1
    f_or_rr_body st482_4, 0, _, 12, 1
    f_sll_ri_body st482_5, 0, 12, _, 1
    f_or_rr_body st482_6, 0, _, 12, 0
    f_and_ri_body st482_7, 0, _, _, 1
    f_add_rr_body st482_8, 0, _, 12, 0
    f_andi_beqz_body st482_9, 1, _, _, 0
    f_and_ri_stub st482_0, 0
    f_sll_ri_stub st482_1, 0
    f_or_rr_stub st482_2, 0
    f_sll_ri_stub st482_3, 0
    f_or_rr_stub st482_4, 0
    f_sll_ri_stub st482_5, 0
    f_or_rr_stub st482_6, 0
    f_and_ri_stub st482_7, 0
    f_add_rr_stub st482_8, 0
    f_andi_beqz_stub st482_9, 1
.gadget stitch_483
    f_addw_ri_body st483_0, 0, _, _, 1
    f_beq_bk_body st483_1, 1, 12, _, 0
    f_addw_ri_stub st483_0, 0
    f_beq_bk_stub st483_1, 1
.gadget stitch_484
    f_addi_body st484_0, 0, _, _, 0
    f_andi_beqz_body st484_1, 1, _, _, 0
    f_addi_stub st484_0, 0
    f_andi_beqz_stub st484_1, 1
.gadget stitch_485
    f_ld_body st485_0, 0, _, _, 0
    f_srlw_ri_body st485_1, 0, _, _, 0
    f_ld_body st485_2, 0, _, _, 0
    f_ld_body st485_3, 0, _, _, 0
    f_and_ri_body st485_4, 0, _, _, 1
    f_or_ri_body st485_5, 0, 12, _, 0
    f_add_ri_body st485_6, 0, _, _, 0
    f_jal_link_body st485_7, 1, _, _, 0
    f_ld_stub st485_0, 0
    f_srlw_ri_stub st485_1, 0
    f_ld_stub st485_2, 0
    f_ld_stub st485_3, 0
    f_and_ri_stub st485_4, 0
    f_or_ri_stub st485_5, 0
    f_add_ri_stub st485_6, 0
    f_jal_link_stub st485_7, 1
.gadget stitch_486
    f_sll_add_body st486_0, 0, _, _, 0
    f_ld_body st486_1, 0, _, _, 1
    f_and_ri_body st486_2, 0, 12, _, 1
    f_ld_body st486_3, 0, 12, _, 1
    f_andi_bnez_body st486_4, 1, 12, _, 0
    f_sll_add_stub st486_0, 0
    f_ld_stub st486_1, 0
    f_and_ri_stub st486_2, 0
    f_ld_stub st486_3, 0
    f_andi_bnez_stub st486_4, 1
.gadget stitch_487
    f_ld_body st487_0, 0, _, _, 0
    f_mov_const_body st487_1, 0, _, _, 0
    f_lw_body st487_2, 0, _, _, 1
    f_addw_ri_body st487_3, 0, 12, _, 0
    f_bne_body st487_4, 1, _, _, 0
    f_ld_stub st487_0, 0
    f_mov_const_stub st487_1, 0
    f_lw_stub st487_2, 0
    f_addw_ri_stub st487_3, 0
    f_bne_stub st487_4, 1
.gadget stitch_488
    f_sltu_rr_body st488_0, 0, _, _, 0
    f_srl_ri_body st488_1, 0, _, _, 1
    f_and_rr_body st488_2, 0, 12, _, 1
    f_bne_body st488_3, 1, 12, _, 0
    f_sltu_rr_stub st488_0, 0
    f_srl_ri_stub st488_1, 0
    f_and_rr_stub st488_2, 0
    f_bne_stub st488_3, 1
.gadget stitch_489
    f_addw_ri_body st489_0, 0, _, _, 1
    f_add_ri_body st489_1, 0, 12, _, 0
    f_bne_body st489_2, 1, _, _, 0
    f_addw_ri_stub st489_0, 0
    f_add_ri_stub st489_1, 0
    f_bne_stub st489_2, 1
.gadget stitch_490
    f_ld_body st490_0, 0, _, _, 0
    f_mov_const_body st490_1, 0, _, _, 1
    f_add_rr_body st490_2, 0, _, 12, 0
    f_andi_beqz_body st490_3, 1, _, _, 0
    f_ld_stub st490_0, 0
    f_mov_const_stub st490_1, 0
    f_add_rr_stub st490_2, 0
    f_andi_beqz_stub st490_3, 1
.gadget stitch_491
    f_addw_rr_body st491_0, 0, _, _, 1
    f_sllw_ri_body st491_1, 0, 12, _, 0
    f_addw_ri_body st491_2, 0, _, _, 0
    f_sraw_ri_body st491_3, 0, _, _, 0
    f_bgeu_body st491_4, 1, _, _, 0
    f_addw_rr_stub st491_0, 0
    f_sllw_ri_stub st491_1, 0
    f_addw_ri_stub st491_2, 0
    f_sraw_ri_stub st491_3, 0
    f_bgeu_stub st491_4, 1
.gadget stitch_492
    f_addi_body st492_0, 0, _, _, 1
    f_bge_body st492_1, 1, 12, _, 0
    f_addi_stub st492_0, 0
    f_bge_stub st492_1, 1
.gadget stitch_493
    f_addi_body st493_0, 0, _, _, 0
    f_lw_body st493_1, 0, _, _, 0
    f_mov_const_body st493_2, 0, _, _, 0
    f_add_ri_body st493_3, 0, _, _, 0
    f_bltu_body st493_4, 1, _, _, 0
    f_addi_stub st493_0, 0
    f_lw_stub st493_1, 0
    f_mov_const_stub st493_2, 0
    f_add_ri_stub st493_3, 0
    f_bltu_stub st493_4, 1
.gadget stitch_494
    f_lbu_body st494_0, 0, _, _, 0
    f_lbu_body st494_1, 0, _, _, 1
    f_subw_rr_body st494_2, 0, _, 12, 0
    f_jalr_cached_body st494_3, 1, _, _, 0
    f_lbu_stub st494_0, 0
    f_lbu_stub st494_1, 0
    f_subw_rr_stub st494_2, 0
    f_jalr_cached_stub st494_3, 1
.gadget stitch_495
    f_lhu_body st495_0, 0, _, _, 0
    f_mov_const_body st495_1, 0, _, _, 0
    f_sra_ri_body st495_2, 0, _, _, 1
    f_and_ri_body st495_3, 0, 12, _, 1
    f_beq_body st495_4, 1, 12, _, 0
    f_lhu_stub st495_0, 0
    f_mov_const_stub st495_1, 0
    f_sra_ri_stub st495_2, 0
    f_and_ri_stub st495_3, 0
    f_beq_stub st495_4, 1
.gadget stitch_496
    f_sd_body st496_0, 0, _, _, 0
    f_add_ri_body st496_1, 0, _, _, 0
    f_beq_body st496_2, 1, _, _, 0
    f_sd_stub st496_0, 0
    f_add_ri_stub st496_1, 0
    f_beq_stub st496_2, 1
.gadget stitch_497
    f_ld_body st497_0, 0, _, _, 0
    f_addw_ri_body st497_1, 0, _, _, 0
    f_ld_body st497_2, 0, _, _, 1
    f_lh_body st497_3, 0, 12, _, 1
    f_sll_ri_body st497_4, 0, 12, _, 1
    f_srl_ri_body st497_5, 0, 12, _, 1
    f_addw_rr_body st497_6, 0, _, 12, 0
    f_b_body st497_7, 1, _, _, 0
    f_ld_stub st497_0, 0
    f_addw_ri_stub st497_1, 0
    f_ld_stub st497_2, 0
    f_lh_stub st497_3, 0
    f_sll_ri_stub st497_4, 0
    f_srl_ri_stub st497_5, 0
    f_addw_rr_stub st497_6, 0
    f_b_stub st497_7, 1
.gadget stitch_498
    f_mul_rr_body st498_0, 0, _, _, 0
    f_sw_body st498_1, 0, _, _, 0
    f_srl_ri_body st498_2, 0, _, _, 1
    f_sw_body st498_3, 0, 12, _, 0
    f_beq_body st498_4, 1, _, _, 0
    f_mul_rr_stub st498_0, 0
    f_sw_stub st498_1, 0
    f_srl_ri_stub st498_2, 0
    f_sw_stub st498_3, 0
    f_beq_stub st498_4, 1
.gadget stitch_499
    f_and_ri_body st499_0, 0, _, _, 0
    f_sw_body st499_1, 0, _, _, 0
    f_sw_body st499_2, 0, _, _, 0
    f_lw_body st499_3, 0, _, _, 1
    f_andi_beqz_bk_body st499_4, 1, 12, _, 0
    f_and_ri_stub st499_0, 0
    f_sw_stub st499_1, 0
    f_sw_stub st499_2, 0
    f_lw_stub st499_3, 0
    f_andi_beqz_bk_stub st499_4, 1
.gadget stitch_500
    f_ld_body st500_0, 0, _, _, 0
    f_add_ri_body st500_1, 0, _, _, 0
    f_addi_body st500_2, 0, _, _, 0
    f_jal_link_body st500_3, 1, _, _, 0
    f_ld_stub st500_0, 0
    f_add_ri_stub st500_1, 0
    f_addi_stub st500_2, 0
    f_jal_link_stub st500_3, 1
.gadget stitch_501
    f_add_rr_body st501_0, 0, _, _, 1
    f_sw_body st501_1, 0, _, 12, 0
    f_addi_body st501_2, 0, _, _, 1
    f_bne_bk_body st501_3, 1, 12, _, 0
    f_add_rr_stub st501_0, 0
    f_sw_stub st501_1, 0
    f_addi_stub st501_2, 0
    f_bne_bk_stub st501_3, 1
.gadget stitch_502
    f_add_rr_body st502_0, 0, _, _, 1
    f_sra_ri_body st502_1, 0, 12, _, 0
    f_mov_const_body st502_2, 0, _, _, 0
    f_sll_ri_body st502_3, 0, _, _, 0
    f_addi_body st502_4, 0, _, _, 0
    f_addi_body st502_5, 0, _, _, 0
    f_add_rr_body st502_6, 0, _, _, 0
    f_add_rr_body st502_7, 0, _, _, 0
    f_ld_body st502_8, 0, _, _, 0
    f_ld_body st502_9, 0, _, _, 0
    f_add_ri_body st502_10, 0, _, _, 0
    f_add_ri_body st502_11, 0, _, _, 0
    f_sd_body st502_12, 0, _, _, 0
    f_jalr_cached_body st502_13, 1, _, _, 0
    f_add_rr_stub st502_0, 0
    f_sra_ri_stub st502_1, 0
    f_mov_const_stub st502_2, 0
    f_sll_ri_stub st502_3, 0
    f_addi_stub st502_4, 0
    f_addi_stub st502_5, 0
    f_add_rr_stub st502_6, 0
    f_add_rr_stub st502_7, 0
    f_ld_stub st502_8, 0
    f_ld_stub st502_9, 0
    f_add_ri_stub st502_10, 0
    f_add_ri_stub st502_11, 0
    f_sd_stub st502_12, 0
    f_jalr_cached_stub st502_13, 1
.gadget stitch_503
    f_add_ri_body st503_0, 0, _, _, 0
    f_lwu_body st503_1, 0, _, _, 0
    f_add_ri_body st503_2, 0, _, _, 0
    f_xor_ri_body st503_3, 1, _, _, 0
    f_add_ri_stub st503_0, 0
    f_lwu_stub st503_1, 0
    f_add_ri_stub st503_2, 0
    f_xor_ri_stub st503_3, 1
.gadget stitch_504
    f_sd_body st504_0, 0, _, _, 0
    f_ld_body st504_1, 0, _, _, 0
    f_sd_body st504_2, 0, _, _, 0
    f_addi_body st504_3, 0, _, _, 0
    f_ld_body st504_4, 1, _, _, 0
    f_sd_stub st504_0, 0
    f_ld_stub st504_1, 0
    f_sd_stub st504_2, 0
    f_addi_stub st504_3, 0
    f_ld_stub st504_4, 1
.gadget stitch_505
    f_sd_body st505_0, 0, _, _, 0
    f_addi_body st505_1, 0, _, _, 0
    f_add_ri_body st505_2, 0, _, _, 0
    f_jal_link_body st505_3, 1, _, _, 0
    f_sd_stub st505_0, 0
    f_addi_stub st505_1, 0
    f_add_ri_stub st505_2, 0
    f_jal_link_stub st505_3, 1
.gadget stitch_506
    f_subw_rr_body st506_0, 0, _, _, 0
    f_sll_srl_body st506_1, 0, _, _, 1
    f_bgeu_body st506_2, 1, _, 12, 0
    f_subw_rr_stub st506_0, 0
    f_sll_srl_stub st506_1, 0
    f_bgeu_stub st506_2, 1
.gadget stitch_507
    f_sll_ri_body st507_0, 0, _, _, 0
    f_add_rr_body st507_1, 0, _, _, 0
    f_srl_ri_body st507_2, 0, _, _, 0
    f_bgeu_body st507_3, 1, _, _, 0
    f_sll_ri_stub st507_0, 0
    f_add_rr_stub st507_1, 0
    f_srl_ri_stub st507_2, 0
    f_bgeu_stub st507_3, 1
.gadget stitch_508
    f_sllw_ri_body st508_0, 0, _, _, 1
    f_addw_rr_body st508_1, 0, 12, _, 0
    f_addw_ri_body st508_2, 0, _, _, 0
    f_sllw_ri_body st508_3, 0, _, _, 0
    f_sltu_ri_body st508_4, 0, _, _, 0
    f_addw_rr_body st508_5, 0, _, _, 0
    f_beq_body st508_6, 1, _, _, 0
    f_sllw_ri_stub st508_0, 0
    f_addw_rr_stub st508_1, 0
    f_addw_ri_stub st508_2, 0
    f_sllw_ri_stub st508_3, 0
    f_sltu_ri_stub st508_4, 0
    f_addw_rr_stub st508_5, 0
    f_beq_stub st508_6, 1
.gadget stitch_509
    f_mov_const_body st509_0, 0, _, _, 1
    f_sd_body st509_1, 0, 12, _, 0
    f_bne_body st509_2, 1, _, _, 0
    f_mov_const_stub st509_0, 0
    f_sd_stub st509_1, 0
    f_bne_stub st509_2, 1
.gadget stitch_510
    f_ld_body st510_0, 0, _, _, 1
    f_sd_body st510_1, 0, 12, _, 0
    f_mov_const_body st510_2, 0, _, _, 0
    f_sd_body st510_3, 0, _, _, 0
    f_add_ri_body st510_4, 0, _, _, 0
    f_add_ri_body st510_5, 0, _, _, 0
    f_beq_body st510_6, 1, _, _, 0
    f_ld_stub st510_0, 0
    f_sd_stub st510_1, 0
    f_mov_const_stub st510_2, 0
    f_sd_stub st510_3, 0
    f_add_ri_stub st510_4, 0
    f_add_ri_stub st510_5, 0
    f_beq_stub st510_6, 1
.gadget stitch_511
    f_ld_body st511_0, 0, _, _, 0
    f_addi_body st511_1, 0, _, _, 1
    f_sd_body st511_2, 0, _, 12, 0
    f_add_ri_body st511_3, 0, _, _, 0
    f_bne_body st511_4, 1, _, _, 0
    f_ld_stub st511_0, 0
    f_addi_stub st511_1, 0
    f_sd_stub st511_2, 0
    f_add_ri_stub st511_3, 0
    f_bne_stub st511_4, 1
.gadget stitch_512
    f_sd_body st512_0, 0, _, _, 0
    f_sw_body st512_1, 0, _, _, 0
    f_mov_const_body st512_2, 0, _, _, 0
    f_ld_body st512_3, 0, _, _, 0
    f_ld_body st512_4, 0, _, _, 1
    f_xor_rr_body st512_5, 0, 12, _, 0
    f_mov_const_body st512_6, 0, _, _, 0
    f_bne_body st512_7, 1, _, _, 0
    f_sd_stub st512_0, 0
    f_sw_stub st512_1, 0
    f_mov_const_stub st512_2, 0
    f_ld_stub st512_3, 0
    f_ld_stub st512_4, 0
    f_xor_rr_stub st512_5, 0
    f_mov_const_stub st512_6, 0
    f_bne_stub st512_7, 1
.gadget stitch_513
    f_ld_body st513_0, 0, _, _, 0
    f_mov_const_body st513_1, 0, _, _, 0
    f_addi_body st513_2, 1, _, _, 0
    f_ld_stub st513_0, 0
    f_mov_const_stub st513_1, 0
    f_addi_stub st513_2, 1
.gadget stitch_514
    f_addi_body st514_0, 0, _, _, 0
    f_mov_const_body st514_1, 0, _, _, 0
    f_bgeu_body st514_2, 1, _, _, 0
    f_addi_stub st514_0, 0
    f_mov_const_stub st514_1, 0
    f_bgeu_stub st514_2, 1
.gadget stitch_515
    f_addi_body st515_0, 0, _, _, 1
    f_sd_body st515_1, 0, _, 12, 0
    f_add_ri_body st515_2, 0, _, _, 0
    f_add_ri_body st515_3, 0, _, _, 0
    f_mov_const_body st515_4, 1, _, _, 0
    f_addi_stub st515_0, 0
    f_sd_stub st515_1, 0
    f_add_ri_stub st515_2, 0
    f_add_ri_stub st515_3, 0
    f_mov_const_stub st515_4, 1
.gadget stitch_516
    f_ld_body st516_0, 0, _, _, 1
    f_ld_body st516_1, 0, 12, _, 1
    f_srl_ri_body st516_2, 0, 12, _, 1
    f_andi_bnez_body st516_3, 1, 12, _, 0
    f_ld_stub st516_0, 0
    f_ld_stub st516_1, 0
    f_srl_ri_stub st516_2, 0
    f_andi_bnez_stub st516_3, 1
.gadget stitch_517
    f_lw_body st517_0, 0, _, _, 0
    f_lw_body st517_1, 0, _, _, 0
    f_bne_body st517_2, 1, _, _, 0
    f_lw_stub st517_0, 0
    f_lw_stub st517_1, 0
    f_bne_stub st517_2, 1
.gadget stitch_518
    f_ld_body st518_0, 0, _, _, 0
    f_srl_ri_body st518_1, 0, _, _, 0
    f_srl_ri_body st518_2, 0, _, _, 1
    f_sub_rr_body st518_3, 0, _, 12, 0
    f_sll_add_body st518_4, 0, _, _, 0
    f_ld_body st518_5, 0, _, _, 1
    f_andi_bnez_body st518_6, 1, 12, _, 0
    f_ld_stub st518_0, 0
    f_srl_ri_stub st518_1, 0
    f_srl_ri_stub st518_2, 0
    f_sub_rr_stub st518_3, 0
    f_sll_add_stub st518_4, 0
    f_ld_stub st518_5, 0
    f_andi_bnez_stub st518_6, 1
.gadget stitch_519
    f_addi_body st519_0, 0, _, _, 0
    f_lw_body st519_1, 0, _, _, 0
    f_add_ri_body st519_2, 0, _, _, 0
    f_add_ri_body st519_3, 0, _, _, 0
    f_bne_body st519_4, 1, _, _, 0
    f_addi_stub st519_0, 0
    f_lw_stub st519_1, 0
    f_add_ri_stub st519_2, 0
    f_add_ri_stub st519_3, 0
    f_bne_stub st519_4, 1
.gadget stitch_520
    f_mov_const_body st520_0, 0, _, _, 0
    f_add_ri_body st520_1, 0, _, _, 0
    f_beq_body st520_2, 1, _, _, 0
    f_mov_const_stub st520_0, 0
    f_add_ri_stub st520_1, 0
    f_beq_stub st520_2, 1
.gadget stitch_521
    f_ld_body st521_0, 0, _, _, 1
    f_sub_rr_body st521_1, 0, _, 12, 0
    f_ld_body st521_2, 0, _, _, 0
    f_sra_ri_body st521_3, 0, _, _, 1
    f_addw_ri_body st521_4, 0, 12, _, 1
    f_sd_body st521_5, 0, 12, _, 0
    f_jal_link_body st521_6, 1, _, _, 0
    f_ld_stub st521_0, 0
    f_sub_rr_stub st521_1, 0
    f_ld_stub st521_2, 0
    f_sra_ri_stub st521_3, 0
    f_addw_ri_stub st521_4, 0
    f_sd_stub st521_5, 0
    f_jal_link_stub st521_6, 1
.gadget stitch_522
    f_sd_body st522_0, 0, _, _, 0
    f_add_ri_body st522_1, 0, _, _, 0
    f_add_ri_body st522_2, 0, _, _, 0
    f_add_ri_body st522_3, 0, _, _, 0
    f_sd_body st522_4, 0, _, _, 0
    f_jalr_cached_body st522_5, 1, _, _, 0
    f_sd_stub st522_0, 0
    f_add_ri_stub st522_1, 0
    f_add_ri_stub st522_2, 0
    f_add_ri_stub st522_3, 0
    f_sd_stub st522_4, 0
    f_jalr_cached_stub st522_5, 1
.gadget stitch_523
    f_ld_body st523_0, 0, _, _, 0
    f_lbu_body st523_1, 0, _, _, 0
    f_mov_const_body st523_2, 0, _, _, 1
    f_and_rr_body st523_3, 0, _, 12, 0
    f_mov_const_body st523_4, 0, _, _, 0
    f_bne_body st523_5, 1, _, _, 0
    f_ld_stub st523_0, 0
    f_lbu_stub st523_1, 0
    f_mov_const_stub st523_2, 0
    f_and_rr_stub st523_3, 0
    f_mov_const_stub st523_4, 0
    f_bne_stub st523_5, 1
.gadget stitch_524
    f_mov_const_body st524_0, 0, _, _, 0
    f_ld_body st524_1, 0, _, _, 0
    f_add_rr_body st524_2, 0, _, _, 1
    f_srl_ri_body st524_3, 0, 12, _, 1
    f_bgeu_bk_body st524_4, 1, _, 12, 0
    f_mov_const_stub st524_0, 0
    f_ld_stub st524_1, 0
    f_add_rr_stub st524_2, 0
    f_srl_ri_stub st524_3, 0
    f_bgeu_bk_stub st524_4, 1
.gadget stitch_525
    f_ld_body st525_0, 0, _, _, 0
    f_mov_const_body st525_1, 0, _, _, 0
    f_b_body st525_2, 1, _, _, 0
    f_ld_stub st525_0, 0
    f_mov_const_stub st525_1, 0
    f_b_stub st525_2, 1
.gadget stitch_526
    f_sd_body st526_0, 0, _, _, 0
    f_add_ri_body st526_1, 0, _, _, 0
    f_jal_link_body st526_2, 1, _, _, 0
    f_sd_stub st526_0, 0
    f_add_ri_stub st526_1, 0
    f_jal_link_stub st526_2, 1
.gadget stitch_527
    f_mul_rr_body st527_0, 0, _, _, 0
    f_add_ri_body st527_1, 0, _, _, 0
    f_addi_body st527_2, 0, _, _, 1
    f_bgeu_body st527_3, 1, _, 12, 0
    f_mul_rr_stub st527_0, 0
    f_add_ri_stub st527_1, 0
    f_addi_stub st527_2, 0
    f_bgeu_stub st527_3, 1
.gadget stitch_528
    f_ld_body st528_0, 0, _, _, 0
    f_sll_ri_body st528_1, 0, _, _, 1
    f_addi_body st528_2, 0, 12, _, 0
    f_and_ri_body st528_3, 0, _, _, 1
    f_ld_body st528_4, 0, 12, _, 0
    f_sd_body st528_5, 0, _, _, 0
    f_addi_body st528_6, 1, _, _, 0
    f_ld_stub st528_0, 0
    f_sll_ri_stub st528_1, 0
    f_addi_stub st528_2, 0
    f_and_ri_stub st528_3, 0
    f_ld_stub st528_4, 0
    f_sd_stub st528_5, 0
    f_addi_stub st528_6, 1
.gadget stitch_529
    f_addw_ri_body st529_0, 0, _, _, 1
    f_sub_rr_body st529_1, 0, _, 12, 1
    f_sd_body st529_2, 0, 12, _, 0
    f_ld_body st529_3, 0, _, _, 0
    f_mov_const_body st529_4, 0, _, _, 1
    f_bltu_body st529_5, 1, _, 12, 0
    f_addw_ri_stub st529_0, 0
    f_sub_rr_stub st529_1, 0
    f_sd_stub st529_2, 0
    f_ld_stub st529_3, 0
    f_mov_const_stub st529_4, 0
    f_bltu_stub st529_5, 1
.gadget stitch_530
    f_ld_body st530_0, 0, _, _, 0
    f_addi_body st530_1, 0, _, _, 1
    f_sd_body st530_2, 0, _, 12, 0
    f_ld_body st530_3, 0, _, _, 0
    f_sd_body st530_4, 0, _, _, 0
    f_ld_body st530_5, 0, _, _, 0
    f_beq_body st530_6, 1, _, _, 0
    f_ld_stub st530_0, 0
    f_addi_stub st530_1, 0
    f_sd_stub st530_2, 0
    f_ld_stub st530_3, 0
    f_sd_stub st530_4, 0
    f_ld_stub st530_5, 0
    f_beq_stub st530_6, 1
.gadget stitch_531
    f_ld_body st531_0, 0, _, _, 0
    f_sll_srl_body st531_1, 0, _, _, 0
    f_ld_body st531_2, 0, _, _, 0
    f_sll_add_body st531_3, 0, _, _, 0
    f_b_body st531_4, 1, _, _, 0
    f_ld_stub st531_0, 0
    f_sll_srl_stub st531_1, 0
    f_ld_stub st531_2, 0
    f_sll_add_stub st531_3, 0
    f_b_stub st531_4, 1
.gadget stitch_532
    f_ld_body st532_0, 0, _, _, 0
    f_sll_add_body st532_1, 0, _, _, 0
    f_ld_body st532_2, 0, _, _, 0
    f_sll_ri_body st532_3, 0, _, _, 1
    f_addi_body st532_4, 0, 12, _, 1
    f_add_rr_body st532_5, 1, _, 12, 0
    f_ld_stub st532_0, 0
    f_sll_add_stub st532_1, 0
    f_ld_stub st532_2, 0
    f_sll_ri_stub st532_3, 0
    f_addi_stub st532_4, 0
    f_add_rr_stub st532_5, 1
.gadget stitch_533
    f_ld_body st533_0, 0, _, _, 0
    f_sll_ri_body st533_1, 0, _, _, 0
    f_sw_body st533_2, 0, _, _, 0
    f_addi_body st533_3, 0, _, _, 0
    f_sd_body st533_4, 0, _, _, 0
    f_srlw_ri_body st533_5, 0, _, _, 0
    f_add_rr_body st533_6, 0, _, _, 0
    f_sw_body st533_7, 0, _, _, 0
    f_addi_body st533_8, 0, _, _, 1
    f_sd_body st533_9, 0, 12, _, 0
    f_sll_ri_body st533_10, 0, _, _, 0
    f_srlw_ri_body st533_11, 0, _, _, 0
    f_sll_ri_body st533_12, 0, _, _, 0
    f_and_ri_body st533_13, 0, _, _, 0
    f_addi_body st533_14, 0, _, _, 0
    f_addw_ri_body st533_15, 0, _, _, 0
    f_sw_body st533_16, 0, _, _, 0
    f_add_rr_body st533_17, 0, _, _, 0
    f_addw_rr_body st533_18, 0, _, _, 0
    f_sd_body st533_19, 0, _, _, 0
    f_sll_ri_body st533_20, 0, _, _, 1
    f_srl_ri_body st533_21, 0, 12, _, 0
    f_and_ri_body st533_22, 0, _, _, 0
    f_add_rr_body st533_23, 0, _, _, 0
    f_sw_body st533_24, 0, _, _, 0
    f_addi_body st533_25, 0, _, _, 0
    f_sd_body st533_26, 0, _, _, 0
    f_b_body st533_27, 1, _, _, 0
    f_ld_stub st533_0, 0
    f_sll_ri_stub st533_1, 0
    f_sw_stub st533_2, 0
    f_addi_stub st533_3, 0
    f_sd_stub st533_4, 0
    f_srlw_ri_stub st533_5, 0
    f_add_rr_stub st533_6, 0
    f_sw_stub st533_7, 0
    f_addi_stub st533_8, 0
    f_sd_stub st533_9, 0
    f_sll_ri_stub st533_10, 0
    f_srlw_ri_stub st533_11, 0
    f_sll_ri_stub st533_12, 0
    f_and_ri_stub st533_13, 0
    f_addi_stub st533_14, 0
    f_addw_ri_stub st533_15, 0
    f_sw_stub st533_16, 0
    f_add_rr_stub st533_17, 0
    f_addw_rr_stub st533_18, 0
    f_sd_stub st533_19, 0
    f_sll_ri_stub st533_20, 0
    f_srl_ri_stub st533_21, 0
    f_and_ri_stub st533_22, 0
    f_add_rr_stub st533_23, 0
    f_sw_stub st533_24, 0
    f_addi_stub st533_25, 0
    f_sd_stub st533_26, 0
    f_b_stub st533_27, 1
.gadget stitch_534
    f_lw_body st534_0, 0, _, _, 1
    f_bgeu_bk_body st534_1, 1, _, 12, 0
    f_lw_stub st534_0, 0
    f_bgeu_bk_stub st534_1, 1
.gadget stitch_535
    f_srl_ri_body st535_0, 0, _, _, 0
    f_mov_const_body st535_1, 0, _, _, 0
    f_addi_body st535_2, 0, _, _, 0
    f_addw_ri_body st535_3, 0, _, _, 0
    f_bgeu_body st535_4, 1, _, _, 0
    f_srl_ri_stub st535_0, 0
    f_mov_const_stub st535_1, 0
    f_addi_stub st535_2, 0
    f_addw_ri_stub st535_3, 0
    f_bgeu_stub st535_4, 1
.gadget stitch_536
    f_sll_srl_body st536_0, 0, _, _, 1
    f_sll_ri_body st536_1, 0, 12, _, 1
    f_addi_body st536_2, 0, 12, _, 0
    f_add_ri_body st536_3, 0, _, _, 0
    f_add_ri_body st536_4, 0, _, _, 0
    f_add_rr_body st536_5, 0, _, _, 0
    f_add_ri_body st536_6, 0, _, _, 0
    f_add_ri_body st536_7, 0, _, _, 0
    f_add_ri_body st536_8, 0, _, _, 0
    f_sd_body st536_9, 0, _, _, 0
    f_jal_link_body st536_10, 1, _, _, 0
    f_sll_srl_stub st536_0, 0
    f_sll_ri_stub st536_1, 0
    f_addi_stub st536_2, 0
    f_add_ri_stub st536_3, 0
    f_add_ri_stub st536_4, 0
    f_add_rr_stub st536_5, 0
    f_add_ri_stub st536_6, 0
    f_add_ri_stub st536_7, 0
    f_add_ri_stub st536_8, 0
    f_sd_stub st536_9, 0
    f_jal_link_stub st536_10, 1
.gadget stitch_537
    f_ld_body st537_0, 0, _, _, 0
    f_mov_const_body st537_1, 0, _, _, 1
    f_and_rr_body st537_2, 0, _, 12, 0
    f_mov_const_body st537_3, 0, _, _, 1
    f_bne_bk_body st537_4, 1, _, 12, 0
    f_ld_stub st537_0, 0
    f_mov_const_stub st537_1, 0
    f_and_rr_stub st537_2, 0
    f_mov_const_stub st537_3, 0
    f_bne_bk_stub st537_4, 1
.gadget stitch_538
    f_ld_body st538_0, 0, _, _, 1
    f_lbu_body st538_1, 0, 12, _, 0
    f_sd_body st538_2, 0, _, _, 0
    f_and_ri_body st538_3, 0, _, _, 0
    f_jal_link_body st538_4, 1, _, _, 0
    f_ld_stub st538_0, 0
    f_lbu_stub st538_1, 0
    f_sd_stub st538_2, 0
    f_and_ri_stub st538_3, 0
    f_jal_link_stub st538_4, 1
.gadget stitch_539
    f_lw_body st539_0, 0, _, _, 1
    f_blt_ir_body st539_1, 1, 12, _, 0
    f_lw_stub st539_0, 0
    f_blt_ir_stub st539_1, 1
.gadget stitch_540
    f_add_rr_body st540_0, 0, _, _, 1
    f_sra_ri_body st540_1, 0, 12, _, 1
    f_xor_rr_body st540_2, 0, 12, _, 1
    f_sub_rr_body st540_3, 0, 12, _, 1
    f_bge_body st540_4, 1, 12, _, 0
    f_add_rr_stub st540_0, 0
    f_sra_ri_stub st540_1, 0
    f_xor_rr_stub st540_2, 0
    f_sub_rr_stub st540_3, 0
    f_bge_stub st540_4, 1
.gadget stitch_541
    f_lw_body st541_0, 0, _, _, 1
    f_addw_ri_body st541_1, 0, 12, _, 1
    f_sw_body st541_2, 0, 12, _, 0
    f_lbu_body st541_3, 0, _, _, 0
    f_addi_body st541_4, 0, _, _, 0
    f_beq_body st541_5, 1, _, _, 0
    f_lw_stub st541_0, 0
    f_addw_ri_stub st541_1, 0
    f_sw_stub st541_2, 0
    f_lbu_stub st541_3, 0
    f_addi_stub st541_4, 0
    f_beq_stub st541_5, 1
.gadget stitch_542
    f_ld_body st542_0, 0, _, _, 0
    f_ld_body st542_1, 0, _, _, 0
    f_addi_body st542_2, 0, _, _, 0
    f_andi_bnez_body st542_3, 1, _, _, 0
    f_ld_stub st542_0, 0
    f_ld_stub st542_1, 0
    f_addi_stub st542_2, 0
    f_andi_bnez_stub st542_3, 1
.gadget stitch_543
    f_mov_const_body st543_0, 0, _, _, 1
    f_add_ri_body st543_1, 0, 12, _, 0
    f_jalr_cached_body st543_2, 1, _, _, 0
    f_mov_const_stub st543_0, 0
    f_add_ri_stub st543_1, 0
    f_jalr_cached_stub st543_2, 1
.gadget stitch_544
    f_sll_ri_body st544_0, 0, _, _, 0
    f_sll_srl_body st544_1, 0, _, _, 0
    f_sllw_ri_body st544_2, 0, _, _, 1
    f_sw_body st544_3, 1, 12, _, 0
    f_sll_ri_stub st544_0, 0
    f_sll_srl_stub st544_1, 0
    f_sllw_ri_stub st544_2, 0
    f_sw_stub st544_3, 1
.gadget stitch_545
    f_sraw_ri_body st545_0, 0, _, _, 1
    f_xor_rr_body st545_1, 0, _, 12, 1
    f_subw_rr_body st545_2, 0, 12, _, 0
    f_b_body st545_3, 1, _, _, 0
    f_sraw_ri_stub st545_0, 0
    f_xor_rr_stub st545_1, 0
    f_subw_rr_stub st545_2, 0
    f_b_stub st545_3, 1
.gadget stitch_546
    f_mov_const_body st546_0, 0, _, _, 0
    f_addw_ri_body st546_1, 0, _, _, 0
    f_sub_rr_body st546_2, 0, _, _, 0
    f_and_rr_body st546_3, 0, _, _, 0
    f_bge_body st546_4, 1, _, _, 0
    f_mov_const_stub st546_0, 0
    f_addw_ri_stub st546_1, 0
    f_sub_rr_stub st546_2, 0
    f_and_rr_stub st546_3, 0
    f_bge_stub st546_4, 1
.gadget stitch_547
    f_lhu_body st547_0, 0, _, _, 1
    f_and_ri_body st547_1, 0, 12, _, 0
    f_sll_add_body st547_2, 0, _, _, 0
    f_ld_body st547_3, 0, _, _, 0
    f_srl_ri_body st547_4, 0, _, _, 0
    f_jalr_cached_body st547_5, 1, _, _, 0
    f_lhu_stub st547_0, 0
    f_and_ri_stub st547_1, 0
    f_sll_add_stub st547_2, 0
    f_ld_stub st547_3, 0
    f_srl_ri_stub st547_4, 0
    f_jalr_cached_stub st547_5, 1
.gadget stitch_548
    f_lw_body st548_0, 0, _, _, 0
    f_lw_body st548_1, 0, _, _, 0
    f_ld_body st548_2, 0, _, _, 0
    f_sw_body st548_3, 0, _, _, 0
    f_sd_body st548_4, 0, _, _, 0
    f_sll_ri_body st548_5, 0, _, _, 1
    f_bge_body st548_6, 1, 12, _, 0
    f_lw_stub st548_0, 0
    f_lw_stub st548_1, 0
    f_ld_stub st548_2, 0
    f_sw_stub st548_3, 0
    f_sd_stub st548_4, 0
    f_sll_ri_stub st548_5, 0
    f_bge_stub st548_6, 1
.gadget stitch_549
    f_lhu_body st549_0, 0, _, _, 1
    f_addw_ri_body st549_1, 0, 12, _, 1
    f_and_ri_body st549_2, 0, 12, _, 0
    f_lbu_body st549_3, 0, _, _, 1
    f_bne_bk_body st549_4, 1, 12, _, 0
    f_lhu_stub st549_0, 0
    f_addw_ri_stub st549_1, 0
    f_and_ri_stub st549_2, 0
    f_lbu_stub st549_3, 0
    f_bne_bk_stub st549_4, 1
.gadget stitch_550
    f_sll_add_body st550_0, 0, _, _, 0
    f_lhu_body st550_1, 0, _, _, 1
    f_sllw_ri_body st550_2, 0, 12, _, 1
    f_mul_rr_body st550_3, 0, _, 12, 0
    f_addi_body st550_4, 0, _, _, 0
    f_addi_body st550_5, 0, _, _, 0
    f_srl_ri_body st550_6, 0, _, _, 0
    f_mov_const_body st550_7, 0, _, _, 0
    f_add_rr_body st550_8, 0, _, _, 1
    f_add_rr_body st550_9, 0, 12, _, 0
    f_bgeu_body st550_10, 1, _, _, 0
    f_sll_add_stub st550_0, 0
    f_lhu_stub st550_1, 0
    f_sllw_ri_stub st550_2, 0
    f_mul_rr_stub st550_3, 0
    f_addi_stub st550_4, 0
    f_addi_stub st550_5, 0
    f_srl_ri_stub st550_6, 0
    f_mov_const_stub st550_7, 0
    f_add_rr_stub st550_8, 0
    f_add_rr_stub st550_9, 0
    f_bgeu_stub st550_10, 1
.gadget stitch_551
    f_lb_body st551_0, 0, _, _, 0
    f_addi_body st551_1, 0, _, _, 0
    f_sb_body st551_2, 0, _, _, 0
    f_addi_body st551_3, 0, _, _, 0
    f_bltu_bk_body st551_4, 1, _, _, 0
    f_lb_stub st551_0, 0
    f_addi_stub st551_1, 0
    f_sb_stub st551_2, 0
    f_addi_stub st551_3, 0
    f_bltu_bk_stub st551_4, 1
.gadget stitch_552
    f_ld_body st552_0, 0, _, _, 1
    f_and_ri_body st552_1, 0, 12, _, 1
    f_beq_body st552_2, 1, _, 12, 0
    f_ld_stub st552_0, 0
    f_and_ri_stub st552_1, 0
    f_beq_stub st552_2, 1
.gadget stitch_553
    f_ld_body st553_0, 0, _, _, 1
    f_bltu_body st553_1, 1, _, 12, 0
    f_ld_stub st553_0, 0
    f_bltu_stub st553_1, 1
.gadget stitch_554
    f_ld_body st554_0, 0, _, _, 0
    f_ld_body st554_1, 0, _, _, 0
    f_add_ri_body st554_2, 0, _, _, 0
    f_ld_body st554_3, 0, _, _, 0
    f_ld_body st554_4, 0, _, _, 0
    f_mov_const_body st554_5, 0, _, _, 0
    f_jalr_cached_body st554_6, 1, _, _, 0
    f_ld_stub st554_0, 0
    f_ld_stub st554_1, 0
    f_add_ri_stub st554_2, 0
    f_ld_stub st554_3, 0
    f_ld_stub st554_4, 0
    f_mov_const_stub st554_5, 0
    f_jalr_cached_stub st554_6, 1
.gadget stitch_555
    f_addw_ri_body st555_0, 0, _, _, 1
    f_and_ri_body st555_1, 0, 12, _, 1
    f_sb_body st555_2, 0, 12, _, 0
    f_lbu_body st555_3, 0, _, _, 0
    f_mov_const_body st555_4, 0, _, _, 0
    f_ld_body st555_5, 0, _, _, 0
    f_sll_rr_body st555_6, 0, _, _, 0
    f_sll_rr_body st555_7, 0, _, _, 0
    f_and_rr_body st555_8, 0, _, _, 1
    f_add_rr_body st555_9, 0, 12, _, 1
    f_sd_body st555_10, 0, 12, _, 0
    f_bne_bk_body st555_11, 1, _, _, 0
    f_addw_ri_stub st555_0, 0
    f_and_ri_stub st555_1, 0
    f_sb_stub st555_2, 0
    f_lbu_stub st555_3, 0
    f_mov_const_stub st555_4, 0
    f_ld_stub st555_5, 0
    f_sll_rr_stub st555_6, 0
    f_sll_rr_stub st555_7, 0
    f_and_rr_stub st555_8, 0
    f_add_rr_stub st555_9, 0
    f_sd_stub st555_10, 0
    f_bne_bk_stub st555_11, 1
.gadget stitch_556
    f_srl_ri_body st556_0, 0, _, _, 0
    f_sll_add_body st556_1, 0, _, _, 0
    f_sll_ri_body st556_2, 0, _, _, 1
    f_sub_rr_body st556_3, 0, _, 12, 1
    f_addw_ri_body st556_4, 0, 12, _, 1
    f_sb_body st556_5, 0, 12, _, 0
    f_add_ri_body st556_6, 0, _, _, 1
    f_bltu_bk_body st556_7, 1, _, 12, 0
    f_srl_ri_stub st556_0, 0
    f_sll_add_stub st556_1, 0
    f_sll_ri_stub st556_2, 0
    f_sub_rr_stub st556_3, 0
    f_addw_ri_stub st556_4, 0
    f_sb_stub st556_5, 0
    f_add_ri_stub st556_6, 0
    f_bltu_bk_stub st556_7, 1
.gadget stitch_557
    f_addi_body st557_0, 0, _, _, 0
    f_add_ri_body st557_1, 0, _, _, 0
    f_jal_link_body st557_2, 1, _, _, 0
    f_addi_stub st557_0, 0
    f_add_ri_stub st557_1, 0
    f_jal_link_stub st557_2, 1
.gadget stitch_558
    f_sll_add_body st558_0, 0, _, _, 0
    f_ld_body st558_1, 0, _, _, 0
    f_addw_ri_body st558_2, 0, _, _, 1
    f_and_ri_body st558_3, 0, 12, _, 0
    f_addi_body st558_4, 0, _, _, 1
    f_sd_body st558_5, 0, 12, _, 0
    f_sb_body st558_6, 0, _, _, 0
    f_sll_ri_body st558_7, 0, _, _, 0
    f_bgeu_body st558_8, 1, _, _, 0
    f_sll_add_stub st558_0, 0
    f_ld_stub st558_1, 0
    f_addw_ri_stub st558_2, 0
    f_and_ri_stub st558_3, 0
    f_addi_stub st558_4, 0
    f_sd_stub st558_5, 0
    f_sb_stub st558_6, 0
    f_sll_ri_stub st558_7, 0
    f_bgeu_stub st558_8, 1
.gadget stitch_559
    f_ld_body st559_0, 0, _, _, 1
    f_srl_rr_body st559_1, 0, 12, _, 1
    f_and_ri_body st559_2, 0, 12, _, 0
    f_sll_add_body st559_3, 0, _, _, 0
    f_ld_body st559_4, 0, _, _, 0
    f_sd_body st559_5, 0, _, _, 0
    f_and_ri_body st559_6, 0, _, _, 0
    f_and_ri_body st559_7, 0, _, _, 1
    f_addi_body st559_8, 0, 12, _, 0
    f_add_ri_body st559_9, 0, _, _, 0
    f_bne_body st559_10, 1, _, _, 0
    f_ld_stub st559_0, 0
    f_srl_rr_stub st559_1, 0
    f_and_ri_stub st559_2, 0
    f_sll_add_stub st559_3, 0
    f_ld_stub st559_4, 0
    f_sd_stub st559_5, 0
    f_and_ri_stub st559_6, 0
    f_and_ri_stub st559_7, 0
    f_addi_stub st559_8, 0
    f_add_ri_stub st559_9, 0
    f_bne_stub st559_10, 1
.gadget stitch_560
    f_lw_body st560_0, 0, _, _, 0
    f_jal_link_body st560_1, 1, _, _, 0
    f_lw_stub st560_0, 0
    f_jal_link_stub st560_1, 1
.gadget stitch_561
    f_ld_body st561_0, 0, _, _, 0
    f_ld_body st561_1, 0, _, _, 0
    f_ld_body st561_2, 0, _, _, 0
    f_add_ri_body st561_3, 0, _, _, 0
    f_jalr_cached_body st561_4, 1, _, _, 0
    f_ld_stub st561_0, 0
    f_ld_stub st561_1, 0
    f_ld_stub st561_2, 0
    f_add_ri_stub st561_3, 0
    f_jalr_cached_stub st561_4, 1
.gadget stitch_562
    f_sll_ri_body st562_0, 0, _, _, 1
    f_srl_ri_body st562_1, 0, 12, _, 1
    f_bne_body st562_2, 1, 12, _, 0
    f_sll_ri_stub st562_0, 0
    f_srl_ri_stub st562_1, 0
    f_bne_stub st562_2, 1
.gadget stitch_563
    f_lbu_body st563_0, 0, _, _, 0
    f_addi_body st563_1, 0, _, _, 0
    f_sll_ri_body st563_2, 0, _, _, 1
    f_addi_body st563_3, 0, 12, _, 1
    f_add_rr_body st563_4, 0, 12, _, 0
    f_beq_body st563_5, 1, _, _, 0
    f_lbu_stub st563_0, 0
    f_addi_stub st563_1, 0
    f_sll_ri_stub st563_2, 0
    f_addi_stub st563_3, 0
    f_add_rr_stub st563_4, 0
    f_beq_stub st563_5, 1
.gadget stitch_564
    f_add_ri_body st564_0, 0, _, _, 0
    f_and_ri_body st564_1, 0, _, _, 0
    f_b_body st564_2, 1, _, _, 0
    f_add_ri_stub st564_0, 0
    f_and_ri_stub st564_1, 0
    f_b_stub st564_2, 1
.gadget stitch_565
    f_sll_add_body st565_0, 0, _, _, 0
    f_ld_body st565_1, 0, _, _, 1
    f_beq_body st565_2, 1, 12, _, 0
    f_sll_add_stub st565_0, 0
    f_ld_stub st565_1, 0
    f_beq_stub st565_2, 1
.gadget stitch_566
    f_sll_ri_body st566_0, 0, _, _, 1
    f_addi_body st566_1, 0, 12, _, 1
    f_add_rr_body st566_2, 0, 12, _, 0
    f_ld_body st566_3, 0, _, _, 0
    f_ld_body st566_4, 0, _, _, 0
    f_sd_body st566_5, 0, _, _, 0
    f_sd_body st566_6, 0, _, _, 0
    f_addi_body st566_7, 0, _, _, 0
    f_sll_ri_body st566_8, 0, _, _, 0
    f_sd_body st566_9, 0, _, _, 0
    f_srl_ri_body st566_10, 0, _, _, 0
    f_addi_body st566_11, 0, _, _, 0
    f_bne_body st566_12, 1, _, _, 0
    f_sll_ri_stub st566_0, 0
    f_addi_stub st566_1, 0
    f_add_rr_stub st566_2, 0
    f_ld_stub st566_3, 0
    f_ld_stub st566_4, 0
    f_sd_stub st566_5, 0
    f_sd_stub st566_6, 0
    f_addi_stub st566_7, 0
    f_sll_ri_stub st566_8, 0
    f_sd_stub st566_9, 0
    f_srl_ri_stub st566_10, 0
    f_addi_stub st566_11, 0
    f_bne_stub st566_12, 1
.gadget stitch_567
    f_mov_const_body st567_0, 0, _, _, 1
    f_sll_ri_body st567_1, 0, 12, _, 0
    f_mov_const_body st567_2, 0, _, _, 0
    f_sra_ri_body st567_3, 0, _, _, 1
    f_and_rr_body st567_4, 0, 12, _, 0
    f_and_rr_body st567_5, 0, _, _, 0
    f_sll_ri_body st567_6, 0, _, _, 0
    f_sll_ri_body st567_7, 0, _, _, 0
    f_beq_body st567_8, 1, _, _, 0
    f_mov_const_stub st567_0, 0
    f_sll_ri_stub st567_1, 0
    f_mov_const_stub st567_2, 0
    f_sra_ri_stub st567_3, 0
    f_and_rr_stub st567_4, 0
    f_and_rr_stub st567_5, 0
    f_sll_ri_stub st567_6, 0
    f_sll_ri_stub st567_7, 0
    f_beq_stub st567_8, 1
.gadget stitch_568
    f_add_ri_body st568_0, 0, _, _, 0
    f_addi_body st568_1, 0, _, _, 0
    f_ld_body st568_2, 0, _, _, 0
    f_add_ri_body st568_3, 0, _, _, 0
    f_sw_body st568_4, 0, _, _, 0
    f_and_ri_body st568_5, 0, _, _, 0
    f_add_ri_body st568_6, 0, _, _, 0
    f_add_ri_body st568_7, 0, _, _, 0
    f_add_ri_body st568_8, 0, _, _, 0
    f_add_ri_body st568_9, 0, _, _, 0
    f_and_ri_body st568_10, 0, _, _, 0
    f_bne_body st568_11, 1, _, _, 0
    f_add_ri_stub st568_0, 0
    f_addi_stub st568_1, 0
    f_ld_stub st568_2, 0
    f_add_ri_stub st568_3, 0
    f_sw_stub st568_4, 0
    f_and_ri_stub st568_5, 0
    f_add_ri_stub st568_6, 0
    f_add_ri_stub st568_7, 0
    f_add_ri_stub st568_8, 0
    f_add_ri_stub st568_9, 0
    f_and_ri_stub st568_10, 0
    f_bne_stub st568_11, 1
.gadget stitch_569
    f_mov_const_body st569_0, 0, _, _, 0
    f_subw_rr_body st569_1, 0, _, _, 0
    f_addi_body st569_2, 0, _, _, 1
    f_bltu_bk_body st569_3, 1, 12, _, 0
    f_mov_const_stub st569_0, 0
    f_subw_rr_stub st569_1, 0
    f_addi_stub st569_2, 0
    f_bltu_bk_stub st569_3, 1
.gadget stitch_570
    f_sb_body st570_0, 0, _, _, 0
    f_sd_body st570_1, 0, _, _, 0
    f_beq_bk_body st570_2, 1, _, _, 0
    f_sb_stub st570_0, 0
    f_sd_stub st570_1, 0
    f_beq_bk_stub st570_2, 1
.gadget stitch_571
    f_addw_ri_body st571_0, 0, _, _, 1
    f_and_ri_body st571_1, 0, 12, _, 1
    f_bgeu_body st571_2, 1, _, 12, 0
    f_addw_ri_stub st571_0, 0
    f_and_ri_stub st571_1, 0
    f_bgeu_stub st571_2, 1
.gadget stitch_572
    f_mov_const_body st572_0, 0, _, _, 0
    f_mov_const_body st572_1, 0, _, _, 0
    f_lbu_body st572_2, 0, _, _, 1
    f_beq_body st572_3, 1, 12, _, 0
    f_mov_const_stub st572_0, 0
    f_mov_const_stub st572_1, 0
    f_lbu_stub st572_2, 0
    f_beq_stub st572_3, 1
.gadget stitch_573
    f_ld_body st573_0, 0, _, _, 1
    f_xor_rr_body st573_1, 0, _, 12, 1
    f_add_rr_body st573_2, 0, 12, _, 0
    f_xor_ri_body st573_3, 1, _, _, 0
    f_ld_stub st573_0, 0
    f_xor_rr_stub st573_1, 0
    f_add_rr_stub st573_2, 0
    f_xor_ri_stub st573_3, 1
.gadget stitch_574
    f_addw_ri_body st574_0, 0, _, _, 1
    f_and_ri_body st574_1, 0, 12, _, 1
    f_addi_body st574_2, 0, 12, _, 1
    f_beq_body st574_3, 1, 12, _, 0
    f_addw_ri_stub st574_0, 0
    f_and_ri_stub st574_1, 0
    f_addi_stub st574_2, 0
    f_beq_stub st574_3, 1
.gadget stitch_575
    f_lw_body st575_0, 0, _, _, 0
    f_lw_body st575_1, 0, _, _, 1
    f_subw_rr_body st575_2, 0, _, 12, 1
    f_bne_body st575_3, 1, 12, _, 0
    f_lw_stub st575_0, 0
    f_lw_stub st575_1, 0
    f_subw_rr_stub st575_2, 0
    f_bne_stub st575_3, 1
.gadget stitch_576
    f_sra_ri_body st576_0, 0, _, _, 1
    f_and_ri_body st576_1, 0, 12, _, 1
    f_beq_ri_body st576_2, 1, 12, _, 0
    f_sra_ri_stub st576_0, 0
    f_and_ri_stub st576_1, 0
    f_beq_ri_stub st576_2, 1
.gadget stitch_577
    f_ld_body st577_0, 0, _, _, 0
    f_mov_const_body st577_1, 0, _, _, 0
    f_addi_body st577_2, 0, _, _, 0
    f_ld_body st577_3, 0, _, _, 1
    f_sllw_rr_body st577_4, 0, _, 12, 1
    f_addw_ri_body st577_5, 1, 12, _, 0
    f_ld_stub st577_0, 0
    f_mov_const_stub st577_1, 0
    f_addi_stub st577_2, 0
    f_ld_stub st577_3, 0
    f_sllw_rr_stub st577_4, 0
    f_addw_ri_stub st577_5, 1
.gadget stitch_578
    f_sll_ri_body st578_0, 0, _, _, 0
    f_sll_ri_body st578_1, 0, _, _, 0
    f_sll_ri_body st578_2, 0, _, _, 0
    f_sll_ri_body st578_3, 0, _, _, 0
    f_srl_ri_body st578_4, 0, _, _, 0
    f_srl_ri_body st578_5, 0, _, _, 0
    f_srl_ri_body st578_6, 0, _, _, 0
    f_srl_ri_body st578_7, 0, _, _, 0
    f_srl_ri_body st578_8, 0, _, _, 0
    f_add_rr_body st578_9, 0, _, _, 0
    f_srl_ri_body st578_10, 0, _, _, 0
    f_add_rr_body st578_11, 0, _, _, 0
    f_mul_rr_body st578_12, 0, _, _, 0
    f_mul_rr_body st578_13, 0, _, _, 0
    f_add_ri_body st578_14, 0, _, _, 0
    f_srl_ri_body st578_15, 0, _, _, 0
    f_mul_rr_body st578_16, 0, _, _, 0
    f_mul_rr_body st578_17, 0, _, _, 0
    f_add_rr_body st578_18, 0, _, _, 1
    f_add_rr_body st578_19, 0, _, 12, 0
    f_add_ri_body st578_20, 0, _, _, 0
    f_bgeu_body st578_21, 1, _, _, 0
    f_sll_ri_stub st578_0, 0
    f_sll_ri_stub st578_1, 0
    f_sll_ri_stub st578_2, 0
    f_sll_ri_stub st578_3, 0
    f_srl_ri_stub st578_4, 0
    f_srl_ri_stub st578_5, 0
    f_srl_ri_stub st578_6, 0
    f_srl_ri_stub st578_7, 0
    f_srl_ri_stub st578_8, 0
    f_add_rr_stub st578_9, 0
    f_srl_ri_stub st578_10, 0
    f_add_rr_stub st578_11, 0
    f_mul_rr_stub st578_12, 0
    f_mul_rr_stub st578_13, 0
    f_add_ri_stub st578_14, 0
    f_srl_ri_stub st578_15, 0
    f_mul_rr_stub st578_16, 0
    f_mul_rr_stub st578_17, 0
    f_add_rr_stub st578_18, 0
    f_add_rr_stub st578_19, 0
    f_add_ri_stub st578_20, 0
    f_bgeu_stub st578_21, 1
.gadget stitch_579
    f_add_rr_body st579_0, 0, _, _, 0
    f_sltu_ri_body st579_1, 0, _, _, 0
    f_add_rr_body st579_2, 0, _, _, 0
    f_sltu_rr_body st579_3, 0, _, _, 0
    f_sltu_rr_body st579_4, 0, _, _, 0
    f_sll_ri_body st579_5, 0, _, _, 0
    f_and_rr_body st579_6, 0, _, _, 0
    f_add_rr_body st579_7, 0, _, _, 0
    f_or_rr_body st579_8, 0, _, _, 0
    f_or_rr_body st579_9, 0, _, _, 0
    f_sub_rr_body st579_10, 0, _, _, 0
    f_sltu_rr_body st579_11, 0, _, _, 0
    f_srl_ri_body st579_12, 0, _, _, 0
    f_sll_ri_body st579_13, 0, _, _, 0
    f_sll_ri_body st579_14, 0, _, _, 0
    f_or_rr_body st579_15, 0, _, _, 0
    f_srl_ri_body st579_16, 0, _, _, 0
    f_or_rr_body st579_17, 0, _, _, 0
    f_sll_ri_body st579_18, 0, _, _, 0
    f_or_rr_body st579_19, 0, _, _, 0
    f_blt_body st579_20, 1, _, _, 0
    f_add_rr_stub st579_0, 0
    f_sltu_ri_stub st579_1, 0
    f_add_rr_stub st579_2, 0
    f_sltu_rr_stub st579_3, 0
    f_sltu_rr_stub st579_4, 0
    f_sll_ri_stub st579_5, 0
    f_and_rr_stub st579_6, 0
    f_add_rr_stub st579_7, 0
    f_or_rr_stub st579_8, 0
    f_or_rr_stub st579_9, 0
    f_sub_rr_stub st579_10, 0
    f_sltu_rr_stub st579_11, 0
    f_srl_ri_stub st579_12, 0
    f_sll_ri_stub st579_13, 0
    f_sll_ri_stub st579_14, 0
    f_or_rr_stub st579_15, 0
    f_srl_ri_stub st579_16, 0
    f_or_rr_stub st579_17, 0
    f_sll_ri_stub st579_18, 0
    f_or_rr_stub st579_19, 0
    f_blt_stub st579_20, 1
.gadget stitch_580
    f_add_rr_body st580_0, 0, _, _, 0
    f_and_rr_body st580_1, 0, _, _, 1
    f_addw_ri_body st580_2, 1, 12, _, 0
    f_add_rr_stub st580_0, 0
    f_and_rr_stub st580_1, 0
    f_addw_ri_stub st580_2, 1
.gadget stitch_581
    f_subw_rr_body st581_0, 0, _, _, 0
    f_lw_body st581_1, 0, _, _, 1
    f_add_ri_body st581_2, 0, 12, _, 0
    f_bgeu_body st581_3, 1, _, _, 0
    f_subw_rr_stub st581_0, 0
    f_lw_stub st581_1, 0
    f_add_ri_stub st581_2, 0
    f_bgeu_stub st581_3, 1
.gadget stitch_582
    f_add_ri_body st582_0, 0, _, _, 1
    f_subw_rr_body st582_1, 0, _, 12, 0
    f_subw_rr_body st582_2, 0, _, _, 0
    f_bgeu_body st582_3, 1, _, _, 0
    f_add_ri_stub st582_0, 0
    f_subw_rr_stub st582_1, 0
    f_subw_rr_stub st582_2, 0
    f_bgeu_stub st582_3, 1
.gadget stitch_583
    f_sltu_ri_body st583_0, 0, _, _, 0
    f_addi_body st583_1, 0, _, _, 0
    f_beq_body st583_2, 1, _, _, 0
    f_sltu_ri_stub st583_0, 0
    f_addi_stub st583_1, 0
    f_beq_stub st583_2, 1
.gadget stitch_584
    f_lbu_body st584_0, 0, _, _, 0
    f_lbu_body st584_1, 0, _, _, 0
    f_lbu_body st584_2, 0, _, _, 0
    f_lbu_body st584_3, 0, _, _, 0
    f_lbu_body st584_4, 0, _, _, 0
    f_lbu_body st584_5, 0, _, _, 0
    f_lbu_body st584_6, 0, _, _, 0
    f_sb_body st584_7, 0, _, _, 0
    f_sb_body st584_8, 0, _, _, 0
    f_sb_body st584_9, 0, _, _, 0
    f_sb_body st584_10, 0, _, _, 0
    f_sb_body st584_11, 0, _, _, 0
    f_sb_body st584_12, 0, _, _, 0
    f_sb_body st584_13, 0, _, _, 0
    f_lbu_body st584_14, 0, _, _, 1
    f_sb_body st584_15, 0, 12, _, 0
    f_ld_body st584_16, 0, _, _, 1
    f_lw_body st584_17, 0, 12, _, 1
    f_bge_body st584_18, 1, 12, _, 0
    f_lbu_stub st584_0, 0
    f_lbu_stub st584_1, 0
    f_lbu_stub st584_2, 0
    f_lbu_stub st584_3, 0
    f_lbu_stub st584_4, 0
    f_lbu_stub st584_5, 0
    f_lbu_stub st584_6, 0
    f_sb_stub st584_7, 0
    f_sb_stub st584_8, 0
    f_sb_stub st584_9, 0
    f_sb_stub st584_10, 0
    f_sb_stub st584_11, 0
    f_sb_stub st584_12, 0
    f_sb_stub st584_13, 0
    f_lbu_stub st584_14, 0
    f_sb_stub st584_15, 0
    f_ld_stub st584_16, 0
    f_lw_stub st584_17, 0
    f_bge_stub st584_18, 1
.gadget stitch_585
    f_lw_body st585_0, 0, _, _, 0
    f_sw_body st585_1, 0, _, _, 0
    f_bgeu_body st585_2, 1, _, _, 0
    f_lw_stub st585_0, 0
    f_sw_stub st585_1, 0
    f_bgeu_stub st585_2, 1
.gadget stitch_586
    f_mov_const_body st586_0, 0, _, _, 0
    f_add_ri_body st586_1, 0, _, _, 0
    f_bltu_body st586_2, 1, _, _, 0
    f_mov_const_stub st586_0, 0
    f_add_ri_stub st586_1, 0
    f_bltu_stub st586_2, 1
.gadget stitch_587
    f_ld_body st587_0, 0, _, _, 0
    f_add_ri_body st587_1, 0, _, _, 0
    f_add_ri_body st587_2, 0, _, _, 0
    f_add_ri_body st587_3, 0, _, _, 0
    f_jal_link_body st587_4, 1, _, _, 0
    f_ld_stub st587_0, 0
    f_add_ri_stub st587_1, 0
    f_add_ri_stub st587_2, 0
    f_add_ri_stub st587_3, 0
    f_jal_link_stub st587_4, 1
.gadget stitch_588
    f_addi_body st588_0, 0, _, _, 0
    f_add_rr_body st588_1, 0, _, _, 0
    f_add_rr_body st588_2, 0, _, _, 0
    f_sra_ri_body st588_3, 0, _, _, 0
    f_lb_body st588_4, 0, _, _, 0
    f_xor_rr_body st588_5, 0, _, _, 1
    f_sub_rr_body st588_6, 0, 12, _, 1
    f_blt_body st588_7, 1, _, 12, 0
    f_addi_stub st588_0, 0
    f_add_rr_stub st588_1, 0
    f_add_rr_stub st588_2, 0
    f_sra_ri_stub st588_3, 0
    f_lb_stub st588_4, 0
    f_xor_rr_stub st588_5, 0
    f_sub_rr_stub st588_6, 0
    f_blt_stub st588_7, 1
.gadget stitch_589
    f_addi_body st589_0, 0, _, _, 1
    f_sd_body st589_1, 0, _, 12, 0
    f_add_ri_body st589_2, 0, _, _, 0
    f_sll_srl_body st589_3, 0, _, _, 0
    f_sd_body st589_4, 0, _, _, 0
    f_jal_link_body st589_5, 1, _, _, 0
    f_addi_stub st589_0, 0
    f_sd_stub st589_1, 0
    f_add_ri_stub st589_2, 0
    f_sll_srl_stub st589_3, 0
    f_sd_stub st589_4, 0
    f_jal_link_stub st589_5, 1
.gadget stitch_590
    f_mov_const_body st590_0, 0, _, _, 1
    f_subw_rr_body st590_1, 0, 12, _, 1
    f_srlw_rr_body st590_2, 0, _, 12, 0
    f_add_ri_body st590_3, 0, _, _, 0
    f_jal_link_body st590_4, 1, _, _, 0
    f_mov_const_stub st590_0, 0
    f_subw_rr_stub st590_1, 0
    f_srlw_rr_stub st590_2, 0
    f_add_ri_stub st590_3, 0
    f_jal_link_stub st590_4, 1
.gadget stitch_591
    f_lw_body st591_0, 0, _, _, 0
    f_lw_body st591_1, 0, _, _, 1
    f_blt_body st591_2, 1, 12, _, 0
    f_lw_stub st591_0, 0
    f_lw_stub st591_1, 0
    f_blt_stub st591_2, 1
.gadget stitch_592
    f_lw_body st592_0, 0, _, _, 0
    f_add_ri_body st592_1, 0, _, _, 0
    f_ld_body st592_2, 0, _, _, 0
    f_sll_ri_body st592_3, 0, _, _, 1
    f_srl_ri_body st592_4, 0, 12, _, 0
    f_blt_body st592_5, 1, _, _, 0
    f_lw_stub st592_0, 0
    f_add_ri_stub st592_1, 0
    f_ld_stub st592_2, 0
    f_sll_ri_stub st592_3, 0
    f_srl_ri_stub st592_4, 0
    f_blt_stub st592_5, 1
.gadget stitch_593
    f_and_ri_body st593_0, 0, _, _, 0
    f_add_rr_body st593_1, 0, _, _, 1
    f_sd_body st593_2, 1, 12, _, 0
    f_and_ri_stub st593_0, 0
    f_add_rr_stub st593_1, 0
    f_sd_stub st593_2, 1
.gadget stitch_594
    f_ld_body st594_0, 0, _, _, 1
    f_ld_body st594_1, 0, 12, _, 1
    f_sll_ri_body st594_2, 0, 12, _, 1
    f_bge_body st594_3, 1, 12, _, 0
    f_ld_stub st594_0, 0
    f_ld_stub st594_1, 0
    f_sll_ri_stub st594_2, 0
    f_bge_stub st594_3, 1
.gadget stitch_595
    f_ld_body st595_0, 0, _, _, 1
    f_andi_beqz_body st595_1, 1, 12, _, 0
    f_ld_stub st595_0, 0
    f_andi_beqz_stub st595_1, 1
.gadget stitch_596
    f_ld_body st596_0, 0, _, _, 0
    f_sll_add_body st596_1, 0, _, _, 0
    f_add_ri_body st596_2, 0, _, _, 0
    f_add_ri_body st596_3, 0, _, _, 0
    f_add_rr_body st596_4, 0, _, _, 0
    f_ld_body st596_5, 0, _, _, 0
    f_jalr_cached_body st596_6, 1, _, _, 0
    f_ld_stub st596_0, 0
    f_sll_add_stub st596_1, 0
    f_add_ri_stub st596_2, 0
    f_add_ri_stub st596_3, 0
    f_add_rr_stub st596_4, 0
    f_ld_stub st596_5, 0
    f_jalr_cached_stub st596_6, 1
.gadget stitch_597
    f_add_ri_body st597_0, 0, _, _, 0
    f_add_ri_body st597_1, 0, _, _, 0
    f_add_ri_body st597_2, 0, _, _, 0
    f_add_ri_body st597_3, 0, _, _, 0
    f_add_ri_body st597_4, 0, _, _, 0
    f_add_ri_body st597_5, 0, _, _, 0
    f_add_ri_body st597_6, 0, _, _, 0
    f_add_ri_body st597_7, 0, _, _, 0
    f_srlw_ri_body st597_8, 0, _, _, 0
    f_sllw_ri_body st597_9, 0, _, _, 1
    f_addw_rr_body st597_10, 0, 12, _, 0
    f_srlw_ri_body st597_11, 0, _, _, 0
    f_sllw_ri_body st597_12, 0, _, _, 1
    f_addw_rr_body st597_13, 0, 12, _, 1
    f_xor_rr_body st597_14, 0, _, 12, 0
    f_srlw_ri_body st597_15, 0, _, _, 0
    f_sllw_ri_body st597_16, 0, _, _, 1
    f_addw_rr_body st597_17, 0, 12, _, 1
    f_xor_rr_body st597_18, 0, 12, _, 0
    f_xor_ri_body st597_19, 1, _, _, 0
    f_add_ri_stub st597_0, 0
    f_add_ri_stub st597_1, 0
    f_add_ri_stub st597_2, 0
    f_add_ri_stub st597_3, 0
    f_add_ri_stub st597_4, 0
    f_add_ri_stub st597_5, 0
    f_add_ri_stub st597_6, 0
    f_add_ri_stub st597_7, 0
    f_srlw_ri_stub st597_8, 0
    f_sllw_ri_stub st597_9, 0
    f_addw_rr_stub st597_10, 0
    f_srlw_ri_stub st597_11, 0
    f_sllw_ri_stub st597_12, 0
    f_addw_rr_stub st597_13, 0
    f_xor_rr_stub st597_14, 0
    f_srlw_ri_stub st597_15, 0
    f_sllw_ri_stub st597_16, 0
    f_addw_rr_stub st597_17, 0
    f_xor_rr_stub st597_18, 0
    f_xor_ri_stub st597_19, 1
.gadget stitch_598
    f_lw_body st598_0, 0, _, _, 0
    f_srlw_ri_body st598_1, 0, _, _, 0
    f_sllw_ri_body st598_2, 0, _, _, 0
    f_srlw_ri_body st598_3, 0, _, _, 0
    f_addw_rr_body st598_4, 0, _, _, 0
    f_sllw_ri_body st598_5, 0, _, _, 1
    f_addw_rr_body st598_6, 0, 12, _, 1
    f_xor_rr_body st598_7, 0, _, 12, 0
    f_srlw_ri_body st598_8, 0, _, _, 0
    f_lw_body st598_9, 0, _, _, 0
    f_xor_rr_body st598_10, 0, _, _, 0
    f_lw_body st598_11, 0, _, _, 0
    f_srlw_ri_body st598_12, 0, _, _, 0
    f_addi_body st598_13, 0, _, _, 0
    f_addw_rr_body st598_14, 0, _, _, 1
    f_addw_rr_body st598_15, 0, _, 12, 0
    f_srlw_ri_body st598_16, 0, _, _, 0
    f_sllw_ri_body st598_17, 0, _, _, 1
    f_addw_rr_body st598_18, 0, 12, _, 0
    f_sllw_ri_body st598_19, 0, _, _, 1
    f_addw_rr_body st598_20, 0, 12, _, 1
    f_xor_rr_body st598_21, 0, _, 12, 0
    f_srlw_ri_body st598_22, 0, _, _, 1
    f_xor_rr_body st598_23, 0, 12, _, 1
    f_addw_rr_body st598_24, 0, 12, _, 1
    f_sw_body st598_25, 0, 12, _, 0
    f_bne_bk_body st598_26, 1, _, _, 0
    f_lw_stub st598_0, 0
    f_srlw_ri_stub st598_1, 0
    f_sllw_ri_stub st598_2, 0
    f_srlw_ri_stub st598_3, 0
    f_addw_rr_stub st598_4, 0
    f_sllw_ri_stub st598_5, 0
    f_addw_rr_stub st598_6, 0
    f_xor_rr_stub st598_7, 0
    f_srlw_ri_stub st598_8, 0
    f_lw_stub st598_9, 0
    f_xor_rr_stub st598_10, 0
    f_lw_stub st598_11, 0
    f_srlw_ri_stub st598_12, 0
    f_addi_stub st598_13, 0
    f_addw_rr_stub st598_14, 0
    f_addw_rr_stub st598_15, 0
    f_srlw_ri_stub st598_16, 0
    f_sllw_ri_stub st598_17, 0
    f_addw_rr_stub st598_18, 0
    f_sllw_ri_stub st598_19, 0
    f_addw_rr_stub st598_20, 0
    f_xor_rr_stub st598_21, 0
    f_srlw_ri_stub st598_22, 0
    f_xor_rr_stub st598_23, 0
    f_addw_rr_stub st598_24, 0
    f_sw_stub st598_25, 0
    f_bne_bk_stub st598_26, 1
.gadget stitch_599
    f_addw_ri_body st599_0, 0, _, _, 0
    f_add_ri_body st599_1, 0, _, _, 0
    f_sw_body st599_2, 1, _, _, 0
    f_addw_ri_stub st599_0, 0
    f_add_ri_stub st599_1, 0
    f_sw_stub st599_2, 1
.gadget stitch_600
    f_addw_ri_body st600_0, 0, _, _, 1
    f_sllw_ri_body st600_1, 0, 12, _, 0
    f_addw_ri_body st600_2, 0, _, _, 1
    f_sllw_ri_body st600_3, 0, 12, _, 0
    f_sll_ri_body st600_4, 0, _, _, 0
    f_sraw_ri_body st600_5, 0, _, _, 0
    f_sraw_ri_body st600_6, 0, _, _, 0
    f_srl_ri_body st600_7, 0, _, _, 0
    f_beq_body st600_8, 1, _, _, 0
    f_addw_ri_stub st600_0, 0
    f_sllw_ri_stub st600_1, 0
    f_addw_ri_stub st600_2, 0
    f_sllw_ri_stub st600_3, 0
    f_sll_ri_stub st600_4, 0
    f_sraw_ri_stub st600_5, 0
    f_sraw_ri_stub st600_6, 0
    f_srl_ri_stub st600_7, 0
    f_beq_stub st600_8, 1
.gadget stitch_601
    f_mov_const_body st601_0, 0, _, _, 0
    f_and_ri_body st601_1, 0, _, _, 0
    f_mov_const_body st601_2, 0, _, _, 0
    f_srl_ri_body st601_3, 0, _, _, 0
    f_add_ri_body st601_4, 0, _, _, 0
    f_add_ri_body st601_5, 0, _, _, 0
    f_and_ri_body st601_6, 0, _, _, 1
    f_addw_ri_body st601_7, 1, 12, _, 0
    f_mov_const_stub st601_0, 0
    f_and_ri_stub st601_1, 0
    f_mov_const_stub st601_2, 0
    f_srl_ri_stub st601_3, 0
    f_add_ri_stub st601_4, 0
    f_add_ri_stub st601_5, 0
    f_and_ri_stub st601_6, 0
    f_addw_ri_stub st601_7, 1
.gadget stitch_602
    f_lw_body st602_0, 0, _, _, 0
    f_addi_body st602_1, 0, _, _, 1
    f_sd_body st602_2, 0, 12, _, 0
    f_addw_ri_body st602_3, 0, _, _, 0
    f_lbu_body st602_4, 0, _, _, 0
    f_mov_const_body st602_5, 0, _, _, 0
    f_sw_body st602_6, 0, _, _, 0
    f_bge_body st602_7, 1, _, _, 0
    f_lw_stub st602_0, 0
    f_addi_stub st602_1, 0
    f_sd_stub st602_2, 0
    f_addw_ri_stub st602_3, 0
    f_lbu_stub st602_4, 0
    f_mov_const_stub st602_5, 0
    f_sw_stub st602_6, 0
    f_bge_stub st602_7, 1
.gadget stitch_603
    f_ld_body st603_0, 0, _, _, 0
    f_add_ri_body st603_1, 0, _, _, 0
    f_add_ri_body st603_2, 0, _, _, 0
    f_ld_body st603_3, 0, _, _, 1
    f_sll_ri_body st603_4, 0, 12, _, 1
    f_bge_body st603_5, 1, 12, _, 0
    f_ld_stub st603_0, 0
    f_add_ri_stub st603_1, 0
    f_add_ri_stub st603_2, 0
    f_ld_stub st603_3, 0
    f_sll_ri_stub st603_4, 0
    f_bge_stub st603_5, 1
.gadget stitch_604
    f_addi_body st604_0, 0, _, _, 0
    f_add_ri_body st604_1, 0, _, _, 0
    f_lw_body st604_2, 0, _, _, 0
    f_ld_body st604_3, 0, _, _, 1
    f_sd_body st604_4, 0, 12, _, 0
    f_mov_const_body st604_5, 1, _, _, 0
    f_addi_stub st604_0, 0
    f_add_ri_stub st604_1, 0
    f_lw_stub st604_2, 0
    f_ld_stub st604_3, 0
    f_sd_stub st604_4, 0
    f_mov_const_stub st604_5, 1
.gadget stitch_605
    f_addw_rr_body st605_0, 0, _, _, 0
    f_add_rr_body st605_1, 0, _, _, 0
    f_sw_body st605_2, 0, _, _, 0
    f_sd_body st605_3, 0, _, _, 0
    f_sd_body st605_4, 0, _, _, 0
    f_addi_body st605_5, 0, _, _, 0
    f_jalr_cached_body st605_6, 1, _, _, 0
    f_addw_rr_stub st605_0, 0
    f_add_rr_stub st605_1, 0
    f_sw_stub st605_2, 0
    f_sd_stub st605_3, 0
    f_sd_stub st605_4, 0
    f_addi_stub st605_5, 0
    f_jalr_cached_stub st605_6, 1
.gadget stitch_606
    f_sub_rr_body st606_0, 0, _, _, 1
    f_and_ri_body st606_1, 0, 12, _, 1
    f_add_rr_body st606_2, 0, 12, _, 0
    f_bne_bk_body st606_3, 1, _, _, 0
    f_sub_rr_stub st606_0, 0
    f_and_ri_stub st606_1, 0
    f_add_rr_stub st606_2, 0
    f_bne_bk_stub st606_3, 1
.gadget stitch_607
    f_sraw_ri_body st607_0, 0, _, _, 1
    f_addw_ri_body st607_1, 0, 12, _, 1
    f_add_rr_body st607_2, 0, 12, _, 0
    f_b_body st607_3, 1, _, _, 0
    f_sraw_ri_stub st607_0, 0
    f_addw_ri_stub st607_1, 0
    f_add_rr_stub st607_2, 0
    f_b_stub st607_3, 1
.gadget stitch_608
    f_lw_body st608_0, 0, _, _, 0
    f_lw_body st608_1, 0, _, _, 0
    f_mov_const_body st608_2, 0, _, _, 0
    f_sllw_rr_body st608_3, 0, _, _, 1
    f_sw_body st608_4, 0, 12, _, 0
    f_lw_body st608_5, 0, _, _, 0
    f_sll_ri_body st608_6, 0, _, _, 0
    f_addi_body st608_7, 0, _, _, 0
    f_subw_rr_body st608_8, 0, _, _, 0
    f_add_rr_body st608_9, 0, _, _, 0
    f_addi_body st608_10, 0, _, _, 0
    f_srlw_rr_body st608_11, 0, _, _, 0
    f_addi_body st608_12, 0, _, _, 0
    f_bltu_bk_body st608_13, 1, _, _, 0
    f_lw_stub st608_0, 0
    f_lw_stub st608_1, 0
    f_mov_const_stub st608_2, 0
    f_sllw_rr_stub st608_3, 0
    f_sw_stub st608_4, 0
    f_lw_stub st608_5, 0
    f_sll_ri_stub st608_6, 0
    f_addi_stub st608_7, 0
    f_subw_rr_stub st608_8, 0
    f_add_rr_stub st608_9, 0
    f_addi_stub st608_10, 0
    f_srlw_rr_stub st608_11, 0
    f_addi_stub st608_12, 0
    f_bltu_bk_stub st608_13, 1
.gadget stitch_609
    f_lbu_body st609_0, 0, _, _, 1
    f_beq_bk_body st609_1, 1, 12, _, 0
    f_lbu_stub st609_0, 0
    f_beq_bk_stub st609_1, 1
.gadget stitch_610
    f_srl_ri_body st610_0, 0, _, _, 0
    f_sll_ri_body st610_1, 0, _, _, 0
    f_sll_ri_body st610_2, 0, _, _, 0
    f_sll_ri_body st610_3, 0, _, _, 0
    f_srl_ri_body st610_4, 0, _, _, 0
    f_srl_ri_body st610_5, 0, _, _, 0
    f_srl_ri_body st610_6, 0, _, _, 0
    f_srl_ri_body st610_7, 0, _, _, 0
    f_sll_add_body st610_8, 0, _, _, 0
    f_mul_rr_body st610_9, 0, _, _, 0
    f_srl_ri_body st610_10, 0, _, _, 0
    f_mul_rr_body st610_11, 0, _, _, 0
    f_srl_ri_body st610_12, 0, _, _, 0
    f_mul_rr_body st610_13, 0, _, _, 0
    f_mul_rr_body st610_14, 0, _, _, 0
    f_add_rr_body st610_15, 0, _, _, 1
    f_add_rr_body st610_16, 0, 12, _, 0
    f_add_ri_body st610_17, 0, _, _, 0
    f_bgeu_body st610_18, 1, _, _, 0
    f_srl_ri_stub st610_0, 0
    f_sll_ri_stub st610_1, 0
    f_sll_ri_stub st610_2, 0
    f_sll_ri_stub st610_3, 0
    f_srl_ri_stub st610_4, 0
    f_srl_ri_stub st610_5, 0
    f_srl_ri_stub st610_6, 0
    f_srl_ri_stub st610_7, 0
    f_sll_add_stub st610_8, 0
    f_mul_rr_stub st610_9, 0
    f_srl_ri_stub st610_10, 0
    f_mul_rr_stub st610_11, 0
    f_srl_ri_stub st610_12, 0
    f_mul_rr_stub st610_13, 0
    f_mul_rr_stub st610_14, 0
    f_add_rr_stub st610_15, 0
    f_add_rr_stub st610_16, 0
    f_add_ri_stub st610_17, 0
    f_bgeu_stub st610_18, 1
.gadget stitch_611
    f_add_ri_body st611_0, 0, _, _, 0
    f_add_ri_body st611_1, 0, _, _, 1
    f_sd_body st611_2, 0, 12, _, 0
    f_add_ri_body st611_3, 0, _, _, 0
    f_b_body st611_4, 1, _, _, 0
    f_add_ri_stub st611_0, 0
    f_add_ri_stub st611_1, 0
    f_sd_stub st611_2, 0
    f_add_ri_stub st611_3, 0
    f_b_stub st611_4, 1
.gadget stitch_612
    f_add_rr_body st612_0, 0, _, _, 1
    f_sb_body st612_1, 0, _, 12, 0
    f_addw_ri_body st612_2, 0, _, _, 0
    f_addi_body st612_3, 0, _, _, 0
    f_addi_body st612_4, 0, _, _, 1
    f_bne_bk_body st612_5, 1, _, 12, 0
    f_add_rr_stub st612_0, 0
    f_sb_stub st612_1, 0
    f_addw_ri_stub st612_2, 0
    f_addi_stub st612_3, 0
    f_addi_stub st612_4, 0
    f_bne_bk_stub st612_5, 1
.gadget stitch_613
    f_lw_body st613_0, 0, _, _, 1
    f_sll_ri_body st613_1, 0, 12, _, 1
    f_blt_body st613_2, 1, 12, _, 0
    f_lw_stub st613_0, 0
    f_sll_ri_stub st613_1, 0
    f_blt_stub st613_2, 1
.gadget stitch_614
    f_add_ri_body st614_0, 0, _, _, 0
    f_ld_body st614_1, 0, _, _, 0
    f_addi_body st614_2, 0, _, _, 0
    f_b_body st614_3, 1, _, _, 0
    f_add_ri_stub st614_0, 0
    f_ld_stub st614_1, 0
    f_addi_stub st614_2, 0
    f_b_stub st614_3, 1
.gadget stitch_615
    f_sd_body st615_0, 0, _, _, 0
    f_addi_body st615_1, 0, _, _, 0
    f_add_ri_body st615_2, 0, _, _, 0
    f_ld_body st615_3, 0, _, _, 0
    f_add_ri_body st615_4, 0, _, _, 0
    f_add_ri_body st615_5, 0, _, _, 0
    f_jal_link_body st615_6, 1, _, _, 0
    f_sd_stub st615_0, 0
    f_addi_stub st615_1, 0
    f_add_ri_stub st615_2, 0
    f_ld_stub st615_3, 0
    f_add_ri_stub st615_4, 0
    f_add_ri_stub st615_5, 0
    f_jal_link_stub st615_6, 1
.gadget stitch_616
    f_lbu_body st616_0, 0, _, _, 0
    f_addw_rr_body st616_1, 0, _, _, 0
    f_bne_body st616_2, 1, _, _, 0
    f_lbu_stub st616_0, 0
    f_addw_rr_stub st616_1, 0
    f_bne_stub st616_2, 1
.gadget stitch_617
    f_ld_body st617_0, 0, _, _, 0
    f_add_ri_body st617_1, 0, _, _, 0
    f_add_ri_body st617_2, 0, _, _, 0
    f_sub_rr_body st617_3, 0, _, _, 1
    f_add_rr_body st617_4, 0, 12, _, 0
    f_jalr_cached_body st617_5, 1, _, _, 0
    f_ld_stub st617_0, 0
    f_add_ri_stub st617_1, 0
    f_add_ri_stub st617_2, 0
    f_sub_rr_stub st617_3, 0
    f_add_rr_stub st617_4, 0
    f_jalr_cached_stub st617_5, 1
.gadget stitch_618
    f_addw_ri_body st618_0, 0, _, _, 0
    f_bgeu_bk_body st618_1, 1, _, _, 0
    f_addw_ri_stub st618_0, 0
    f_bgeu_bk_stub st618_1, 1
.gadget stitch_619
    f_sd_body st619_0, 0, _, _, 0
    f_sd_body st619_1, 0, _, _, 0
    f_blt_body st619_2, 1, _, _, 0
    f_sd_stub st619_0, 0
    f_sd_stub st619_1, 0
    f_blt_stub st619_2, 1
.gadget stitch_620
    f_mov_const_body st620_0, 0, _, _, 1
    f_sll_ri_body st620_1, 0, 12, _, 0
    f_b_body st620_2, 1, _, _, 0
    f_mov_const_stub st620_0, 0
    f_sll_ri_stub st620_1, 0
    f_b_stub st620_2, 1
.gadget stitch_621
    f_mov_const_body st621_0, 0, _, _, 0
    f_sll_ri_body st621_1, 0, _, _, 0
    f_addi_body st621_2, 0, _, _, 1
    f_add_rr_body st621_3, 0, 12, _, 0
    f_add_rr_body st621_4, 0, _, _, 0
    f_mov_const_body st621_5, 0, _, _, 0
    f_sll_ri_body st621_6, 0, _, _, 0
    f_sw_body st621_7, 0, _, _, 0
    f_add_rr_body st621_8, 0, _, _, 0
    f_sll_ri_body st621_9, 0, _, _, 0
    f_sd_body st621_10, 0, _, _, 0
    f_mov_const_body st621_11, 0, _, _, 0
    f_add_rr_body st621_12, 0, _, _, 0
    f_bltu_body st621_13, 1, _, _, 0
    f_mov_const_stub st621_0, 0
    f_sll_ri_stub st621_1, 0
    f_addi_stub st621_2, 0
    f_add_rr_stub st621_3, 0
    f_add_rr_stub st621_4, 0
    f_mov_const_stub st621_5, 0
    f_sll_ri_stub st621_6, 0
    f_sw_stub st621_7, 0
    f_add_rr_stub st621_8, 0
    f_sll_ri_stub st621_9, 0
    f_sd_stub st621_10, 0
    f_mov_const_stub st621_11, 0
    f_add_rr_stub st621_12, 0
    f_bltu_stub st621_13, 1
.gadget stitch_622
    f_and_rr_body st622_0, 0, _, _, 0
    f_mov_const_body st622_1, 0, _, _, 1
    f_mulw_rr_body st622_2, 1, _, 12, 0
    f_and_rr_stub st622_0, 0
    f_mov_const_stub st622_1, 0
    f_mulw_rr_stub st622_2, 1
.gadget stitch_623
    f_ld_body st623_0, 0, _, _, 0
    f_srl_ri_body st623_1, 0, _, _, 1
    f_and_ri_body st623_2, 0, 12, _, 1
    f_sw_body st623_3, 0, 12, _, 0
    f_sd_body st623_4, 0, _, _, 0
    f_ld_body st623_5, 0, _, _, 0
    f_mov_const_body st623_6, 0, _, _, 0
    f_ld_body st623_7, 0, _, _, 0
    f_addi_body st623_8, 0, _, _, 0
    f_jalr_cached_body st623_9, 1, _, _, 0
    f_ld_stub st623_0, 0
    f_srl_ri_stub st623_1, 0
    f_and_ri_stub st623_2, 0
    f_sw_stub st623_3, 0
    f_sd_stub st623_4, 0
    f_ld_stub st623_5, 0
    f_mov_const_stub st623_6, 0
    f_ld_stub st623_7, 0
    f_addi_stub st623_8, 0
    f_jalr_cached_stub st623_9, 1
.gadget stitch_624
    f_add_ri_body st624_0, 0, _, _, 0
    f_add_ri_body st624_1, 0, _, _, 0
    f_add_ri_body st624_2, 0, _, _, 0
    f_bge_body st624_3, 1, _, _, 0
    f_add_ri_stub st624_0, 0
    f_add_ri_stub st624_1, 0
    f_add_ri_stub st624_2, 0
    f_bge_stub st624_3, 1
.gadget stitch_625
    f_srlw_ri_body st625_0, 0, _, _, 1
    f_mul_rr_body st625_1, 0, 12, _, 0
    f_sll_add_body st625_2, 0, _, _, 0
    f_srl_ri_body st625_3, 0, _, _, 1
    f_mulw_rr_body st625_4, 0, _, 12, 1
    f_subw_rr_body st625_5, 0, _, 12, 1
    f_sw_body st625_6, 0, 12, _, 0
    f_bltu_body st625_7, 1, _, _, 0
    f_srlw_ri_stub st625_0, 0
    f_mul_rr_stub st625_1, 0
    f_sll_add_stub st625_2, 0
    f_srl_ri_stub st625_3, 0
    f_mulw_rr_stub st625_4, 0
    f_subw_rr_stub st625_5, 0
    f_sw_stub st625_6, 0
    f_bltu_stub st625_7, 1
.gadget stitch_626
    f_mov_const_body st626_0, 0, _, _, 1
    f_mul_rr_body st626_1, 0, _, 12, 0
    f_mov_const_body st626_2, 0, _, _, 0
    f_srl_ri_body st626_3, 0, _, _, 1
    f_sllw_ri_body st626_4, 0, 12, _, 1
    f_addw_rr_body st626_5, 0, 12, _, 1
    f_sllw_ri_body st626_6, 0, 12, _, 1
    f_subw_rr_body st626_7, 0, _, 12, 1
    f_addw_ri_body st626_8, 0, 12, _, 1
    f_sb_body st626_9, 0, 12, _, 0
    f_addi_body st626_10, 0, _, _, 0
    f_bgeu_body st626_11, 1, _, _, 0
    f_mov_const_stub st626_0, 0
    f_mul_rr_stub st626_1, 0
    f_mov_const_stub st626_2, 0
    f_srl_ri_stub st626_3, 0
    f_sllw_ri_stub st626_4, 0
    f_addw_rr_stub st626_5, 0
    f_sllw_ri_stub st626_6, 0
    f_subw_rr_stub st626_7, 0
    f_addw_ri_stub st626_8, 0
    f_sb_stub st626_9, 0
    f_addi_stub st626_10, 0
    f_bgeu_stub st626_11, 1
.gadget stitch_627
    f_add_ri_body st627_0, 0, _, _, 0
    f_ld_body st627_1, 0, _, _, 1
    f_sd_body st627_2, 0, 12, _, 0
    f_mov_const_body st627_3, 0, _, _, 0
    f_sd_body st627_4, 0, _, _, 0
    f_srl_ri_body st627_5, 0, _, _, 0
    f_mov_const_body st627_6, 0, _, _, 0
    f_add_ri_body st627_7, 0, _, _, 0
    f_srl_ri_body st627_8, 0, _, _, 0
    f_bne_body st627_9, 1, _, _, 0
    f_add_ri_stub st627_0, 0
    f_ld_stub st627_1, 0
    f_sd_stub st627_2, 0
    f_mov_const_stub st627_3, 0
    f_sd_stub st627_4, 0
    f_srl_ri_stub st627_5, 0
    f_mov_const_stub st627_6, 0
    f_add_ri_stub st627_7, 0
    f_srl_ri_stub st627_8, 0
    f_bne_stub st627_9, 1
.gadget stitch_628
    f_sd_body st628_0, 0, _, _, 0
    f_add_ri_body st628_1, 0, _, _, 0
    f_add_rr_body st628_2, 0, _, _, 0
    f_addi_body st628_3, 0, _, _, 0
    f_mov_const_body st628_4, 0, _, _, 0
    f_mov_const_body st628_5, 0, _, _, 0
    f_mov_const_body st628_6, 0, _, _, 0
    f_mov_const_body st628_7, 0, _, _, 0
    f_mov_const_body st628_8, 0, _, _, 0
    f_ld_body st628_9, 0, _, _, 0
    f_srlw_ri_body st628_10, 0, _, _, 0
    f_ld_body st628_11, 0, _, _, 0
    f_ld_body st628_12, 0, _, _, 0
    f_and_ri_body st628_13, 0, _, _, 1
    f_or_ri_body st628_14, 0, 12, _, 0
    f_add_ri_body st628_15, 0, _, _, 0
    f_jal_link_body st628_16, 1, _, _, 0
    f_sd_stub st628_0, 0
    f_add_ri_stub st628_1, 0
    f_add_rr_stub st628_2, 0
    f_addi_stub st628_3, 0
    f_mov_const_stub st628_4, 0
    f_mov_const_stub st628_5, 0
    f_mov_const_stub st628_6, 0
    f_mov_const_stub st628_7, 0
    f_mov_const_stub st628_8, 0
    f_ld_stub st628_9, 0
    f_srlw_ri_stub st628_10, 0
    f_ld_stub st628_11, 0
    f_ld_stub st628_12, 0
    f_and_ri_stub st628_13, 0
    f_or_ri_stub st628_14, 0
    f_add_ri_stub st628_15, 0
    f_jal_link_stub st628_16, 1
.gadget stitch_629
    f_mul_rr_body st629_0, 0, _, _, 0
    f_mov_const_body st629_1, 0, _, _, 0
    f_addi_body st629_2, 0, _, _, 0
    f_srl_ri_body st629_3, 0, _, _, 1
    f_sllw_ri_body st629_4, 0, 12, _, 1
    f_addw_rr_body st629_5, 0, 12, _, 1
    f_sllw_ri_body st629_6, 0, 12, _, 1
    f_subw_rr_body st629_7, 0, _, 12, 1
    f_addw_ri_body st629_8, 0, 12, _, 1
    f_sb_body st629_9, 0, 12, _, 0
    f_bgeu_body st629_10, 1, _, _, 0
    f_mul_rr_stub st629_0, 0
    f_mov_const_stub st629_1, 0
    f_addi_stub st629_2, 0
    f_srl_ri_stub st629_3, 0
    f_sllw_ri_stub st629_4, 0
    f_addw_rr_stub st629_5, 0
    f_sllw_ri_stub st629_6, 0
    f_subw_rr_stub st629_7, 0
    f_addw_ri_stub st629_8, 0
    f_sb_stub st629_9, 0
    f_bgeu_stub st629_10, 1
.gadget stitch_630
    f_mov_const_body st630_0, 0, _, _, 0
    f_addi_body st630_1, 0, _, _, 0
    f_jalr_cached_body st630_2, 1, _, _, 0
    f_mov_const_stub st630_0, 0
    f_addi_stub st630_1, 0
    f_jalr_cached_stub st630_2, 1
.gadget stitch_631
    f_sub_rr_body st631_0, 0, _, _, 0
    f_b_body st631_1, 1, _, _, 0
    f_sub_rr_stub st631_0, 0
    f_b_stub st631_1, 1
.gadget stitch_632
    f_sd_body st632_0, 0, _, _, 0
    f_mov_const_body st632_1, 0, _, _, 0
    f_subw_rr_body st632_2, 0, _, _, 0
    f_subw_rr_body st632_3, 0, _, _, 0
    f_sll_ri_body st632_4, 0, _, _, 0
    f_sll_ri_body st632_5, 0, _, _, 0
    f_sd_body st632_6, 0, _, _, 0
    f_add_rr_body st632_7, 0, _, _, 0
    f_mov_const_body st632_8, 0, _, _, 0
    f_add_ri_body st632_9, 0, _, _, 0
    f_add_ri_body st632_10, 0, _, _, 0
    f_addi_body st632_11, 0, _, _, 0
    f_add_rr_body st632_12, 0, _, _, 0
    f_add_ri_body st632_13, 0, _, _, 0
    f_xor_ri_body st632_14, 1, _, _, 0
    f_sd_stub st632_0, 0
    f_mov_const_stub st632_1, 0
    f_subw_rr_stub st632_2, 0
    f_subw_rr_stub st632_3, 0
    f_sll_ri_stub st632_4, 0
    f_sll_ri_stub st632_5, 0
    f_sd_stub st632_6, 0
    f_add_rr_stub st632_7, 0
    f_mov_const_stub st632_8, 0
    f_add_ri_stub st632_9, 0
    f_add_ri_stub st632_10, 0
    f_addi_stub st632_11, 0
    f_add_rr_stub st632_12, 0
    f_add_ri_stub st632_13, 0
    f_xor_ri_stub st632_14, 1
.gadget stitch_633
    f_or_rr_body st633_0, 0, _, _, 1
    f_bne_body st633_1, 1, 12, _, 0
    f_or_rr_stub st633_0, 0
    f_bne_stub st633_1, 1
.gadget stitch_634
    f_ld_body st634_0, 0, _, _, 0
    f_addi_body st634_1, 0, _, _, 1
    f_sb_body st634_2, 1, _, 12, 0
    f_ld_stub st634_0, 0
    f_addi_stub st634_1, 0
    f_sb_stub st634_2, 1
.gadget stitch_635
    f_sw_body st635_0, 0, _, _, 0
    f_lbu_body st635_1, 0, _, _, 0
    f_addi_body st635_2, 0, _, _, 0
    f_beq_body st635_3, 1, _, _, 0
    f_sw_stub st635_0, 0
    f_lbu_stub st635_1, 0
    f_addi_stub st635_2, 0
    f_beq_stub st635_3, 1
.gadget stitch_636
    f_ld_body st636_0, 0, _, _, 1
    f_sd_body st636_1, 0, 12, _, 0
    f_mov_const_body st636_2, 1, _, _, 0
    f_ld_stub st636_0, 0
    f_sd_stub st636_1, 0
    f_mov_const_stub st636_2, 1
.gadget stitch_637
    f_addi_body st637_0, 0, _, _, 1
    f_andi_beqz_body st637_1, 1, 12, _, 0
    f_addi_stub st637_0, 0
    f_andi_beqz_stub st637_1, 1
.gadget stitch_638
    f_addw_ri_body st638_0, 0, _, _, 1
    f_sw_body st638_1, 0, 12, _, 0
    f_b_body st638_2, 1, _, _, 0
    f_addw_ri_stub st638_0, 0
    f_sw_stub st638_1, 0
    f_b_stub st638_2, 1
.gadget stitch_639
    f_addi_body st639_0, 0, _, _, 0
    f_addi_body st639_1, 0, _, _, 0
    f_add_ri_body st639_2, 0, _, _, 0
    f_add_ri_body st639_3, 0, _, _, 0
    f_add_ri_body st639_4, 0, _, _, 0
    f_jal_link_body st639_5, 1, _, _, 0
    f_addi_stub st639_0, 0
    f_addi_stub st639_1, 0
    f_add_ri_stub st639_2, 0
    f_add_ri_stub st639_3, 0
    f_add_ri_stub st639_4, 0
    f_jal_link_stub st639_5, 1
.gadget stitch_640
    f_lw_body st640_0, 0, _, _, 0
    f_ld_body st640_1, 0, _, _, 0
    f_addw_ri_body st640_2, 1, _, _, 0
    f_lw_stub st640_0, 0
    f_ld_stub st640_1, 0
    f_addw_ri_stub st640_2, 1
.gadget stitch_641
    f_ld_body st641_0, 0, _, _, 0
    f_mov_const_body st641_1, 0, _, _, 0
    f_srl_ri_body st641_2, 0, _, _, 1
    f_and_ri_body st641_3, 0, 12, _, 1
    f_addw_ri_body st641_4, 0, 12, _, 1
    f_bltu_body st641_5, 1, _, 12, 0
    f_ld_stub st641_0, 0
    f_mov_const_stub st641_1, 0
    f_srl_ri_stub st641_2, 0
    f_and_ri_stub st641_3, 0
    f_addw_ri_stub st641_4, 0
    f_bltu_stub st641_5, 1
.gadget stitch_642
    f_mov_const_body st642_0, 0, _, _, 1
    f_and_rr_body st642_1, 0, _, 12, 1
    f_sub_rr_body st642_2, 0, _, 12, 1
    f_sd_body st642_3, 0, _, 12, 0
    f_bltu_ri_body st642_4, 1, _, _, 0
    f_mov_const_stub st642_0, 0
    f_and_rr_stub st642_1, 0
    f_sub_rr_stub st642_2, 0
    f_sd_stub st642_3, 0
    f_bltu_ri_stub st642_4, 1
.gadget stitch_643
    f_sltu_ri_body st643_0, 0, _, _, 0
    f_ld_body st643_1, 0, _, _, 0
    f_add_ri_body st643_2, 0, _, _, 0
    f_beq_body st643_3, 1, _, _, 0
    f_sltu_ri_stub st643_0, 0
    f_ld_stub st643_1, 0
    f_add_ri_stub st643_2, 0
    f_beq_stub st643_3, 1
.gadget stitch_644
    f_ld_body st644_0, 0, _, _, 0
    f_addi_body st644_1, 0, _, _, 0
    f_addi_body st644_2, 0, _, _, 0
    f_sd_body st644_3, 0, _, _, 0
    f_addi_body st644_4, 0, _, _, 0
    f_sb_body st644_5, 0, _, _, 0
    f_mov_const_body st644_6, 0, _, _, 0
    f_mov_const_body st644_7, 0, _, _, 0
    f_sd_body st644_8, 0, _, _, 0
    f_mov_const_body st644_9, 0, _, _, 0
    f_add_ri_body st644_10, 0, _, _, 0
    f_jal_link_body st644_11, 1, _, _, 0
    f_ld_stub st644_0, 0
    f_addi_stub st644_1, 0
    f_addi_stub st644_2, 0
    f_sd_stub st644_3, 0
    f_addi_stub st644_4, 0
    f_sb_stub st644_5, 0
    f_mov_const_stub st644_6, 0
    f_mov_const_stub st644_7, 0
    f_sd_stub st644_8, 0
    f_mov_const_stub st644_9, 0
    f_add_ri_stub st644_10, 0
    f_jal_link_stub st644_11, 1
.gadget stitch_645
    f_or_ri_body st645_0, 0, _, _, 1
    f_addw_ri_body st645_1, 0, 12, _, 1
    f_and_ri_body st645_2, 0, 12, _, 1
    f_bltu_ir_body st645_3, 1, 12, _, 0
    f_or_ri_stub st645_0, 0
    f_addw_ri_stub st645_1, 0
    f_and_ri_stub st645_2, 0
    f_bltu_ir_stub st645_3, 1
.gadget stitch_646
    f_addw_rr_body st646_0, 0, _, _, 0
    f_addi_body st646_1, 0, _, _, 0
    f_mov_const_body st646_2, 0, _, _, 0
    f_lw_body st646_3, 0, _, _, 0
    f_lw_body st646_4, 0, _, _, 1
    f_addw_rr_body st646_5, 0, 12, _, 1
    f_addw_ri_body st646_6, 1, 12, _, 0
    f_addw_rr_stub st646_0, 0
    f_addi_stub st646_1, 0
    f_mov_const_stub st646_2, 0
    f_lw_stub st646_3, 0
    f_lw_stub st646_4, 0
    f_addw_rr_stub st646_5, 0
    f_addw_ri_stub st646_6, 1
.gadget stitch_647
    f_addi_body st647_0, 0, _, _, 0
    f_and_ri_body st647_1, 0, _, _, 0
    f_sltu_ri_body st647_2, 0, _, _, 1
    f_subw_rr_body st647_3, 0, _, 12, 0
    f_addi_body st647_4, 0, _, _, 1
    f_sltu_ri_body st647_5, 0, 12, _, 1
    f_subw_rr_body st647_6, 0, _, 12, 0
    f_and_ri_body st647_7, 0, _, _, 0
    f_and_ri_body st647_8, 0, _, _, 1
    f_bltu_bk_body st647_9, 1, 12, _, 0
    f_addi_stub st647_0, 0
    f_and_ri_stub st647_1, 0
    f_sltu_ri_stub st647_2, 0
    f_subw_rr_stub st647_3, 0
    f_addi_stub st647_4, 0
    f_sltu_ri_stub st647_5, 0
    f_subw_rr_stub st647_6, 0
    f_and_ri_stub st647_7, 0
    f_and_ri_stub st647_8, 0
    f_bltu_bk_stub st647_9, 1
.gadget stitch_648
    f_ld_body st648_0, 0, _, _, 0
    f_mov_const_body st648_1, 0, _, _, 0
    f_ld_body st648_2, 1, _, _, 0
    f_ld_stub st648_0, 0
    f_mov_const_stub st648_1, 0
    f_ld_stub st648_2, 1
.gadget stitch_649
    f_lhu_body st649_0, 0, _, _, 0
    f_sd_body st649_1, 0, _, _, 0
    f_addi_body st649_2, 0, _, _, 0
    f_and_ri_body st649_3, 0, _, _, 0
    f_sll_add_body st649_4, 0, _, _, 0
    f_ld_body st649_5, 0, _, _, 0
    f_srl_ri_body st649_6, 0, _, _, 0
    f_jalr_cached_body st649_7, 1, _, _, 0
    f_lhu_stub st649_0, 0
    f_sd_stub st649_1, 0
    f_addi_stub st649_2, 0
    f_and_ri_stub st649_3, 0
    f_sll_add_stub st649_4, 0
    f_ld_stub st649_5, 0
    f_srl_ri_stub st649_6, 0
    f_jalr_cached_stub st649_7, 1
.gadget stitch_650
    f_add_ri_body st650_0, 0, _, _, 0
    f_ld_body st650_1, 0, _, _, 1
    f_sd_body st650_2, 0, 12, _, 0
    f_mov_const_body st650_3, 0, _, _, 0
    f_addi_body st650_4, 0, _, _, 0
    f_add_ri_body st650_5, 0, _, _, 0
    f_add_ri_body st650_6, 0, _, _, 0
    f_jal_link_body st650_7, 1, _, _, 0
    f_add_ri_stub st650_0, 0
    f_ld_stub st650_1, 0
    f_sd_stub st650_2, 0
    f_mov_const_stub st650_3, 0
    f_addi_stub st650_4, 0
    f_add_ri_stub st650_5, 0
    f_add_ri_stub st650_6, 0
    f_jal_link_stub st650_7, 1
.gadget stitch_651
    f_lw_body st651_0, 0, _, _, 0
    f_lw_body st651_1, 0, _, _, 1
    f_subw_rr_body st651_2, 0, 12, _, 1
    f_bne_body st651_3, 1, 12, _, 0
    f_lw_stub st651_0, 0
    f_lw_stub st651_1, 0
    f_subw_rr_stub st651_2, 0
    f_bne_stub st651_3, 1
.gadget stitch_652
    f_addi_body st652_0, 0, _, _, 1
    f_lbu_body st652_1, 0, 12, _, 0
    f_lbu_body st652_2, 0, _, _, 0
    f_addi_body st652_3, 0, _, _, 0
    f_beq_body st652_4, 1, _, _, 0
    f_addi_stub st652_0, 0
    f_lbu_stub st652_1, 0
    f_lbu_stub st652_2, 0
    f_addi_stub st652_3, 0
    f_beq_stub st652_4, 1
.gadget stitch_653
    f_add_rr_body st653_0, 0, _, _, 1
    f_sd_body st653_1, 0, 12, _, 0
    f_ld_body st653_2, 0, _, _, 0
    f_ld_body st653_3, 0, _, _, 1
    f_xor_rr_body st653_4, 0, 12, _, 0
    f_mov_const_body st653_5, 0, _, _, 0
    f_bne_body st653_6, 1, _, _, 0
    f_add_rr_stub st653_0, 0
    f_sd_stub st653_1, 0
    f_ld_stub st653_2, 0
    f_ld_stub st653_3, 0
    f_xor_rr_stub st653_4, 0
    f_mov_const_stub st653_5, 0
    f_bne_stub st653_6, 1
.gadget stitch_654
    f_and_rr_body st654_0, 0, _, _, 0
    f_add_ri_body st654_1, 0, _, _, 0
    f_addw_ri_body st654_2, 0, _, _, 0
    f_bne_body st654_3, 1, _, _, 0
    f_and_rr_stub st654_0, 0
    f_add_ri_stub st654_1, 0
    f_addw_ri_stub st654_2, 0
    f_bne_stub st654_3, 1
.gadget stitch_655
    f_addw_ri_body st655_0, 0, _, _, 0
    f_subw_rr_body st655_1, 0, _, _, 1
    f_sh_body st655_2, 0, 12, _, 0
    f_bltu_bk_body st655_3, 1, _, _, 0
    f_addw_ri_stub st655_0, 0
    f_subw_rr_stub st655_1, 0
    f_sh_stub st655_2, 0
    f_bltu_bk_stub st655_3, 1
.gadget stitch_656
    f_sw_body st656_0, 0, _, _, 0
    f_addw_ri_body st656_1, 0, _, _, 1
    f_beq_body st656_2, 1, _, 12, 0
    f_sw_stub st656_0, 0
    f_addw_ri_stub st656_1, 0
    f_beq_stub st656_2, 1
.gadget stitch_657
    f_sub_rr_body st657_0, 0, _, _, 1
    f_subw_rr_body st657_1, 0, _, 12, 1
    f_bge_body st657_2, 1, _, 12, 0
    f_sub_rr_stub st657_0, 0
    f_subw_rr_stub st657_1, 0
    f_bge_stub st657_2, 1
.gadget stitch_658
    f_addw_ri_body st658_0, 0, _, _, 1
    f_sw_body st658_1, 0, 12, _, 0
    f_ld_body st658_2, 0, _, _, 0
    f_add_ri_body st658_3, 0, _, _, 0
    f_addi_body st658_4, 0, _, _, 0
    f_jalr_cached_body st658_5, 1, _, _, 0
    f_addw_ri_stub st658_0, 0
    f_sw_stub st658_1, 0
    f_ld_stub st658_2, 0
    f_add_ri_stub st658_3, 0
    f_addi_stub st658_4, 0
    f_jalr_cached_stub st658_5, 1
.gadget stitch_659
    f_lbu_body st659_0, 0, _, _, 0
    f_lbu_body st659_1, 0, _, _, 0
    f_lbu_body st659_2, 0, _, _, 0
    f_sb_body st659_3, 0, _, _, 0
    f_lbu_body st659_4, 0, _, _, 0
    f_lbu_body st659_5, 0, _, _, 0
    f_lbu_body st659_6, 0, _, _, 0
    f_lbu_body st659_7, 0, _, _, 0
    f_sb_body st659_8, 0, _, _, 0
    f_lbu_body st659_9, 0, _, _, 0
    f_sb_body st659_10, 0, _, _, 0
    f_sb_body st659_11, 0, _, _, 0
    f_sb_body st659_12, 0, _, _, 0
    f_sb_body st659_13, 0, _, _, 0
    f_sb_body st659_14, 0, _, _, 0
    f_sb_body st659_15, 0, _, _, 0
    f_ld_body st659_16, 0, _, _, 0
    f_srl_ri_body st659_17, 0, _, _, 0
    f_sll_ri_body st659_18, 0, _, _, 0
    f_xor_rr_body st659_19, 0, _, _, 0
    f_add_rr_body st659_20, 0, _, _, 0
    f_srl_ri_body st659_21, 0, _, _, 0
    f_sll_ri_body st659_22, 0, _, _, 0
    f_add_rr_body st659_23, 0, _, _, 0
    f_add_rr_body st659_24, 0, _, _, 0
    f_add_rr_body st659_25, 0, _, _, 1
    f_xor_rr_body st659_26, 0, _, 12, 0
    f_srl_ri_body st659_27, 0, _, _, 0
    f_sll_ri_body st659_28, 0, _, _, 0
    f_xor_rr_body st659_29, 0, _, _, 1
    f_add_rr_body st659_30, 0, _, 12, 0
    f_srl_ri_body st659_31, 1, _, _, 0
    f_lbu_stub st659_0, 0
    f_lbu_stub st659_1, 0
    f_lbu_stub st659_2, 0
    f_sb_stub st659_3, 0
    f_lbu_stub st659_4, 0
    f_lbu_stub st659_5, 0
    f_lbu_stub st659_6, 0
    f_lbu_stub st659_7, 0
    f_sb_stub st659_8, 0
    f_lbu_stub st659_9, 0
    f_sb_stub st659_10, 0
    f_sb_stub st659_11, 0
    f_sb_stub st659_12, 0
    f_sb_stub st659_13, 0
    f_sb_stub st659_14, 0
    f_sb_stub st659_15, 0
    f_ld_stub st659_16, 0
    f_srl_ri_stub st659_17, 0
    f_sll_ri_stub st659_18, 0
    f_xor_rr_stub st659_19, 0
    f_add_rr_stub st659_20, 0
    f_srl_ri_stub st659_21, 0
    f_sll_ri_stub st659_22, 0
    f_add_rr_stub st659_23, 0
    f_add_rr_stub st659_24, 0
    f_add_rr_stub st659_25, 0
    f_xor_rr_stub st659_26, 0
    f_srl_ri_stub st659_27, 0
    f_sll_ri_stub st659_28, 0
    f_xor_rr_stub st659_29, 0
    f_add_rr_stub st659_30, 0
    f_srl_ri_stub st659_31, 1
.gadget stitch_660
    f_lbu_body st660_0, 0, _, _, 0
    f_ld_body st660_1, 0, _, _, 0
    f_and_ri_body st660_2, 0, _, _, 0
    f_and_ri_body st660_3, 0, _, _, 0
    f_add_ri_body st660_4, 0, _, _, 0
    f_add_ri_body st660_5, 0, _, _, 0
    f_bge_body st660_6, 1, _, _, 0
    f_lbu_stub st660_0, 0
    f_ld_stub st660_1, 0
    f_and_ri_stub st660_2, 0
    f_and_ri_stub st660_3, 0
    f_add_ri_stub st660_4, 0
    f_add_ri_stub st660_5, 0
    f_bge_stub st660_6, 1
.gadget stitch_661
    f_ld_body st661_0, 0, _, _, 0
    f_mov_const_body st661_1, 0, _, _, 0
    f_mov_const_body st661_2, 0, _, _, 0
    f_ld_body st661_3, 0, _, _, 0
    f_ld_body st661_4, 1, _, _, 0
    f_ld_stub st661_0, 0
    f_mov_const_stub st661_1, 0
    f_mov_const_stub st661_2, 0
    f_ld_stub st661_3, 0
    f_ld_stub st661_4, 1
.gadget stitch_662
    f_mov_const_body st662_0, 0, _, _, 0
    f_mov_const_body st662_1, 0, _, _, 0
    f_add_rr_body st662_2, 0, _, _, 0
    f_xor_ri_body st662_3, 0, _, _, 1
    f_bltu_body st662_4, 1, 12, _, 0
    f_mov_const_stub st662_0, 0
    f_mov_const_stub st662_1, 0
    f_add_rr_stub st662_2, 0
    f_xor_ri_stub st662_3, 0
    f_bltu_stub st662_4, 1
.gadget stitch_663
    f_sd_body st663_0, 0, _, _, 0
    f_ld_body st663_1, 0, _, _, 0
    f_lw_body st663_2, 0, _, _, 0
    f_mov_const_body st663_3, 0, _, _, 1
    f_sllw_rr_body st663_4, 0, 12, _, 1
    f_addw_ri_body st663_5, 1, 12, _, 0
    f_sd_stub st663_0, 0
    f_ld_stub st663_1, 0
    f_lw_stub st663_2, 0
    f_mov_const_stub st663_3, 0
    f_sllw_rr_stub st663_4, 0
    f_addw_ri_stub st663_5, 1
.gadget stitch_664
    f_ld_body st664_0, 0, _, _, 1
    f_add_rr_body st664_1, 0, 12, _, 0
    f_xor_ri_body st664_2, 1, _, _, 0
    f_ld_stub st664_0, 0
    f_add_rr_stub st664_1, 0
    f_xor_ri_stub st664_2, 1
.gadget stitch_665
    f_lw_body st665_0, 0, _, _, 0
    f_ld_body st665_1, 0, _, _, 0
    f_addw_ri_body st665_2, 0, _, _, 1
    f_sw_body st665_3, 0, 12, _, 0
    f_lw_body st665_4, 1, _, _, 0
    f_lw_stub st665_0, 0
    f_ld_stub st665_1, 0
    f_addw_ri_stub st665_2, 0
    f_sw_stub st665_3, 0
    f_lw_stub st665_4, 1
.gadget stitch_666
    f_ld_body st666_0, 0, _, _, 0
    f_mov_const_body st666_1, 0, _, _, 0
    f_beq_body st666_2, 1, _, _, 0
    f_ld_stub st666_0, 0
    f_mov_const_stub st666_1, 0
    f_beq_stub st666_2, 1
.gadget stitch_667
    f_sd_body st667_0, 0, _, _, 0
    f_add_ri_body st667_1, 0, _, _, 0
    f_add_ri_body st667_2, 1, _, _, 0
    f_sd_stub st667_0, 0
    f_add_ri_stub st667_1, 0
    f_add_ri_stub st667_2, 1
.gadget stitch_668
    f_lw_body st668_0, 0, _, _, 0
    f_mov_const_body st668_1, 0, _, _, 1
    f_bgeu_body st668_2, 1, _, 12, 0
    f_lw_stub st668_0, 0
    f_mov_const_stub st668_1, 0
    f_bgeu_stub st668_2, 1
.gadget stitch_669
    f_ld_body st669_0, 0, _, _, 0
    f_ld_body st669_1, 0, _, _, 0
    f_add_ri_body st669_2, 0, _, _, 0
    f_jalr_cached_body st669_3, 1, _, _, 0
    f_ld_stub st669_0, 0
    f_ld_stub st669_1, 0
    f_add_ri_stub st669_2, 0
    f_jalr_cached_stub st669_3, 1
.gadget stitch_670
    f_sd_body st670_0, 0, _, _, 0
    f_add_ri_body st670_1, 0, _, _, 0
    f_add_ri_body st670_2, 0, _, _, 0
    f_mov_const_body st670_3, 0, _, _, 0
    f_mov_const_body st670_4, 0, _, _, 0
    f_mov_const_body st670_5, 1, _, _, 0
    f_sd_stub st670_0, 0
    f_add_ri_stub st670_1, 0
    f_add_ri_stub st670_2, 0
    f_mov_const_stub st670_3, 0
    f_mov_const_stub st670_4, 0
    f_mov_const_stub st670_5, 1
.gadget stitch_671
    f_mov_const_body st671_0, 0, _, _, 0
    f_ld_body st671_1, 0, _, _, 0
    f_ld_body st671_2, 0, _, _, 1
    f_xor_rr_body st671_3, 0, 12, _, 0
    f_mov_const_body st671_4, 0, _, _, 0
    f_bne_body st671_5, 1, _, _, 0
    f_mov_const_stub st671_0, 0
    f_ld_stub st671_1, 0
    f_ld_stub st671_2, 0
    f_xor_rr_stub st671_3, 0
    f_mov_const_stub st671_4, 0
    f_bne_stub st671_5, 1
.gadget stitch_672
    f_sll_ri_body st672_0, 0, _, _, 1
    f_srl_ri_body st672_1, 0, 12, _, 1
    f_add_rr_body st672_2, 0, 12, _, 0
    f_addi_body st672_3, 0, _, _, 0
    f_subw_rr_body st672_4, 0, _, _, 0
    f_sw_body st672_5, 0, _, _, 0
    f_lw_body st672_6, 0, _, _, 0
    f_bgeu_body st672_7, 1, _, _, 0
    f_sll_ri_stub st672_0, 0
    f_srl_ri_stub st672_1, 0
    f_add_rr_stub st672_2, 0
    f_addi_stub st672_3, 0
    f_subw_rr_stub st672_4, 0
    f_sw_stub st672_5, 0
    f_lw_stub st672_6, 0
    f_bgeu_stub st672_7, 1
.gadget stitch_673
    f_sllw_ri_body st673_0, 0, _, _, 1
    f_and_rr_body st673_1, 0, 12, _, 0
    f_srlw_ri_body st673_2, 0, _, _, 1
    f_addw_rr_body st673_3, 0, 12, _, 1
    f_addw_rr_body st673_4, 0, 12, _, 0
    f_srlw_ri_body st673_5, 0, _, _, 0
    f_sll_ri_body st673_6, 0, _, _, 0
    f_and_ri_body st673_7, 0, _, _, 0
    f_srl_ri_body st673_8, 0, _, _, 0
    f_sllw_ri_body st673_9, 0, _, _, 0
    f_sw_body st673_10, 0, _, _, 0
    f_add_rr_body st673_11, 0, _, _, 0
    f_xor_rr_body st673_12, 0, _, _, 0
    f_sd_body st673_13, 0, _, _, 0
    f_xor_ri_body st673_14, 1, _, _, 0
    f_sllw_ri_stub st673_0, 0
    f_and_rr_stub st673_1, 0
    f_srlw_ri_stub st673_2, 0
    f_addw_rr_stub st673_3, 0
    f_addw_rr_stub st673_4, 0
    f_srlw_ri_stub st673_5, 0
    f_sll_ri_stub st673_6, 0
    f_and_ri_stub st673_7, 0
    f_srl_ri_stub st673_8, 0
    f_sllw_ri_stub st673_9, 0
    f_sw_stub st673_10, 0
    f_add_rr_stub st673_11, 0
    f_xor_rr_stub st673_12, 0
    f_sd_stub st673_13, 0
    f_xor_ri_stub st673_14, 1
.gadget stitch_674
    f_sll_srl_body st674_0, 0, _, _, 1
    f_sub_rr_body st674_1, 0, _, 12, 0
    f_lbu_body st674_2, 0, _, _, 0
    f_lbu_body st674_3, 0, _, _, 1
    f_beq_body st674_4, 1, 12, _, 0
    f_sll_srl_stub st674_0, 0
    f_sub_rr_stub st674_1, 0
    f_lbu_stub st674_2, 0
    f_lbu_stub st674_3, 0
    f_beq_stub st674_4, 1
.gadget stitch_675
    f_mov_const_body st675_0, 0, _, _, 0
    f_mov_const_body st675_1, 0, _, _, 0
    f_bne_bk_body st675_2, 1, _, _, 0
    f_mov_const_stub st675_0, 0
    f_mov_const_stub st675_1, 0
    f_bne_bk_stub st675_2, 1
.gadget stitch_676
    f_lw_body st676_0, 0, _, _, 0
    f_lw_body st676_1, 0, _, _, 0
    f_addi_body st676_2, 0, _, _, 0
    f_add_ri_body st676_3, 0, _, _, 0
    f_jal_link_body st676_4, 1, _, _, 0
    f_lw_stub st676_0, 0
    f_lw_stub st676_1, 0
    f_addi_stub st676_2, 0
    f_add_ri_stub st676_3, 0
    f_jal_link_stub st676_4, 1
.gadget stitch_677
    f_ld_body st677_0, 0, _, _, 1
    f_addi_body st677_1, 0, 12, _, 1
    f_sd_body st677_2, 0, 12, _, 0
    f_ld_body st677_3, 0, _, _, 1
    f_sd_body st677_4, 0, 12, _, 0
    f_jalr_cached_body st677_5, 1, _, _, 0
    f_ld_stub st677_0, 0
    f_addi_stub st677_1, 0
    f_sd_stub st677_2, 0
    f_ld_stub st677_3, 0
    f_sd_stub st677_4, 0
    f_jalr_cached_stub st677_5, 1
.gadget stitch_678
    f_add_rr_body st678_0, 0, _, _, 1
    f_sd_body st678_1, 0, 12, _, 0
    f_ld_body st678_2, 0, _, _, 0
    f_ld_body st678_3, 0, _, _, 0
    f_sub_rr_body st678_4, 0, _, _, 0
    f_srl_ri_body st678_5, 0, _, _, 1
    f_xor_ri_body st678_6, 1, 12, _, 0
    f_add_rr_stub st678_0, 0
    f_sd_stub st678_1, 0
    f_ld_stub st678_2, 0
    f_ld_stub st678_3, 0
    f_sub_rr_stub st678_4, 0
    f_srl_ri_stub st678_5, 0
    f_xor_ri_stub st678_6, 1
.gadget stitch_679
    f_ld_body st679_0, 0, _, _, 0
    f_srl_ri_body st679_1, 0, _, _, 1
    f_and_ri_body st679_2, 0, 12, _, 1
    f_mul_rr_body st679_3, 0, 12, _, 1
    f_beq_body st679_4, 1, 12, _, 0
    f_ld_stub st679_0, 0
    f_srl_ri_stub st679_1, 0
    f_and_ri_stub st679_2, 0
    f_mul_rr_stub st679_3, 0
    f_beq_stub st679_4, 1
.gadget stitch_680
    f_ld_body st680_0, 0, _, _, 0
    f_sb_body st680_1, 0, _, _, 0
    f_mov_const_body st680_2, 0, _, _, 0
    f_ld_body st680_3, 0, _, _, 1
    f_and_ri_body st680_4, 0, 12, _, 1
    f_addi_body st680_5, 0, 12, _, 1
    f_bne_body st680_6, 1, 12, _, 0
    f_ld_stub st680_0, 0
    f_sb_stub st680_1, 0
    f_mov_const_stub st680_2, 0
    f_ld_stub st680_3, 0
    f_and_ri_stub st680_4, 0
    f_addi_stub st680_5, 0
    f_bne_stub st680_6, 1
.gadget stitch_681
    f_addi_body st681_0, 0, _, _, 1
    f_sd_body st681_1, 0, _, 12, 0
    f_add_ri_body st681_2, 0, _, _, 0
    f_add_ri_body st681_3, 1, _, _, 0
    f_addi_stub st681_0, 0
    f_sd_stub st681_1, 0
    f_add_ri_stub st681_2, 0
    f_add_ri_stub st681_3, 1
.gadget stitch_682
    f_mov_const_body st682_0, 0, _, _, 0
    f_srlw_ri_body st682_1, 0, _, _, 1
    f_xor_rr_body st682_2, 0, _, 12, 1
    f_sllw_ri_body st682_3, 0, 12, _, 1
    f_and_rr_body st682_4, 0, 12, _, 1
    f_xor_rr_body st682_5, 0, _, 12, 1
    f_sllw_ri_body st682_6, 0, 12, _, 0
    f_mov_const_body st682_7, 0, _, _, 1
    f_and_rr_body st682_8, 0, _, 12, 1
    f_xor_rr_body st682_9, 0, _, 12, 1
    f_srlw_ri_body st682_10, 0, 12, _, 1
    f_xor_rr_body st682_11, 0, _, 12, 0
    f_jalr_cached_body st682_12, 1, _, _, 0
    f_mov_const_stub st682_0, 0
    f_srlw_ri_stub st682_1, 0
    f_xor_rr_stub st682_2, 0
    f_sllw_ri_stub st682_3, 0
    f_and_rr_stub st682_4, 0
    f_xor_rr_stub st682_5, 0
    f_sllw_ri_stub st682_6, 0
    f_mov_const_stub st682_7, 0
    f_and_rr_stub st682_8, 0
    f_xor_rr_stub st682_9, 0
    f_srlw_ri_stub st682_10, 0
    f_xor_rr_stub st682_11, 0
    f_jalr_cached_stub st682_12, 1
.gadget stitch_683
    f_mul_rr_body st683_0, 0, _, _, 0
    f_ld_body st683_1, 0, _, _, 0
    f_and_ri_body st683_2, 0, _, _, 1
    f_sub_rr_body st683_3, 0, _, 12, 1
    f_srl_ri_body st683_4, 0, 12, _, 1
    f_sllw_ri_body st683_5, 0, 12, _, 1
    f_srl_ri_body st683_6, 0, 12, _, 0
    f_sll_add_body st683_7, 0, _, _, 0
    f_ld_body st683_8, 0, _, _, 0
    f_add_rr_body st683_9, 0, _, _, 0
    f_srl_rr_body st683_10, 0, _, _, 1
    f_andi_bnez_body st683_11, 1, 12, _, 0
    f_mul_rr_stub st683_0, 0
    f_ld_stub st683_1, 0
    f_and_ri_stub st683_2, 0
    f_sub_rr_stub st683_3, 0
    f_srl_ri_stub st683_4, 0
    f_sllw_ri_stub st683_5, 0
    f_srl_ri_stub st683_6, 0
    f_sll_add_stub st683_7, 0
    f_ld_stub st683_8, 0
    f_add_rr_stub st683_9, 0
    f_srl_rr_stub st683_10, 0
    f_andi_bnez_stub st683_11, 1
.gadget stitch_684
    f_ld_body st684_0, 0, _, _, 1
    f_srl_ri_body st684_1, 0, 12, _, 1
    f_andi_beqz_bk_body st684_2, 1, 12, _, 0
    f_ld_stub st684_0, 0
    f_srl_ri_stub st684_1, 0
    f_andi_beqz_bk_stub st684_2, 1
.gadget stitch_685
    f_sd_body st685_0, 0, _, _, 0
    f_addi_body st685_1, 0, _, _, 0
    f_ld_body st685_2, 0, _, _, 0
    f_sd_body st685_3, 0, _, _, 0
    f_add_ri_body st685_4, 0, _, _, 0
    f_ld_body st685_5, 0, _, _, 0
    f_add_ri_body st685_6, 0, _, _, 0
    f_add_ri_body st685_7, 0, _, _, 0
    f_and_ri_body st685_8, 0, _, _, 0
    f_bne_body st685_9, 1, _, _, 0
    f_sd_stub st685_0, 0
    f_addi_stub st685_1, 0
    f_ld_stub st685_2, 0
    f_sd_stub st685_3, 0
    f_add_ri_stub st685_4, 0
    f_ld_stub st685_5, 0
    f_add_ri_stub st685_6, 0
    f_add_ri_stub st685_7, 0
    f_and_ri_stub st685_8, 0
    f_bne_stub st685_9, 1
.gadget stitch_686
    f_add_rr_body st686_0, 0, _, _, 0
    f_or_rr_body st686_1, 0, _, _, 1
    f_or_rr_body st686_2, 0, 12, _, 1
    f_andi_bnez_body st686_3, 1, 12, _, 0
    f_add_rr_stub st686_0, 0
    f_or_rr_stub st686_1, 0
    f_or_rr_stub st686_2, 0
    f_andi_bnez_stub st686_3, 1
.gadget stitch_687
    f_add_rr_body st687_0, 0, _, _, 0
    f_add_rr_body st687_1, 0, _, _, 0
    f_xor_ri_body st687_2, 1, _, _, 0
    f_add_rr_stub st687_0, 0
    f_add_rr_stub st687_1, 0
    f_xor_ri_stub st687_2, 1
.gadget stitch_688
    f_sraw_ri_body st688_0, 0, _, _, 1
    f_xor_rr_body st688_1, 0, _, 12, 1
    f_subw_rr_body st688_2, 0, 12, _, 0
    f_blt_body st688_3, 1, _, _, 0
    f_sraw_ri_stub st688_0, 0
    f_xor_rr_stub st688_1, 0
    f_subw_rr_stub st688_2, 0
    f_blt_stub st688_3, 1
.gadget stitch_689
    f_add_ri_body st689_0, 0, _, _, 0
    f_add_ri_body st689_1, 0, _, _, 0
    f_jalr_cached_body st689_2, 1, _, _, 0
    f_add_ri_stub st689_0, 0
    f_add_ri_stub st689_1, 0
    f_jalr_cached_stub st689_2, 1
.gadget stitch_690
    f_mov_const_body st690_0, 0, _, _, 0
    f_sll_ri_body st690_1, 0, _, _, 0
    f_sd_body st690_2, 0, _, _, 0
    f_srl_ri_body st690_3, 0, _, _, 1
    f_bne_body st690_4, 1, 12, _, 0
    f_mov_const_stub st690_0, 0
    f_sll_ri_stub st690_1, 0
    f_sd_stub st690_2, 0
    f_srl_ri_stub st690_3, 0
    f_bne_stub st690_4, 1
.gadget stitch_691
    f_and_ri_body st691_0, 0, _, _, 0
    f_addi_body st691_1, 0, _, _, 0
    f_beq_body st691_2, 1, _, _, 0
    f_and_ri_stub st691_0, 0
    f_addi_stub st691_1, 0
    f_beq_stub st691_2, 1
.gadget stitch_692
    f_sd_body st692_0, 0, _, _, 0
    f_addi_body st692_1, 0, _, _, 0
    f_addi_body st692_2, 0, _, _, 0
    f_addi_body st692_3, 0, _, _, 0
    f_addi_body st692_4, 0, _, _, 0
    f_bgeu_body st692_5, 1, _, _, 0
    f_sd_stub st692_0, 0
    f_addi_stub st692_1, 0
    f_addi_stub st692_2, 0
    f_addi_stub st692_3, 0
    f_addi_stub st692_4, 0
    f_bgeu_stub st692_5, 1
.gadget stitch_693
    f_addi_body st693_0, 0, _, _, 1
    f_ld_body st693_1, 0, 12, _, 1
    f_add_rr_body st693_2, 0, 12, _, 0
    f_xor_ri_body st693_3, 1, _, _, 0
    f_addi_stub st693_0, 0
    f_ld_stub st693_1, 0
    f_add_rr_stub st693_2, 0
    f_xor_ri_stub st693_3, 1
.gadget stitch_694
    f_ld_body st694_0, 0, _, _, 0
    f_mov_const_body st694_1, 0, _, _, 0
    f_ld_body st694_2, 0, _, _, 0
    f_addw_ri_body st694_3, 0, _, _, 0
    f_addw_ri_body st694_4, 0, _, _, 1
    f_subw_rr_body st694_5, 0, 12, _, 0
    f_sll_rr_body st694_6, 0, _, _, 1
    f_sll_ri_body st694_7, 0, 12, _, 0
    f_sll_ri_body st694_8, 0, _, _, 0
    f_ld_body st694_9, 0, _, _, 0
    f_srl_ri_body st694_10, 0, _, _, 0
    f_srl_ri_body st694_11, 0, _, _, 0
    f_sllw_ri_body st694_12, 0, _, _, 1
    f_or_rr_body st694_13, 0, _, 12, 0
    f_sll_ri_body st694_14, 0, _, _, 0
    f_sll_ri_body st694_15, 0, _, _, 0
    f_srl_ri_body st694_16, 0, _, _, 1
    f_or_rr_body st694_17, 0, _, 12, 0
    f_mov_const_body st694_18, 0, _, _, 0
    f_addi_body st694_19, 0, _, _, 0
    f_jalr_cached_body st694_20, 1, _, _, 0
    f_ld_stub st694_0, 0
    f_mov_const_stub st694_1, 0
    f_ld_stub st694_2, 0
    f_addw_ri_stub st694_3, 0
    f_addw_ri_stub st694_4, 0
    f_subw_rr_stub st694_5, 0
    f_sll_rr_stub st694_6, 0
    f_sll_ri_stub st694_7, 0
    f_sll_ri_stub st694_8, 0
    f_ld_stub st694_9, 0
    f_srl_ri_stub st694_10, 0
    f_srl_ri_stub st694_11, 0
    f_sllw_ri_stub st694_12, 0
    f_or_rr_stub st694_13, 0
    f_sll_ri_stub st694_14, 0
    f_sll_ri_stub st694_15, 0
    f_srl_ri_stub st694_16, 0
    f_or_rr_stub st694_17, 0
    f_mov_const_stub st694_18, 0
    f_addi_stub st694_19, 0
    f_jalr_cached_stub st694_20, 1
.gadget stitch_695
    f_ld_body st695_0, 0, _, _, 0
    f_mov_const_body st695_1, 0, _, _, 0
    f_ld_body st695_2, 0, _, _, 1
    f_sllw_rr_body st695_3, 0, _, 12, 1
    f_addw_ri_body st695_4, 1, 12, _, 0
    f_ld_stub st695_0, 0
    f_mov_const_stub st695_1, 0
    f_ld_stub st695_2, 0
    f_sllw_rr_stub st695_3, 0
    f_addw_ri_stub st695_4, 1
.gadget stitch_696
    f_sd_body st696_0, 0, _, _, 0
    f_and_ri_body st696_1, 0, _, _, 1
    f_ld_body st696_2, 0, 12, _, 0
    f_addi_body st696_3, 0, _, _, 0
    f_beq_body st696_4, 1, _, _, 0
    f_sd_stub st696_0, 0
    f_and_ri_stub st696_1, 0
    f_ld_stub st696_2, 0
    f_addi_stub st696_3, 0
    f_beq_stub st696_4, 1
.gadget stitch_697
    f_ld_body st697_0, 0, _, _, 0
    f_ld_body st697_1, 0, _, _, 0
    f_add_ri_body st697_2, 0, _, _, 0
    f_sub_rr_body st697_3, 0, _, _, 0
    f_add_ri_body st697_4, 0, _, _, 0
    f_add_ri_body st697_5, 0, _, _, 0
    f_bgeu_body st697_6, 1, _, _, 0
    f_ld_stub st697_0, 0
    f_ld_stub st697_1, 0
    f_add_ri_stub st697_2, 0
    f_sub_rr_stub st697_3, 0
    f_add_ri_stub st697_4, 0
    f_add_ri_stub st697_5, 0
    f_bgeu_stub st697_6, 1
.gadget stitch_698
    f_sll_ri_body st698_0, 0, _, _, 0
    f_sw_body st698_1, 0, _, _, 0
    f_addi_body st698_2, 0, _, _, 0
    f_srlw_ri_body st698_3, 0, _, _, 0
    f_sd_body st698_4, 0, _, _, 0
    f_add_rr_body st698_5, 0, _, _, 0
    f_sw_body st698_6, 0, _, _, 0
    f_addi_body st698_7, 0, _, _, 1
    f_sd_body st698_8, 0, 12, _, 0
    f_sll_ri_body st698_9, 0, _, _, 0
    f_srlw_ri_body st698_10, 0, _, _, 0
    f_sll_ri_body st698_11, 0, _, _, 0
    f_and_ri_body st698_12, 0, _, _, 0
    f_addi_body st698_13, 0, _, _, 0
    f_addw_ri_body st698_14, 0, _, _, 0
    f_add_rr_body st698_15, 0, _, _, 0
    f_sw_body st698_16, 0, _, _, 0
    f_addw_rr_body st698_17, 0, _, _, 0
    f_sd_body st698_18, 0, _, _, 0
    f_sll_ri_body st698_19, 0, _, _, 1
    f_srl_ri_body st698_20, 0, 12, _, 0
    f_and_ri_body st698_21, 0, _, _, 0
    f_add_rr_body st698_22, 0, _, _, 0
    f_sw_body st698_23, 0, _, _, 0
    f_addi_body st698_24, 0, _, _, 0
    f_sd_body st698_25, 0, _, _, 0
    f_bne_body st698_26, 1, _, _, 0
    f_sll_ri_stub st698_0, 0
    f_sw_stub st698_1, 0
    f_addi_stub st698_2, 0
    f_srlw_ri_stub st698_3, 0
    f_sd_stub st698_4, 0
    f_add_rr_stub st698_5, 0
    f_sw_stub st698_6, 0
    f_addi_stub st698_7, 0
    f_sd_stub st698_8, 0
    f_sll_ri_stub st698_9, 0
    f_srlw_ri_stub st698_10, 0
    f_sll_ri_stub st698_11, 0
    f_and_ri_stub st698_12, 0
    f_addi_stub st698_13, 0
    f_addw_ri_stub st698_14, 0
    f_add_rr_stub st698_15, 0
    f_sw_stub st698_16, 0
    f_addw_rr_stub st698_17, 0
    f_sd_stub st698_18, 0
    f_sll_ri_stub st698_19, 0
    f_srl_ri_stub st698_20, 0
    f_and_ri_stub st698_21, 0
    f_add_rr_stub st698_22, 0
    f_sw_stub st698_23, 0
    f_addi_stub st698_24, 0
    f_sd_stub st698_25, 0
    f_bne_stub st698_26, 1
.gadget stitch_699
    f_addw_ri_body st699_0, 0, _, _, 0
    f_addi_body st699_1, 0, _, _, 0
    f_blt_bk_body st699_2, 1, _, _, 0
    f_addw_ri_stub st699_0, 0
    f_addi_stub st699_1, 0
    f_blt_bk_stub st699_2, 1
.gadget stitch_700
    f_sll_ri_body st700_0, 0, _, _, 0
    f_xor_ri_body st700_1, 0, _, _, 0
    f_add_rr_body st700_2, 0, _, _, 1
    f_xor_rr_body st700_3, 0, 12, _, 0
    f_add_rr_body st700_4, 0, _, _, 0
    f_add_rr_body st700_5, 0, _, _, 1
    f_xor_rr_body st700_6, 0, 12, _, 0
    f_srl_ri_body st700_7, 0, _, _, 0
    f_srl_ri_body st700_8, 0, _, _, 0
    f_sll_ri_body st700_9, 0, _, _, 0
    f_sll_ri_body st700_10, 0, _, _, 0
    f_add_rr_body st700_11, 0, _, _, 0
    f_srl_ri_body st700_12, 0, _, _, 0
    f_add_rr_body st700_13, 0, _, _, 0
    f_sll_ri_body st700_14, 0, _, _, 0
    f_add_rr_body st700_15, 0, _, _, 1
    f_xor_rr_body st700_16, 0, 12, _, 0
    f_add_rr_body st700_17, 0, _, _, 0
    f_add_rr_body st700_18, 0, _, _, 1
    f_xor_rr_body st700_19, 0, 12, _, 0
    f_srl_ri_body st700_20, 0, _, _, 0
    f_srl_ri_body st700_21, 0, _, _, 0
    f_sll_ri_body st700_22, 0, _, _, 0
    f_sll_ri_body st700_23, 0, _, _, 0
    f_add_rr_body st700_24, 0, _, _, 0
    f_srl_ri_body st700_25, 0, _, _, 0
    f_add_rr_body st700_26, 0, _, _, 0
    f_sll_ri_body st700_27, 0, _, _, 0
    f_add_rr_body st700_28, 0, _, _, 1
    f_xor_rr_body st700_29, 0, 12, _, 0
    f_add_rr_body st700_30, 0, _, _, 0
    f_add_rr_body st700_31, 1, _, _, 0
    f_sll_ri_stub st700_0, 0
    f_xor_ri_stub st700_1, 0
    f_add_rr_stub st700_2, 0
    f_xor_rr_stub st700_3, 0
    f_add_rr_stub st700_4, 0
    f_add_rr_stub st700_5, 0
    f_xor_rr_stub st700_6, 0
    f_srl_ri_stub st700_7, 0
    f_srl_ri_stub st700_8, 0
    f_sll_ri_stub st700_9, 0
    f_sll_ri_stub st700_10, 0
    f_add_rr_stub st700_11, 0
    f_srl_ri_stub st700_12, 0
    f_add_rr_stub st700_13, 0
    f_sll_ri_stub st700_14, 0
    f_add_rr_stub st700_15, 0
    f_xor_rr_stub st700_16, 0
    f_add_rr_stub st700_17, 0
    f_add_rr_stub st700_18, 0
    f_xor_rr_stub st700_19, 0
    f_srl_ri_stub st700_20, 0
    f_srl_ri_stub st700_21, 0
    f_sll_ri_stub st700_22, 0
    f_sll_ri_stub st700_23, 0
    f_add_rr_stub st700_24, 0
    f_srl_ri_stub st700_25, 0
    f_add_rr_stub st700_26, 0
    f_sll_ri_stub st700_27, 0
    f_add_rr_stub st700_28, 0
    f_xor_rr_stub st700_29, 0
    f_add_rr_stub st700_30, 0
    f_add_rr_stub st700_31, 1
.gadget stitch_701
    f_subw_rr_body st701_0, 0, _, _, 0
    f_addi_body st701_1, 1, _, _, 0
    f_subw_rr_stub st701_0, 0
    f_addi_stub st701_1, 1
.gadget stitch_702
    f_add_ri_body st702_0, 0, _, _, 0
    f_sd_body st702_1, 0, _, _, 0
    f_add_ri_body st702_2, 0, _, _, 0
    f_jal_link_body st702_3, 1, _, _, 0
    f_add_ri_stub st702_0, 0
    f_sd_stub st702_1, 0
    f_add_ri_stub st702_2, 0
    f_jal_link_stub st702_3, 1
.gadget stitch_703
    f_sd_body st703_0, 0, _, _, 0
    f_ld_body st703_1, 0, _, _, 1
    f_sd_body st703_2, 0, 12, _, 0
    f_sd_body st703_3, 0, _, _, 0
    f_ld_body st703_4, 0, _, _, 1
    f_sd_body st703_5, 1, _, 12, 0
    f_sd_stub st703_0, 0
    f_ld_stub st703_1, 0
    f_sd_stub st703_2, 0
    f_sd_stub st703_3, 0
    f_ld_stub st703_4, 0
    f_sd_stub st703_5, 1
.gadget stitch_704
    f_and_rr_body st704_0, 0, _, _, 1
    f_sd_body st704_1, 0, 12, _, 0
    f_ld_body st704_2, 0, _, _, 0
    f_srlw_ri_body st704_3, 0, _, _, 0
    f_sll_add_body st704_4, 0, _, _, 0
    f_ld_body st704_5, 0, _, _, 0
    f_srlw_ri_body st704_6, 0, _, _, 1
    f_and_ri_body st704_7, 0, 12, _, 1
    f_srl_rr_body st704_8, 0, _, 12, 0
    f_sll_rr_body st704_9, 0, _, _, 0
    f_and_ri_body st704_10, 0, _, _, 0
    f_xor_ri_body st704_11, 1, _, _, 0
    f_and_rr_stub st704_0, 0
    f_sd_stub st704_1, 0
    f_ld_stub st704_2, 0
    f_srlw_ri_stub st704_3, 0
    f_sll_add_stub st704_4, 0
    f_ld_stub st704_5, 0
    f_srlw_ri_stub st704_6, 0
    f_and_ri_stub st704_7, 0
    f_srl_rr_stub st704_8, 0
    f_sll_rr_stub st704_9, 0
    f_and_ri_stub st704_10, 0
    f_xor_ri_stub st704_11, 1
.gadget stitch_705
    f_add_ri_body st705_0, 0, _, _, 0
    f_add_ri_body st705_1, 0, _, _, 0
    f_add_ri_body st705_2, 0, _, _, 0
    f_add_ri_body st705_3, 0, _, _, 0
    f_add_ri_body st705_4, 0, _, _, 0
    f_add_ri_body st705_5, 0, _, _, 0
    f_addi_body st705_6, 0, _, _, 0
    f_addi_body st705_7, 0, _, _, 0
    f_addi_body st705_8, 0, _, _, 0
    f_add_ri_body st705_9, 0, _, _, 0
    f_ld_body st705_10, 0, _, _, 1
    f_sd_body st705_11, 0, 12, _, 0
    f_mov_const_body st705_12, 0, _, _, 0
    f_ld_body st705_13, 0, _, _, 0
    f_add_ri_body st705_14, 0, _, _, 0
    f_add_ri_body st705_15, 0, _, _, 0
    f_jal_link_body st705_16, 1, _, _, 0
    f_add_ri_stub st705_0, 0
    f_add_ri_stub st705_1, 0
    f_add_ri_stub st705_2, 0
    f_add_ri_stub st705_3, 0
    f_add_ri_stub st705_4, 0
    f_add_ri_stub st705_5, 0
    f_addi_stub st705_6, 0
    f_addi_stub st705_7, 0
    f_addi_stub st705_8, 0
    f_add_ri_stub st705_9, 0
    f_ld_stub st705_10, 0
    f_sd_stub st705_11, 0
    f_mov_const_stub st705_12, 0
    f_ld_stub st705_13, 0
    f_add_ri_stub st705_14, 0
    f_add_ri_stub st705_15, 0
    f_jal_link_stub st705_16, 1
.gadget stitch_706
    f_and_ri_body st706_0, 0, _, _, 1
    f_sw_body st706_1, 0, 12, _, 0
    f_addi_body st706_2, 0, _, _, 0
    f_jalr_cached_body st706_3, 1, _, _, 0
    f_and_ri_stub st706_0, 0
    f_sw_stub st706_1, 0
    f_addi_stub st706_2, 0
    f_jalr_cached_stub st706_3, 1
.gadget stitch_707
    f_lw_body st707_0, 0, _, _, 0
    f_lw_body st707_1, 0, _, _, 0
    f_srl_ri_body st707_2, 0, _, _, 1
    f_andi_bnez_body st707_3, 1, 12, _, 0
    f_lw_stub st707_0, 0
    f_lw_stub st707_1, 0
    f_srl_ri_stub st707_2, 0
    f_andi_bnez_stub st707_3, 1
.gadget stitch_708
    f_sll_add_body st708_0, 0, _, _, 0
    f_add_ri_body st708_1, 0, _, _, 0
    f_sub_rr_body st708_2, 0, _, _, 0
    f_sll_ri_body st708_3, 0, _, _, 0
    f_and_ri_body st708_4, 0, _, _, 1
    f_add_rr_body st708_5, 0, 12, _, 1
    f_add_rr_body st708_6, 0, 12, _, 0
    f_sll_add_body st708_7, 0, _, _, 0
    f_ld_body st708_8, 0, _, _, 0
    f_sllw_ri_body st708_9, 0, _, _, 0
    f_add_rr_body st708_10, 0, _, _, 1
    f_sd_body st708_11, 0, 12, _, 0
    f_ld_body st708_12, 0, _, _, 1
    f_and_ri_body st708_13, 0, 12, _, 1
    f_beq_body st708_14, 1, _, 12, 0
    f_sll_add_stub st708_0, 0
    f_add_ri_stub st708_1, 0
    f_sub_rr_stub st708_2, 0
    f_sll_ri_stub st708_3, 0
    f_and_ri_stub st708_4, 0
    f_add_rr_stub st708_5, 0
    f_add_rr_stub st708_6, 0
    f_sll_add_stub st708_7, 0
    f_ld_stub st708_8, 0
    f_sllw_ri_stub st708_9, 0
    f_add_rr_stub st708_10, 0
    f_sd_stub st708_11, 0
    f_ld_stub st708_12, 0
    f_and_ri_stub st708_13, 0
    f_beq_stub st708_14, 1
.gadget stitch_709
    f_sd_body st709_0, 0, _, _, 0
    f_mov_const_body st709_1, 0, _, _, 0
    f_add_ri_body st709_2, 0, _, _, 0
    f_bltu_body st709_3, 1, _, _, 0
    f_sd_stub st709_0, 0
    f_mov_const_stub st709_1, 0
    f_add_ri_stub st709_2, 0
    f_bltu_stub st709_3, 1
.gadget stitch_710
    f_addw_ri_body st710_0, 0, _, _, 0
    f_bltu_bk_body st710_1, 1, _, _, 0
    f_addw_ri_stub st710_0, 0
    f_bltu_bk_stub st710_1, 1
.gadget stitch_711
    f_and_ri_body st711_0, 0, _, _, 0
    f_addw_ri_body st711_1, 0, _, _, 0
    f_blt_body st711_2, 1, _, _, 0
    f_and_ri_stub st711_0, 0
    f_addw_ri_stub st711_1, 0
    f_blt_stub st711_2, 1
.gadget stitch_712
    f_ld_body st712_0, 0, _, _, 1
    f_sd_body st712_1, 0, _, 12, 0
    f_ld_body st712_2, 0, _, _, 1
    f_sd_body st712_3, 0, 12, _, 0
    f_ld_body st712_4, 0, _, _, 1
    f_bne_body st712_5, 1, _, 12, 0
    f_ld_stub st712_0, 0
    f_sd_stub st712_1, 0
    f_ld_stub st712_2, 0
    f_sd_stub st712_3, 0
    f_ld_stub st712_4, 0
    f_bne_stub st712_5, 1
.gadget stitch_713
    f_ld_body st713_0, 0, _, _, 1
    f_ld_body st713_1, 0, 12, _, 1
    f_beq_bk_body st713_2, 1, 12, _, 0
    f_ld_stub st713_0, 0
    f_ld_stub st713_1, 0
    f_beq_bk_stub st713_2, 1
.gadget stitch_714
    f_mul_rr_body st714_0, 0, _, _, 0
    f_mul_rr_body st714_1, 0, _, _, 0
    f_add_rr_body st714_2, 0, _, _, 0
    f_add_rr_body st714_3, 0, _, _, 0
    f_mul_rr_body st714_4, 0, _, _, 0
    f_bltu_body st714_5, 1, _, _, 0
    f_mul_rr_stub st714_0, 0
    f_mul_rr_stub st714_1, 0
    f_add_rr_stub st714_2, 0
    f_add_rr_stub st714_3, 0
    f_mul_rr_stub st714_4, 0
    f_bltu_stub st714_5, 1
.gadget stitch_715
    f_srl_ri_body st715_0, 0, _, _, 0
    f_srl_ri_body st715_1, 0, _, _, 0
    f_and_ri_body st715_2, 0, _, _, 0
    f_and_ri_body st715_3, 0, _, _, 0
    f_addi_body st715_4, 0, _, _, 0
    f_add_ri_body st715_5, 0, _, _, 0
    f_beq_body st715_6, 1, _, _, 0
    f_srl_ri_stub st715_0, 0
    f_srl_ri_stub st715_1, 0
    f_and_ri_stub st715_2, 0
    f_and_ri_stub st715_3, 0
    f_addi_stub st715_4, 0
    f_add_ri_stub st715_5, 0
    f_beq_stub st715_6, 1
.gadget stitch_716
    f_ld_body st716_0, 0, _, _, 1
    f_sd_body st716_1, 0, 12, _, 0
    f_mov_const_body st716_2, 0, _, _, 0
    f_lw_body st716_3, 0, _, _, 0
    f_add_ri_body st716_4, 0, _, _, 0
    f_add_ri_body st716_5, 0, _, _, 0
    f_add_ri_body st716_6, 0, _, _, 0
    f_mov_const_body st716_7, 0, _, _, 0
    f_beq_body st716_8, 1, _, _, 0
    f_ld_stub st716_0, 0
    f_sd_stub st716_1, 0
    f_mov_const_stub st716_2, 0
    f_lw_stub st716_3, 0
    f_add_ri_stub st716_4, 0
    f_add_ri_stub st716_5, 0
    f_add_ri_stub st716_6, 0
    f_mov_const_stub st716_7, 0
    f_beq_stub st716_8, 1
.gadget stitch_717
    f_add_ri_body st717_0, 0, _, _, 0
    f_add_ri_body st717_1, 0, _, _, 0
    f_add_ri_body st717_2, 0, _, _, 0
    f_beq_body st717_3, 1, _, _, 0
    f_add_ri_stub st717_0, 0
    f_add_ri_stub st717_1, 0
    f_add_ri_stub st717_2, 0
    f_beq_stub st717_3, 1
.gadget stitch_718
    f_ld_body st718_0, 0, _, _, 1
    f_add_ri_body st718_1, 0, 12, _, 0
    f_addi_body st718_2, 1, _, _, 0
    f_ld_stub st718_0, 0
    f_add_ri_stub st718_1, 0
    f_addi_stub st718_2, 1
.gadget stitch_719
    f_ld_body st719_0, 0, _, _, 0
    f_ld_body st719_1, 0, _, _, 1
    f_bne_body st719_2, 1, _, 12, 0
    f_ld_stub st719_0, 0
    f_ld_stub st719_1, 0
    f_bne_stub st719_2, 1
.gadget stitch_720
    f_and_ri_body st720_0, 0, _, _, 0
    f_sll_ri_body st720_1, 0, _, _, 0
    f_or_rr_body st720_2, 0, _, _, 0
    f_srl_ri_body st720_3, 0, _, _, 0
    f_sd_body st720_4, 0, _, _, 0
    f_bne_body st720_5, 1, _, _, 0
    f_and_ri_stub st720_0, 0
    f_sll_ri_stub st720_1, 0
    f_or_rr_stub st720_2, 0
    f_srl_ri_stub st720_3, 0
    f_sd_stub st720_4, 0
    f_bne_stub st720_5, 1
.gadget stitch_721
    f_addw_rr_body st721_0, 0, _, _, 0
    f_addw_rr_body st721_1, 0, _, _, 0
    f_addw_rr_body st721_2, 0, _, _, 0
    f_addw_rr_body st721_3, 0, _, _, 0
    f_addw_rr_body st721_4, 0, _, _, 0
    f_addw_rr_body st721_5, 0, _, _, 0
    f_addw_rr_body st721_6, 0, _, _, 0
    f_addw_rr_body st721_7, 0, _, _, 0
    f_sw_body st721_8, 0, _, _, 0
    f_sw_body st721_9, 0, _, _, 0
    f_sw_body st721_10, 0, _, _, 0
    f_sw_body st721_11, 0, _, _, 0
    f_sw_body st721_12, 0, _, _, 0
    f_sw_body st721_13, 0, _, _, 0
    f_sw_body st721_14, 0, _, _, 0
    f_sw_body st721_15, 0, _, _, 0
    f_ld_body st721_16, 0, _, _, 0
    f_ld_body st721_17, 0, _, _, 1
    f_xor_rr_body st721_18, 0, 12, _, 0
    f_mov_const_body st721_19, 0, _, _, 0
    f_beq_body st721_20, 1, _, _, 0
    f_addw_rr_stub st721_0, 0
    f_addw_rr_stub st721_1, 0
    f_addw_rr_stub st721_2, 0
    f_addw_rr_stub st721_3, 0
    f_addw_rr_stub st721_4, 0
    f_addw_rr_stub st721_5, 0
    f_addw_rr_stub st721_6, 0
    f_addw_rr_stub st721_7, 0
    f_sw_stub st721_8, 0
    f_sw_stub st721_9, 0
    f_sw_stub st721_10, 0
    f_sw_stub st721_11, 0
    f_sw_stub st721_12, 0
    f_sw_stub st721_13, 0
    f_sw_stub st721_14, 0
    f_sw_stub st721_15, 0
    f_ld_stub st721_16, 0
    f_ld_stub st721_17, 0
    f_xor_rr_stub st721_18, 0
    f_mov_const_stub st721_19, 0
    f_beq_stub st721_20, 1
.gadget stitch_722
    f_add_ri_body st722_0, 0, _, _, 0
    f_lbu_body st722_1, 0, _, _, 0
    f_addi_body st722_2, 0, _, _, 0
    f_mov_const_body st722_3, 0, _, _, 0
    f_addw_ri_body st722_4, 0, _, _, 1
    f_and_ri_body st722_5, 0, 12, _, 0
    f_beq_body st722_6, 1, _, _, 0
    f_add_ri_stub st722_0, 0
    f_lbu_stub st722_1, 0
    f_addi_stub st722_2, 0
    f_mov_const_stub st722_3, 0
    f_addw_ri_stub st722_4, 0
    f_and_ri_stub st722_5, 0
    f_beq_stub st722_6, 1
.gadget stitch_723
    f_srlw_ri_body st723_0, 0, _, _, 1
    f_addw_ri_body st723_1, 0, 12, _, 1
    f_sll_ri_body st723_2, 0, 12, _, 1
    f_srl_ri_body st723_3, 0, 12, _, 0
    f_mov_const_body st723_4, 0, _, _, 1
    f_and_rr_body st723_5, 0, 12, _, 0
    f_addi_body st723_6, 0, _, _, 0
    f_sub_rr_body st723_7, 0, _, _, 1
    f_beq_body st723_8, 1, _, 12, 0
    f_srlw_ri_stub st723_0, 0
    f_addw_ri_stub st723_1, 0
    f_sll_ri_stub st723_2, 0
    f_srl_ri_stub st723_3, 0
    f_mov_const_stub st723_4, 0
    f_and_rr_stub st723_5, 0
    f_addi_stub st723_6, 0
    f_sub_rr_stub st723_7, 0
    f_beq_stub st723_8, 1
.gadget stitch_724
    f_ld_body st724_0, 0, _, _, 0
    f_addi_body st724_1, 0, _, _, 0
    f_b_body st724_2, 1, _, _, 0
    f_ld_stub st724_0, 0
    f_addi_stub st724_1, 0
    f_b_stub st724_2, 1
.gadget stitch_725
    f_lbu_body st725_0, 0, _, _, 0
    f_mov_const_body st725_1, 0, _, _, 0
    f_addw_ri_body st725_2, 0, _, _, 1
    f_and_ri_body st725_3, 0, 12, _, 1
    f_bltu_body st725_4, 1, _, 12, 0
    f_lbu_stub st725_0, 0
    f_mov_const_stub st725_1, 0
    f_addw_ri_stub st725_2, 0
    f_and_ri_stub st725_3, 0
    f_bltu_stub st725_4, 1
.gadget stitch_726
    f_xor_rr_body st726_0, 0, _, _, 1
    f_xor_rr_body st726_1, 0, 12, _, 1
    f_xor_rr_body st726_2, 0, 12, _, 1
    f_xor_rr_body st726_3, 0, 12, _, 0
    f_bltu_bk_body st726_4, 1, _, _, 0
    f_xor_rr_stub st726_0, 0
    f_xor_rr_stub st726_1, 0
    f_xor_rr_stub st726_2, 0
    f_xor_rr_stub st726_3, 0
    f_bltu_bk_stub st726_4, 1
.gadget stitch_727
    f_ld_body st727_0, 0, _, _, 0
    f_sd_body st727_1, 0, _, _, 0
    f_srl_ri_body st727_2, 0, _, _, 1
    f_and_rr_body st727_3, 0, 12, _, 0
    f_srl_ri_body st727_4, 0, _, _, 1
    f_and_ri_body st727_5, 0, 12, _, 0
    f_beq_body st727_6, 1, _, _, 0
    f_ld_stub st727_0, 0
    f_sd_stub st727_1, 0
    f_srl_ri_stub st727_2, 0
    f_and_rr_stub st727_3, 0
    f_srl_ri_stub st727_4, 0
    f_and_ri_stub st727_5, 0
    f_beq_stub st727_6, 1
.gadget stitch_728
    f_lbu_body st728_0, 0, _, _, 1
    f_addw_ri_body st728_1, 0, 12, _, 0
    f_addw_ri_body st728_2, 0, _, _, 0
    f_bgeu_body st728_3, 1, _, _, 0
    f_lbu_stub st728_0, 0
    f_addw_ri_stub st728_1, 0
    f_addw_ri_stub st728_2, 0
    f_bgeu_stub st728_3, 1
.gadget stitch_729
    f_ld_body st729_0, 0, _, _, 1
    f_and_ri_body st729_1, 0, 12, _, 1
    f_or_rr_body st729_2, 0, 12, _, 1
    f_or_ri_body st729_3, 0, 12, _, 1
    f_sd_body st729_4, 0, 12, _, 0
    f_bne_bk_body st729_5, 1, _, _, 0
    f_ld_stub st729_0, 0
    f_and_ri_stub st729_1, 0
    f_or_rr_stub st729_2, 0
    f_or_ri_stub st729_3, 0
    f_sd_stub st729_4, 0
    f_bne_bk_stub st729_5, 1
.gadget stitch_730
    f_add_rr_body st730_0, 0, _, _, 1
    f_sd_body st730_1, 0, _, 12, 0
    f_bne_bk_body st730_2, 1, _, _, 0
    f_add_rr_stub st730_0, 0
    f_sd_stub st730_1, 0
    f_bne_bk_stub st730_2, 1
.gadget stitch_731
    f_lhu_body st731_0, 0, _, _, 1
    f_and_ri_body st731_1, 0, 12, _, 1
    f_or_rr_body st731_2, 0, _, 12, 0
    f_addi_body st731_3, 0, _, _, 1
    f_ld_body st731_4, 0, 12, _, 1
    f_andi_beqz_body st731_5, 1, 12, _, 0
    f_lhu_stub st731_0, 0
    f_and_ri_stub st731_1, 0
    f_or_rr_stub st731_2, 0
    f_addi_stub st731_3, 0
    f_ld_stub st731_4, 0
    f_andi_beqz_stub st731_5, 1
.gadget stitch_732
    f_ld_body st732_0, 0, _, _, 0
    f_add_ri_body st732_1, 0, _, _, 0
    f_add_ri_body st732_2, 0, _, _, 0
    f_srl_ri_body st732_3, 0, _, _, 1
    f_and_ri_body st732_4, 0, 12, _, 0
    f_lw_body st732_5, 0, _, _, 0
    f_beq_body st732_6, 1, _, _, 0
    f_ld_stub st732_0, 0
    f_add_ri_stub st732_1, 0
    f_add_ri_stub st732_2, 0
    f_srl_ri_stub st732_3, 0
    f_and_ri_stub st732_4, 0
    f_lw_stub st732_5, 0
    f_beq_stub st732_6, 1
.gadget stitch_733
    f_ld_body st733_0, 0, _, _, 0
    f_ld_body st733_1, 0, _, _, 0
    f_sll_ri_body st733_2, 0, _, _, 1
    f_srl_ri_body st733_3, 0, 12, _, 0
    f_addi_body st733_4, 0, _, _, 1
    f_sd_body st733_5, 0, 12, _, 0
    f_ld_body st733_6, 0, _, _, 0
    f_add_ri_body st733_7, 1, _, _, 0
    f_ld_stub st733_0, 0
    f_ld_stub st733_1, 0
    f_sll_ri_stub st733_2, 0
    f_srl_ri_stub st733_3, 0
    f_addi_stub st733_4, 0
    f_sd_stub st733_5, 0
    f_ld_stub st733_6, 0
    f_add_ri_stub st733_7, 1
.gadget stitch_734
    f_ld_body st734_0, 0, _, _, 0
    f_lw_body st734_1, 0, _, _, 0
    f_ld_body st734_2, 0, _, _, 0
    f_addi_body st734_3, 0, _, _, 0
    f_bne_body st734_4, 1, _, _, 0
    f_ld_stub st734_0, 0
    f_lw_stub st734_1, 0
    f_ld_stub st734_2, 0
    f_addi_stub st734_3, 0
    f_bne_stub st734_4, 1
.gadget stitch_735
    f_mov_const_body st735_0, 0, _, _, 0
    f_mov_const_body st735_1, 0, _, _, 0
    f_sll_add_body st735_2, 0, _, _, 0
    f_sll_ri_body st735_3, 0, _, _, 0
    f_xor_ri_body st735_4, 1, _, _, 0
    f_mov_const_stub st735_0, 0
    f_mov_const_stub st735_1, 0
    f_sll_add_stub st735_2, 0
    f_sll_ri_stub st735_3, 0
    f_xor_ri_stub st735_4, 1
.gadget stitch_736
    f_sd_body st736_0, 0, _, _, 0
    f_srl_ri_body st736_1, 0, _, _, 0
    f_sd_body st736_2, 0, _, _, 0
    f_mov_const_body st736_3, 0, _, _, 0
    f_add_ri_body st736_4, 0, _, _, 0
    f_add_ri_body st736_5, 0, _, _, 0
    f_bltu_body st736_6, 1, _, _, 0
    f_sd_stub st736_0, 0
    f_srl_ri_stub st736_1, 0
    f_sd_stub st736_2, 0
    f_mov_const_stub st736_3, 0
    f_add_ri_stub st736_4, 0
    f_add_ri_stub st736_5, 0
    f_bltu_stub st736_6, 1
.gadget stitch_737
    f_xor_rr_body st737_0, 0, _, _, 0
    f_srl_ri_body st737_1, 0, _, _, 0
    f_sll_ri_body st737_2, 0, _, _, 0
    f_srl_ri_body st737_3, 0, _, _, 0
    f_add_rr_body st737_4, 0, _, _, 0
    f_sll_ri_body st737_5, 0, _, _, 0
    f_add_rr_body st737_6, 0, _, _, 1
    f_xor_rr_body st737_7, 0, 12, _, 0
    f_add_rr_body st737_8, 0, _, _, 0
    f_add_rr_body st737_9, 0, _, _, 1
    f_xor_rr_body st737_10, 0, 12, _, 0
    f_srl_ri_body st737_11, 0, _, _, 0
    f_srl_ri_body st737_12, 0, _, _, 0
    f_sll_ri_body st737_13, 0, _, _, 0
    f_sll_ri_body st737_14, 0, _, _, 0
    f_add_rr_body st737_15, 0, _, _, 0
    f_srl_ri_body st737_16, 0, _, _, 0
    f_add_rr_body st737_17, 0, _, _, 0
    f_sll_ri_body st737_18, 0, _, _, 0
    f_add_rr_body st737_19, 0, _, _, 0
    f_add_rr_body st737_20, 0, _, _, 0
    f_xor_rr_body st737_21, 0, _, _, 0
    f_add_rr_body st737_22, 0, _, _, 0
    f_sll_ri_body st737_23, 0, _, _, 0
    f_srl_ri_body st737_24, 0, _, _, 0
    f_xor_rr_body st737_25, 0, _, _, 0
    f_xor_rr_body st737_26, 0, _, _, 0
    f_add_rr_body st737_27, 0, _, _, 0
    f_sll_ri_body st737_28, 0, _, _, 0
    f_srl_ri_body st737_29, 0, _, _, 0
    f_srl_ri_body st737_30, 0, _, _, 0
    f_add_rr_body st737_31, 1, _, _, 0
    f_xor_rr_stub st737_0, 0
    f_srl_ri_stub st737_1, 0
    f_sll_ri_stub st737_2, 0
    f_srl_ri_stub st737_3, 0
    f_add_rr_stub st737_4, 0
    f_sll_ri_stub st737_5, 0
    f_add_rr_stub st737_6, 0
    f_xor_rr_stub st737_7, 0
    f_add_rr_stub st737_8, 0
    f_add_rr_stub st737_9, 0
    f_xor_rr_stub st737_10, 0
    f_srl_ri_stub st737_11, 0
    f_srl_ri_stub st737_12, 0
    f_sll_ri_stub st737_13, 0
    f_sll_ri_stub st737_14, 0
    f_add_rr_stub st737_15, 0
    f_srl_ri_stub st737_16, 0
    f_add_rr_stub st737_17, 0
    f_sll_ri_stub st737_18, 0
    f_add_rr_stub st737_19, 0
    f_add_rr_stub st737_20, 0
    f_xor_rr_stub st737_21, 0
    f_add_rr_stub st737_22, 0
    f_sll_ri_stub st737_23, 0
    f_srl_ri_stub st737_24, 0
    f_xor_rr_stub st737_25, 0
    f_xor_rr_stub st737_26, 0
    f_add_rr_stub st737_27, 0
    f_sll_ri_stub st737_28, 0
    f_srl_ri_stub st737_29, 0
    f_srl_ri_stub st737_30, 0
    f_add_rr_stub st737_31, 1
.gadget stitch_738
    f_xor_rr_body st738_0, 0, _, _, 0
    f_srl_ri_body st738_1, 0, _, _, 0
    f_srl_ri_body st738_2, 0, _, _, 0
    f_sll_ri_body st738_3, 0, _, _, 0
    f_sll_ri_body st738_4, 0, _, _, 0
    f_add_rr_body st738_5, 0, _, _, 0
    f_srl_ri_body st738_6, 0, _, _, 0
    f_add_rr_body st738_7, 0, _, _, 0
    f_sll_ri_body st738_8, 0, _, _, 0
    f_add_rr_body st738_9, 0, _, _, 1
    f_xor_rr_body st738_10, 0, 12, _, 0
    f_add_rr_body st738_11, 0, _, _, 0
    f_add_rr_body st738_12, 0, _, _, 1
    f_xor_rr_body st738_13, 0, _, 12, 0
    f_srl_ri_body st738_14, 0, _, _, 0
    f_srl_ri_body st738_15, 0, _, _, 0
    f_sll_ri_body st738_16, 0, _, _, 0
    f_sll_ri_body st738_17, 0, _, _, 0
    f_add_rr_body st738_18, 0, _, _, 0
    f_srl_ri_body st738_19, 0, _, _, 0
    f_sll_ri_body st738_20, 0, _, _, 0
    f_add_rr_body st738_21, 0, _, _, 0
    f_add_rr_body st738_22, 0, _, _, 1
    f_add_rr_body st738_23, 0, 12, _, 0
    f_add_rr_body st738_24, 0, _, _, 0
    f_xor_rr_body st738_25, 0, _, _, 0
    f_xor_rr_body st738_26, 0, _, _, 0
    f_srl_ri_body st738_27, 0, _, _, 0
    f_sll_ri_body st738_28, 0, _, _, 0
    f_add_rr_body st738_29, 0, _, _, 0
    f_srl_ri_body st738_30, 0, _, _, 0
    f_add_rr_body st738_31, 1, _, _, 0
    f_xor_rr_stub st738_0, 0
    f_srl_ri_stub st738_1, 0
    f_srl_ri_stub st738_2, 0
    f_sll_ri_stub st738_3, 0
    f_sll_ri_stub st738_4, 0
    f_add_rr_stub st738_5, 0
    f_srl_ri_stub st738_6, 0
    f_add_rr_stub st738_7, 0
    f_sll_ri_stub st738_8, 0
    f_add_rr_stub st738_9, 0
    f_xor_rr_stub st738_10, 0
    f_add_rr_stub st738_11, 0
    f_add_rr_stub st738_12, 0
    f_xor_rr_stub st738_13, 0
    f_srl_ri_stub st738_14, 0
    f_srl_ri_stub st738_15, 0
    f_sll_ri_stub st738_16, 0
    f_sll_ri_stub st738_17, 0
    f_add_rr_stub st738_18, 0
    f_srl_ri_stub st738_19, 0
    f_sll_ri_stub st738_20, 0
    f_add_rr_stub st738_21, 0
    f_add_rr_stub st738_22, 0
    f_add_rr_stub st738_23, 0
    f_add_rr_stub st738_24, 0
    f_xor_rr_stub st738_25, 0
    f_xor_rr_stub st738_26, 0
    f_srl_ri_stub st738_27, 0
    f_sll_ri_stub st738_28, 0
    f_add_rr_stub st738_29, 0
    f_srl_ri_stub st738_30, 0
    f_add_rr_stub st738_31, 1
.gadget stitch_739
    f_addw_ri_body st739_0, 0, _, _, 0
    f_jal_link_body st739_1, 1, _, _, 0
    f_addw_ri_stub st739_0, 0
    f_jal_link_stub st739_1, 1
.gadget stitch_740
    f_srl_ri_body st740_0, 0, _, _, 1
    f_sb_body st740_1, 0, 12, _, 0
    f_mov_const_body st740_2, 0, _, _, 0
    f_b_body st740_3, 1, _, _, 0
    f_srl_ri_stub st740_0, 0
    f_sb_stub st740_1, 0
    f_mov_const_stub st740_2, 0
    f_b_stub st740_3, 1
.gadget stitch_741
    f_mov_const_body st741_0, 0, _, _, 0
    f_add_ri_body st741_1, 0, _, _, 0
    f_xor_ri_body st741_2, 1, _, _, 0
    f_mov_const_stub st741_0, 0
    f_add_ri_stub st741_1, 0
    f_xor_ri_stub st741_2, 1
.gadget stitch_742
    f_sll_add_body st742_0, 0, _, _, 0
    f_ld_body st742_1, 0, _, _, 0
    f_mov_const_body st742_2, 0, _, _, 0
    f_beq_body st742_3, 1, _, _, 0
    f_sll_add_stub st742_0, 0
    f_ld_stub st742_1, 0
    f_mov_const_stub st742_2, 0
    f_beq_stub st742_3, 1
.gadget stitch_743
    f_lbu_body st743_0, 0, _, _, 0
    f_mov_const_body st743_1, 0, _, _, 0
    f_addw_ri_body st743_2, 0, _, _, 1
    f_bltu_body st743_3, 1, _, 12, 0
    f_lbu_stub st743_0, 0
    f_mov_const_stub st743_1, 0
    f_addw_ri_stub st743_2, 0
    f_bltu_stub st743_3, 1
.gadget stitch_744
    f_sd_body st744_0, 0, _, _, 0
    f_ld_body st744_1, 0, _, _, 1
    f_sd_body st744_2, 0, 12, _, 0
    f_mov_const_body st744_3, 0, _, _, 0
    f_add_ri_body st744_4, 0, _, _, 0
    f_bne_body st744_5, 1, _, _, 0
    f_sd_stub st744_0, 0
    f_ld_stub st744_1, 0
    f_sd_stub st744_2, 0
    f_mov_const_stub st744_3, 0
    f_add_ri_stub st744_4, 0
    f_bne_stub st744_5, 1
.gadget stitch_745
    f_add_ri_body st745_0, 0, _, _, 0
    f_add_ri_body st745_1, 0, _, _, 0
    f_add_ri_body st745_2, 0, _, _, 0
    f_mov_const_body st745_3, 0, _, _, 0
    f_add_ri_body st745_4, 1, _, _, 0
    f_add_ri_stub st745_0, 0
    f_add_ri_stub st745_1, 0
    f_add_ri_stub st745_2, 0
    f_mov_const_stub st745_3, 0
    f_add_ri_stub st745_4, 1
.gadget stitch_746
    f_ld_body st746_0, 0, _, _, 1
    f_sd_body st746_1, 0, 12, _, 0
    f_mov_const_body st746_2, 0, _, _, 0
    f_ld_body st746_3, 1, _, _, 0
    f_ld_stub st746_0, 0
    f_sd_stub st746_1, 0
    f_mov_const_stub st746_2, 0
    f_ld_stub st746_3, 1
.gadget stitch_747
    f_sd_body st747_0, 0, _, _, 0
    f_addi_body st747_1, 0, _, _, 0
    f_lw_body st747_2, 0, _, _, 0
    f_add_ri_body st747_3, 0, _, _, 0
    f_add_ri_body st747_4, 0, _, _, 0
    f_addw_ri_body st747_5, 0, _, _, 0
    f_addi_body st747_6, 0, _, _, 0
    f_mov_const_body st747_7, 0, _, _, 0
    f_beq_body st747_8, 1, _, _, 0
    f_sd_stub st747_0, 0
    f_addi_stub st747_1, 0
    f_lw_stub st747_2, 0
    f_add_ri_stub st747_3, 0
    f_add_ri_stub st747_4, 0
    f_addw_ri_stub st747_5, 0
    f_addi_stub st747_6, 0
    f_mov_const_stub st747_7, 0
    f_beq_stub st747_8, 1
.gadget stitch_748
    f_add_ri_body st748_0, 0, _, _, 0
    f_mov_const_body st748_1, 0, _, _, 0
    f_mul_rr_body st748_2, 0, _, _, 0
    f_sraw_ri_body st748_3, 0, _, _, 0
    f_add_ri_body st748_4, 0, _, _, 0
    f_addi_body st748_5, 1, _, _, 0
    f_add_ri_stub st748_0, 0
    f_mov_const_stub st748_1, 0
    f_mul_rr_stub st748_2, 0
    f_sraw_ri_stub st748_3, 0
    f_add_ri_stub st748_4, 0
    f_addi_stub st748_5, 1
.gadget stitch_749
    f_sd_body st749_0, 0, _, _, 0
    f_ld_body st749_1, 0, _, _, 0
    f_sd_body st749_2, 0, _, _, 0
    f_ld_body st749_3, 0, _, _, 1
    f_bgeu_body st749_4, 1, 12, _, 0
    f_sd_stub st749_0, 0
    f_ld_stub st749_1, 0
    f_sd_stub st749_2, 0
    f_ld_stub st749_3, 0
    f_bgeu_stub st749_4, 1
.gadget stitch_750
    f_ld_body st750_0, 0, _, _, 0
    f_addi_body st750_1, 0, _, _, 0
    f_add_ri_body st750_2, 0, _, _, 0
    f_bne_bk_body st750_3, 1, _, _, 0
    f_ld_stub st750_0, 0
    f_addi_stub st750_1, 0
    f_add_ri_stub st750_2, 0
    f_bne_bk_stub st750_3, 1
.gadget stitch_751
    f_sub_rr_body st751_0, 0, _, _, 0
    f_subw_rr_body st751_1, 0, _, _, 1
    f_bge_body st751_2, 1, 12, _, 0
    f_sub_rr_stub st751_0, 0
    f_subw_rr_stub st751_1, 0
    f_bge_stub st751_2, 1
.gadget stitch_752
    f_ld_body st752_0, 0, _, _, 1
    f_sd_body st752_1, 0, 12, _, 0
    f_mov_const_body st752_2, 0, _, _, 0
    f_sd_body st752_3, 0, _, _, 0
    f_andi_bnez_body st752_4, 1, _, _, 0
    f_ld_stub st752_0, 0
    f_sd_stub st752_1, 0
    f_mov_const_stub st752_2, 0
    f_sd_stub st752_3, 0
    f_andi_bnez_stub st752_4, 1
.gadget stitch_753
    f_lbu_body st753_0, 0, _, _, 1
    f_addw_ri_body st753_1, 0, 12, _, 1
    f_bgeu_body st753_2, 1, _, 12, 0
    f_lbu_stub st753_0, 0
    f_addw_ri_stub st753_1, 0
    f_bgeu_stub st753_2, 1
.gadget stitch_754
    f_sllw_ri_body st754_0, 0, _, _, 1
    f_or_ri_body st754_1, 0, 12, _, 0
    f_mov_const_body st754_2, 1, _, _, 0
    f_sllw_ri_stub st754_0, 0
    f_or_ri_stub st754_1, 0
    f_mov_const_stub st754_2, 1
.gadget stitch_755
    f_sb_body st755_0, 0, _, _, 0
    f_sd_body st755_1, 0, _, _, 0
    f_add_rr_body st755_2, 0, _, _, 0
    f_sd_body st755_3, 0, _, _, 0
    f_sb_body st755_4, 1, _, _, 0
    f_sb_stub st755_0, 0
    f_sd_stub st755_1, 0
    f_add_rr_stub st755_2, 0
    f_sd_stub st755_3, 0
    f_sb_stub st755_4, 1
.gadget stitch_756
    f_ld_body st756_0, 0, _, _, 0
    f_ld_body st756_1, 0, _, _, 0
    f_addi_body st756_2, 0, _, _, 0
    f_addi_body st756_3, 1, _, _, 0
    f_ld_stub st756_0, 0
    f_ld_stub st756_1, 0
    f_addi_stub st756_2, 0
    f_addi_stub st756_3, 1
.gadget stitch_757
    f_ld_body st757_0, 0, _, _, 0
    f_add_rr_body st757_1, 0, _, _, 0
    f_ld_body st757_2, 0, _, _, 0
    f_addi_body st757_3, 0, _, _, 0
    f_jalr_cached_body st757_4, 1, _, _, 0
    f_ld_stub st757_0, 0
    f_add_rr_stub st757_1, 0
    f_ld_stub st757_2, 0
    f_addi_stub st757_3, 0
    f_jalr_cached_stub st757_4, 1
.gadget stitch_758
    f_lbu_body st758_0, 0, _, _, 0
    f_sll_ri_body st758_1, 0, _, _, 0
    f_mov_const_body st758_2, 0, _, _, 0
    f_add_rr_body st758_3, 0, _, _, 0
    f_sll_rr_body st758_4, 0, _, _, 0
    f_lw_body st758_5, 0, _, _, 0
    f_add_rr_body st758_6, 0, _, _, 1
    f_sd_body st758_7, 0, _, 12, 0
    f_blt_body st758_8, 1, _, _, 0
    f_lbu_stub st758_0, 0
    f_sll_ri_stub st758_1, 0
    f_mov_const_stub st758_2, 0
    f_add_rr_stub st758_3, 0
    f_sll_rr_stub st758_4, 0
    f_lw_stub st758_5, 0
    f_add_rr_stub st758_6, 0
    f_sd_stub st758_7, 0
    f_blt_stub st758_8, 1
.gadget stitch_759
    f_ld_body st759_0, 0, _, _, 1
    f_ld_body st759_1, 0, 12, _, 1
    f_and_ri_body st759_2, 0, 12, _, 0
    f_and_ri_body st759_3, 0, _, _, 0
    f_bne_body st759_4, 1, _, _, 0
    f_ld_stub st759_0, 0
    f_ld_stub st759_1, 0
    f_and_ri_stub st759_2, 0
    f_and_ri_stub st759_3, 0
    f_bne_stub st759_4, 1
.gadget stitch_760
    f_ld_body st760_0, 0, _, _, 1
    f_xor_rr_body st760_1, 0, 12, _, 0
    f_mov_const_body st760_2, 0, _, _, 0
    f_bne_body st760_3, 1, _, _, 0
    f_ld_stub st760_0, 0
    f_xor_rr_stub st760_1, 0
    f_mov_const_stub st760_2, 0
    f_bne_stub st760_3, 1
.gadget stitch_761
    f_lw_body st761_0, 0, _, _, 1
    f_beq_ri_body st761_1, 1, 12, _, 0
    f_lw_stub st761_0, 0
    f_beq_ri_stub st761_1, 1
.gadget stitch_762
    f_sll_ri_body st762_0, 0, _, _, 1
    f_srl_ri_body st762_1, 0, 12, _, 0
    f_srl_ri_body st762_2, 0, _, _, 1
    f_sub_rr_body st762_3, 0, _, 12, 0
    f_sll_add_body st762_4, 0, _, _, 0
    f_addi_body st762_5, 0, _, _, 1
    f_sd_body st762_6, 1, 12, _, 0
    f_sll_ri_stub st762_0, 0
    f_srl_ri_stub st762_1, 0
    f_srl_ri_stub st762_2, 0
    f_sub_rr_stub st762_3, 0
    f_sll_add_stub st762_4, 0
    f_addi_stub st762_5, 0
    f_sd_stub st762_6, 1
.gadget stitch_763
    f_lb_body st763_0, 0, _, _, 0
    f_addi_body st763_1, 0, _, _, 0
    f_bge_bk_body st763_2, 1, _, _, 0
    f_lb_stub st763_0, 0
    f_addi_stub st763_1, 0
    f_bge_bk_stub st763_2, 1
.gadget stitch_764
    f_and_ri_body st764_0, 0, _, _, 0
    f_add_ri_body st764_1, 0, _, _, 0
    f_add_ri_body st764_2, 0, _, _, 0
    f_beq_body st764_3, 1, _, _, 0
    f_and_ri_stub st764_0, 0
    f_add_ri_stub st764_1, 0
    f_add_ri_stub st764_2, 0
    f_beq_stub st764_3, 1
.gadget stitch_765
    f_mov_const_body st765_0, 0, _, _, 0
    f_mov_const_body st765_1, 0, _, _, 0
    f_addw_ri_body st765_2, 1, _, _, 0
    f_mov_const_stub st765_0, 0
    f_mov_const_stub st765_1, 0
    f_addw_ri_stub st765_2, 1
.gadget stitch_766
    f_addw_ri_body st766_0, 0, _, _, 0
    f_sll_add_body st766_1, 0, _, _, 0
    f_lhu_body st766_2, 0, _, _, 1
    f_bgeu_body st766_3, 1, 12, _, 0
    f_addw_ri_stub st766_0, 0
    f_sll_add_stub st766_1, 0
    f_lhu_stub st766_2, 0
    f_bgeu_stub st766_3, 1
.gadget stitch_767
    f_lh_body st767_0, 0, _, _, 0
    f_ld_body st767_1, 0, _, _, 0
    f_mov_const_body st767_2, 0, _, _, 0
    f_sraw_ri_body st767_3, 0, _, _, 1
    f_sh_body st767_4, 0, 12, _, 0
    f_addw_rr_body st767_5, 0, _, _, 0
    f_bge_body st767_6, 1, _, _, 0
    f_lh_stub st767_0, 0
    f_ld_stub st767_1, 0
    f_mov_const_stub st767_2, 0
    f_sraw_ri_stub st767_3, 0
    f_sh_stub st767_4, 0
    f_addw_rr_stub st767_5, 0
    f_bge_stub st767_6, 1
.gadget stitch_768
    f_sd_body st768_0, 0, _, _, 0
    f_addi_body st768_1, 0, _, _, 0
    f_addi_body st768_2, 0, _, _, 1
    f_bne_bk_body st768_3, 1, 12, _, 0
    f_sd_stub st768_0, 0
    f_addi_stub st768_1, 0
    f_addi_stub st768_2, 0
    f_bne_bk_stub st768_3, 1
.gadget stitch_769
    f_sd_body st769_0, 0, _, _, 0
    f_lhu_body st769_1, 0, _, _, 0
    f_sll_ri_body st769_2, 0, _, _, 1
    f_addi_body st769_3, 0, 12, _, 0
    f_and_ri_body st769_4, 0, _, _, 0
    f_add_rr_body st769_5, 0, _, _, 0
    f_sll_ri_body st769_6, 0, _, _, 0
    f_ld_body st769_7, 1, _, _, 0
    f_sd_stub st769_0, 0
    f_lhu_stub st769_1, 0
    f_sll_ri_stub st769_2, 0
    f_addi_stub st769_3, 0
    f_and_ri_stub st769_4, 0
    f_add_rr_stub st769_5, 0
    f_sll_ri_stub st769_6, 0
    f_ld_stub st769_7, 1
.gadget stitch_770
    f_or_ri_body st770_0, 0, _, _, 0
    f_addi_body st770_1, 0, _, _, 0
    f_sd_body st770_2, 0, _, _, 0
    f_srl_ri_body st770_3, 0, _, _, 0
    f_addi_body st770_4, 0, _, _, 0
    f_jalr_cached_body st770_5, 1, _, _, 0
    f_or_ri_stub st770_0, 0
    f_addi_stub st770_1, 0
    f_sd_stub st770_2, 0
    f_srl_ri_stub st770_3, 0
    f_addi_stub st770_4, 0
    f_jalr_cached_stub st770_5, 1
.gadget stitch_771
    f_sllw_ri_body st771_0, 0, _, _, 1
    f_addw_rr_body st771_1, 0, 12, _, 1
    f_addw_rr_body st771_2, 0, _, 12, 0
    f_sll_add_body st771_3, 0, _, _, 0
    f_ld_body st771_4, 0, _, _, 0
    f_sll_ri_body st771_5, 0, _, _, 0
    f_addi_body st771_6, 0, _, _, 0
    f_addi_body st771_7, 0, _, _, 0
    f_sd_body st771_8, 0, _, _, 0
    f_add_rr_body st771_9, 1, _, _, 0
    f_sllw_ri_stub st771_0, 0
    f_addw_rr_stub st771_1, 0
    f_addw_rr_stub st771_2, 0
    f_sll_add_stub st771_3, 0
    f_ld_stub st771_4, 0
    f_sll_ri_stub st771_5, 0
    f_addi_stub st771_6, 0
    f_addi_stub st771_7, 0
    f_sd_stub st771_8, 0
    f_add_rr_stub st771_9, 1
.gadget stitch_772
    f_subw_rr_body st772_0, 0, _, _, 0
    f_sll_add_body st772_1, 0, _, _, 0
    f_lhu_body st772_2, 0, _, _, 1
    f_and_ri_body st772_3, 0, 12, _, 0
    f_sll_add_body st772_4, 0, _, _, 0
    f_ld_body st772_5, 0, _, _, 0
    f_srl_ri_body st772_6, 0, _, _, 0
    f_jalr_cached_body st772_7, 1, _, _, 0
    f_subw_rr_stub st772_0, 0
    f_sll_add_stub st772_1, 0
    f_lhu_stub st772_2, 0
    f_and_ri_stub st772_3, 0
    f_sll_add_stub st772_4, 0
    f_ld_stub st772_5, 0
    f_srl_ri_stub st772_6, 0
    f_jalr_cached_stub st772_7, 1
.gadget stitch_773
    f_sra_ri_body st773_0, 0, _, _, 1
    f_and_ri_body st773_1, 0, 12, _, 0
    f_mov_const_body st773_2, 0, _, _, 0
    f_ld_body st773_3, 0, _, _, 0
    f_beq_body st773_4, 1, _, _, 0
    f_sra_ri_stub st773_0, 0
    f_and_ri_stub st773_1, 0
    f_mov_const_stub st773_2, 0
    f_ld_stub st773_3, 0
    f_beq_stub st773_4, 1
.gadget stitch_774
    f_and_rr_body st774_0, 0, _, _, 1
    f_srlw_ri_body st774_1, 0, 12, _, 0
    f_sllw_ri_body st774_2, 0, _, _, 1
    f_or_rr_body st774_3, 0, 12, _, 1
    f_and_rr_body st774_4, 0, _, 12, 0
    f_and_rr_body st774_5, 0, _, _, 1
    f_srlw_ri_body st774_6, 0, 12, _, 0
    f_sllw_ri_body st774_7, 0, _, _, 1
    f_or_rr_body st774_8, 0, 12, _, 1
    f_and_rr_body st774_9, 0, 12, _, 0
    f_and_rr_body st774_10, 0, _, _, 1
    f_srlw_ri_body st774_11, 0, 12, _, 0
    f_sllw_ri_body st774_12, 0, _, _, 1
    f_or_rr_body st774_13, 0, 12, _, 0
    f_jalr_cached_body st774_14, 1, _, _, 0
    f_and_rr_stub st774_0, 0
    f_srlw_ri_stub st774_1, 0
    f_sllw_ri_stub st774_2, 0
    f_or_rr_stub st774_3, 0
    f_and_rr_stub st774_4, 0
    f_and_rr_stub st774_5, 0
    f_srlw_ri_stub st774_6, 0
    f_sllw_ri_stub st774_7, 0
    f_or_rr_stub st774_8, 0
    f_and_rr_stub st774_9, 0
    f_and_rr_stub st774_10, 0
    f_srlw_ri_stub st774_11, 0
    f_sllw_ri_stub st774_12, 0
    f_or_rr_stub st774_13, 0
    f_jalr_cached_stub st774_14, 1
.gadget stitch_775
    f_srl_ri_body st775_0, 0, _, _, 1
    f_and_ri_body st775_1, 0, 12, _, 1
    f_sltu_ri_body st775_2, 0, 12, _, 0
    f_sll_ri_body st775_3, 0, _, _, 0
    f_sllw_ri_body st775_4, 0, _, _, 0
    f_srl_ri_body st775_5, 0, _, _, 1
    f_add_rr_body st775_6, 0, 12, _, 0
    f_mov_const_body st775_7, 0, _, _, 0
    f_add_ri_body st775_8, 0, _, _, 0
    f_add_ri_body st775_9, 0, _, _, 0
    f_jal_link_body st775_10, 1, _, _, 0
    f_srl_ri_stub st775_0, 0
    f_and_ri_stub st775_1, 0
    f_sltu_ri_stub st775_2, 0
    f_sll_ri_stub st775_3, 0
    f_sllw_ri_stub st775_4, 0
    f_srl_ri_stub st775_5, 0
    f_add_rr_stub st775_6, 0
    f_mov_const_stub st775_7, 0
    f_add_ri_stub st775_8, 0
    f_add_ri_stub st775_9, 0
    f_jal_link_stub st775_10, 1
.gadget stitch_776
    f_lw_body st776_0, 0, _, _, 0
    f_mov_const_body st776_1, 0, _, _, 1
    f_bge_body st776_2, 1, _, 12, 0
    f_lw_stub st776_0, 0
    f_mov_const_stub st776_1, 0
    f_bge_stub st776_2, 1
.gadget stitch_777
    f_or_rr_body st777_0, 0, _, _, 0
    f_srl_ri_body st777_1, 0, _, _, 0
    f_sllw_ri_body st777_2, 0, _, _, 1
    f_or_rr_body st777_3, 0, 12, _, 0
    f_and_rr_body st777_4, 0, _, _, 0
    f_and_rr_body st777_5, 0, _, _, 0
    f_srlw_ri_body st777_6, 0, _, _, 0
    f_and_ri_body st777_7, 0, _, _, 0
    f_sllw_ri_body st777_8, 0, _, _, 0
    f_and_ri_body st777_9, 0, _, _, 0
    f_or_rr_body st777_10, 0, _, _, 0
    f_srlw_ri_body st777_11, 0, _, _, 0
    f_sllw_ri_body st777_12, 0, _, _, 1
    f_or_rr_body st777_13, 0, 12, _, 0
    f_and_rr_body st777_14, 0, _, _, 0
    f_and_rr_body st777_15, 0, _, _, 0
    f_and_ri_body st777_16, 0, _, _, 0
    f_sllw_ri_body st777_17, 0, _, _, 0
    f_srlw_ri_body st777_18, 0, _, _, 0
    f_and_ri_body st777_19, 0, _, _, 0
    f_or_rr_body st777_20, 0, _, _, 0
    f_srlw_ri_body st777_21, 0, _, _, 0
    f_sllw_ri_body st777_22, 0, _, _, 1
    f_or_rr_body st777_23, 0, 12, _, 0
    f_srlw_ri_body st777_24, 0, _, _, 1
    f_xor_rr_body st777_25, 0, 12, _, 0
    f_sll_add_body st777_26, 0, _, _, 0
    f_lhu_body st777_27, 0, _, _, 0
    f_sllw_ri_body st777_28, 0, _, _, 1
    f_xor_rr_body st777_29, 0, 12, _, 1
    f_sll_ri_body st777_30, 0, 12, _, 0
    f_and_ri_body st777_31, 1, _, _, 0
    f_or_rr_stub st777_0, 0
    f_srl_ri_stub st777_1, 0
    f_sllw_ri_stub st777_2, 0
    f_or_rr_stub st777_3, 0
    f_and_rr_stub st777_4, 0
    f_and_rr_stub st777_5, 0
    f_srlw_ri_stub st777_6, 0
    f_and_ri_stub st777_7, 0
    f_sllw_ri_stub st777_8, 0
    f_and_ri_stub st777_9, 0
    f_or_rr_stub st777_10, 0
    f_srlw_ri_stub st777_11, 0
    f_sllw_ri_stub st777_12, 0
    f_or_rr_stub st777_13, 0
    f_and_rr_stub st777_14, 0
    f_and_rr_stub st777_15, 0
    f_and_ri_stub st777_16, 0
    f_sllw_ri_stub st777_17, 0
    f_srlw_ri_stub st777_18, 0
    f_and_ri_stub st777_19, 0
    f_or_rr_stub st777_20, 0
    f_srlw_ri_stub st777_21, 0
    f_sllw_ri_stub st777_22, 0
    f_or_rr_stub st777_23, 0
    f_srlw_ri_stub st777_24, 0
    f_xor_rr_stub st777_25, 0
    f_sll_add_stub st777_26, 0
    f_lhu_stub st777_27, 0
    f_sllw_ri_stub st777_28, 0
    f_xor_rr_stub st777_29, 0
    f_sll_ri_stub st777_30, 0
    f_and_ri_stub st777_31, 1
.gadget stitch_778
    f_addi_body st778_0, 0, _, _, 1
    f_sub_rr_body st778_1, 0, _, 12, 0
    f_beq_body st778_2, 1, _, _, 0
    f_addi_stub st778_0, 0
    f_sub_rr_stub st778_1, 0
    f_beq_stub st778_2, 1
.gadget stitch_779
    f_sw_body st779_0, 0, _, _, 0
    f_mov_const_body st779_1, 0, _, _, 0
    f_b_body st779_2, 1, _, _, 0
    f_sw_stub st779_0, 0
    f_mov_const_stub st779_1, 0
    f_b_stub st779_2, 1
.gadget stitch_780
    f_lw_body st780_0, 0, _, _, 0
    f_addw_ri_body st780_1, 0, _, _, 1
    f_and_ri_body st780_2, 0, 12, _, 0
    f_addw_ri_body st780_3, 0, _, _, 0
    f_mov_const_body st780_4, 0, _, _, 0
    f_sw_body st780_5, 0, _, _, 0
    f_bgeu_body st780_6, 1, _, _, 0
    f_lw_stub st780_0, 0
    f_addw_ri_stub st780_1, 0
    f_and_ri_stub st780_2, 0
    f_addw_ri_stub st780_3, 0
    f_mov_const_stub st780_4, 0
    f_sw_stub st780_5, 0
    f_bgeu_stub st780_6, 1
.gadget stitch_781
    f_addw_ri_body st781_0, 0, _, _, 0
    f_addi_body st781_1, 0, _, _, 0
    f_bge_body st781_2, 1, _, _, 0
    f_addw_ri_stub st781_0, 0
    f_addi_stub st781_1, 0
    f_bge_stub st781_2, 1
.gadget stitch_782
    f_lw_body st782_0, 0, _, _, 0
    f_ld_body st782_1, 0, _, _, 0
    f_and_ri_body st782_2, 0, _, _, 1
    f_sw_body st782_3, 0, 12, _, 0
    f_and_ri_body st782_4, 0, _, _, 0
    f_bne_body st782_5, 1, _, _, 0
    f_lw_stub st782_0, 0
    f_ld_stub st782_1, 0
    f_and_ri_stub st782_2, 0
    f_sw_stub st782_3, 0
    f_and_ri_stub st782_4, 0
    f_bne_stub st782_5, 1
.gadget stitch_783
    f_add_ri_body st783_0, 0, _, _, 0
    f_addi_body st783_1, 0, _, _, 0
    f_addi_body st783_2, 0, _, _, 0
    f_add_ri_body st783_3, 0, _, _, 0
    f_mov_const_body st783_4, 1, _, _, 0
    f_add_ri_stub st783_0, 0
    f_addi_stub st783_1, 0
    f_addi_stub st783_2, 0
    f_add_ri_stub st783_3, 0
    f_mov_const_stub st783_4, 1
.gadget stitch_784
    f_lbu_body st784_0, 0, _, _, 0
    f_lbu_body st784_1, 0, _, _, 0
    f_lbu_body st784_2, 0, _, _, 0
    f_sb_body st784_3, 0, _, _, 0
    f_lbu_body st784_4, 0, _, _, 0
    f_lbu_body st784_5, 0, _, _, 0
    f_lbu_body st784_6, 0, _, _, 0
    f_lbu_body st784_7, 0, _, _, 0
    f_lbu_body st784_8, 0, _, _, 0
    f_sb_body st784_9, 0, _, _, 0
    f_sb_body st784_10, 0, _, _, 0
    f_sb_body st784_11, 0, _, _, 0
    f_sb_body st784_12, 0, _, _, 0
    f_sb_body st784_13, 0, _, _, 0
    f_sb_body st784_14, 0, _, _, 0
    f_sb_body st784_15, 0, _, _, 0
    f_ld_body st784_16, 0, _, _, 1
    f_beq_body st784_17, 1, 12, _, 0
    f_lbu_stub st784_0, 0
    f_lbu_stub st784_1, 0
    f_lbu_stub st784_2, 0
    f_sb_stub st784_3, 0
    f_lbu_stub st784_4, 0
    f_lbu_stub st784_5, 0
    f_lbu_stub st784_6, 0
    f_lbu_stub st784_7, 0
    f_lbu_stub st784_8, 0
    f_sb_stub st784_9, 0
    f_sb_stub st784_10, 0
    f_sb_stub st784_11, 0
    f_sb_stub st784_12, 0
    f_sb_stub st784_13, 0
    f_sb_stub st784_14, 0
    f_sb_stub st784_15, 0
    f_ld_stub st784_16, 0
    f_beq_stub st784_17, 1
.gadget stitch_785
    f_sll_ri_body st785_0, 0, _, _, 0
    f_sll_add_body st785_1, 0, _, _, 0
    f_ld_body st785_2, 0, _, _, 0
    f_ld_body st785_3, 0, _, _, 0
    f_srl_ri_body st785_4, 0, _, _, 1
    f_add_rr_body st785_5, 0, _, 12, 1
    f_add_ri_body st785_6, 1, 12, _, 0
    f_sll_ri_stub st785_0, 0
    f_sll_add_stub st785_1, 0
    f_ld_stub st785_2, 0
    f_ld_stub st785_3, 0
    f_srl_ri_stub st785_4, 0
    f_add_rr_stub st785_5, 0
    f_add_ri_stub st785_6, 1
.gadget stitch_786
    f_add_ri_body st786_0, 0, _, _, 0
    f_mov_const_body st786_1, 1, _, _, 0
    f_add_ri_stub st786_0, 0
    f_mov_const_stub st786_1, 1
.gadget stitch_787
    f_sb_body st787_0, 0, _, _, 0
    f_addw_ri_body st787_1, 0, _, _, 1
    f_sw_body st787_2, 1, 12, _, 0
    f_sb_stub st787_0, 0
    f_addw_ri_stub st787_1, 0
    f_sw_stub st787_2, 1
.gadget stitch_788
    f_lbu_body st788_0, 0, _, _, 0
    f_addi_body st788_1, 0, _, _, 0
    f_addw_rr_body st788_2, 0, _, _, 0
    f_bne_bk_body st788_3, 1, _, _, 0
    f_lbu_stub st788_0, 0
    f_addi_stub st788_1, 0
    f_addw_rr_stub st788_2, 0
    f_bne_bk_stub st788_3, 1
.gadget stitch_789
    f_lw_body st789_0, 0, _, _, 0
    f_lw_body st789_1, 0, _, _, 0
    f_lw_body st789_2, 0, _, _, 0
    f_addw_ri_body st789_3, 0, _, _, 0
    f_sw_body st789_4, 0, _, _, 0
    f_sw_body st789_5, 0, _, _, 0
    f_sw_body st789_6, 0, _, _, 0
    f_sw_body st789_7, 0, _, _, 0
    f_lw_body st789_8, 0, _, _, 0
    f_sw_body st789_9, 0, _, _, 0
    f_b_body st789_10, 1, _, _, 0
    f_lw_stub st789_0, 0
    f_lw_stub st789_1, 0
    f_lw_stub st789_2, 0
    f_addw_ri_stub st789_3, 0
    f_sw_stub st789_4, 0
    f_sw_stub st789_5, 0
    f_sw_stub st789_6, 0
    f_sw_stub st789_7, 0
    f_lw_stub st789_8, 0
    f_sw_stub st789_9, 0
    f_b_stub st789_10, 1
.gadget stitch_790
    f_addw_ri_body st790_0, 0, _, _, 1
    f_and_ri_body st790_1, 0, 12, _, 1
    f_bltu_ir_bk_body st790_2, 1, 12, _, 0
    f_addw_ri_stub st790_0, 0
    f_and_ri_stub st790_1, 0
    f_bltu_ir_bk_stub st790_2, 1
.gadget stitch_791
    f_add_ri_body st791_0, 0, _, _, 0
    f_addi_body st791_1, 0, _, _, 0
    f_jal_link_body st791_2, 1, _, _, 0
    f_add_ri_stub st791_0, 0
    f_addi_stub st791_1, 0
    f_jal_link_stub st791_2, 1
.gadget stitch_792
    f_ld_body st792_0, 0, _, _, 0
    f_mov_const_body st792_1, 0, _, _, 0
    f_add_ri_body st792_2, 0, _, _, 0
    f_add_ri_body st792_3, 0, _, _, 0
    f_jal_link_body st792_4, 1, _, _, 0
    f_ld_stub st792_0, 0
    f_mov_const_stub st792_1, 0
    f_add_ri_stub st792_2, 0
    f_add_ri_stub st792_3, 0
    f_jal_link_stub st792_4, 1
.gadget stitch_793
    f_ld_body st793_0, 0, _, _, 0
    f_sd_body st793_1, 0, _, _, 0
    f_sd_body st793_2, 0, _, _, 0
    f_sd_body st793_3, 0, _, _, 0
    f_ld_body st793_4, 0, _, _, 0
    f_mov_const_body st793_5, 0, _, _, 0
    f_mov_const_body st793_6, 0, _, _, 0
    f_sd_body st793_7, 0, _, _, 0
    f_ld_body st793_8, 0, _, _, 0
    f_sd_body st793_9, 0, _, _, 0
    f_mov_const_body st793_10, 0, _, _, 0
    f_bne_body st793_11, 1, _, _, 0
    f_ld_stub st793_0, 0
    f_sd_stub st793_1, 0
    f_sd_stub st793_2, 0
    f_sd_stub st793_3, 0
    f_ld_stub st793_4, 0
    f_mov_const_stub st793_5, 0
    f_mov_const_stub st793_6, 0
    f_sd_stub st793_7, 0
    f_ld_stub st793_8, 0
    f_sd_stub st793_9, 0
    f_mov_const_stub st793_10, 0
    f_bne_stub st793_11, 1
.gadget stitch_794
    f_ld_body st794_0, 0, _, _, 1
    f_sd_body st794_1, 0, 12, _, 0
    f_b_body st794_2, 1, _, _, 0
    f_ld_stub st794_0, 0
    f_sd_stub st794_1, 0
    f_b_stub st794_2, 1
.gadget stitch_795
    f_sllw_ri_body st795_0, 0, _, _, 1
    f_sub_rr_body st795_1, 0, _, 12, 1
    f_ld_body st795_2, 0, 12, _, 0
    f_addi_body st795_3, 0, _, _, 0
    f_ld_body st795_4, 0, _, _, 1
    f_beq_body st795_5, 1, _, 12, 0
    f_sllw_ri_stub st795_0, 0
    f_sub_rr_stub st795_1, 0
    f_ld_stub st795_2, 0
    f_addi_stub st795_3, 0
    f_ld_stub st795_4, 0
    f_beq_stub st795_5, 1
.gadget stitch_796
    f_lbu_body st796_0, 0, _, _, 0
    f_lbu_body st796_1, 0, _, _, 0
    f_sb_body st796_2, 0, _, _, 0
    f_sb_body st796_3, 0, _, _, 0
    f_lbu_body st796_4, 0, _, _, 0
    f_lbu_body st796_5, 0, _, _, 0
    f_and_ri_body st796_6, 0, _, _, 0
    f_sb_body st796_7, 0, _, _, 0
    f_ld_body st796_8, 0, _, _, 0
    f_sb_body st796_9, 0, _, _, 0
    f_lw_body st796_10, 0, _, _, 0
    f_lw_body st796_11, 0, _, _, 1
    f_beq_body st796_12, 1, 12, _, 0
    f_lbu_stub st796_0, 0
    f_lbu_stub st796_1, 0
    f_sb_stub st796_2, 0
    f_sb_stub st796_3, 0
    f_lbu_stub st796_4, 0
    f_lbu_stub st796_5, 0
    f_and_ri_stub st796_6, 0
    f_sb_stub st796_7, 0
    f_ld_stub st796_8, 0
    f_sb_stub st796_9, 0
    f_lw_stub st796_10, 0
    f_lw_stub st796_11, 0
    f_beq_stub st796_12, 1
.gadget stitch_797
    f_srl_ri_body st797_0, 0, _, _, 0
    f_add_ri_body st797_1, 0, _, _, 0
    f_add_ri_body st797_2, 0, _, _, 0
    f_bltu_body st797_3, 1, _, _, 0
    f_srl_ri_stub st797_0, 0
    f_add_ri_stub st797_1, 0
    f_add_ri_stub st797_2, 0
    f_bltu_stub st797_3, 1
.gadget stitch_798
    f_lw_body st798_0, 0, _, _, 1
    f_addw_ri_body st798_1, 0, 12, _, 0
    f_bne_body st798_2, 1, _, _, 0
    f_lw_stub st798_0, 0
    f_addw_ri_stub st798_1, 0
    f_bne_stub st798_2, 1
.gadget stitch_799
    f_add_ri_body st799_0, 0, _, _, 0
    f_mov_const_body st799_1, 0, _, _, 0
    f_sd_body st799_2, 0, _, _, 0
    f_jal_link_body st799_3, 1, _, _, 0
    f_add_ri_stub st799_0, 0
    f_mov_const_stub st799_1, 0
    f_sd_stub st799_2, 0
    f_jal_link_stub st799_3, 1
.gadget stitch_800
    f_and_ri_body st800_0, 0, _, _, 0
    f_mov_const_body st800_1, 0, _, _, 0
    f_bne_body st800_2, 1, _, _, 0
    f_and_ri_stub st800_0, 0
    f_mov_const_stub st800_1, 0
    f_bne_stub st800_2, 1
.gadget stitch_801
    f_ld_body st801_0, 0, _, _, 1
    f_sd_body st801_1, 0, 12, _, 0
    f_mov_const_body st801_2, 0, _, _, 0
    f_add_ri_body st801_3, 0, _, _, 0
    f_sd_body st801_4, 0, _, _, 0
    f_jal_link_body st801_5, 1, _, _, 0
    f_ld_stub st801_0, 0
    f_sd_stub st801_1, 0
    f_mov_const_stub st801_2, 0
    f_add_ri_stub st801_3, 0
    f_sd_stub st801_4, 0
    f_jal_link_stub st801_5, 1
.gadget stitch_802
    f_add_rr_body st802_0, 0, _, _, 0
    f_add_ri_body st802_1, 0, _, _, 0
    f_sb_body st802_2, 0, _, _, 0
    f_ld_body st802_3, 0, _, _, 0
    f_add_ri_body st802_4, 1, _, _, 0
    f_add_rr_stub st802_0, 0
    f_add_ri_stub st802_1, 0
    f_sb_stub st802_2, 0
    f_ld_stub st802_3, 0
    f_add_ri_stub st802_4, 1
.gadget stitch_803
    f_sll_srl_body st803_0, 0, _, _, 0
    f_sll_add_body st803_1, 0, _, _, 0
    f_sll_add_body st803_2, 0, _, _, 0
    f_b_body st803_3, 1, _, _, 0
    f_sll_srl_stub st803_0, 0
    f_sll_add_stub st803_1, 0
    f_sll_add_stub st803_2, 0
    f_b_stub st803_3, 1
.gadget stitch_804
    f_sll_ri_body st804_0, 0, _, _, 0
    f_sll_ri_body st804_1, 0, _, _, 0
    f_srl_ri_body st804_2, 0, _, _, 0
    f_addw_ri_body st804_3, 1, _, _, 0
    f_sll_ri_stub st804_0, 0
    f_sll_ri_stub st804_1, 0
    f_srl_ri_stub st804_2, 0
    f_addw_ri_stub st804_3, 1
.gadget stitch_805
    f_ld_body st805_0, 0, _, _, 1
    f_bgeu_body st805_1, 1, _, 12, 0
    f_ld_stub st805_0, 0
    f_bgeu_stub st805_1, 1
.gadget stitch_806
    f_mov_const_body st806_0, 0, _, _, 0
    f_mov_const_body st806_1, 0, _, _, 0
    f_jal_link_body st806_2, 1, _, _, 0
    f_mov_const_stub st806_0, 0
    f_mov_const_stub st806_1, 0
    f_jal_link_stub st806_2, 1
.gadget stitch_807
    f_lw_body st807_0, 0, _, _, 0
    f_mov_const_body st807_1, 0, _, _, 1
    f_bltu_body st807_2, 1, _, 12, 0
    f_lw_stub st807_0, 0
    f_mov_const_stub st807_1, 0
    f_bltu_stub st807_2, 1
.gadget stitch_808
    f_sd_body st808_0, 0, _, _, 0
    f_add_ri_body st808_1, 1, _, _, 0
    f_sd_stub st808_0, 0
    f_add_ri_stub st808_1, 1
.gadget stitch_809
    f_mov_const_body st809_0, 0, _, _, 1
    f_addw_rr_body st809_1, 0, 12, _, 1
    f_sll_ri_body st809_2, 0, 12, _, 1
    f_srl_ri_body st809_3, 0, 12, _, 1
    f_add_rr_body st809_4, 0, 12, _, 0
    f_add_ri_body st809_5, 0, _, _, 0
    f_add_ri_body st809_6, 0, _, _, 0
    f_mov_const_body st809_7, 0, _, _, 0
    f_sll_ri_body st809_8, 0, _, _, 0
    f_sll_ri_body st809_9, 0, _, _, 0
    f_srl_ri_body st809_10, 0, _, _, 0
    f_srl_ri_body st809_11, 0, _, _, 0
    f_add_rr_body st809_12, 0, _, _, 0
    f_add_rr_body st809_13, 0, _, _, 0
    f_lh_body st809_14, 0, _, _, 0
    f_lh_body st809_15, 0, _, _, 0
    f_addw_ri_body st809_16, 0, _, _, 0
    f_addw_rr_body st809_17, 0, _, _, 0
    f_mulw_rr_body st809_18, 0, _, _, 1
    f_addw_rr_body st809_19, 0, 12, _, 0
    f_bne_bk_body st809_20, 1, _, _, 0
    f_mov_const_stub st809_0, 0
    f_addw_rr_stub st809_1, 0
    f_sll_ri_stub st809_2, 0
    f_srl_ri_stub st809_3, 0
    f_add_rr_stub st809_4, 0
    f_add_ri_stub st809_5, 0
    f_add_ri_stub st809_6, 0
    f_mov_const_stub st809_7, 0
    f_sll_ri_stub st809_8, 0
    f_sll_ri_stub st809_9, 0
    f_srl_ri_stub st809_10, 0
    f_srl_ri_stub st809_11, 0
    f_add_rr_stub st809_12, 0
    f_add_rr_stub st809_13, 0
    f_lh_stub st809_14, 0
    f_lh_stub st809_15, 0
    f_addw_ri_stub st809_16, 0
    f_addw_rr_stub st809_17, 0
    f_mulw_rr_stub st809_18, 0
    f_addw_rr_stub st809_19, 0
    f_bne_bk_stub st809_20, 1
.gadget stitch_810
    f_addw_ri_body st810_0, 0, _, _, 1
    f_bge_bk_body st810_1, 1, 12, _, 0
    f_addw_ri_stub st810_0, 0
    f_bge_bk_stub st810_1, 1
.gadget stitch_811
    f_sll_add_body st811_0, 0, _, _, 0
    f_sll_add_body st811_1, 0, _, _, 0
    f_bne_bk_body st811_2, 1, _, _, 0
    f_sll_add_stub st811_0, 0
    f_sll_add_stub st811_1, 0
    f_bne_bk_stub st811_2, 1
.gadget stitch_812
    f_add_rr_body st812_0, 0, _, _, 0
    f_add_ri_body st812_1, 0, _, _, 0
    f_add_ri_body st812_2, 0, _, _, 0
    f_sd_body st812_3, 0, _, _, 0
    f_mov_const_body st812_4, 0, _, _, 0
    f_b_body st812_5, 1, _, _, 0
    f_add_rr_stub st812_0, 0
    f_add_ri_stub st812_1, 0
    f_add_ri_stub st812_2, 0
    f_sd_stub st812_3, 0
    f_mov_const_stub st812_4, 0
    f_b_stub st812_5, 1
.gadget stitch_813
    f_ld_body st813_0, 0, _, _, 0
    f_sll_add_body st813_1, 0, _, _, 0
    f_ld_body st813_2, 1, _, _, 0
    f_ld_stub st813_0, 0
    f_sll_add_stub st813_1, 0
    f_ld_stub st813_2, 1
.gadget stitch_814
    f_ld_body st814_0, 0, _, _, 0
    f_mov_const_body st814_1, 0, _, _, 0
    f_lw_body st814_2, 0, _, _, 1
    f_and_rr_body st814_3, 0, 12, _, 1
    f_bne_body st814_4, 1, 12, _, 0
    f_ld_stub st814_0, 0
    f_mov_const_stub st814_1, 0
    f_lw_stub st814_2, 0
    f_and_rr_stub st814_3, 0
    f_bne_stub st814_4, 1
.gadget stitch_815
    f_add_ri_body st815_0, 0, _, _, 0
    f_sd_body st815_1, 0, _, _, 0
    f_and_ri_body st815_2, 0, _, _, 1
    f_sltu_ri_body st815_3, 0, 12, _, 1
    f_beq_body st815_4, 1, 12, _, 0
    f_add_ri_stub st815_0, 0
    f_sd_stub st815_1, 0
    f_and_ri_stub st815_2, 0
    f_sltu_ri_stub st815_3, 0
    f_beq_stub st815_4, 1
.gadget stitch_816
    f_addi_body st816_0, 0, _, _, 0
    f_lbu_body st816_1, 0, _, _, 0
    f_ld_body st816_2, 0, _, _, 0
    f_add_ri_body st816_3, 0, _, _, 0
    f_and_ri_body st816_4, 0, _, _, 0
    f_add_ri_body st816_5, 0, _, _, 0
    f_add_ri_body st816_6, 0, _, _, 0
    f_bne_body st816_7, 1, _, _, 0
    f_addi_stub st816_0, 0
    f_lbu_stub st816_1, 0
    f_ld_stub st816_2, 0
    f_add_ri_stub st816_3, 0
    f_and_ri_stub st816_4, 0
    f_add_ri_stub st816_5, 0
    f_add_ri_stub st816_6, 0
    f_bne_stub st816_7, 1
.gadget stitch_817
    f_lw_body st817_0, 0, _, _, 0
    f_ld_body st817_1, 0, _, _, 1
    f_beq_body st817_2, 1, _, 12, 0
    f_lw_stub st817_0, 0
    f_ld_stub st817_1, 0
    f_beq_stub st817_2, 1
.gadget stitch_818
    f_add_rr_body st818_0, 0, _, _, 0
    f_sb_body st818_1, 0, _, _, 0
    f_sd_body st818_2, 0, _, _, 0
    f_bne_bk_body st818_3, 1, _, _, 0
    f_add_rr_stub st818_0, 0
    f_sb_stub st818_1, 0
    f_sd_stub st818_2, 0
    f_bne_bk_stub st818_3, 1
.gadget stitch_819
    f_addw_ri_body st819_0, 0, _, _, 0
    f_sll_ri_body st819_1, 0, _, _, 0
    f_b_body st819_2, 1, _, _, 0
    f_addw_ri_stub st819_0, 0
    f_sll_ri_stub st819_1, 0
    f_b_stub st819_2, 1
.gadget stitch_820
    f_sw_body st820_0, 0, _, _, 0
    f_bgeu_body st820_1, 1, _, _, 0
    f_sw_stub st820_0, 0
    f_bgeu_stub st820_1, 1
.gadget stitch_821
    f_sd_body st821_0, 0, _, _, 0
    f_sb_body st821_1, 0, _, _, 0
    f_addi_body st821_2, 0, _, _, 0
    f_add_ri_body st821_3, 0, _, _, 0
    f_sd_body st821_4, 0, _, _, 0
    f_sw_body st821_5, 0, _, _, 0
    f_sw_body st821_6, 0, _, _, 0
    f_jal_link_body st821_7, 1, _, _, 0
    f_sd_stub st821_0, 0
    f_sb_stub st821_1, 0
    f_addi_stub st821_2, 0
    f_add_ri_stub st821_3, 0
    f_sd_stub st821_4, 0
    f_sw_stub st821_5, 0
    f_sw_stub st821_6, 0
    f_jal_link_stub st821_7, 1
.gadget stitch_822
    f_mov_const_body st822_0, 0, _, _, 0
    f_add_ri_body st822_1, 0, _, _, 0
    f_sll_ri_body st822_2, 0, _, _, 0
    f_lbu_body st822_3, 0, _, _, 0
    f_b_body st822_4, 1, _, _, 0
    f_mov_const_stub st822_0, 0
    f_add_ri_stub st822_1, 0
    f_sll_ri_stub st822_2, 0
    f_lbu_stub st822_3, 0
    f_b_stub st822_4, 1
.gadget stitch_823
    f_addi_body st823_0, 0, _, _, 0
    f_add_ri_body st823_1, 0, _, _, 0
    f_add_ri_body st823_2, 0, _, _, 0
    f_add_ri_body st823_3, 0, _, _, 0
    f_add_ri_body st823_4, 0, _, _, 0
    f_add_ri_body st823_5, 0, _, _, 0
    f_ld_body st823_6, 0, _, _, 1
    f_sd_body st823_7, 0, 12, _, 0
    f_mov_const_body st823_8, 0, _, _, 0
    f_add_ri_body st823_9, 0, _, _, 0
    f_add_ri_body st823_10, 0, _, _, 0
    f_add_ri_body st823_11, 0, _, _, 0
    f_jal_link_body st823_12, 1, _, _, 0
    f_addi_stub st823_0, 0
    f_add_ri_stub st823_1, 0
    f_add_ri_stub st823_2, 0
    f_add_ri_stub st823_3, 0
    f_add_ri_stub st823_4, 0
    f_add_ri_stub st823_5, 0
    f_ld_stub st823_6, 0
    f_sd_stub st823_7, 0
    f_mov_const_stub st823_8, 0
    f_add_ri_stub st823_9, 0
    f_add_ri_stub st823_10, 0
    f_add_ri_stub st823_11, 0
    f_jal_link_stub st823_12, 1
.gadget stitch_824
    f_add_ri_body st824_0, 0, _, _, 1
    f_srl_ri_body st824_1, 0, 12, _, 1
    f_and_ri_body st824_2, 0, 12, _, 0
    f_ld_body st824_3, 0, _, _, 0
    f_add_ri_body st824_4, 0, _, _, 0
    f_add_ri_body st824_5, 0, _, _, 0
    f_and_ri_body st824_6, 0, _, _, 0
    f_bgeu_bk_body st824_7, 1, _, _, 0
    f_add_ri_stub st824_0, 0
    f_srl_ri_stub st824_1, 0
    f_and_ri_stub st824_2, 0
    f_ld_stub st824_3, 0
    f_add_ri_stub st824_4, 0
    f_add_ri_stub st824_5, 0
    f_and_ri_stub st824_6, 0
    f_bgeu_bk_stub st824_7, 1
.gadget stitch_825
    f_sll_ri_body st825_0, 0, _, _, 1
    f_bne_body st825_1, 1, 12, _, 0
    f_sll_ri_stub st825_0, 0
    f_bne_stub st825_1, 1
.gadget stitch_826
    f_ld_body st826_0, 0, _, _, 0
    f_sd_body st826_1, 0, _, _, 0
    f_bgeu_body st826_2, 1, _, _, 0
    f_ld_stub st826_0, 0
    f_sd_stub st826_1, 0
    f_bgeu_stub st826_2, 1
.gadget stitch_827
    f_subw_rr_body st827_0, 0, _, _, 0
    f_ld_body st827_1, 0, _, _, 0
    f_add_rr_body st827_2, 0, _, _, 0
    f_jal_link_body st827_3, 1, _, _, 0
    f_subw_rr_stub st827_0, 0
    f_ld_stub st827_1, 0
    f_add_rr_stub st827_2, 0
    f_jal_link_stub st827_3, 1
.gadget stitch_828
    f_sub_rr_body st828_0, 0, _, _, 1
    f_sltu_rr_body st828_1, 0, _, 12, 1
    f_sltu_ri_body st828_2, 0, 12, _, 0
    f_sltu_rr_body st828_3, 0, _, _, 1
    f_and_rr_body st828_4, 0, 12, _, 0
    f_addi_body st828_5, 0, _, _, 0
    f_jalr_cached_body st828_6, 1, _, _, 0
    f_sub_rr_stub st828_0, 0
    f_sltu_rr_stub st828_1, 0
    f_sltu_ri_stub st828_2, 0
    f_sltu_rr_stub st828_3, 0
    f_and_rr_stub st828_4, 0
    f_addi_stub st828_5, 0
    f_jalr_cached_stub st828_6, 1
.gadget stitch_829
    f_addi_body st829_0, 0, _, _, 0
    f_lbu_body st829_1, 0, _, _, 0
    f_addi_body st829_2, 0, _, _, 0
    f_sb_body st829_3, 0, _, _, 0
    f_bne_bk_body st829_4, 1, _, _, 0
    f_addi_stub st829_0, 0
    f_lbu_stub st829_1, 0
    f_addi_stub st829_2, 0
    f_sb_stub st829_3, 0
    f_bne_bk_stub st829_4, 1
.gadget stitch_830
    f_sll_srl_body st830_0, 0, _, _, 0
    f_sll_add_body st830_1, 0, _, _, 0
    f_ld_body st830_2, 0, _, _, 0
    f_sw_body st830_3, 0, _, _, 0
    f_lw_body st830_4, 0, _, _, 0
    f_ld_body st830_5, 0, _, _, 0
    f_sll_add_body st830_6, 0, _, _, 0
    f_ld_body st830_7, 0, _, _, 1
    f_add_rr_body st830_8, 0, _, 12, 1
    f_sb_body st830_9, 0, _, 12, 0
    f_lw_body st830_10, 0, _, _, 1
    f_addw_ri_body st830_11, 1, 12, _, 0
    f_sll_srl_stub st830_0, 0
    f_sll_add_stub st830_1, 0
    f_ld_stub st830_2, 0
    f_sw_stub st830_3, 0
    f_lw_stub st830_4, 0
    f_ld_stub st830_5, 0
    f_sll_add_stub st830_6, 0
    f_ld_stub st830_7, 0
    f_add_rr_stub st830_8, 0
    f_sb_stub st830_9, 0
    f_lw_stub st830_10, 0
    f_addw_ri_stub st830_11, 1
.gadget stitch_831
    f_addi_body st831_0, 0, _, _, 0
    f_add_ri_body st831_1, 0, _, _, 0
    f_mov_const_body st831_2, 0, _, _, 0
    f_sd_body st831_3, 0, _, _, 0
    f_jal_link_body st831_4, 1, _, _, 0
    f_addi_stub st831_0, 0
    f_add_ri_stub st831_1, 0
    f_mov_const_stub st831_2, 0
    f_sd_stub st831_3, 0
    f_jal_link_stub st831_4, 1
.gadget stitch_832
    f_lw_body st832_0, 0, _, _, 0
    f_sll_ri_body st832_1, 0, _, _, 0
    f_sll_ri_body st832_2, 0, _, _, 0
    f_mov_const_body st832_3, 0, _, _, 0
    f_add_rr_body st832_4, 0, _, _, 0
    f_add_rr_body st832_5, 0, _, _, 0
    f_addi_body st832_6, 0, _, _, 0
    f_mov_const_body st832_7, 0, _, _, 0
    f_mov_const_body st832_8, 1, _, _, 0
    f_lw_stub st832_0, 0
    f_sll_ri_stub st832_1, 0
    f_sll_ri_stub st832_2, 0
    f_mov_const_stub st832_3, 0
    f_add_rr_stub st832_4, 0
    f_add_rr_stub st832_5, 0
    f_addi_stub st832_6, 0
    f_mov_const_stub st832_7, 0
    f_mov_const_stub st832_8, 1
.gadget stitch_833
    f_addi_body st833_0, 0, _, _, 0
    f_mov_const_body st833_1, 0, _, _, 0
    f_mov_const_body st833_2, 0, _, _, 0
    f_mov_const_body st833_3, 0, _, _, 0
    f_mov_const_body st833_4, 0, _, _, 0
    f_mov_const_body st833_5, 0, _, _, 0
    f_lwu_body st833_6, 0, _, _, 1
    f_sub_rr_body st833_7, 1, _, 12, 0
    f_addi_stub st833_0, 0
    f_mov_const_stub st833_1, 0
    f_mov_const_stub st833_2, 0
    f_mov_const_stub st833_3, 0
    f_mov_const_stub st833_4, 0
    f_mov_const_stub st833_5, 0
    f_lwu_stub st833_6, 0
    f_sub_rr_stub st833_7, 1
.gadget stitch_834
    f_sd_body st834_0, 0, _, _, 0
    f_add_ri_body st834_1, 0, _, _, 0
    f_jalr_cached_body st834_2, 1, _, _, 0
    f_sd_stub st834_0, 0
    f_add_ri_stub st834_1, 0
    f_jalr_cached_stub st834_2, 1
.gadget stitch_835
    f_lw_body st835_0, 0, _, _, 0
    f_lw_body st835_1, 0, _, _, 0
    f_addi_body st835_2, 0, _, _, 0
    f_addw_ri_body st835_3, 0, _, _, 0
    f_addw_ri_body st835_4, 0, _, _, 0
    f_sw_body st835_5, 0, _, _, 0
    f_sw_body st835_6, 0, _, _, 0
    f_mov_const_body st835_7, 0, _, _, 0
    f_sd_body st835_8, 0, _, _, 0
    f_jalr_cached_body st835_9, 1, _, _, 0
    f_lw_stub st835_0, 0
    f_lw_stub st835_1, 0
    f_addi_stub st835_2, 0
    f_addw_ri_stub st835_3, 0
    f_addw_ri_stub st835_4, 0
    f_sw_stub st835_5, 0
    f_sw_stub st835_6, 0
    f_mov_const_stub st835_7, 0
    f_sd_stub st835_8, 0
    f_jalr_cached_stub st835_9, 1
.gadget stitch_836
    f_add_ri_body st836_0, 0, _, _, 0
    f_addi_body st836_1, 1, _, _, 0
    f_add_ri_stub st836_0, 0
    f_addi_stub st836_1, 1
.gadget stitch_837
    f_ld_body st837_0, 0, _, _, 0
    f_srl_ri_body st837_1, 0, _, _, 0
    f_srl_ri_body st837_2, 0, _, _, 0
    f_srl_ri_body st837_3, 0, _, _, 0
    f_and_ri_body st837_4, 0, _, _, 0
    f_and_ri_body st837_5, 0, _, _, 0
    f_and_ri_body st837_6, 0, _, _, 0
    f_xor_ri_body st837_7, 0, _, _, 0
    f_srl_ri_body st837_8, 0, _, _, 0
    f_xor_ri_body st837_9, 0, _, _, 0
    f_beq_body st837_10, 1, _, _, 0
    f_ld_stub st837_0, 0
    f_srl_ri_stub st837_1, 0
    f_srl_ri_stub st837_2, 0
    f_srl_ri_stub st837_3, 0
    f_and_ri_stub st837_4, 0
    f_and_ri_stub st837_5, 0
    f_and_ri_stub st837_6, 0
    f_xor_ri_stub st837_7, 0
    f_srl_ri_stub st837_8, 0
    f_xor_ri_stub st837_9, 0
    f_beq_stub st837_10, 1
.gadget stitch_838
    f_sll_srl_body st838_0, 0, _, _, 1
    f_sll_ri_body st838_1, 0, 12, _, 0
    f_sub_rr_body st838_2, 0, _, _, 0
    f_add_rr_body st838_3, 0, _, _, 1
    f_sll_ri_body st838_4, 0, 12, _, 0
    f_and_ri_body st838_5, 0, _, _, 1
    f_add_rr_body st838_6, 0, 12, _, 1
    f_add_rr_body st838_7, 0, 12, _, 0
    f_sll_add_body st838_8, 0, _, _, 0
    f_ld_body st838_9, 0, _, _, 1
    f_sub_rr_body st838_10, 0, 12, _, 1
    f_sd_body st838_11, 0, 12, _, 0
    f_ld_body st838_12, 0, _, _, 1
    f_and_ri_body st838_13, 0, 12, _, 1
    f_beq_body st838_14, 1, _, 12, 0
    f_sll_srl_stub st838_0, 0
    f_sll_ri_stub st838_1, 0
    f_sub_rr_stub st838_2, 0
    f_add_rr_stub st838_3, 0
    f_sll_ri_stub st838_4, 0
    f_and_ri_stub st838_5, 0
    f_add_rr_stub st838_6, 0
    f_add_rr_stub st838_7, 0
    f_sll_add_stub st838_8, 0
    f_ld_stub st838_9, 0
    f_sub_rr_stub st838_10, 0
    f_sd_stub st838_11, 0
    f_ld_stub st838_12, 0
    f_and_ri_stub st838_13, 0
    f_beq_stub st838_14, 1
.gadget stitch_839
    f_add_ri_body st839_0, 0, _, _, 0
    f_srl_ri_body st839_1, 0, _, _, 1
    f_and_ri_body st839_2, 0, 12, _, 0
    f_srl_ri_body st839_3, 0, _, _, 0
    f_sltu_ri_body st839_4, 0, _, _, 0
    f_and_ri_body st839_5, 0, _, _, 0
    f_sllw_ri_body st839_6, 0, _, _, 0
    f_add_ri_body st839_7, 0, _, _, 0
    f_bne_body st839_8, 1, _, _, 0
    f_add_ri_stub st839_0, 0
    f_srl_ri_stub st839_1, 0
    f_and_ri_stub st839_2, 0
    f_srl_ri_stub st839_3, 0
    f_sltu_ri_stub st839_4, 0
    f_and_ri_stub st839_5, 0
    f_sllw_ri_stub st839_6, 0
    f_add_ri_stub st839_7, 0
    f_bne_stub st839_8, 1
.gadget stitch_840
    f_ld_body st840_0, 0, _, _, 0
    f_ld_body st840_1, 0, _, _, 0
    f_lw_body st840_2, 0, _, _, 0
    f_sub_rr_body st840_3, 0, _, _, 0
    f_srl_ri_body st840_4, 0, _, _, 0
    f_sd_body st840_5, 0, _, _, 0
    f_mul_rr_body st840_6, 0, _, _, 0
    f_sd_body st840_7, 0, _, _, 0
    f_srl_ri_body st840_8, 0, _, _, 0
    f_sra_ri_body st840_9, 0, _, _, 1
    f_add_rr_body st840_10, 1, 12, _, 0
    f_ld_stub st840_0, 0
    f_ld_stub st840_1, 0
    f_lw_stub st840_2, 0
    f_sub_rr_stub st840_3, 0
    f_srl_ri_stub st840_4, 0
    f_sd_stub st840_5, 0
    f_mul_rr_stub st840_6, 0
    f_sd_stub st840_7, 0
    f_srl_ri_stub st840_8, 0
    f_sra_ri_stub st840_9, 0
    f_add_rr_stub st840_10, 1
.gadget stitch_841
    f_addi_body st841_0, 0, _, _, 0
    f_addi_body st841_1, 0, _, _, 0
    f_b_body st841_2, 1, _, _, 0
    f_addi_stub st841_0, 0
    f_addi_stub st841_1, 0
    f_b_stub st841_2, 1
.gadget stitch_842
    f_lh_body st842_0, 0, _, _, 1
    f_sll_ri_body st842_1, 0, 12, _, 1
    f_srl_ri_body st842_2, 0, 12, _, 1
    f_beq_body st842_3, 1, 12, _, 0
    f_lh_stub st842_0, 0
    f_sll_ri_stub st842_1, 0
    f_srl_ri_stub st842_2, 0
    f_beq_stub st842_3, 1
.gadget stitch_843
    f_addw_ri_body st843_0, 0, _, _, 0
    f_sll_srl_body st843_1, 0, _, _, 1
    f_addi_body st843_2, 0, 12, _, 1
    f_srl_ri_body st843_3, 0, 12, _, 1
    f_sll_ri_body st843_4, 0, 12, _, 0
    f_mov_const_body st843_5, 0, _, _, 1
    f_and_rr_body st843_6, 0, 12, _, 1
    f_sub_rr_body st843_7, 0, _, 12, 1
    f_beq_body st843_8, 1, _, 12, 0
    f_addw_ri_stub st843_0, 0
    f_sll_srl_stub st843_1, 0
    f_addi_stub st843_2, 0
    f_srl_ri_stub st843_3, 0
    f_sll_ri_stub st843_4, 0
    f_mov_const_stub st843_5, 0
    f_and_rr_stub st843_6, 0
    f_sub_rr_stub st843_7, 0
    f_beq_stub st843_8, 1
.gadget stitch_844
    f_add_ri_body st844_0, 0, _, _, 0
    f_ld_body st844_1, 0, _, _, 0
    f_ld_body st844_2, 0, _, _, 1
    f_xor_rr_body st844_3, 0, 12, _, 0
    f_mov_const_body st844_4, 0, _, _, 0
    f_bne_body st844_5, 1, _, _, 0
    f_add_ri_stub st844_0, 0
    f_ld_stub st844_1, 0
    f_ld_stub st844_2, 0
    f_xor_rr_stub st844_3, 0
    f_mov_const_stub st844_4, 0
    f_bne_stub st844_5, 1
.gadget stitch_845
    f_addi_body st845_0, 0, _, _, 0
    f_sll_add_body st845_1, 0, _, _, 0
    f_lw_body st845_2, 0, _, _, 0
    f_ld_body st845_3, 0, _, _, 1
    f_subw_rr_body st845_4, 0, 12, _, 0
    f_jal_link_body st845_5, 1, _, _, 0
    f_addi_stub st845_0, 0
    f_sll_add_stub st845_1, 0
    f_lw_stub st845_2, 0
    f_ld_stub st845_3, 0
    f_subw_rr_stub st845_4, 0
    f_jal_link_stub st845_5, 1
.gadget stitch_846
    f_add_ri_body st846_0, 0, _, _, 0
    f_ld_body st846_1, 0, _, _, 1
    f_sd_body st846_2, 0, 12, _, 0
    f_mov_const_body st846_3, 0, _, _, 0
    f_add_ri_body st846_4, 0, _, _, 0
    f_jal_link_body st846_5, 1, _, _, 0
    f_add_ri_stub st846_0, 0
    f_ld_stub st846_1, 0
    f_sd_stub st846_2, 0
    f_mov_const_stub st846_3, 0
    f_add_ri_stub st846_4, 0
    f_jal_link_stub st846_5, 1
.gadget stitch_847
    f_lw_body st847_0, 0, _, _, 0
    f_sd_body st847_1, 0, _, _, 0
    f_mov_const_body st847_2, 0, _, _, 1
    f_bltu_body st847_3, 1, _, 12, 0
    f_lw_stub st847_0, 0
    f_sd_stub st847_1, 0
    f_mov_const_stub st847_2, 0
    f_bltu_stub st847_3, 1
.gadget stitch_848
    f_or_rr_body st848_0, 0, _, _, 0
    f_sw_body st848_1, 0, _, _, 0
    f_sd_body st848_2, 0, _, _, 0
    f_ld_body st848_3, 0, _, _, 0
    f_add_ri_body st848_4, 0, _, _, 0
    f_addi_body st848_5, 0, _, _, 0
    f_jalr_cached_body st848_6, 1, _, _, 0
    f_or_rr_stub st848_0, 0
    f_sw_stub st848_1, 0
    f_sd_stub st848_2, 0
    f_ld_stub st848_3, 0
    f_add_ri_stub st848_4, 0
    f_addi_stub st848_5, 0
    f_jalr_cached_stub st848_6, 1
.gadget stitch_849
    f_mov_const_body st849_0, 0, _, _, 0
    f_mov_const_body st849_1, 0, _, _, 0
    f_addi_body st849_2, 0, _, _, 0
    f_sll_ri_body st849_3, 0, _, _, 0
    f_addi_body st849_4, 0, _, _, 0
    f_sd_body st849_5, 0, _, _, 0
    f_add_rr_body st849_6, 0, _, _, 1
    f_blt_body st849_7, 1, 12, _, 0
    f_mov_const_stub st849_0, 0
    f_mov_const_stub st849_1, 0
    f_addi_stub st849_2, 0
    f_sll_ri_stub st849_3, 0
    f_addi_stub st849_4, 0
    f_sd_stub st849_5, 0
    f_add_rr_stub st849_6, 0
    f_blt_stub st849_7, 1
.gadget stitch_850
    f_and_ri_body st850_0, 0, _, _, 1
    f_bgeu_body st850_1, 1, _, 12, 0
    f_and_ri_stub st850_0, 0
    f_bgeu_stub st850_1, 1
.gadget stitch_851
    f_mov_const_body st851_0, 0, _, _, 0
    f_mov_const_body st851_1, 0, _, _, 0
    f_mov_const_body st851_2, 0, _, _, 0
    f_addi_body st851_3, 0, _, _, 0
    f_bne_body st851_4, 1, _, _, 0
    f_mov_const_stub st851_0, 0
    f_mov_const_stub st851_1, 0
    f_mov_const_stub st851_2, 0
    f_addi_stub st851_3, 0
    f_bne_stub st851_4, 1
.gadget stitch_852
    f_mov_const_body st852_0, 0, _, _, 0
    f_ld_body st852_1, 0, _, _, 0
    f_blt_body st852_2, 1, _, _, 0
    f_mov_const_stub st852_0, 0
    f_ld_stub st852_1, 0
    f_blt_stub st852_2, 1
.gadget stitch_853
    f_sll_add_body st853_0, 0, _, _, 0
    f_ld_body st853_1, 0, _, _, 1
    f_beq_bk_body st853_2, 1, 12, _, 0
    f_sll_add_stub st853_0, 0
    f_ld_stub st853_1, 0
    f_beq_bk_stub st853_2, 1
.gadget stitch_854
    f_add_ri_body st854_0, 0, _, _, 0
    f_sll_ri_body st854_1, 0, _, _, 1
    f_bge_body st854_2, 1, 12, _, 0
    f_add_ri_stub st854_0, 0
    f_sll_ri_stub st854_1, 0
    f_bge_stub st854_2, 1
.gadget stitch_855
    f_lw_body st855_0, 0, _, _, 0
    f_addw_ri_body st855_1, 0, _, _, 0
    f_sraw_ri_body st855_2, 0, _, _, 1
    f_addw_rr_body st855_3, 0, _, 12, 0
    f_lw_body st855_4, 0, _, _, 0
    f_blt_body st855_5, 1, _, _, 0
    f_lw_stub st855_0, 0
    f_addw_ri_stub st855_1, 0
    f_sraw_ri_stub st855_2, 0
    f_addw_rr_stub st855_3, 0
    f_lw_stub st855_4, 0
    f_blt_stub st855_5, 1
.gadget stitch_856
    f_sd_body st856_0, 0, _, _, 0
    f_lw_body st856_1, 0, _, _, 0
    f_lw_body st856_2, 0, _, _, 0
    f_add_ri_body st856_3, 0, _, _, 0
    f_beq_body st856_4, 1, _, _, 0
    f_sd_stub st856_0, 0
    f_lw_stub st856_1, 0
    f_lw_stub st856_2, 0
    f_add_ri_stub st856_3, 0
    f_beq_stub st856_4, 1
.gadget stitch_857
    f_ld_body st857_0, 0, _, _, 0
    f_add_ri_body st857_1, 0, _, _, 0
    f_bne_bk_body st857_2, 1, _, _, 0
    f_ld_stub st857_0, 0
    f_add_ri_stub st857_1, 0
    f_bne_bk_stub st857_2, 1
.gadget stitch_858
    f_addw_ri_body st858_0, 0, _, _, 1
    f_andi_beqz_body st858_1, 1, 12, _, 0
    f_addw_ri_stub st858_0, 0
    f_andi_beqz_stub st858_1, 1
.gadget stitch_859
    f_sll_ri_body st859_0, 0, _, _, 0
    f_srl_ri_body st859_1, 0, _, _, 1
    f_or_rr_body st859_2, 0, 12, _, 0
    f_mov_const_body st859_3, 0, _, _, 0
    f_mov_const_body st859_4, 0, _, _, 1
    f_sll_ri_body st859_5, 0, 12, _, 0
    f_addi_body st859_6, 0, _, _, 0
    f_sll_ri_body st859_7, 0, _, _, 0
    f_or_rr_body st859_8, 0, _, _, 0
    f_add_rr_body st859_9, 0, _, _, 0
    f_mov_const_body st859_10, 0, _, _, 0
    f_mov_const_body st859_11, 0, _, _, 0
    f_mov_const_body st859_12, 0, _, _, 0
    f_mov_const_body st859_13, 0, _, _, 0
    f_srl_ri_body st859_14, 0, _, _, 0
    f_addi_body st859_15, 1, _, _, 0
    f_sll_ri_stub st859_0, 0
    f_srl_ri_stub st859_1, 0
    f_or_rr_stub st859_2, 0
    f_mov_const_stub st859_3, 0
    f_mov_const_stub st859_4, 0
    f_sll_ri_stub st859_5, 0
    f_addi_stub st859_6, 0
    f_sll_ri_stub st859_7, 0
    f_or_rr_stub st859_8, 0
    f_add_rr_stub st859_9, 0
    f_mov_const_stub st859_10, 0
    f_mov_const_stub st859_11, 0
    f_mov_const_stub st859_12, 0
    f_mov_const_stub st859_13, 0
    f_srl_ri_stub st859_14, 0
    f_addi_stub st859_15, 1
.gadget stitch_860
    f_sd_body st860_0, 0, _, _, 0
    f_addi_body st860_1, 0, _, _, 0
    f_lw_body st860_2, 0, _, _, 0
    f_mov_const_body st860_3, 0, _, _, 1
    f_sw_body st860_4, 0, 12, _, 0
    f_or_ri_body st860_5, 0, _, _, 1
    f_sw_body st860_6, 0, 12, _, 0
    f_mov_const_body st860_7, 0, _, _, 0
    f_add_ri_body st860_8, 0, _, _, 0
    f_bltu_body st860_9, 1, _, _, 0
    f_sd_stub st860_0, 0
    f_addi_stub st860_1, 0
    f_lw_stub st860_2, 0
    f_mov_const_stub st860_3, 0
    f_sw_stub st860_4, 0
    f_or_ri_stub st860_5, 0
    f_sw_stub st860_6, 0
    f_mov_const_stub st860_7, 0
    f_add_ri_stub st860_8, 0
    f_bltu_stub st860_9, 1
.gadget stitch_861
    f_add_ri_body st861_0, 0, _, _, 0
    f_add_ri_body st861_1, 0, _, _, 0
    f_add_ri_body st861_2, 0, _, _, 0
    f_add_ri_body st861_3, 0, _, _, 0
    f_add_ri_body st861_4, 0, _, _, 0
    f_add_ri_body st861_5, 0, _, _, 0
    f_jal_link_body st861_6, 1, _, _, 0
    f_add_ri_stub st861_0, 0
    f_add_ri_stub st861_1, 0
    f_add_ri_stub st861_2, 0
    f_add_ri_stub st861_3, 0
    f_add_ri_stub st861_4, 0
    f_add_ri_stub st861_5, 0
    f_jal_link_stub st861_6, 1
.gadget stitch_862
    f_lw_body st862_0, 0, _, _, 1
    f_addw_ri_body st862_1, 0, 12, _, 0
    f_sll_srl_body st862_2, 0, _, _, 0
    f_sw_body st862_3, 0, _, _, 0
    f_add_rr_body st862_4, 0, _, _, 0
    f_mov_const_body st862_5, 0, _, _, 1
    f_add_rr_body st862_6, 0, _, 12, 0
    f_lbu_body st862_7, 0, _, _, 1
    f_sb_body st862_8, 0, 12, _, 0
    f_mov_const_body st862_9, 0, _, _, 1
    f_sh_body st862_10, 0, 12, _, 0
    f_sll_ri_body st862_11, 0, _, _, 1
    f_bne_body st862_12, 1, 12, _, 0
    f_lw_stub st862_0, 0
    f_addw_ri_stub st862_1, 0
    f_sll_srl_stub st862_2, 0
    f_sw_stub st862_3, 0
    f_add_rr_stub st862_4, 0
    f_mov_const_stub st862_5, 0
    f_add_rr_stub st862_6, 0
    f_lbu_stub st862_7, 0
    f_sb_stub st862_8, 0
    f_mov_const_stub st862_9, 0
    f_sh_stub st862_10, 0
    f_sll_ri_stub st862_11, 0
    f_bne_stub st862_12, 1
.gadget stitch_863
    f_ld_body st863_0, 0, _, _, 0
    f_ld_body st863_1, 0, _, _, 0
    f_addi_body st863_2, 0, _, _, 0
    f_jal_link_body st863_3, 1, _, _, 0
    f_ld_stub st863_0, 0
    f_ld_stub st863_1, 0
    f_addi_stub st863_2, 0
    f_jal_link_stub st863_3, 1
.gadget stitch_864
    f_ld_body st864_0, 0, _, _, 0
    f_add_ri_body st864_1, 0, _, _, 0
    f_srl_ri_body st864_2, 0, _, _, 1
    f_andi_beqz_body st864_3, 1, 12, _, 0
    f_ld_stub st864_0, 0
    f_add_ri_stub st864_1, 0
    f_srl_ri_stub st864_2, 0
    f_andi_beqz_stub st864_3, 1
.gadget stitch_865
    f_addi_body st865_0, 0, _, _, 0
    f_sd_body st865_1, 0, _, _, 0
    f_jal_link_body st865_2, 1, _, _, 0
    f_addi_stub st865_0, 0
    f_sd_stub st865_1, 0
    f_jal_link_stub st865_2, 1
.gadget stitch_866
    f_addi_body st866_0, 0, _, _, 0
    f_add_ri_body st866_1, 1, _, _, 0
    f_addi_stub st866_0, 0
    f_add_ri_stub st866_1, 1
.gadget stitch_867
    f_add_rr_body st867_0, 0, _, _, 0
    f_and_ri_body st867_1, 0, _, _, 1
    f_sll_ri_body st867_2, 0, 12, _, 0
    f_or_ri_body st867_3, 0, _, _, 0
    f_add_rr_body st867_4, 0, _, _, 0
    f_sd_body st867_5, 0, _, _, 0
    f_ld_body st867_6, 0, _, _, 0
    f_addi_body st867_7, 0, _, _, 0
    f_addi_body st867_8, 0, _, _, 0
    f_srl_ri_body st867_9, 0, _, _, 0
    f_jalr_cached_body st867_10, 1, _, _, 0
    f_add_rr_stub st867_0, 0
    f_and_ri_stub st867_1, 0
    f_sll_ri_stub st867_2, 0
    f_or_ri_stub st867_3, 0
    f_add_rr_stub st867_4, 0
    f_sd_stub st867_5, 0
    f_ld_stub st867_6, 0
    f_addi_stub st867_7, 0
    f_addi_stub st867_8, 0
    f_srl_ri_stub st867_9, 0
    f_jalr_cached_stub st867_10, 1
.gadget stitch_868
    f_mov_const_body st868_0, 0, _, _, 1
    f_subw_rr_body st868_1, 0, 12, _, 0
    f_jalr_cached_body st868_2, 1, _, _, 0
    f_mov_const_stub st868_0, 0
    f_subw_rr_stub st868_1, 0
    f_jalr_cached_stub st868_2, 1
.gadget stitch_869
    f_lw_body st869_0, 0, _, _, 0
    f_ld_body st869_1, 0, _, _, 0
    f_sll_add_body st869_2, 0, _, _, 0
    f_ld_body st869_3, 1, _, _, 0
    f_lw_stub st869_0, 0
    f_ld_stub st869_1, 0
    f_sll_add_stub st869_2, 0
    f_ld_stub st869_3, 1
.gadget stitch_870
    f_lw_body st870_0, 0, _, _, 0
    f_b_body st870_1, 1, _, _, 0
    f_lw_stub st870_0, 0
    f_b_stub st870_1, 1
.gadget stitch_871
    f_addw_ri_body st871_0, 0, _, _, 0
    f_add_ri_body st871_1, 0, _, _, 0
    f_b_body st871_2, 1, _, _, 0
    f_addw_ri_stub st871_0, 0
    f_add_ri_stub st871_1, 0
    f_b_stub st871_2, 1
.gadget stitch_872
    f_lw_body st872_0, 0, _, _, 0
    f_addi_body st872_1, 0, _, _, 0
    f_sll_add_body st872_2, 0, _, _, 0
    f_sd_body st872_3, 0, _, _, 0
    f_lw_body st872_4, 0, _, _, 0
    f_sll_add_body st872_5, 0, _, _, 0
    f_sd_body st872_6, 0, _, _, 0
    f_ld_body st872_7, 0, _, _, 0
    f_ld_body st872_8, 0, _, _, 1
    f_beq_body st872_9, 1, _, 12, 0
    f_lw_stub st872_0, 0
    f_addi_stub st872_1, 0
    f_sll_add_stub st872_2, 0
    f_sd_stub st872_3, 0
    f_lw_stub st872_4, 0
    f_sll_add_stub st872_5, 0
    f_sd_stub st872_6, 0
    f_ld_stub st872_7, 0
    f_ld_stub st872_8, 0
    f_beq_stub st872_9, 1
.gadget stitch_873
    f_ld_body st873_0, 0, _, _, 1
    f_sd_body st873_1, 0, 12, _, 0
    f_mov_const_body st873_2, 0, _, _, 0
    f_ld_body st873_3, 0, _, _, 0
    f_sd_body st873_4, 0, _, _, 0
    f_sll_ri_body st873_5, 0, _, _, 1
    f_bge_body st873_6, 1, 12, _, 0
    f_ld_stub st873_0, 0
    f_sd_stub st873_1, 0
    f_mov_const_stub st873_2, 0
    f_ld_stub st873_3, 0
    f_sd_stub st873_4, 0
    f_sll_ri_stub st873_5, 0
    f_bge_stub st873_6, 1
.gadget stitch_874
    f_add_ri_body st874_0, 0, _, _, 0
    f_add_ri_body st874_1, 0, _, _, 0
    f_mov_const_body st874_2, 0, _, _, 0
    f_jal_link_body st874_3, 1, _, _, 0
    f_add_ri_stub st874_0, 0
    f_add_ri_stub st874_1, 0
    f_mov_const_stub st874_2, 0
    f_jal_link_stub st874_3, 1
.gadget stitch_875
    f_sh_body st875_0, 0, _, _, 0
    f_sw_body st875_1, 0, _, _, 0
    f_beq_body st875_2, 1, _, _, 0
    f_sh_stub st875_0, 0
    f_sw_stub st875_1, 0
    f_beq_stub st875_2, 1
.gadget stitch_876
    f_lw_body st876_0, 0, _, _, 0
    f_sll_add_body st876_1, 0, _, _, 0
    f_ld_body st876_2, 1, _, _, 0
    f_lw_stub st876_0, 0
    f_sll_add_stub st876_1, 0
    f_ld_stub st876_2, 1
.gadget stitch_877
    f_add_ri_body st877_0, 0, _, _, 0
    f_sll_add_body st877_1, 0, _, _, 0
    f_ld_body st877_2, 1, _, _, 0
    f_add_ri_stub st877_0, 0
    f_sll_add_stub st877_1, 0
    f_ld_stub st877_2, 1
.gadget stitch_878
    f_srlw_ri_body st878_0, 0, _, _, 1
    f_sw_body st878_1, 0, 12, _, 0
    f_b_body st878_2, 1, _, _, 0
    f_srlw_ri_stub st878_0, 0
    f_sw_stub st878_1, 0
    f_b_stub st878_2, 1
.gadget stitch_879
    f_and_ri_body st879_0, 0, _, _, 1
    f_or_rr_body st879_1, 0, _, 12, 1
    f_and_ri_body st879_2, 0, 12, _, 1
    f_sd_body st879_3, 0, 12, _, 0
    f_add_ri_body st879_4, 0, _, _, 0
    f_beq_body st879_5, 1, _, _, 0
    f_and_ri_stub st879_0, 0
    f_or_rr_stub st879_1, 0
    f_and_ri_stub st879_2, 0
    f_sd_stub st879_3, 0
    f_add_ri_stub st879_4, 0
    f_beq_stub st879_5, 1
.gadget stitch_880
    f_lw_body st880_0, 0, _, _, 0
    f_ld_body st880_1, 0, _, _, 0
    f_lw_body st880_2, 0, _, _, 0
    f_add_ri_body st880_3, 1, _, _, 0
    f_lw_stub st880_0, 0
    f_ld_stub st880_1, 0
    f_lw_stub st880_2, 0
    f_add_ri_stub st880_3, 1
.gadget stitch_881
    f_ld_body st881_0, 0, _, _, 0
    f_sll_ri_body st881_1, 0, _, _, 0
    f_addi_body st881_2, 0, _, _, 0
    f_srl_ri_body st881_3, 0, _, _, 0
    f_sd_body st881_4, 1, _, _, 0
    f_ld_stub st881_0, 0
    f_sll_ri_stub st881_1, 0
    f_addi_stub st881_2, 0
    f_srl_ri_stub st881_3, 0
    f_sd_stub st881_4, 1
.gadget stitch_882
    f_lw_body st882_0, 0, _, _, 0
    f_lw_body st882_1, 0, _, _, 0
    f_lw_body st882_2, 0, _, _, 0
    f_subw_rr_body st882_3, 0, _, _, 1
    f_bgeu_body st882_4, 1, 12, _, 0
    f_lw_stub st882_0, 0
    f_lw_stub st882_1, 0
    f_lw_stub st882_2, 0
    f_subw_rr_stub st882_3, 0
    f_bgeu_stub st882_4, 1
.gadget stitch_883
    f_addw_ri_body st883_0, 0, _, _, 0
    f_sll_srl_body st883_1, 0, _, _, 0
    f_ld_body st883_2, 0, _, _, 1
    f_bne_body st883_3, 1, 12, _, 0
    f_addw_ri_stub st883_0, 0
    f_sll_srl_stub st883_1, 0
    f_ld_stub st883_2, 0
    f_bne_stub st883_3, 1
.gadget stitch_884
    f_and_ri_body st884_0, 0, _, _, 0
    f_and_ri_body st884_1, 0, _, _, 0
    f_beq_bk_body st884_2, 1, _, _, 0
    f_and_ri_stub st884_0, 0
    f_and_ri_stub st884_1, 0
    f_beq_bk_stub st884_2, 1
.gadget stitch_885
    f_mov_const_body st885_0, 0, _, _, 1
    f_and_rr_body st885_1, 0, 12, _, 1
    f_lw_body st885_2, 0, 12, _, 1
    f_sll_ri_body st885_3, 0, 12, _, 1
    f_addw_ri_body st885_4, 0, 12, _, 0
    f_sll_srl_body st885_5, 0, _, _, 1
    f_bltu_body st885_6, 1, 12, _, 0
    f_mov_const_stub st885_0, 0
    f_and_rr_stub st885_1, 0
    f_lw_stub st885_2, 0
    f_sll_ri_stub st885_3, 0
    f_addw_ri_stub st885_4, 0
    f_sll_srl_stub st885_5, 0
    f_bltu_stub st885_6, 1
.gadget stitch_886
    f_ld_body st886_0, 0, _, _, 0
    f_sd_body st886_1, 0, _, _, 0
    f_add_ri_body st886_2, 0, _, _, 0
    f_ld_body st886_3, 0, _, _, 1
    f_sll_ri_body st886_4, 0, 12, _, 1
    f_bge_body st886_5, 1, 12, _, 0
    f_ld_stub st886_0, 0
    f_sd_stub st886_1, 0
    f_add_ri_stub st886_2, 0
    f_ld_stub st886_3, 0
    f_sll_ri_stub st886_4, 0
    f_bge_stub st886_5, 1
.gadget stitch_887
    f_mov_const_body st887_0, 0, _, _, 0
    f_srl_ri_body st887_1, 0, _, _, 0
    f_beq_body st887_2, 1, _, _, 0
    f_mov_const_stub st887_0, 0
    f_srl_ri_stub st887_1, 0
    f_beq_stub st887_2, 1
.gadget stitch_888
    f_addi_body st888_0, 0, _, _, 0
    f_sll_add_body st888_1, 0, _, _, 0
    f_mov_const_body st888_2, 0, _, _, 0
    f_ld_body st888_3, 1, _, _, 0
    f_addi_stub st888_0, 0
    f_sll_add_stub st888_1, 0
    f_mov_const_stub st888_2, 0
    f_ld_stub st888_3, 1
.gadget stitch_889
    f_ld_body st889_0, 0, _, _, 0
    f_addi_body st889_1, 0, _, _, 1
    f_sd_body st889_2, 0, _, 12, 0
    f_add_ri_body st889_3, 0, _, _, 0
    f_beq_body st889_4, 1, _, _, 0
    f_ld_stub st889_0, 0
    f_addi_stub st889_1, 0
    f_sd_stub st889_2, 0
    f_add_ri_stub st889_3, 0
    f_beq_stub st889_4, 1
.gadget stitch_890
    f_subw_rr_body st890_0, 0, _, _, 0
    f_mov_const_body st890_1, 0, _, _, 0
    f_and_rr_body st890_2, 0, _, _, 1
    f_mulw_rr_body st890_3, 1, 12, _, 0
    f_subw_rr_stub st890_0, 0
    f_mov_const_stub st890_1, 0
    f_and_rr_stub st890_2, 0
    f_mulw_rr_stub st890_3, 1
.gadget stitch_891
    f_ld_body st891_0, 0, _, _, 0
    f_add_ri_body st891_1, 0, _, _, 0
    f_add_ri_body st891_2, 1, _, _, 0
    f_ld_stub st891_0, 0
    f_add_ri_stub st891_1, 0
    f_add_ri_stub st891_2, 1
.gadget stitch_892
    f_addi_body st892_0, 0, _, _, 1
    f_sll_ri_body st892_1, 0, 12, _, 0
    f_addi_body st892_2, 0, _, _, 0
    f_srl_ri_body st892_3, 0, _, _, 0
    f_beq_body st892_4, 1, _, _, 0
    f_addi_stub st892_0, 0
    f_sll_ri_stub st892_1, 0
    f_addi_stub st892_2, 0
    f_srl_ri_stub st892_3, 0
    f_beq_stub st892_4, 1
.gadget stitch_893
    f_and_ri_body st893_0, 0, _, _, 0
    f_sll_ri_body st893_1, 0, _, _, 1
    f_addi_body st893_2, 1, 12, _, 0
    f_and_ri_stub st893_0, 0
    f_sll_ri_stub st893_1, 0
    f_addi_stub st893_2, 1
.gadget stitch_894
    f_add_ri_body st894_0, 0, _, _, 0
    f_add_ri_body st894_1, 0, _, _, 0
    f_beq_body st894_2, 1, _, _, 0
    f_add_ri_stub st894_0, 0
    f_add_ri_stub st894_1, 0
    f_beq_stub st894_2, 1
.gadget stitch_895
    f_sll_srl_body st895_0, 0, _, _, 1
    f_sub_rr_body st895_1, 0, 12, _, 1
    f_add_rr_body st895_2, 0, 12, _, 0
    f_b_body st895_3, 1, _, _, 0
    f_sll_srl_stub st895_0, 0
    f_sub_rr_stub st895_1, 0
    f_add_rr_stub st895_2, 0
    f_b_stub st895_3, 1
.gadget stitch_896
    f_sll_ri_body st896_0, 0, _, _, 0
    f_jal_link_body st896_1, 1, _, _, 0
    f_sll_ri_stub st896_0, 0
    f_jal_link_stub st896_1, 1
.gadget stitch_897
    f_lhu_body st897_0, 0, _, _, 0
    f_ld_body st897_1, 0, _, _, 0
    f_and_ri_body st897_2, 0, _, _, 0
    f_sll_add_body st897_3, 0, _, _, 0
    f_ld_body st897_4, 0, _, _, 0
    f_addi_body st897_5, 0, _, _, 0
    f_srl_ri_body st897_6, 0, _, _, 0
    f_jalr_cached_body st897_7, 1, _, _, 0
    f_lhu_stub st897_0, 0
    f_ld_stub st897_1, 0
    f_and_ri_stub st897_2, 0
    f_sll_add_stub st897_3, 0
    f_ld_stub st897_4, 0
    f_addi_stub st897_5, 0
    f_srl_ri_stub st897_6, 0
    f_jalr_cached_stub st897_7, 1
.gadget stitch_898
    f_addi_body st898_0, 0, _, _, 1
    f_sd_body st898_1, 0, _, 12, 0
    f_add_ri_body st898_2, 0, _, _, 0
    f_mov_const_body st898_3, 0, _, _, 1
    f_mul_rr_body st898_4, 0, _, 12, 0
    f_sd_body st898_5, 0, _, _, 0
    f_add_ri_body st898_6, 1, _, _, 0
    f_addi_stub st898_0, 0
    f_sd_stub st898_1, 0
    f_add_ri_stub st898_2, 0
    f_mov_const_stub st898_3, 0
    f_mul_rr_stub st898_4, 0
    f_sd_stub st898_5, 0
    f_add_ri_stub st898_6, 1
.gadget stitch_899
    f_add_ri_body st899_0, 0, _, _, 0
    f_add_rr_body st899_1, 0, _, _, 1
    f_sd_body st899_2, 0, 12, _, 0
    f_ld_body st899_3, 0, _, _, 0
    f_sd_body st899_4, 0, _, _, 0
    f_mov_const_body st899_5, 0, _, _, 0
    f_mov_const_body st899_6, 0, _, _, 0
    f_addi_body st899_7, 1, _, _, 0
    f_add_ri_stub st899_0, 0
    f_add_rr_stub st899_1, 0
    f_sd_stub st899_2, 0
    f_ld_stub st899_3, 0
    f_sd_stub st899_4, 0
    f_mov_const_stub st899_5, 0
    f_mov_const_stub st899_6, 0
    f_addi_stub st899_7, 1
.gadget stitch_900
    f_sllw_ri_body st900_0, 0, _, _, 1
    f_mul_rr_body st900_1, 0, _, 12, 0
    f_ld_body st900_2, 0, _, _, 1
    f_addi_body st900_3, 1, 12, _, 0
    f_sllw_ri_stub st900_0, 0
    f_mul_rr_stub st900_1, 0
    f_ld_stub st900_2, 0
    f_addi_stub st900_3, 1
.gadget stitch_901
    f_addw_ri_body st901_0, 0, _, _, 1
    f_add_ri_body st901_1, 1, 12, _, 0
    f_addw_ri_stub st901_0, 0
    f_add_ri_stub st901_1, 1
.gadget stitch_902
    f_or_rr_body st902_0, 0, _, _, 1
    f_addw_ri_body st902_1, 0, 12, _, 0
    f_add_ri_body st902_2, 0, _, _, 0
    f_addi_body st902_3, 0, _, _, 0
    f_add_ri_body st902_4, 0, _, _, 0
    f_jal_link_body st902_5, 1, _, _, 0
    f_or_rr_stub st902_0, 0
    f_addw_ri_stub st902_1, 0
    f_add_ri_stub st902_2, 0
    f_addi_stub st902_3, 0
    f_add_ri_stub st902_4, 0
    f_jal_link_stub st902_5, 1
.gadget stitch_903
    f_lw_body st903_0, 0, _, _, 0
    f_lw_body st903_1, 0, _, _, 0
    f_add_ri_body st903_2, 0, _, _, 0
    f_and_rr_body st903_3, 0, _, _, 0
    f_srl_ri_body st903_4, 0, _, _, 1
    f_andi_bnez_body st903_5, 1, 12, _, 0
    f_lw_stub st903_0, 0
    f_lw_stub st903_1, 0
    f_add_ri_stub st903_2, 0
    f_and_rr_stub st903_3, 0
    f_srl_ri_stub st903_4, 0
    f_andi_bnez_stub st903_5, 1
.gadget stitch_904
    f_addi_body st904_0, 0, _, _, 0
    f_ld_body st904_1, 0, _, _, 1
    f_sd_body st904_2, 0, 12, _, 0
    f_mov_const_body st904_3, 0, _, _, 0
    f_add_ri_body st904_4, 0, _, _, 0
    f_sd_body st904_5, 0, _, _, 0
    f_add_ri_body st904_6, 0, _, _, 0
    f_jal_link_body st904_7, 1, _, _, 0
    f_addi_stub st904_0, 0
    f_ld_stub st904_1, 0
    f_sd_stub st904_2, 0
    f_mov_const_stub st904_3, 0
    f_add_ri_stub st904_4, 0
    f_sd_stub st904_5, 0
    f_add_ri_stub st904_6, 0
    f_jal_link_stub st904_7, 1
.gadget stitch_905
    f_addi_body st905_0, 0, _, _, 1
    f_mul_rr_body st905_1, 0, 12, _, 0
    f_lw_body st905_2, 0, _, _, 1
    f_and_ri_body st905_3, 0, 12, _, 0
    f_add_rr_body st905_4, 0, _, _, 0
    f_beq_body st905_5, 1, _, _, 0
    f_addi_stub st905_0, 0
    f_mul_rr_stub st905_1, 0
    f_lw_stub st905_2, 0
    f_and_ri_stub st905_3, 0
    f_add_rr_stub st905_4, 0
    f_beq_stub st905_5, 1
.gadget stitch_906
    f_lw_body st906_0, 0, _, _, 0
    f_sd_body st906_1, 0, _, _, 0
    f_add_rr_body st906_2, 0, _, _, 0
    f_add_ri_body st906_3, 0, _, _, 0
    f_addw_ri_body st906_4, 0, _, _, 0
    f_bgeu_body st906_5, 1, _, _, 0
    f_lw_stub st906_0, 0
    f_sd_stub st906_1, 0
    f_add_rr_stub st906_2, 0
    f_add_ri_stub st906_3, 0
    f_addw_ri_stub st906_4, 0
    f_bgeu_stub st906_5, 1
.gadget stitch_907
    f_addi_body st907_0, 0, _, _, 0
    f_srl_ri_body st907_1, 0, _, _, 0
    f_sd_body st907_2, 0, _, _, 0
    f_sub_rr_body st907_3, 0, _, _, 1
    f_blt_body st907_4, 1, 12, _, 0
    f_addi_stub st907_0, 0
    f_srl_ri_stub st907_1, 0
    f_sd_stub st907_2, 0
    f_sub_rr_stub st907_3, 0
    f_blt_stub st907_4, 1
.gadget stitch_908
    f_sra_ri_body st908_0, 0, _, _, 0
    f_srl_ri_body st908_1, 0, _, _, 1
    f_sub_rr_body st908_2, 0, 12, _, 1
    f_blt_body st908_3, 1, 12, _, 0
    f_sra_ri_stub st908_0, 0
    f_srl_ri_stub st908_1, 0
    f_sub_rr_stub st908_2, 0
    f_blt_stub st908_3, 1
.gadget stitch_909
    f_lw_body st909_0, 0, _, _, 0
    f_lw_body st909_1, 0, _, _, 0
    f_lw_body st909_2, 0, _, _, 0
    f_addw_ri_body st909_3, 0, _, _, 0
    f_addw_ri_body st909_4, 0, _, _, 1
    f_add_ri_body st909_5, 0, 12, _, 0
    f_blt_body st909_6, 1, _, _, 0
    f_lw_stub st909_0, 0
    f_lw_stub st909_1, 0
    f_lw_stub st909_2, 0
    f_addw_ri_stub st909_3, 0
    f_addw_ri_stub st909_4, 0
    f_add_ri_stub st909_5, 0
    f_blt_stub st909_6, 1
.gadget stitch_910
    f_ld_body st910_0, 0, _, _, 1
    f_bge_body st910_1, 1, _, 12, 0
    f_ld_stub st910_0, 0
    f_bge_stub st910_1, 1
.gadget stitch_911
    f_ld_body st911_0, 0, _, _, 1
    f_add_ri_body st911_1, 0, 12, _, 0
    f_and_ri_body st911_2, 0, _, _, 1
    f_add_ri_body st911_3, 0, 12, _, 0
    f_bne_body st911_4, 1, _, _, 0
    f_ld_stub st911_0, 0
    f_add_ri_stub st911_1, 0
    f_and_ri_stub st911_2, 0
    f_add_ri_stub st911_3, 0
    f_bne_stub st911_4, 1
.gadget stitch_912
    f_lw_body st912_0, 0, _, _, 1
    f_add_ri_body st912_1, 0, 12, _, 0
    f_bgeu_body st912_2, 1, _, _, 0
    f_lw_stub st912_0, 0
    f_add_ri_stub st912_1, 0
    f_bgeu_stub st912_2, 1
.gadget stitch_913
    f_ld_body st913_0, 0, _, _, 0
    f_sd_body st913_1, 0, _, _, 0
    f_add_ri_body st913_2, 0, _, _, 0
    f_srl_ri_body st913_3, 0, _, _, 1
    f_andi_bnez_body st913_4, 1, 12, _, 0
    f_ld_stub st913_0, 0
    f_sd_stub st913_1, 0
    f_add_ri_stub st913_2, 0
    f_srl_ri_stub st913_3, 0
    f_andi_bnez_stub st913_4, 1
.gadget stitch_914
    f_add_rr_body st914_0, 0, _, _, 0
    f_addi_body st914_1, 0, _, _, 0
    f_addw_ri_body st914_2, 0, _, _, 0
    f_addi_body st914_3, 0, _, _, 0
    f_addi_body st914_4, 0, _, _, 0
    f_addi_body st914_5, 0, _, _, 0
    f_mov_const_body st914_6, 0, _, _, 0
    f_mov_const_body st914_7, 1, _, _, 0
    f_add_rr_stub st914_0, 0
    f_addi_stub st914_1, 0
    f_addw_ri_stub st914_2, 0
    f_addi_stub st914_3, 0
    f_addi_stub st914_4, 0
    f_addi_stub st914_5, 0
    f_mov_const_stub st914_6, 0
    f_mov_const_stub st914_7, 1
.gadget stitch_915
    f_sll_add_body st915_0, 0, _, _, 0
    f_lw_body st915_1, 0, _, _, 0
    f_sll_add_body st915_2, 0, _, _, 0
    f_addw_ri_body st915_3, 0, _, _, 0
    f_mov_const_body st915_4, 0, _, _, 0
    f_add_rr_body st915_5, 0, _, _, 0
    f_bgeu_body st915_6, 1, _, _, 0
    f_sll_add_stub st915_0, 0
    f_lw_stub st915_1, 0
    f_sll_add_stub st915_2, 0
    f_addw_ri_stub st915_3, 0
    f_mov_const_stub st915_4, 0
    f_add_rr_stub st915_5, 0
    f_bgeu_stub st915_6, 1
.gadget stitch_916
    f_add_ri_body st916_0, 0, _, _, 0
    f_mov_const_body st916_1, 0, _, _, 0
    f_mov_const_body st916_2, 0, _, _, 0
    f_add_ri_body st916_3, 0, _, _, 0
    f_mov_const_body st916_4, 0, _, _, 0
    f_jal_link_body st916_5, 1, _, _, 0
    f_add_ri_stub st916_0, 0
    f_mov_const_stub st916_1, 0
    f_mov_const_stub st916_2, 0
    f_add_ri_stub st916_3, 0
    f_mov_const_stub st916_4, 0
    f_jal_link_stub st916_5, 1
.gadget stitch_917
    f_xor_rr_body st917_0, 0, _, _, 1
    f_and_ri_body st917_1, 0, 12, _, 0
    f_and_ri_body st917_2, 0, _, _, 1
    f_subw_rr_body st917_3, 0, _, 12, 0
    f_lw_body st917_4, 0, _, _, 0
    f_lw_body st917_5, 0, _, _, 0
    f_bne_body st917_6, 1, _, _, 0
    f_xor_rr_stub st917_0, 0
    f_and_ri_stub st917_1, 0
    f_and_ri_stub st917_2, 0
    f_subw_rr_stub st917_3, 0
    f_lw_stub st917_4, 0
    f_lw_stub st917_5, 0
    f_bne_stub st917_6, 1
.gadget stitch_918
    f_sd_body st918_0, 0, _, _, 0
    f_addi_body st918_1, 0, _, _, 0
    f_ld_body st918_2, 0, _, _, 0
    f_add_ri_body st918_3, 0, _, _, 0
    f_add_ri_body st918_4, 0, _, _, 0
    f_ld_body st918_5, 0, _, _, 0
    f_lw_body st918_6, 0, _, _, 0
    f_add_ri_body st918_7, 0, _, _, 0
    f_add_ri_body st918_8, 1, _, _, 0
    f_sd_stub st918_0, 0
    f_addi_stub st918_1, 0
    f_ld_stub st918_2, 0
    f_add_ri_stub st918_3, 0
    f_add_ri_stub st918_4, 0
    f_ld_stub st918_5, 0
    f_lw_stub st918_6, 0
    f_add_ri_stub st918_7, 0
    f_add_ri_stub st918_8, 1
.gadget stitch_919
    f_ld_body st919_0, 0, _, _, 0
    f_sd_body st919_1, 0, _, _, 0
    f_add_ri_body st919_2, 0, _, _, 0
    f_bne_bk_body st919_3, 1, _, _, 0
    f_ld_stub st919_0, 0
    f_sd_stub st919_1, 0
    f_add_ri_stub st919_2, 0
    f_bne_bk_stub st919_3, 1
.gadget stitch_920
    f_ld_body st920_0, 0, _, _, 0
    f_srlw_ri_body st920_1, 0, _, _, 1
    f_sw_body st920_2, 0, 12, _, 0
    f_add_rr_body st920_3, 1, _, _, 0
    f_ld_stub st920_0, 0
    f_srlw_ri_stub st920_1, 0
    f_sw_stub st920_2, 0
    f_add_rr_stub st920_3, 1
.gadget stitch_921
    f_and_ri_body st921_0, 0, _, _, 0
    f_sll_add_body st921_1, 0, _, _, 0
    f_ld_body st921_2, 0, _, _, 0
    f_add_ri_body st921_3, 0, _, _, 0
    f_bne_body st921_4, 1, _, _, 0
    f_and_ri_stub st921_0, 0
    f_sll_add_stub st921_1, 0
    f_ld_stub st921_2, 0
    f_add_ri_stub st921_3, 0
    f_bne_stub st921_4, 1
.gadget stitch_922
    f_addi_body st922_0, 0, _, _, 0
    f_lw_body st922_1, 0, _, _, 1
    f_addw_ri_body st922_2, 0, 12, _, 0
    f_or_rr_body st922_3, 1, _, _, 0
    f_addi_stub st922_0, 0
    f_lw_stub st922_1, 0
    f_addw_ri_stub st922_2, 0
    f_or_rr_stub st922_3, 1
.gadget stitch_923
    f_add_ri_body st923_0, 0, _, _, 0
    f_addw_ri_body st923_1, 1, _, _, 0
    f_add_ri_stub st923_0, 0
    f_addw_ri_stub st923_1, 1
.gadget stitch_924
    f_ld_body st924_0, 0, _, _, 0
    f_addi_body st924_1, 0, _, _, 0
    f_sll_ri_body st924_2, 0, _, _, 1
    f_blt_body st924_3, 1, 12, _, 0
    f_ld_stub st924_0, 0
    f_addi_stub st924_1, 0
    f_sll_ri_stub st924_2, 0
    f_blt_stub st924_3, 1
.gadget stitch_925
    f_sllw_ri_body st925_0, 0, _, _, 1
    f_bgeu_bk_body st925_1, 1, 12, _, 0
    f_sllw_ri_stub st925_0, 0
    f_bgeu_bk_stub st925_1, 1
.gadget stitch_926
    f_add_rr_body st926_0, 0, _, _, 0
    f_addi_body st926_1, 0, _, _, 0
    f_ld_body st926_2, 0, _, _, 0
    f_ld_body st926_3, 1, _, _, 0
    f_add_rr_stub st926_0, 0
    f_addi_stub st926_1, 0
    f_ld_stub st926_2, 0
    f_ld_stub st926_3, 1
.gadget stitch_927
    f_addi_body st927_0, 0, _, _, 0
    f_ld_body st927_1, 0, _, _, 0
    f_add_ri_body st927_2, 0, _, _, 0
    f_add_ri_body st927_3, 0, _, _, 0
    f_beq_body st927_4, 1, _, _, 0
    f_addi_stub st927_0, 0
    f_ld_stub st927_1, 0
    f_add_ri_stub st927_2, 0
    f_add_ri_stub st927_3, 0
    f_beq_stub st927_4, 1
.gadget stitch_928
    f_ld_body st928_0, 0, _, _, 0
    f_sd_body st928_1, 0, _, _, 0
    f_add_ri_body st928_2, 0, _, _, 0
    f_ld_body st928_3, 0, _, _, 0
    f_add_ri_body st928_4, 1, _, _, 0
    f_ld_stub st928_0, 0
    f_sd_stub st928_1, 0
    f_add_ri_stub st928_2, 0
    f_ld_stub st928_3, 0
    f_add_ri_stub st928_4, 1
.gadget stitch_929
    f_addi_body st929_0, 0, _, _, 1
    f_ld_body st929_1, 0, 12, _, 0
    f_add_ri_body st929_2, 0, _, _, 0
    f_add_ri_body st929_3, 0, _, _, 0
    f_beq_bk_body st929_4, 1, _, _, 0
    f_addi_stub st929_0, 0
    f_ld_stub st929_1, 0
    f_add_ri_stub st929_2, 0
    f_add_ri_stub st929_3, 0
    f_beq_bk_stub st929_4, 1
.gadget stitch_930
    f_mov_const_body st930_0, 0, _, _, 0
    f_add_ri_body st930_1, 0, _, _, 0
    f_add_ri_body st930_2, 0, _, _, 0
    f_or_rr_body st930_3, 0, _, _, 0
    f_add_ri_body st930_4, 0, _, _, 0
    f_sd_body st930_5, 1, _, _, 0
    f_mov_const_stub st930_0, 0
    f_add_ri_stub st930_1, 0
    f_add_ri_stub st930_2, 0
    f_or_rr_stub st930_3, 0
    f_add_ri_stub st930_4, 0
    f_sd_stub st930_5, 1
.gadget stitch_931
    f_sll_ri_body st931_0, 0, _, _, 1
    f_srl_ri_body st931_1, 0, 12, _, 1
    f_add_rr_body st931_2, 0, 12, _, 0
    f_add_ri_body st931_3, 0, _, _, 0
    f_lw_body st931_4, 0, _, _, 1
    f_addw_ri_body st931_5, 0, 12, _, 1
    f_beq_bk_body st931_6, 1, 12, _, 0
    f_sll_ri_stub st931_0, 0
    f_srl_ri_stub st931_1, 0
    f_add_rr_stub st931_2, 0
    f_add_ri_stub st931_3, 0
    f_lw_stub st931_4, 0
    f_addw_ri_stub st931_5, 0
    f_beq_bk_stub st931_6, 1
.gadget stitch_932
    f_lhu_body st932_0, 0, _, _, 0
    f_sll_add_body st932_1, 0, _, _, 0
    f_and_ri_body st932_2, 0, _, _, 0
    f_sll_add_body st932_3, 0, _, _, 0
    f_ld_body st932_4, 0, _, _, 0
    f_add_ri_body st932_5, 0, _, _, 0
    f_srl_ri_body st932_6, 0, _, _, 0
    f_jalr_cached_body st932_7, 1, _, _, 0
    f_lhu_stub st932_0, 0
    f_sll_add_stub st932_1, 0
    f_and_ri_stub st932_2, 0
    f_sll_add_stub st932_3, 0
    f_ld_stub st932_4, 0
    f_add_ri_stub st932_5, 0
    f_srl_ri_stub st932_6, 0
    f_jalr_cached_stub st932_7, 1
.gadget stitch_933
    f_lw_body st933_0, 0, _, _, 0
    f_ld_body st933_1, 0, _, _, 0
    f_beq_body st933_2, 1, _, _, 0
    f_lw_stub st933_0, 0
    f_ld_stub st933_1, 0
    f_beq_stub st933_2, 1
.gadget stitch_934
    f_ld_body st934_0, 0, _, _, 1
    f_bltu_body st934_1, 1, 12, _, 0
    f_ld_stub st934_0, 0
    f_bltu_stub st934_1, 1
.gadget stitch_935
    f_addi_body st935_0, 0, _, _, 0
    f_sd_body st935_1, 0, _, _, 0
    f_add_ri_body st935_2, 1, _, _, 0
    f_addi_stub st935_0, 0
    f_sd_stub st935_1, 0
    f_add_ri_stub st935_2, 1
.gadget stitch_936
    f_sd_body st936_0, 0, _, _, 0
    f_ld_body st936_1, 0, _, _, 0
    f_ld_body st936_2, 0, _, _, 0
    f_ld_body st936_3, 0, _, _, 1
    f_xor_rr_body st936_4, 0, 12, _, 0
    f_mov_const_body st936_5, 0, _, _, 0
    f_bne_body st936_6, 1, _, _, 0
    f_sd_stub st936_0, 0
    f_ld_stub st936_1, 0
    f_ld_stub st936_2, 0
    f_ld_stub st936_3, 0
    f_xor_rr_stub st936_4, 0
    f_mov_const_stub st936_5, 0
    f_bne_stub st936_6, 1
.gadget stitch_937
    f_addi_body st937_0, 0, _, _, 0
    f_add_ri_body st937_1, 0, _, _, 0
    f_add_ri_body st937_2, 0, _, _, 0
    f_b_body st937_3, 1, _, _, 0
    f_addi_stub st937_0, 0
    f_add_ri_stub st937_1, 0
    f_add_ri_stub st937_2, 0
    f_b_stub st937_3, 1
.gadget stitch_938
    f_mov_const_body st938_0, 0, _, _, 0
    f_add_ri_body st938_1, 0, _, _, 0
    f_add_ri_body st938_2, 0, _, _, 0
    f_bltu_body st938_3, 1, _, _, 0
    f_mov_const_stub st938_0, 0
    f_add_ri_stub st938_1, 0
    f_add_ri_stub st938_2, 0
    f_bltu_stub st938_3, 1
.gadget stitch_939
    f_ld_body st939_0, 0, _, _, 0
    f_addw_ri_body st939_1, 0, _, _, 0
    f_and_ri_body st939_2, 0, _, _, 1
    f_beq_body st939_3, 1, 12, _, 0
    f_ld_stub st939_0, 0
    f_addw_ri_stub st939_1, 0
    f_and_ri_stub st939_2, 0
    f_beq_stub st939_3, 1
.gadget stitch_940
    f_or_ri_body st940_0, 0, _, _, 1
    f_addw_ri_body st940_1, 0, 12, _, 1
    f_and_ri_body st940_2, 0, 12, _, 1
    f_sltu_ri_body st940_3, 0, 12, _, 1
    f_bne_body st940_4, 1, 12, _, 0
    f_or_ri_stub st940_0, 0
    f_addw_ri_stub st940_1, 0
    f_and_ri_stub st940_2, 0
    f_sltu_ri_stub st940_3, 0
    f_bne_stub st940_4, 1
.gadget stitch_941
    f_ld_body st941_0, 0, _, _, 0
    f_add_ri_body st941_1, 0, _, _, 0
    f_sd_body st941_2, 0, _, _, 0
    f_beq_ri_bk_body st941_3, 1, _, _, 0
    f_ld_stub st941_0, 0
    f_add_ri_stub st941_1, 0
    f_sd_stub st941_2, 0
    f_beq_ri_bk_stub st941_3, 1
.gadget stitch_942
    f_ld_body st942_0, 0, _, _, 0
    f_addi_body st942_1, 0, _, _, 0
    f_sd_body st942_2, 0, _, _, 0
    f_lbu_body st942_3, 0, _, _, 0
    f_lbu_body st942_4, 0, _, _, 0
    f_addw_ri_body st942_5, 0, _, _, 1
    f_bne_body st942_6, 1, 12, _, 0
    f_ld_stub st942_0, 0
    f_addi_stub st942_1, 0
    f_sd_stub st942_2, 0
    f_lbu_stub st942_3, 0
    f_lbu_stub st942_4, 0
    f_addw_ri_stub st942_5, 0
    f_bne_stub st942_6, 1
.gadget stitch_943
    f_add_rr_body st943_0, 0, _, _, 0
    f_add_rr_body st943_1, 0, _, _, 0
    f_sd_body st943_2, 0, _, _, 0
    f_sll_ri_body st943_3, 0, _, _, 0
    f_srlw_ri_body st943_4, 0, _, _, 1
    f_sw_body st943_5, 0, 12, _, 0
    f_add_rr_body st943_6, 0, _, _, 0
    f_mov_const_body st943_7, 0, _, _, 0
    f_sd_body st943_8, 1, _, _, 0
    f_add_rr_stub st943_0, 0
    f_add_rr_stub st943_1, 0
    f_sd_stub st943_2, 0
    f_sll_ri_stub st943_3, 0
    f_srlw_ri_stub st943_4, 0
    f_sw_stub st943_5, 0
    f_add_rr_stub st943_6, 0
    f_mov_const_stub st943_7, 0
    f_sd_stub st943_8, 1
.gadget stitch_944
    f_lw_body st944_0, 0, _, _, 0
    f_addw_ri_body st944_1, 0, _, _, 1
    f_and_ri_body st944_2, 0, 12, _, 0
    f_addw_ri_body st944_3, 0, _, _, 1
    f_sw_body st944_4, 0, 12, _, 0
    f_bne_body st944_5, 1, _, _, 0
    f_lw_stub st944_0, 0
    f_addw_ri_stub st944_1, 0
    f_and_ri_stub st944_2, 0
    f_addw_ri_stub st944_3, 0
    f_sw_stub st944_4, 0
    f_bne_stub st944_5, 1
.gadget stitch_945
    f_add_rr_body st945_0, 0, _, _, 0
    f_sll_ri_body st945_1, 0, _, _, 0
    f_sll_ri_body st945_2, 0, _, _, 0
    f_add_rr_body st945_3, 0, _, _, 1
    f_add_rr_body st945_4, 0, _, 12, 1
    f_add_rr_body st945_5, 0, 12, _, 0
    f_sll_add_body st945_6, 0, _, _, 0
    f_ld_body st945_7, 0, _, _, 0
    f_addi_body st945_8, 0, _, _, 0
    f_add_ri_body st945_9, 0, _, _, 0
    f_sd_body st945_10, 1, _, _, 0
    f_add_rr_stub st945_0, 0
    f_sll_ri_stub st945_1, 0
    f_sll_ri_stub st945_2, 0
    f_add_rr_stub st945_3, 0
    f_add_rr_stub st945_4, 0
    f_add_rr_stub st945_5, 0
    f_sll_add_stub st945_6, 0
    f_ld_stub st945_7, 0
    f_addi_stub st945_8, 0
    f_add_ri_stub st945_9, 0
    f_sd_stub st945_10, 1
.gadget stitch_946
    f_ld_body st946_0, 0, _, _, 0
    f_ld_body st946_1, 0, _, _, 0
    f_beq_body st946_2, 1, _, _, 0
    f_ld_stub st946_0, 0
    f_ld_stub st946_1, 0
    f_beq_stub st946_2, 1
.gadget stitch_947
    f_addi_body st947_0, 0, _, _, 0
    f_add_ri_body st947_1, 0, _, _, 0
    f_ld_body st947_2, 0, _, _, 0
    f_add_ri_body st947_3, 0, _, _, 0
    f_add_ri_body st947_4, 0, _, _, 0
    f_jal_link_body st947_5, 1, _, _, 0
    f_addi_stub st947_0, 0
    f_add_ri_stub st947_1, 0
    f_ld_stub st947_2, 0
    f_add_ri_stub st947_3, 0
    f_add_ri_stub st947_4, 0
    f_jal_link_stub st947_5, 1
.gadget stitch_948
    f_ld_body st948_0, 0, _, _, 0
    f_sd_body st948_1, 0, _, _, 0
    f_add_ri_body st948_2, 0, _, _, 0
    f_addi_body st948_3, 0, _, _, 0
    f_jalr_cached_body st948_4, 1, _, _, 0
    f_ld_stub st948_0, 0
    f_sd_stub st948_1, 0
    f_add_ri_stub st948_2, 0
    f_addi_stub st948_3, 0
    f_jalr_cached_stub st948_4, 1
.gadget stitch_949
    f_subw_rr_body st949_0, 0, _, _, 0
    f_lw_body st949_1, 0, _, _, 1
    f_addw_ri_body st949_2, 0, 12, _, 0
    f_and_rr_body st949_3, 1, _, _, 0
    f_subw_rr_stub st949_0, 0
    f_lw_stub st949_1, 0
    f_addw_ri_stub st949_2, 0
    f_and_rr_stub st949_3, 1
.gadget stitch_950
    f_sd_body st950_0, 0, _, _, 0
    f_mul_rr_body st950_1, 0, _, _, 0
    f_srl_ri_body st950_2, 0, _, _, 0
    f_sltu_rr_body st950_3, 0, _, _, 0
    f_sltu_rr_body st950_4, 0, _, _, 0
    f_mul_rr_body st950_5, 0, _, _, 1
    f_add_rr_body st950_6, 0, 12, _, 0
    f_mul_rr_body st950_7, 0, _, _, 0
    f_add_rr_body st950_8, 0, _, _, 1
    f_bltu_body st950_9, 1, 12, _, 0
    f_sd_stub st950_0, 0
    f_mul_rr_stub st950_1, 0
    f_srl_ri_stub st950_2, 0
    f_sltu_rr_stub st950_3, 0
    f_sltu_rr_stub st950_4, 0
    f_mul_rr_stub st950_5, 0
    f_add_rr_stub st950_6, 0
    f_mul_rr_stub st950_7, 0
    f_add_rr_stub st950_8, 0
    f_bltu_stub st950_9, 1
.gadget stitch_951
    f_ld_body st951_0, 0, _, _, 0
    f_addw_ri_body st951_1, 0, _, _, 0
    f_mov_const_body st951_2, 0, _, _, 0
    f_sll_rr_body st951_3, 0, _, _, 0
    f_subw_rr_body st951_4, 0, _, _, 0
    f_sll_ri_body st951_5, 0, _, _, 0
    f_ld_body st951_6, 0, _, _, 0
    f_sll_ri_body st951_7, 0, _, _, 0
    f_srl_ri_body st951_8, 0, _, _, 0
    f_srl_ri_body st951_9, 0, _, _, 0
    f_sll_srl_body st951_10, 0, _, _, 0
    f_sll_ri_body st951_11, 0, _, _, 1
    f_or_rr_body st951_12, 0, 12, _, 0
    f_mov_const_body st951_13, 0, _, _, 0
    f_addi_body st951_14, 0, _, _, 0
    f_jalr_cached_body st951_15, 1, _, _, 0
    f_ld_stub st951_0, 0
    f_addw_ri_stub st951_1, 0
    f_mov_const_stub st951_2, 0
    f_sll_rr_stub st951_3, 0
    f_subw_rr_stub st951_4, 0
    f_sll_ri_stub st951_5, 0
    f_ld_stub st951_6, 0
    f_sll_ri_stub st951_7, 0
    f_srl_ri_stub st951_8, 0
    f_srl_ri_stub st951_9, 0
    f_sll_srl_stub st951_10, 0
    f_sll_ri_stub st951_11, 0
    f_or_rr_stub st951_12, 0
    f_mov_const_stub st951_13, 0
    f_addi_stub st951_14, 0
    f_jalr_cached_stub st951_15, 1
.gadget stitch_952
    f_ld_body st952_0, 0, _, _, 0
    f_lbu_body st952_1, 0, _, _, 0
    f_ld_body st952_2, 0, _, _, 0
    f_lbu_body st952_3, 0, _, _, 0
    f_lbu_body st952_4, 0, _, _, 0
    f_ld_body st952_5, 0, _, _, 0
    f_addw_ri_body st952_6, 0, _, _, 0
    f_subw_rr_body st952_7, 0, _, _, 1
    f_addw_rr_body st952_8, 0, _, 12, 1
    f_and_ri_body st952_9, 0, 12, _, 0
    f_bne_body st952_10, 1, _, _, 0
    f_ld_stub st952_0, 0
    f_lbu_stub st952_1, 0
    f_ld_stub st952_2, 0
    f_lbu_stub st952_3, 0
    f_lbu_stub st952_4, 0
    f_ld_stub st952_5, 0
    f_addw_ri_stub st952_6, 0
    f_subw_rr_stub st952_7, 0
    f_addw_rr_stub st952_8, 0
    f_and_ri_stub st952_9, 0
    f_bne_stub st952_10, 1
.gadget stitch_953
    f_addi_body st953_0, 0, _, _, 0
    f_add_ri_body st953_1, 0, _, _, 0
    f_srl_ri_body st953_2, 0, _, _, 0
    f_ld_body st953_3, 0, _, _, 1
    f_sd_body st953_4, 0, 12, _, 0
    f_mov_const_body st953_5, 0, _, _, 0
    f_and_ri_body st953_6, 0, _, _, 0
    f_sll_ri_body st953_7, 0, _, _, 0
    f_add_ri_body st953_8, 0, _, _, 0
    f_add_ri_body st953_9, 0, _, _, 0
    f_add_ri_body st953_10, 0, _, _, 0
    f_add_ri_body st953_11, 0, _, _, 0
    f_xor_ri_body st953_12, 0, _, _, 0
    f_blt_body st953_13, 1, _, _, 0
    f_addi_stub st953_0, 0
    f_add_ri_stub st953_1, 0
    f_srl_ri_stub st953_2, 0
    f_ld_stub st953_3, 0
    f_sd_stub st953_4, 0
    f_mov_const_stub st953_5, 0
    f_and_ri_stub st953_6, 0
    f_sll_ri_stub st953_7, 0
    f_add_ri_stub st953_8, 0
    f_add_ri_stub st953_9, 0
    f_add_ri_stub st953_10, 0
    f_add_ri_stub st953_11, 0
    f_xor_ri_stub st953_12, 0
    f_blt_stub st953_13, 1
.gadget stitch_954
    f_lbu_body st954_0, 0, _, _, 0
    f_lbu_body st954_1, 0, _, _, 0
    f_sll_ri_body st954_2, 0, _, _, 1
    f_or_rr_body st954_3, 0, 12, _, 0
    f_lbu_body st954_4, 0, _, _, 1
    f_sll_ri_body st954_5, 0, 12, _, 1
    f_or_rr_body st954_6, 0, 12, _, 0
    f_lbu_body st954_7, 0, _, _, 1
    f_sll_ri_body st954_8, 0, 12, _, 1
    f_or_rr_body st954_9, 0, 12, _, 1
    f_beq_bk_body st954_10, 1, 12, _, 0
    f_lbu_stub st954_0, 0
    f_lbu_stub st954_1, 0
    f_sll_ri_stub st954_2, 0
    f_or_rr_stub st954_3, 0
    f_lbu_stub st954_4, 0
    f_sll_ri_stub st954_5, 0
    f_or_rr_stub st954_6, 0
    f_lbu_stub st954_7, 0
    f_sll_ri_stub st954_8, 0
    f_or_rr_stub st954_9, 0
    f_beq_bk_stub st954_10, 1
.gadget stitch_955
    f_lbu_body st955_0, 0, _, _, 0
    f_lbu_body st955_1, 0, _, _, 0
    f_sll_ri_body st955_2, 0, _, _, 1
    f_or_rr_body st955_3, 0, 12, _, 0
    f_lbu_body st955_4, 0, _, _, 1
    f_sll_ri_body st955_5, 0, 12, _, 1
    f_or_rr_body st955_6, 0, 12, _, 0
    f_lbu_body st955_7, 0, _, _, 1
    f_sll_ri_body st955_8, 0, 12, _, 1
    f_or_rr_body st955_9, 0, 12, _, 1
    f_addw_ri_body st955_10, 0, 12, _, 1
    f_beq_body st955_11, 1, 12, _, 0
    f_lbu_stub st955_0, 0
    f_lbu_stub st955_1, 0
    f_sll_ri_stub st955_2, 0
    f_or_rr_stub st955_3, 0
    f_lbu_stub st955_4, 0
    f_sll_ri_stub st955_5, 0
    f_or_rr_stub st955_6, 0
    f_lbu_stub st955_7, 0
    f_sll_ri_stub st955_8, 0
    f_or_rr_stub st955_9, 0
    f_addw_ri_stub st955_10, 0
    f_beq_stub st955_11, 1
.gadget stitch_956
    f_ld_body st956_0, 0, _, _, 0
    f_sll_rr_body st956_1, 0, _, _, 0
    f_ld_body st956_2, 0, _, _, 0
    f_or_rr_body st956_3, 0, _, _, 0
    f_sll_ri_body st956_4, 0, _, _, 0
    f_sd_body st956_5, 0, _, _, 0
    f_add_rr_body st956_6, 0, _, _, 1
    f_sd_body st956_7, 0, _, 12, 0
    f_b_body st956_8, 1, _, _, 0
    f_ld_stub st956_0, 0
    f_sll_rr_stub st956_1, 0
    f_ld_stub st956_2, 0
    f_or_rr_stub st956_3, 0
    f_sll_ri_stub st956_4, 0
    f_sd_stub st956_5, 0
    f_add_rr_stub st956_6, 0
    f_sd_stub st956_7, 0
    f_b_stub st956_8, 1
.gadget stitch_957
    f_ld_body st957_0, 0, _, _, 1
    f_lbu_body st957_1, 0, 12, _, 1
    f_beq_body st957_2, 1, 12, _, 0
    f_ld_stub st957_0, 0
    f_lbu_stub st957_1, 0
    f_beq_stub st957_2, 1
.gadget stitch_958
    f_lw_body st958_0, 0, _, _, 0
    f_ld_body st958_1, 0, _, _, 0
    f_mov_const_body st958_2, 0, _, _, 0
    f_srlw_ri_body st958_3, 0, _, _, 0
    f_sllw_ri_body st958_4, 0, _, _, 1
    f_and_rr_body st958_5, 0, 12, _, 0
    f_sllw_ri_body st958_6, 0, _, _, 0
    f_and_ri_body st958_7, 0, _, _, 0
    f_or_rr_body st958_8, 0, _, _, 0
    f_ld_body st958_9, 0, _, _, 0
    f_lhu_body st958_10, 0, _, _, 0
    f_ld_body st958_11, 0, _, _, 0
    f_or_rr_body st958_12, 0, _, _, 0
    f_lw_body st958_13, 0, _, _, 0
    f_lw_body st958_14, 0, _, _, 0
    f_sll_srl_body st958_15, 0, _, _, 0
    f_sd_body st958_16, 0, _, _, 0
    f_sw_body st958_17, 0, _, _, 0
    f_sw_body st958_18, 0, _, _, 0
    f_sd_body st958_19, 1, _, _, 0
    f_lw_stub st958_0, 0
    f_ld_stub st958_1, 0
    f_mov_const_stub st958_2, 0
    f_srlw_ri_stub st958_3, 0
    f_sllw_ri_stub st958_4, 0
    f_and_rr_stub st958_5, 0
    f_sllw_ri_stub st958_6, 0
    f_and_ri_stub st958_7, 0
    f_or_rr_stub st958_8, 0
    f_ld_stub st958_9, 0
    f_lhu_stub st958_10, 0
    f_ld_stub st958_11, 0
    f_or_rr_stub st958_12, 0
    f_lw_stub st958_13, 0
    f_lw_stub st958_14, 0
    f_sll_srl_stub st958_15, 0
    f_sd_stub st958_16, 0
    f_sw_stub st958_17, 0
    f_sw_stub st958_18, 0
    f_sd_stub st958_19, 1
.gadget stitch_959
    f_sd_body st959_0, 0, _, _, 0
    f_sd_body st959_1, 0, _, _, 0
    f_sd_body st959_2, 0, _, _, 0
    f_add_ri_body st959_3, 0, _, _, 0
    f_addi_body st959_4, 0, _, _, 0
    f_sd_body st959_5, 0, _, _, 0
    f_add_ri_body st959_6, 0, _, _, 0
    f_jalr_cached_body st959_7, 1, _, _, 0
    f_sd_stub st959_0, 0
    f_sd_stub st959_1, 0
    f_sd_stub st959_2, 0
    f_add_ri_stub st959_3, 0
    f_addi_stub st959_4, 0
    f_sd_stub st959_5, 0
    f_add_ri_stub st959_6, 0
    f_jalr_cached_stub st959_7, 1
.gadget stitch_960
    f_addi_body st960_0, 0, _, _, 0
    f_ld_body st960_1, 0, _, _, 0
    f_addi_body st960_2, 0, _, _, 0
    f_add_ri_body st960_3, 0, _, _, 0
    f_beq_body st960_4, 1, _, _, 0
    f_addi_stub st960_0, 0
    f_ld_stub st960_1, 0
    f_addi_stub st960_2, 0
    f_add_ri_stub st960_3, 0
    f_beq_stub st960_4, 1
.gadget stitch_961
    f_ld_body st961_0, 0, _, _, 1
    f_xor_rr_body st961_1, 0, 12, _, 1
    f_xor_ri_body st961_2, 1, 12, _, 0
    f_ld_stub st961_0, 0
    f_xor_rr_stub st961_1, 0
    f_xor_ri_stub st961_2, 1
.gadget stitch_962
    f_addi_body st962_0, 0, _, _, 0
    f_beq_bk_body st962_1, 1, _, _, 0
    f_addi_stub st962_0, 0
    f_beq_bk_stub st962_1, 1
.gadget stitch_963
    f_lbu_body st963_0, 0, _, _, 0
    f_lbu_body st963_1, 0, _, _, 1
    f_bne_bk_body st963_2, 1, _, 12, 0
    f_lbu_stub st963_0, 0
    f_lbu_stub st963_1, 0
    f_bne_bk_stub st963_2, 1
.gadget stitch_964
    f_add_rr_body st964_0, 0, _, _, 0
    f_add_rr_body st964_1, 0, _, _, 0
    f_b_body st964_2, 1, _, _, 0
    f_add_rr_stub st964_0, 0
    f_add_rr_stub st964_1, 0
    f_b_stub st964_2, 1
.gadget stitch_965
    f_sd_body st965_0, 0, _, _, 0
    f_ld_body st965_1, 0, _, _, 0
    f_addi_body st965_2, 0, _, _, 0
    f_addi_body st965_3, 0, _, _, 1
    f_sd_body st965_4, 0, _, 12, 0
    f_bne_bk_body st965_5, 1, _, _, 0
    f_sd_stub st965_0, 0
    f_ld_stub st965_1, 0
    f_addi_stub st965_2, 0
    f_addi_stub st965_3, 0
    f_sd_stub st965_4, 0
    f_bne_bk_stub st965_5, 1
.gadget stitch_966
    f_sw_body st966_0, 0, _, _, 0
    f_ld_body st966_1, 0, _, _, 0
    f_ld_body st966_2, 0, _, _, 1
    f_xor_rr_body st966_3, 0, 12, _, 0
    f_mov_const_body st966_4, 0, _, _, 0
    f_bne_body st966_5, 1, _, _, 0
    f_sw_stub st966_0, 0
    f_ld_stub st966_1, 0
    f_ld_stub st966_2, 0
    f_xor_rr_stub st966_3, 0
    f_mov_const_stub st966_4, 0
    f_bne_stub st966_5, 1
.gadget stitch_967
    f_and_rr_body st967_0, 0, _, _, 1
    f_and_rr_body st967_1, 0, 12, _, 1
    f_bne_body st967_2, 1, 12, _, 0
    f_and_rr_stub st967_0, 0
    f_and_rr_stub st967_1, 0
    f_bne_stub st967_2, 1
.gadget stitch_968
    f_sll_add_body st968_0, 0, _, _, 0
    f_sd_body st968_1, 0, _, _, 0
    f_b_body st968_2, 1, _, _, 0
    f_sll_add_stub st968_0, 0
    f_sd_stub st968_1, 0
    f_b_stub st968_2, 1
.gadget stitch_969
    f_lw_body st969_0, 0, _, _, 0
    f_and_ri_body st969_1, 0, _, _, 1
    f_add_rr_body st969_2, 0, 12, _, 0
    f_sll_srl_body st969_3, 0, _, _, 0
    f_ld_body st969_4, 0, _, _, 0
    f_sd_body st969_5, 0, _, _, 0
    f_add_rr_body st969_6, 0, _, _, 1
    f_srl_ri_body st969_7, 0, 12, _, 0
    f_add_ri_body st969_8, 0, _, _, 0
    f_beq_body st969_9, 1, _, _, 0
    f_lw_stub st969_0, 0
    f_and_ri_stub st969_1, 0
    f_add_rr_stub st969_2, 0
    f_sll_srl_stub st969_3, 0
    f_ld_stub st969_4, 0
    f_sd_stub st969_5, 0
    f_add_rr_stub st969_6, 0
    f_srl_ri_stub st969_7, 0
    f_add_ri_stub st969_8, 0
    f_beq_stub st969_9, 1
.gadget stitch_970
    f_ld_body st970_0, 0, _, _, 0
    f_addi_body st970_1, 0, _, _, 0
    f_beq_body st970_2, 1, _, _, 0
    f_ld_stub st970_0, 0
    f_addi_stub st970_1, 0
    f_beq_stub st970_2, 1
.gadget stitch_971
    f_ld_body st971_0, 0, _, _, 0
    f_addi_body st971_1, 0, _, _, 1
    f_add_ri_body st971_2, 0, 12, _, 0
    f_ld_body st971_3, 1, _, _, 0
    f_ld_stub st971_0, 0
    f_addi_stub st971_1, 0
    f_add_ri_stub st971_2, 0
    f_ld_stub st971_3, 1
.gadget stitch_972
    f_lbu_body st972_0, 0, _, _, 0
    f_lbu_body st972_1, 0, _, _, 0
    f_add_ri_body st972_2, 0, _, _, 0
    f_sll_ri_body st972_3, 0, _, _, 1
    f_or_rr_body st972_4, 0, 12, _, 0
    f_lbu_body st972_5, 0, _, _, 0
    f_lbu_body st972_6, 0, _, _, 0
    f_add_ri_body st972_7, 0, _, _, 0
    f_sll_ri_body st972_8, 0, _, _, 1
    f_or_rr_body st972_9, 0, 12, _, 0
    f_lbu_body st972_10, 0, _, _, 0
    f_sll_ri_body st972_11, 0, _, _, 0
    f_add_ri_body st972_12, 0, _, _, 0
    f_sll_ri_body st972_13, 0, _, _, 1
    f_or_rr_body st972_14, 0, 12, _, 0
    f_lbu_body st972_15, 0, _, _, 1
    f_sll_ri_body st972_16, 0, 12, _, 1
    f_or_rr_body st972_17, 0, 12, _, 0
    f_lbu_body st972_18, 0, _, _, 1
    f_sll_ri_body st972_19, 0, 12, _, 1
    f_or_rr_body st972_20, 0, 12, _, 0
    f_lbu_body st972_21, 0, _, _, 1
    f_sll_ri_body st972_22, 0, 12, _, 1
    f_or_rr_body st972_23, 0, 12, _, 1
    f_or_rr_body st972_24, 0, _, 12, 0
    f_jal_link_body st972_25, 1, _, _, 0
    f_lbu_stub st972_0, 0
    f_lbu_stub st972_1, 0
    f_add_ri_stub st972_2, 0
    f_sll_ri_stub st972_3, 0
    f_or_rr_stub st972_4, 0
    f_lbu_stub st972_5, 0
    f_lbu_stub st972_6, 0
    f_add_ri_stub st972_7, 0
    f_sll_ri_stub st972_8, 0
    f_or_rr_stub st972_9, 0
    f_lbu_stub st972_10, 0
    f_sll_ri_stub st972_11, 0
    f_add_ri_stub st972_12, 0
    f_sll_ri_stub st972_13, 0
    f_or_rr_stub st972_14, 0
    f_lbu_stub st972_15, 0
    f_sll_ri_stub st972_16, 0
    f_or_rr_stub st972_17, 0
    f_lbu_stub st972_18, 0
    f_sll_ri_stub st972_19, 0
    f_or_rr_stub st972_20, 0
    f_lbu_stub st972_21, 0
    f_sll_ri_stub st972_22, 0
    f_or_rr_stub st972_23, 0
    f_or_rr_stub st972_24, 0
    f_jal_link_stub st972_25, 1
.gadget stitch_973
    f_add_ri_body st973_0, 0, _, _, 0
    f_subw_rr_body st973_1, 0, _, _, 1
    f_bge_body st973_2, 1, 12, _, 0
    f_add_ri_stub st973_0, 0
    f_subw_rr_stub st973_1, 0
    f_bge_stub st973_2, 1
.gadget stitch_974
    f_mov_const_body st974_0, 0, _, _, 0
    f_sll_ri_body st974_1, 0, _, _, 1
    f_bge_body st974_2, 1, 12, _, 0
    f_mov_const_stub st974_0, 0
    f_sll_ri_stub st974_1, 0
    f_bge_stub st974_2, 1
.gadget stitch_975
    f_addw_ri_body st975_0, 0, _, _, 1
    f_sw_body st975_1, 0, 12, _, 0
    f_bne_body st975_2, 1, _, _, 0
    f_addw_ri_stub st975_0, 0
    f_sw_stub st975_1, 0
    f_bne_stub st975_2, 1
.gadget stitch_976
    f_ld_body st976_0, 0, _, _, 0
    f_sll_ri_body st976_1, 0, _, _, 0
    f_addw_ri_body st976_2, 0, _, _, 0
    f_srl_ri_body st976_3, 1, _, _, 0
    f_ld_stub st976_0, 0
    f_sll_ri_stub st976_1, 0
    f_addw_ri_stub st976_2, 0
    f_srl_ri_stub st976_3, 1
.gadget stitch_977
    f_addw_ri_body st977_0, 0, _, _, 1
    f_sh_body st977_1, 0, 12, _, 0
    f_mov_const_body st977_2, 1, _, _, 0
    f_addw_ri_stub st977_0, 0
    f_sh_stub st977_1, 0
    f_mov_const_stub st977_2, 1
.gadget stitch_978
    f_addw_ri_body st978_0, 0, _, _, 1
    f_sh_body st978_1, 0, 12, _, 0
    f_blt_ir_body st978_2, 1, _, _, 0
    f_addw_ri_stub st978_0, 0
    f_sh_stub st978_1, 0
    f_blt_ir_stub st978_2, 1
.gadget stitch_979
    f_subw_rr_body st979_0, 0, _, _, 0
    f_addw_ri_body st979_1, 0, _, _, 0
    f_jal_link_body st979_2, 1, _, _, 0
    f_subw_rr_stub st979_0, 0
    f_addw_ri_stub st979_1, 0
    f_jal_link_stub st979_2, 1
.gadget stitch_980
    f_add_ri_body st980_0, 0, _, _, 0
    f_bgeu_body st980_1, 1, _, _, 0
    f_add_ri_stub st980_0, 0
    f_bgeu_stub st980_1, 1
.gadget stitch_981
    f_sub_rr_body st981_0, 0, _, _, 0
    f_jalr_cached_body st981_1, 1, _, _, 0
    f_sub_rr_stub st981_0, 0
    f_jalr_cached_stub st981_1, 1
.gadget stitch_982
    f_mov_const_body st982_0, 0, _, _, 0
    f_addw_ri_body st982_1, 0, _, _, 1
    f_beq_body st982_2, 1, 12, _, 0
    f_mov_const_stub st982_0, 0
    f_addw_ri_stub st982_1, 0
    f_beq_stub st982_2, 1
.gadget stitch_983
    f_addi_body st983_0, 0, _, _, 1
    f_ld_body st983_1, 0, 12, _, 1
    f_beq_bk_body st983_2, 1, 12, _, 0
    f_addi_stub st983_0, 0
    f_ld_stub st983_1, 0
    f_beq_bk_stub st983_2, 1
.gadget stitch_984
    f_and_ri_body st984_0, 0, _, _, 1
    f_addw_ri_body st984_1, 0, 12, _, 0
    f_mov_const_body st984_2, 0, _, _, 0
    f_and_ri_body st984_3, 0, _, _, 0
    f_addw_ri_body st984_4, 0, _, _, 0
    f_bltu_body st984_5, 1, _, _, 0
    f_and_ri_stub st984_0, 0
    f_addw_ri_stub st984_1, 0
    f_mov_const_stub st984_2, 0
    f_and_ri_stub st984_3, 0
    f_addw_ri_stub st984_4, 0
    f_bltu_stub st984_5, 1
.gadget stitch_985
    f_sd_body st985_0, 0, _, _, 0
    f_addi_body st985_1, 0, _, _, 0
    f_addi_body st985_2, 0, _, _, 0
    f_ld_body st985_3, 0, _, _, 0
    f_addi_body st985_4, 0, _, _, 0
    f_bgeu_body st985_5, 1, _, _, 0
    f_sd_stub st985_0, 0
    f_addi_stub st985_1, 0
    f_addi_stub st985_2, 0
    f_ld_stub st985_3, 0
    f_addi_stub st985_4, 0
    f_bgeu_stub st985_5, 1
.gadget stitch_986
    f_add_ri_body st986_0, 0, _, _, 1
    f_addw_ri_body st986_1, 0, 12, _, 1
    f_blt_body st986_2, 1, _, 12, 0
    f_add_ri_stub st986_0, 0
    f_addw_ri_stub st986_1, 0
    f_blt_stub st986_2, 1
.gadget stitch_987
    f_sll_ri_body st987_0, 0, _, _, 0
    f_addi_body st987_1, 0, _, _, 1
    f_add_rr_body st987_2, 0, 12, _, 0
    f_addi_body st987_3, 0, _, _, 0
    f_sub_rr_body st987_4, 0, _, _, 0
    f_sltu_rr_body st987_5, 0, _, _, 0
    f_sd_body st987_6, 0, _, _, 0
    f_xor_ri_body st987_7, 0, _, _, 0
    f_addi_body st987_8, 0, _, _, 0
    f_addi_body st987_9, 0, _, _, 0
    f_addi_body st987_10, 0, _, _, 0
    f_addi_body st987_11, 0, _, _, 0
    f_addi_body st987_12, 0, _, _, 0
    f_addi_body st987_13, 0, _, _, 0
    f_lw_body st987_14, 0, _, _, 0
    f_addi_body st987_15, 0, _, _, 0
    f_beq_body st987_16, 1, _, _, 0
    f_sll_ri_stub st987_0, 0
    f_addi_stub st987_1, 0
    f_add_rr_stub st987_2, 0
    f_addi_stub st987_3, 0
    f_sub_rr_stub st987_4, 0
    f_sltu_rr_stub st987_5, 0
    f_sd_stub st987_6, 0
    f_xor_ri_stub st987_7, 0
    f_addi_stub st987_8, 0
    f_addi_stub st987_9, 0
    f_addi_stub st987_10, 0
    f_addi_stub st987_11, 0
    f_addi_stub st987_12, 0
    f_addi_stub st987_13, 0
    f_lw_stub st987_14, 0
    f_addi_stub st987_15, 0
    f_beq_stub st987_16, 1
.gadget stitch_988
    f_srl_ri_body st988_0, 0, _, _, 1
    f_and_rr_body st988_1, 0, _, 12, 0
    f_lw_body st988_2, 0, _, _, 0
    f_beq_body st988_3, 1, _, _, 0
    f_srl_ri_stub st988_0, 0
    f_and_rr_stub st988_1, 0
    f_lw_stub st988_2, 0
    f_beq_stub st988_3, 1
.gadget stitch_989
    f_srlw_ri_body st989_0, 0, _, _, 1
    f_addi_body st989_1, 0, 12, _, 0
    f_b_body st989_2, 1, _, _, 0
    f_srlw_ri_stub st989_0, 0
    f_addi_stub st989_1, 0
    f_b_stub st989_2, 1
.gadget stitch_990
    f_add_rr_body st990_0, 0, _, _, 0
    f_ld_body st990_1, 0, _, _, 1
    f_sd_body st990_2, 0, 12, _, 0
    f_mov_const_body st990_3, 0, _, _, 1
    f_sw_body st990_4, 0, 12, _, 0
    f_sll_ri_body st990_5, 0, _, _, 0
    f_addw_rr_body st990_6, 0, _, _, 0
    f_sd_body st990_7, 0, _, _, 0
    f_addw_rr_body st990_8, 0, _, _, 1
    f_add_ri_body st990_9, 0, 12, _, 0
    f_bge_body st990_10, 1, _, _, 0
    f_add_rr_stub st990_0, 0
    f_ld_stub st990_1, 0
    f_sd_stub st990_2, 0
    f_mov_const_stub st990_3, 0
    f_sw_stub st990_4, 0
    f_sll_ri_stub st990_5, 0
    f_addw_rr_stub st990_6, 0
    f_sd_stub st990_7, 0
    f_addw_rr_stub st990_8, 0
    f_add_ri_stub st990_9, 0
    f_bge_stub st990_10, 1
.gadget stitch_991
    f_sll_add_body st991_0, 0, _, _, 0
    f_lbu_body st991_1, 1, _, _, 0
    f_sll_add_stub st991_0, 0
    f_lbu_stub st991_1, 1
.gadget stitch_992
    f_sll_srl_body st992_0, 0, _, _, 1
    f_sub_rr_body st992_1, 0, _, 12, 0
    f_lbu_body st992_2, 0, _, _, 0
    f_lbu_body st992_3, 0, _, _, 1
    f_bne_bk_body st992_4, 1, 12, _, 0
    f_sll_srl_stub st992_0, 0
    f_sub_rr_stub st992_1, 0
    f_lbu_stub st992_2, 0
    f_lbu_stub st992_3, 0
    f_bne_bk_stub st992_4, 1
.gadget stitch_993
    f_add_ri_body st993_0, 0, _, _, 0
    f_lw_body st993_1, 0, _, _, 1
    f_addw_ri_body st993_2, 0, 12, _, 1
    f_sw_body st993_3, 1, 12, _, 0
    f_add_ri_stub st993_0, 0
    f_lw_stub st993_1, 0
    f_addw_ri_stub st993_2, 0
    f_sw_stub st993_3, 1
.gadget stitch_994
    f_mov_const_body st994_0, 0, _, _, 0
    f_and_ri_body st994_1, 0, _, _, 0
    f_mov_const_body st994_2, 0, _, _, 0
    f_srl_ri_body st994_3, 0, _, _, 0
    f_add_ri_body st994_4, 0, _, _, 0
    f_add_ri_body st994_5, 0, _, _, 0
    f_add_ri_body st994_6, 0, _, _, 0
    f_and_ri_body st994_7, 0, _, _, 1
    f_addw_ri_body st994_8, 1, 12, _, 0
    f_mov_const_stub st994_0, 0
    f_and_ri_stub st994_1, 0
    f_mov_const_stub st994_2, 0
    f_srl_ri_stub st994_3, 0
    f_add_ri_stub st994_4, 0
    f_add_ri_stub st994_5, 0
    f_add_ri_stub st994_6, 0
    f_and_ri_stub st994_7, 0
    f_addw_ri_stub st994_8, 1
.gadget stitch_995
    f_lwu_body st995_0, 0, _, _, 0
    f_lwu_body st995_1, 0, _, _, 0
    f_mov_const_body st995_2, 0, _, _, 1
    f_sub_rr_body st995_3, 0, 12, _, 0
    f_sub_rr_body st995_4, 0, _, _, 1
    f_mul_rr_body st995_5, 0, 12, _, 0
    f_mov_const_body st995_6, 0, _, _, 0
    f_mul_rr_body st995_7, 0, _, _, 1
    f_add_rr_body st995_8, 0, 12, _, 1
    f_addi_body st995_9, 0, 12, _, 1
    f_bltu_body st995_10, 1, _, 12, 0
    f_lwu_stub st995_0, 0
    f_lwu_stub st995_1, 0
    f_mov_const_stub st995_2, 0
    f_sub_rr_stub st995_3, 0
    f_sub_rr_stub st995_4, 0
    f_mul_rr_stub st995_5, 0
    f_mov_const_stub st995_6, 0
    f_mul_rr_stub st995_7, 0
    f_add_rr_stub st995_8, 0
    f_addi_stub st995_9, 0
    f_bltu_stub st995_10, 1
.gadget stitch_996
    f_ld_body st996_0, 0, _, _, 0
    f_ld_body st996_1, 0, _, _, 0
    f_add_ri_body st996_2, 0, _, _, 0
    f_add_ri_body st996_3, 0, _, _, 0
    f_jal_link_body st996_4, 1, _, _, 0
    f_ld_stub st996_0, 0
    f_ld_stub st996_1, 0
    f_add_ri_stub st996_2, 0
    f_add_ri_stub st996_3, 0
    f_jal_link_stub st996_4, 1
.gadget stitch_997
    f_ld_body st997_0, 0, _, _, 0
    f_add_ri_body st997_1, 0, _, _, 0
    f_add_ri_body st997_2, 0, _, _, 0
    f_andi_bnez_body st997_3, 1, _, _, 0
    f_ld_stub st997_0, 0
    f_add_ri_stub st997_1, 0
    f_add_ri_stub st997_2, 0
    f_andi_bnez_stub st997_3, 1
.gadget stitch_998
    f_ld_body st998_0, 0, _, _, 0
    f_mov_const_body st998_1, 0, _, _, 0
    f_mov_const_body st998_2, 0, _, _, 0
    f_add_ri_body st998_3, 0, _, _, 0
    f_jalr_cached_body st998_4, 1, _, _, 0
    f_ld_stub st998_0, 0
    f_mov_const_stub st998_1, 0
    f_mov_const_stub st998_2, 0
    f_add_ri_stub st998_3, 0
    f_jalr_cached_stub st998_4, 1
.gadget stitch_999
    f_mov_const_body st999_0, 0, _, _, 0
    f_mov_const_body st999_1, 0, _, _, 0
    f_mov_const_body st999_2, 0, _, _, 0
    f_mov_const_body st999_3, 1, _, _, 0
    f_mov_const_stub st999_0, 0
    f_mov_const_stub st999_1, 0
    f_mov_const_stub st999_2, 0
    f_mov_const_stub st999_3, 1
.gadget stitch_1000
    f_addi_body st1000_0, 0, _, _, 1
    f_beq_bk_body st1000_1, 1, 12, _, 0
    f_addi_stub st1000_0, 0
    f_beq_bk_stub st1000_1, 1
.gadget stitch_1001
    f_add_rr_body st1001_0, 0, _, _, 0
    f_srl_ri_body st1001_1, 0, _, _, 0
    f_sll_ri_body st1001_2, 0, _, _, 0
    f_sll_ri_body st1001_3, 0, _, _, 0
    f_add_rr_body st1001_4, 0, _, _, 0
    f_add_rr_body st1001_5, 0, _, _, 0
    f_add_rr_body st1001_6, 0, _, _, 0
    f_srl_ri_body st1001_7, 0, _, _, 0
    f_sll_ri_body st1001_8, 0, _, _, 0
    f_addi_body st1001_9, 0, _, _, 0
    f_mov_const_body st1001_10, 0, _, _, 0
    f_xor_rr_body st1001_11, 0, _, _, 0
    f_add_rr_body st1001_12, 0, _, _, 0
    f_xor_rr_body st1001_13, 0, _, _, 0
    f_xor_rr_body st1001_14, 0, _, _, 0
    f_bgeu_body st1001_15, 1, _, _, 0
    f_add_rr_stub st1001_0, 0
    f_srl_ri_stub st1001_1, 0
    f_sll_ri_stub st1001_2, 0
    f_sll_ri_stub st1001_3, 0
    f_add_rr_stub st1001_4, 0
    f_add_rr_stub st1001_5, 0
    f_add_rr_stub st1001_6, 0
    f_srl_ri_stub st1001_7, 0
    f_sll_ri_stub st1001_8, 0
    f_addi_stub st1001_9, 0
    f_mov_const_stub st1001_10, 0
    f_xor_rr_stub st1001_11, 0
    f_add_rr_stub st1001_12, 0
    f_xor_rr_stub st1001_13, 0
    f_xor_rr_stub st1001_14, 0
    f_bgeu_stub st1001_15, 1
.gadget stitch_1002
    f_ld_body st1002_0, 0, _, _, 0
    f_add_ri_body st1002_1, 0, _, _, 0
    f_lhu_body st1002_2, 0, _, _, 1
    f_and_ri_body st1002_3, 0, 12, _, 1
    f_sh_body st1002_4, 0, 12, _, 0
    f_bne_body st1002_5, 1, _, _, 0
    f_ld_stub st1002_0, 0
    f_add_ri_stub st1002_1, 0
    f_lhu_stub st1002_2, 0
    f_and_ri_stub st1002_3, 0
    f_sh_stub st1002_4, 0
    f_bne_stub st1002_5, 1
.gadget stitch_1003
    f_ld_body st1003_0, 0, _, _, 0
    f_mov_const_body st1003_1, 0, _, _, 1
    f_sll_ri_body st1003_2, 0, 12, _, 0
    f_srl_ri_body st1003_3, 0, _, _, 1
    f_and_ri_body st1003_4, 0, 12, _, 0
    f_and_rr_body st1003_5, 0, _, _, 0
    f_mov_const_body st1003_6, 0, _, _, 0
    f_bne_body st1003_7, 1, _, _, 0
    f_ld_stub st1003_0, 0
    f_mov_const_stub st1003_1, 0
    f_sll_ri_stub st1003_2, 0
    f_srl_ri_stub st1003_3, 0
    f_and_ri_stub st1003_4, 0
    f_and_rr_stub st1003_5, 0
    f_mov_const_stub st1003_6, 0
    f_bne_stub st1003_7, 1
.gadget stitch_1004
    f_sd_body st1004_0, 0, _, _, 0
    f_add_ri_body st1004_1, 0, _, _, 0
    f_add_ri_body st1004_2, 0, _, _, 0
    f_add_ri_body st1004_3, 0, _, _, 0
    f_add_ri_body st1004_4, 0, _, _, 0
    f_sd_body st1004_5, 0, _, _, 0
    f_add_ri_body st1004_6, 0, _, _, 0
    f_addi_body st1004_7, 0, _, _, 0
    f_b_body st1004_8, 1, _, _, 0
    f_sd_stub st1004_0, 0
    f_add_ri_stub st1004_1, 0
    f_add_ri_stub st1004_2, 0
    f_add_ri_stub st1004_3, 0
    f_add_ri_stub st1004_4, 0
    f_sd_stub st1004_5, 0
    f_add_ri_stub st1004_6, 0
    f_addi_stub st1004_7, 0
    f_b_stub st1004_8, 1
.gadget stitch_1005
    f_ld_body st1005_0, 0, _, _, 1
    f_andi_beqz_bk_body st1005_1, 1, 12, _, 0
    f_ld_stub st1005_0, 0
    f_andi_beqz_bk_stub st1005_1, 1
.gadget stitch_1006
    f_sd_body st1006_0, 0, _, _, 0
    f_add_ri_body st1006_1, 0, _, _, 0
    f_ld_body st1006_2, 0, _, _, 1
    f_sd_body st1006_3, 0, 12, _, 0
    f_mov_const_body st1006_4, 0, _, _, 0
    f_addi_body st1006_5, 0, _, _, 0
    f_mov_const_body st1006_6, 0, _, _, 0
    f_mov_const_body st1006_7, 0, _, _, 0
    f_mov_const_body st1006_8, 0, _, _, 0
    f_mov_const_body st1006_9, 0, _, _, 0
    f_bne_body st1006_10, 1, _, _, 0
    f_sd_stub st1006_0, 0
    f_add_ri_stub st1006_1, 0
    f_ld_stub st1006_2, 0
    f_sd_stub st1006_3, 0
    f_mov_const_stub st1006_4, 0
    f_addi_stub st1006_5, 0
    f_mov_const_stub st1006_6, 0
    f_mov_const_stub st1006_7, 0
    f_mov_const_stub st1006_8, 0
    f_mov_const_stub st1006_9, 0
    f_bne_stub st1006_10, 1
.gadget stitch_1007
    f_addw_ri_body st1007_0, 0, _, _, 0
    f_sll_add_body st1007_1, 0, _, _, 0
    f_ld_body st1007_2, 0, _, _, 0
    f_srl_ri_body st1007_3, 0, _, _, 0
    f_sll_ri_body st1007_4, 0, _, _, 0
    f_sll_ri_body st1007_5, 0, _, _, 1
    f_or_rr_body st1007_6, 0, 12, _, 0
    f_add_rr_body st1007_7, 0, _, _, 0
    f_srl_ri_body st1007_8, 0, _, _, 0
    f_sub_rr_body st1007_9, 0, _, _, 0
    f_sll_ri_body st1007_10, 0, _, _, 0
    f_srl_ri_body st1007_11, 0, _, _, 0
    f_xor_ri_body st1007_12, 0, _, _, 1
    f_or_rr_body st1007_13, 0, 12, _, 0
    f_sd_body st1007_14, 0, _, _, 0
    f_add_ri_body st1007_15, 0, _, _, 0
    f_mov_const_body st1007_16, 0, _, _, 0
    f_addi_body st1007_17, 0, _, _, 0
    f_add_ri_body st1007_18, 0, _, _, 0
    f_add_ri_body st1007_19, 0, _, _, 0
    f_add_ri_body st1007_20, 0, _, _, 0
    f_sd_body st1007_21, 0, _, _, 0
    f_jal_link_body st1007_22, 1, _, _, 0
    f_addw_ri_stub st1007_0, 0
    f_sll_add_stub st1007_1, 0
    f_ld_stub st1007_2, 0
    f_srl_ri_stub st1007_3, 0
    f_sll_ri_stub st1007_4, 0
    f_sll_ri_stub st1007_5, 0
    f_or_rr_stub st1007_6, 0
    f_add_rr_stub st1007_7, 0
    f_srl_ri_stub st1007_8, 0
    f_sub_rr_stub st1007_9, 0
    f_sll_ri_stub st1007_10, 0
    f_srl_ri_stub st1007_11, 0
    f_xor_ri_stub st1007_12, 0
    f_or_rr_stub st1007_13, 0
    f_sd_stub st1007_14, 0
    f_add_ri_stub st1007_15, 0
    f_mov_const_stub st1007_16, 0
    f_addi_stub st1007_17, 0
    f_add_ri_stub st1007_18, 0
    f_add_ri_stub st1007_19, 0
    f_add_ri_stub st1007_20, 0
    f_sd_stub st1007_21, 0
    f_jal_link_stub st1007_22, 1
.gadget stitch_1008
    f_mul_rr_body st1008_0, 0, _, _, 1
    f_bgeu_bk_body st1008_1, 1, 12, _, 0
    f_mul_rr_stub st1008_0, 0
    f_bgeu_bk_stub st1008_1, 1
.gadget stitch_1009
    f_ld_body st1009_0, 0, _, _, 0
    f_ld_body st1009_1, 0, _, _, 1
    f_xor_rr_body st1009_2, 0, 12, _, 0
    f_mov_const_body st1009_3, 0, _, _, 0
    f_add_rr_body st1009_4, 0, _, _, 0
    f_beq_body st1009_5, 1, _, _, 0
    f_ld_stub st1009_0, 0
    f_ld_stub st1009_1, 0
    f_xor_rr_stub st1009_2, 0
    f_mov_const_stub st1009_3, 0
    f_add_rr_stub st1009_4, 0
    f_beq_stub st1009_5, 1
.gadget stitch_1010
    f_sd_body st1010_0, 0, _, _, 0
    f_addi_body st1010_1, 0, _, _, 0
    f_addi_body st1010_2, 0, _, _, 0
    f_ld_body st1010_3, 0, _, _, 1
    f_andi_beqz_body st1010_4, 1, 12, _, 0
    f_sd_stub st1010_0, 0
    f_addi_stub st1010_1, 0
    f_addi_stub st1010_2, 0
    f_ld_stub st1010_3, 0
    f_andi_beqz_stub st1010_4, 1
.gadget stitch_1011
    f_ld_body st1011_0, 0, _, _, 0
    f_add_ri_body st1011_1, 0, _, _, 0
    f_lh_body st1011_2, 0, _, _, 0
    f_jal_link_body st1011_3, 1, _, _, 0
    f_ld_stub st1011_0, 0
    f_add_ri_stub st1011_1, 0
    f_lh_stub st1011_2, 0
    f_jal_link_stub st1011_3, 1
.gadget stitch_1012
    f_lw_body st1012_0, 0, _, _, 0
    f_add_ri_body st1012_1, 0, _, _, 0
    f_add_ri_body st1012_2, 0, _, _, 0
    f_or_ri_body st1012_3, 0, _, _, 0
    f_add_ri_body st1012_4, 0, _, _, 0
    f_sw_body st1012_5, 0, _, _, 0
    f_jal_link_body st1012_6, 1, _, _, 0
    f_lw_stub st1012_0, 0
    f_add_ri_stub st1012_1, 0
    f_add_ri_stub st1012_2, 0
    f_or_ri_stub st1012_3, 0
    f_add_ri_stub st1012_4, 0
    f_sw_stub st1012_5, 0
    f_jal_link_stub st1012_6, 1
.gadget stitch_1013
    f_ld_body st1013_0, 0, _, _, 1
    f_lw_body st1013_1, 0, 12, _, 1
    f_beq_body st1013_2, 1, 12, _, 0
    f_ld_stub st1013_0, 0
    f_lw_stub st1013_1, 0
    f_beq_stub st1013_2, 1
.gadget stitch_1014
    f_addi_body st1014_0, 0, _, _, 1
    f_ld_body st1014_1, 0, 12, _, 0
    f_add_ri_body st1014_2, 1, _, _, 0
    f_addi_stub st1014_0, 0
    f_ld_stub st1014_1, 0
    f_add_ri_stub st1014_2, 1
.gadget stitch_1015
    f_sd_body st1015_0, 0, _, _, 0
    f_addi_body st1015_1, 0, _, _, 0
    f_lw_body st1015_2, 0, _, _, 0
    f_add_ri_body st1015_3, 0, _, _, 0
    f_beq_body st1015_4, 1, _, _, 0
    f_sd_stub st1015_0, 0
    f_addi_stub st1015_1, 0
    f_lw_stub st1015_2, 0
    f_add_ri_stub st1015_3, 0
    f_beq_stub st1015_4, 1
.gadget stitch_1016
    f_addi_body st1016_0, 0, _, _, 0
    f_addi_body st1016_1, 0, _, _, 0
    f_add_ri_body st1016_2, 0, _, _, 0
    f_add_ri_body st1016_3, 0, _, _, 0
    f_jal_link_body st1016_4, 1, _, _, 0
    f_addi_stub st1016_0, 0
    f_addi_stub st1016_1, 0
    f_add_ri_stub st1016_2, 0
    f_add_ri_stub st1016_3, 0
    f_jal_link_stub st1016_4, 1
.gadget stitch_1017
    f_sub_rr_body st1017_0, 0, _, _, 0
    f_srl_ri_body st1017_1, 0, _, _, 0
    f_sra_ri_body st1017_2, 0, _, _, 1
    f_add_rr_body st1017_3, 0, 12, _, 0
    f_sll_add_body st1017_4, 0, _, _, 0
    f_add_ri_body st1017_5, 0, _, _, 0
    f_add_ri_body st1017_6, 0, _, _, 0
    f_bltu_body st1017_7, 1, _, _, 0
    f_sub_rr_stub st1017_0, 0
    f_srl_ri_stub st1017_1, 0
    f_sra_ri_stub st1017_2, 0
    f_add_rr_stub st1017_3, 0
    f_sll_add_stub st1017_4, 0
    f_add_ri_stub st1017_5, 0
    f_add_ri_stub st1017_6, 0
    f_bltu_stub st1017_7, 1
.gadget stitch_1018
    f_lwu_body st1018_0, 0, _, _, 1
    f_sub_rr_body st1018_1, 1, _, 12, 0
    f_lwu_stub st1018_0, 0
    f_sub_rr_stub st1018_1, 1
.gadget stitch_1019
    f_addw_rr_body st1019_0, 0, _, _, 0
    f_addw_rr_body st1019_1, 0, _, _, 0
    f_addw_rr_body st1019_2, 0, _, _, 0
    f_addw_rr_body st1019_3, 0, _, _, 0
    f_xor_rr_body st1019_4, 0, _, _, 0
    f_xor_rr_body st1019_5, 0, _, _, 0
    f_xor_rr_body st1019_6, 0, _, _, 0
    f_xor_rr_body st1019_7, 0, _, _, 0
    f_srlw_ri_body st1019_8, 0, _, _, 0
    f_srlw_ri_body st1019_9, 0, _, _, 0
    f_srlw_ri_body st1019_10, 0, _, _, 0
    f_srlw_ri_body st1019_11, 0, _, _, 0
    f_sllw_ri_body st1019_12, 0, _, _, 0
    f_sllw_ri_body st1019_13, 0, _, _, 0
    f_sllw_ri_body st1019_14, 0, _, _, 0
    f_sllw_ri_body st1019_15, 0, _, _, 0
    f_addw_rr_body st1019_16, 0, _, _, 0
    f_addw_rr_body st1019_17, 0, _, _, 0
    f_addw_rr_body st1019_18, 0, _, _, 0
    f_addw_rr_body st1019_19, 0, _, _, 0
    f_addw_rr_body st1019_20, 0, _, _, 0
    f_addw_rr_body st1019_21, 0, _, _, 0
    f_addw_rr_body st1019_22, 0, _, _, 0
    f_addw_rr_body st1019_23, 0, _, _, 0
    f_xor_rr_body st1019_24, 0, _, _, 0
    f_xor_rr_body st1019_25, 0, _, _, 0
    f_xor_rr_body st1019_26, 0, _, _, 0
    f_xor_rr_body st1019_27, 0, _, _, 0
    f_srlw_ri_body st1019_28, 0, _, _, 0
    f_srlw_ri_body st1019_29, 0, _, _, 0
    f_srlw_ri_body st1019_30, 0, _, _, 0
    f_srlw_ri_body st1019_31, 1, _, _, 0
    f_addw_rr_stub st1019_0, 0
    f_addw_rr_stub st1019_1, 0
    f_addw_rr_stub st1019_2, 0
    f_addw_rr_stub st1019_3, 0
    f_xor_rr_stub st1019_4, 0
    f_xor_rr_stub st1019_5, 0
    f_xor_rr_stub st1019_6, 0
    f_xor_rr_stub st1019_7, 0
    f_srlw_ri_stub st1019_8, 0
    f_srlw_ri_stub st1019_9, 0
    f_srlw_ri_stub st1019_10, 0
    f_srlw_ri_stub st1019_11, 0
    f_sllw_ri_stub st1019_12, 0
    f_sllw_ri_stub st1019_13, 0
    f_sllw_ri_stub st1019_14, 0
    f_sllw_ri_stub st1019_15, 0
    f_addw_rr_stub st1019_16, 0
    f_addw_rr_stub st1019_17, 0
    f_addw_rr_stub st1019_18, 0
    f_addw_rr_stub st1019_19, 0
    f_addw_rr_stub st1019_20, 0
    f_addw_rr_stub st1019_21, 0
    f_addw_rr_stub st1019_22, 0
    f_addw_rr_stub st1019_23, 0
    f_xor_rr_stub st1019_24, 0
    f_xor_rr_stub st1019_25, 0
    f_xor_rr_stub st1019_26, 0
    f_xor_rr_stub st1019_27, 0
    f_srlw_ri_stub st1019_28, 0
    f_srlw_ri_stub st1019_29, 0
    f_srlw_ri_stub st1019_30, 0
    f_srlw_ri_stub st1019_31, 1
.gadget stitch_1020
    f_sllw_ri_body st1020_0, 0, _, _, 0
    f_sllw_ri_body st1020_1, 0, _, _, 0
    f_sllw_ri_body st1020_2, 0, _, _, 0
    f_sllw_ri_body st1020_3, 0, _, _, 0
    f_addw_rr_body st1020_4, 0, _, _, 0
    f_addw_rr_body st1020_5, 0, _, _, 0
    f_addw_rr_body st1020_6, 0, _, _, 0
    f_addw_rr_body st1020_7, 0, _, _, 0
    f_addw_rr_body st1020_8, 0, _, _, 0
    f_addw_rr_body st1020_9, 0, _, _, 0
    f_addw_rr_body st1020_10, 0, _, _, 0
    f_addw_rr_body st1020_11, 0, _, _, 0
    f_xor_rr_body st1020_12, 0, _, _, 0
    f_xor_rr_body st1020_13, 0, _, _, 0
    f_xor_rr_body st1020_14, 0, _, _, 0
    f_xor_rr_body st1020_15, 0, _, _, 0
    f_srlw_ri_body st1020_16, 0, _, _, 0
    f_srlw_ri_body st1020_17, 0, _, _, 0
    f_srlw_ri_body st1020_18, 0, _, _, 0
    f_srlw_ri_body st1020_19, 0, _, _, 0
    f_sllw_ri_body st1020_20, 0, _, _, 0
    f_sllw_ri_body st1020_21, 0, _, _, 0
    f_sllw_ri_body st1020_22, 0, _, _, 0
    f_sllw_ri_body st1020_23, 0, _, _, 0
    f_addw_rr_body st1020_24, 0, _, _, 0
    f_addw_rr_body st1020_25, 0, _, _, 0
    f_addw_rr_body st1020_26, 0, _, _, 0
    f_addw_rr_body st1020_27, 0, _, _, 0
    f_addw_rr_body st1020_28, 0, _, _, 0
    f_addw_rr_body st1020_29, 0, _, _, 0
    f_addw_rr_body st1020_30, 0, _, _, 0
    f_addw_rr_body st1020_31, 1, _, _, 0
    f_sllw_ri_stub st1020_0, 0
    f_sllw_ri_stub st1020_1, 0
    f_sllw_ri_stub st1020_2, 0
    f_sllw_ri_stub st1020_3, 0
    f_addw_rr_stub st1020_4, 0
    f_addw_rr_stub st1020_5, 0
    f_addw_rr_stub st1020_6, 0
    f_addw_rr_stub st1020_7, 0
    f_addw_rr_stub st1020_8, 0
    f_addw_rr_stub st1020_9, 0
    f_addw_rr_stub st1020_10, 0
    f_addw_rr_stub st1020_11, 0
    f_xor_rr_stub st1020_12, 0
    f_xor_rr_stub st1020_13, 0
    f_xor_rr_stub st1020_14, 0
    f_xor_rr_stub st1020_15, 0
    f_srlw_ri_stub st1020_16, 0
    f_srlw_ri_stub st1020_17, 0
    f_srlw_ri_stub st1020_18, 0
    f_srlw_ri_stub st1020_19, 0
    f_sllw_ri_stub st1020_20, 0
    f_sllw_ri_stub st1020_21, 0
    f_sllw_ri_stub st1020_22, 0
    f_sllw_ri_stub st1020_23, 0
    f_addw_rr_stub st1020_24, 0
    f_addw_rr_stub st1020_25, 0
    f_addw_rr_stub st1020_26, 0
    f_addw_rr_stub st1020_27, 0
    f_addw_rr_stub st1020_28, 0
    f_addw_rr_stub st1020_29, 0
    f_addw_rr_stub st1020_30, 0
    f_addw_rr_stub st1020_31, 1
.gadget stitch_1021
    f_xor_rr_body st1021_0, 0, _, _, 0
    f_xor_rr_body st1021_1, 0, _, _, 0
    f_xor_rr_body st1021_2, 0, _, _, 0
    f_xor_rr_body st1021_3, 0, _, _, 0
    f_srlw_ri_body st1021_4, 0, _, _, 0
    f_srlw_ri_body st1021_5, 0, _, _, 0
    f_srlw_ri_body st1021_6, 0, _, _, 0
    f_srlw_ri_body st1021_7, 0, _, _, 0
    f_sllw_ri_body st1021_8, 0, _, _, 0
    f_sllw_ri_body st1021_9, 0, _, _, 0
    f_sllw_ri_body st1021_10, 0, _, _, 0
    f_sllw_ri_body st1021_11, 0, _, _, 0
    f_addw_rr_body st1021_12, 0, _, _, 0
    f_addw_rr_body st1021_13, 0, _, _, 0
    f_addw_rr_body st1021_14, 0, _, _, 0
    f_addw_rr_body st1021_15, 0, _, _, 0
    f_addw_rr_body st1021_16, 0, _, _, 0
    f_addw_rr_body st1021_17, 0, _, _, 0
    f_addw_rr_body st1021_18, 0, _, _, 0
    f_addw_rr_body st1021_19, 0, _, _, 0
    f_xor_rr_body st1021_20, 0, _, _, 0
    f_xor_rr_body st1021_21, 0, _, _, 0
    f_xor_rr_body st1021_22, 0, _, _, 0
    f_xor_rr_body st1021_23, 0, _, _, 0
    f_srlw_ri_body st1021_24, 0, _, _, 0
    f_srlw_ri_body st1021_25, 0, _, _, 0
    f_srlw_ri_body st1021_26, 0, _, _, 0
    f_srlw_ri_body st1021_27, 0, _, _, 0
    f_sllw_ri_body st1021_28, 0, _, _, 0
    f_sllw_ri_body st1021_29, 0, _, _, 0
    f_sllw_ri_body st1021_30, 0, _, _, 0
    f_sllw_ri_body st1021_31, 1, _, _, 0
    f_xor_rr_stub st1021_0, 0
    f_xor_rr_stub st1021_1, 0
    f_xor_rr_stub st1021_2, 0
    f_xor_rr_stub st1021_3, 0
    f_srlw_ri_stub st1021_4, 0
    f_srlw_ri_stub st1021_5, 0
    f_srlw_ri_stub st1021_6, 0
    f_srlw_ri_stub st1021_7, 0
    f_sllw_ri_stub st1021_8, 0
    f_sllw_ri_stub st1021_9, 0
    f_sllw_ri_stub st1021_10, 0
    f_sllw_ri_stub st1021_11, 0
    f_addw_rr_stub st1021_12, 0
    f_addw_rr_stub st1021_13, 0
    f_addw_rr_stub st1021_14, 0
    f_addw_rr_stub st1021_15, 0
    f_addw_rr_stub st1021_16, 0
    f_addw_rr_stub st1021_17, 0
    f_addw_rr_stub st1021_18, 0
    f_addw_rr_stub st1021_19, 0
    f_xor_rr_stub st1021_20, 0
    f_xor_rr_stub st1021_21, 0
    f_xor_rr_stub st1021_22, 0
    f_xor_rr_stub st1021_23, 0
    f_srlw_ri_stub st1021_24, 0
    f_srlw_ri_stub st1021_25, 0
    f_srlw_ri_stub st1021_26, 0
    f_srlw_ri_stub st1021_27, 0
    f_sllw_ri_stub st1021_28, 0
    f_sllw_ri_stub st1021_29, 0
    f_sllw_ri_stub st1021_30, 0
    f_sllw_ri_stub st1021_31, 1
.gadget stitch_1022
    f_addw_rr_body st1022_0, 0, _, _, 0
    f_addw_rr_body st1022_1, 0, _, _, 0
    f_addw_rr_body st1022_2, 0, _, _, 0
    f_addw_rr_body st1022_3, 0, _, _, 0
    f_addw_rr_body st1022_4, 0, _, _, 0
    f_addw_rr_body st1022_5, 0, _, _, 0
    f_addw_rr_body st1022_6, 0, _, _, 0
    f_addw_rr_body st1022_7, 0, _, _, 0
    f_xor_rr_body st1022_8, 0, _, _, 0
    f_xor_rr_body st1022_9, 0, _, _, 0
    f_xor_rr_body st1022_10, 0, _, _, 0
    f_xor_rr_body st1022_11, 0, _, _, 0
    f_srlw_ri_body st1022_12, 0, _, _, 0
    f_srlw_ri_body st1022_13, 0, _, _, 0
    f_srlw_ri_body st1022_14, 0, _, _, 0
    f_srlw_ri_body st1022_15, 0, _, _, 0
    f_sllw_ri_body st1022_16, 0, _, _, 0
    f_sllw_ri_body st1022_17, 0, _, _, 0
    f_sllw_ri_body st1022_18, 0, _, _, 0
    f_sllw_ri_body st1022_19, 0, _, _, 0
    f_addw_rr_body st1022_20, 0, _, _, 0
    f_addw_rr_body st1022_21, 0, _, _, 0
    f_addw_rr_body st1022_22, 0, _, _, 0
    f_addw_rr_body st1022_23, 0, _, _, 0
    f_addw_rr_body st1022_24, 0, _, _, 0
    f_addw_rr_body st1022_25, 0, _, _, 0
    f_addw_rr_body st1022_26, 0, _, _, 0
    f_addw_rr_body st1022_27, 0, _, _, 0
    f_xor_rr_body st1022_28, 0, _, _, 0
    f_xor_rr_body st1022_29, 0, _, _, 0
    f_xor_rr_body st1022_30, 0, _, _, 0
    f_xor_rr_body st1022_31, 1, _, _, 0
    f_addw_rr_stub st1022_0, 0
    f_addw_rr_stub st1022_1, 0
    f_addw_rr_stub st1022_2, 0
    f_addw_rr_stub st1022_3, 0
    f_addw_rr_stub st1022_4, 0
    f_addw_rr_stub st1022_5, 0
    f_addw_rr_stub st1022_6, 0
    f_addw_rr_stub st1022_7, 0
    f_xor_rr_stub st1022_8, 0
    f_xor_rr_stub st1022_9, 0
    f_xor_rr_stub st1022_10, 0
    f_xor_rr_stub st1022_11, 0
    f_srlw_ri_stub st1022_12, 0
    f_srlw_ri_stub st1022_13, 0
    f_srlw_ri_stub st1022_14, 0
    f_srlw_ri_stub st1022_15, 0
    f_sllw_ri_stub st1022_16, 0
    f_sllw_ri_stub st1022_17, 0
    f_sllw_ri_stub st1022_18, 0
    f_sllw_ri_stub st1022_19, 0
    f_addw_rr_stub st1022_20, 0
    f_addw_rr_stub st1022_21, 0
    f_addw_rr_stub st1022_22, 0
    f_addw_rr_stub st1022_23, 0
    f_addw_rr_stub st1022_24, 0
    f_addw_rr_stub st1022_25, 0
    f_addw_rr_stub st1022_26, 0
    f_addw_rr_stub st1022_27, 0
    f_xor_rr_stub st1022_28, 0
    f_xor_rr_stub st1022_29, 0
    f_xor_rr_stub st1022_30, 0
    f_xor_rr_stub st1022_31, 1
.gadget stitch_1023
    f_srlw_ri_body st1023_0, 0, _, _, 0
    f_srlw_ri_body st1023_1, 0, _, _, 0
    f_srlw_ri_body st1023_2, 0, _, _, 0
    f_srlw_ri_body st1023_3, 0, _, _, 0
    f_sllw_ri_body st1023_4, 0, _, _, 0
    f_sllw_ri_body st1023_5, 0, _, _, 0
    f_sllw_ri_body st1023_6, 0, _, _, 0
    f_sllw_ri_body st1023_7, 0, _, _, 0
    f_addw_rr_body st1023_8, 0, _, _, 0
    f_addw_rr_body st1023_9, 0, _, _, 0
    f_addw_rr_body st1023_10, 0, _, _, 0
    f_addw_rr_body st1023_11, 0, _, _, 0
    f_addw_rr_body st1023_12, 0, _, _, 0
    f_addw_rr_body st1023_13, 0, _, _, 0
    f_addw_rr_body st1023_14, 0, _, _, 0
    f_addw_rr_body st1023_15, 0, _, _, 0
    f_xor_rr_body st1023_16, 0, _, _, 0
    f_xor_rr_body st1023_17, 0, _, _, 0
    f_xor_rr_body st1023_18, 0, _, _, 0
    f_xor_rr_body st1023_19, 0, _, _, 0
    f_srlw_ri_body st1023_20, 0, _, _, 0
    f_sllw_ri_body st1023_21, 0, _, _, 0
    f_srlw_ri_body st1023_22, 0, _, _, 0
    f_srlw_ri_body st1023_23, 0, _, _, 0
    f_srlw_ri_body st1023_24, 0, _, _, 0
    f_sllw_ri_body st1023_25, 0, _, _, 0
    f_sllw_ri_body st1023_26, 0, _, _, 0
    f_sllw_ri_body st1023_27, 0, _, _, 0
    f_addw_ri_body st1023_28, 0, _, _, 0
    f_addw_rr_body st1023_29, 0, _, _, 0
    f_addw_rr_body st1023_30, 0, _, _, 0
    f_addw_rr_body st1023_31, 1, _, _, 0
    f_srlw_ri_stub st1023_0, 0
    f_srlw_ri_stub st1023_1, 0
    f_srlw_ri_stub st1023_2, 0
    f_srlw_ri_stub st1023_3, 0
    f_sllw_ri_stub st1023_4, 0
    f_sllw_ri_stub st1023_5, 0
    f_sllw_ri_stub st1023_6, 0
    f_sllw_ri_stub st1023_7, 0
    f_addw_rr_stub st1023_8, 0
    f_addw_rr_stub st1023_9, 0
    f_addw_rr_stub st1023_10, 0
    f_addw_rr_stub st1023_11, 0
    f_addw_rr_stub st1023_12, 0
    f_addw_rr_stub st1023_13, 0
    f_addw_rr_stub st1023_14, 0
    f_addw_rr_stub st1023_15, 0
    f_xor_rr_stub st1023_16, 0
    f_xor_rr_stub st1023_17, 0
    f_xor_rr_stub st1023_18, 0
    f_xor_rr_stub st1023_19, 0
    f_srlw_ri_stub st1023_20, 0
    f_sllw_ri_stub st1023_21, 0
    f_srlw_ri_stub st1023_22, 0
    f_srlw_ri_stub st1023_23, 0
    f_srlw_ri_stub st1023_24, 0
    f_sllw_ri_stub st1023_25, 0
    f_sllw_ri_stub st1023_26, 0
    f_sllw_ri_stub st1023_27, 0
    f_addw_ri_stub st1023_28, 0
    f_addw_rr_stub st1023_29, 0
    f_addw_rr_stub st1023_30, 0
    f_addw_rr_stub st1023_31, 1
