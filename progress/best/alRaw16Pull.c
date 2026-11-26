/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */

void *alRaw16Pull(void *arg0, u16 *arg1, s32 arg2, s32 arg3, void *arg4) {
    s32 var_s5;
    s32 temp_a0;
    u32 temp_a0_3;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s0_5;
    s32 temp_s0_6;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1_3;
    s32 var_a0;
    s32 var_a2;
    
    s32 var_a3;
    s32 var_s1_2;
    s32 var_s4;
    s32 var_s6;
    s32 var_v0;
    u32 temp_v1;
    u32 temp_v1_2;
    void *temp_a0_2;
    void *temp_a0_5;
    void *temp_a1_2;
    void *temp_a2_2;
    void *temp_s1;
    void *temp_s1_2;
    void *temp_s3;
    void *temp_s3_2;
    void *temp_v1_4;
    void *var_s1;
    void *var_s3;

    var_a3 = arg3;
    var_s3 = arg4;
    var_s6 = arg2;
    temp_s1 = var_s3;
    if (var_s6 != 0) {
        temp_a0 = (*(s32 *)((s8 *)arg0 + 0x38));
        temp_v1 = (*(u32 *)((s8 *)arg0 + 0x20));
        if (temp_v1 < (u32) (var_s6 + temp_a0)) {
            var_s4 = temp_v1 - temp_a0;
            if ((*(s32 *)((s8 *)arg0 + 0x24)) != 0) {
                temp_s0 = var_s4 * 2;
                if (var_s4 > 0) {
                    temp_s3 = var_s3 + 8;
                    var_a3 = (*(s32 (**)())((s8 *)arg0 + 0x30))((*(s32 *)((s8 *)arg0 + 0x44)), temp_s0, (*(s32 *)((s8 *)arg0 + 0x34)));
                    temp_a2 = var_a3 & 7;
                    temp_a0_2 = temp_s3;
                    var_s3 = temp_s3 + 8;
                    temp_s0 += temp_a2;
                    (*(s32 *)((s8 *)temp_s1 + 4)) = (s32) ((temp_s0 - ((temp_s0 & 7) - 8)) & 0xFFFF);
                    (*(s32 *)((s8 *)temp_s1 + 0)) = (s32) (*arg1 | 0x08000000);
                    (*(s32 *)((s8 *)temp_a0_2 + 0)) = 0x04000000;
                    (*(s32 *)((s8 *)temp_a0_2 + 4)) = (s32) (var_a3 - temp_a2);
                } else {
                    temp_a2 = 0;
                }
                *arg1 += temp_a2;
                (*(s32 *)((s8 *)arg0 + 0x38)) = (s32) (*(s32 *)((s8 *)arg0 + 0x1C));
                (*(s32 *)((s8 *)arg0 + 0x44)) = (s32) ((*(s32 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x28)) + 0)) + ((*(s32 *)((s8 *)arg0 + 0x1C)) * 2));
                var_s5 = (s16) *arg1;
                var_s1 = var_s3 - 4;
                if (var_s4 < var_s6) {
                    var_v0 = var_s4 * 2;
                    do {
                        temp_a0 = (*(s32 *)((s8 *)arg0 + 0x24));
                        var_s5 += var_v0;
                        /*__repair_loop_weight*/do { { var_s6 -= var_s4; } } while (0);
                        if ((~temp_a0 != 0) & (temp_a0 != 0)) {
                            (*(s32 *)((s8 *)arg0 + 0x24)) = (s32) (temp_a0 - 1);
                        }
                        temp_v1 = (*(u32 *)((s8 *)arg0 + 0x20)) - (*(s32 *)((s8 *)arg0 + 0x1C));
                        var_s4 = var_s6;
                        if ((u32) var_s6 >= temp_v1) {
                            var_s4 = (s32) temp_v1;
                        }
                        temp_s0_3 = var_s4 * 2;
                        var_a3 = (*(s32 (**)(s32, s32, s32, s32))((s8 *)arg0 + 0x30))((*(s32 *)((s8 *)arg0 + 0x44)), temp_s0_3, (*(s32 *)((s8 *)arg0 + 0x34)), var_a3);
                        temp_a2 = var_a3 & 7;
                        temp_v1_3 = var_s5 & 7;
                        temp_s0_4 = temp_s0_3 + temp_a2;
                        if (temp_v1_3 != 0) {
                            var_a0 = 8 - temp_v1_3;
                        } else {
                            var_a0 = 0;
                        }
                        temp_s1_2 = var_s1 + 8;
                        (*(s32 *)((s8 *)temp_s1_2 + (-4))) = (s32) (((var_s5 + var_a0) & 0xFFFF) | 0x08000000);
                        (*(s32 *)((s8 *)var_s1 + 8)) = (s32) ((temp_s0_4 - ((temp_s0_4 & 7) - 8)) & 0xFFFF);
                        var_s1 = temp_s1_2 + 8;
                        (*(s32 *)((s8 *)var_s1 + (-4))) = 0x04000000;
                        (*(s32 *)((s8 *)temp_s1_2 + 8)) = (s32) (var_a3 - temp_a2);
                        do { { var_s3 += 0x10; } } while (0);
                        if (((temp_a2 != 0) | (var_a0 != 0)) != 0) {
                            do { { var_s1 += 8; } } while (0);
                            do { { var_s3 += 8; } } while (0);
                            (*(s32 *)((s8 *)var_s1 + (-4))) = (s32) (((var_s5 + temp_a2 + var_a0) & 0xFFFFFF) | 0x0A000000);
                            (*(s32 *)((s8 *)var_s1 + 0)) = (s32) ((var_s5 << 0x10) | ((var_s4 * 2) & 0xFFFF));
                        }
                        var_v0 = var_s4 * 2;
                    } while (var_s4 < var_s6);
                }
                (*(s32 *)((s8 *)arg0 + 0x38)) = (s32) ((*(s32 *)((s8 *)arg0 + 0x38)) + var_s6);
                (*(s32 *)((s8 *)arg0 + 0x44)) = (s32) ((*(s32 *)((s8 *)arg0 + 0x44)) + (var_s6 * 2));
                return var_s3;
            }
        }
        temp_v1_4 = (*(s32 **)((s8 *)arg0 + 0x28));
        temp_s0 = (*(s32 *)((s8 *)arg0 + 0x44));
        temp_s0_5 = var_s6 * 2;
        temp_a1 = temp_s0 + temp_s0_5;
        var_s1_2 = temp_a1 - ((*(s32 *)((s8 *)temp_v1_4 + 0)) + (*(s32 *)((s8 *)temp_v1_4 + 4))); if (var_s1_2 < 0) { var_s1_2 = 0; }
        if (temp_s0_5 < var_s1_2) {
            var_s1_2 = temp_s0_5;
        }
        if (var_s1_2 >= temp_s0_5) {
            (*(s32 *)((s8 *)arg0 + 0x44)) = temp_a1;
        } else {
            temp_s0_6 = temp_s0_5 - var_s1_2;
            if (var_s6 > 0) {
                var_a3 = (*(s32 (**)())((s8 *)arg0 + 0x30))(temp_s0, temp_s0_6, (*(s32 *)((s8 *)arg0 + 0x34)));
                temp_s0_5 = var_a3 & 7;
                temp_s0_6 += temp_s0_5;
                temp_a0_5 = var_s3;
                temp_s3_2 = var_s3 + 8;
                temp_a1_2 = temp_s3_2;
                (*(s32 *)((s8 *)temp_a0_5 + 4)) = (s32) ((temp_s0_6 - ((temp_s0_6 & 7) - 8)) & 0xFFFF);
                var_s3 = temp_s3_2 + 8;
                (*(s32 *)((s8 *)temp_a0_5 + 0)) = (s32) (*arg1 | 0x08000000);
                (*(s32 *)((s8 *)temp_a1_2 + 0)) = 0x04000000;
                (*(s32 *)((s8 *)temp_a1_2 + 4)) = (s32) (var_a3 - temp_s0_5);
            } else {
                temp_s0_5 = 0;
            }
            *arg1 += temp_s0_5;
            (*(s32 *)((s8 *)arg0 + 0x38)) = (s32) ((*(s32 *)((s8 *)arg0 + 0x38)) + var_s6);
            (*(s32 *)((s8 *)arg0 + 0x44)) = (s32) ((*(s32 *)((s8 *)arg0 + 0x44)) + (var_s6 * 2));
        }
        if (var_s1_2 != 0) {
            temp_v0_2 = (var_s6 * 2) - var_s1_2;
            do { do { temp_a2_2 = var_s3; var_s3 += 8; } while (0); } while (0);
            (*(s32 *)((s8 *)temp_a2_2 + 4)) = var_s1_2;
            (*(s32 *)((s8 *)temp_a2_2 + 0)) = (s32) ((((temp_v0_2 & ((s32) ~temp_v0_2 >> 0x1F)) + (s16) *arg1) & 0xFFFFFF) | 0x02000000);
        }
        goto block_30;
    }
block_30:
    return var_s3;
}
