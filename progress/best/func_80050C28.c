/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern int D_800B84E8;
extern int D_800B84EC;
s32 func_8004F7D4();
s32 func_8004F930();
s32 func_8005021C();
s32 func_80050F04();
s32 func_80050F34();
s32 func_80051D20();
extern s32 D_800B8450;
extern s32 D_800B8454;
extern s16 D_800B84B4;
extern s16 D_800B84B6;
extern s16 D_800B84E4;
extern s32 D_800B84F8;
extern s32 D_800B84FC;
extern s16 D_800B8530;
extern s16 D_800B8534;
extern s16 D_800B8538;
extern s16 D_800B853E;
extern s16 D_800B8542;
extern s16 D_800B8544;
extern s16 D_800B854E;

int abs(int);
s32 func_80050C28(void) {
  s32 sentinel_const0 = 4286578688;
    int *__base_D_800B84E8;
    s16 var_v0_2;
    s16 var_v0_3;
    s32 temp_a0;
    s32 temp_lo;
    s32 temp_lo_2;
    s32 temp_lo_3;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 var_v0;
    s32 var_v0_4;
    s32 var_v1;

    if (D_800B84E4 == 0) {
        var_v0 = func_80050F34();
    } else if (D_800B853E == D_800B8530) {
        var_v0 = func_80051D20();
    } else if (D_800B8542 == D_800B8534) {
        var_v0 = func_8004F930();
    } else {
        if (D_800B8544 == D_800B8538) {
            var_v0_2 = abs(D_800B84B6);
            D_800B854E = var_v0_2;
            func_8005021C();
            goto block_34;
        }
        var_v0_3 = abs(D_800B84B6);
        D_800B854E = var_v0_3;
        __base_D_800B84E8 = &D_800B84E8;
        temp_lo = D_800B84B6 * ((*__base_D_800B84E8) - D_800B84F8);
        if (((temp_lo & 0xFF800000) != 0) && ((temp_lo & 0xFF800000) != sentinel_const0)) {
            temp_a0 = temp_lo >> 8;
            var_v0 = func_80050F04(temp_a0);
        } else {
            temp_lo_2 = temp_a0 + D_800B84FC;
            if (D_800B84E4 == 0x40) {
                if (D_800B84EC >= temp_lo_2) {
                    goto block_20;
                } else {
                    var_v0 = func_80050F34(temp_lo_2);
                }
            } else if (temp_lo_2 < D_800B84EC) {
                var_v0 = func_80050F34(temp_lo_2);
            } else {
block_20:
                if (D_800B84B4 == D_800B84B6) {
                    var_v0 = func_80050F04(temp_lo_2);
                } else {
                    D_800B8450 = ((s32) ((temp_lo_2 - D_800B84EC) << 8) / (s32) (D_800B84B4 - D_800B84B6)) + (*(&D_800B84E8));
                    if (D_800B84B6 < D_800B84B4) {
                        temp_lo_2 = D_800B84B6 * (D_800B8450 - D_800B84F8);
                        if (((temp_lo_2 & 0xFF800000) != 0) && ((temp_lo_2 & 0xFF800000) != sentinel_const0)) {
                            var_v0 = func_80050F04(temp_lo_2, __base_D_800B84E8, D_800B84B6);
                        } else {
                            var_v1 = D_800B84FC;
                            var_v0_4 = temp_lo_2 >> 8;
                            goto block_33;
                        }
                    } else {
                        temp_lo_3 = D_800B84B4 * (D_800B8450 - (*__base_D_800B84E8));
                        temp_v0_3 = temp_lo_3 & 0xFF800000;
                        if (temp_v0_3 == 0) {
                            var_v0_4 = temp_lo_3 >> 8;
                            goto block_32;
                        }
                        var_v0_4 = temp_lo_3 >> 8;
                        if (temp_v0_3 != sentinel_const0) {
                            var_v0 = func_80050F04(temp_lo_3, __base_D_800B84E8, D_800B84B6);
                        } else {
block_32:
                            var_v1 = D_800B84EC;
block_33:
                            D_800B8454 = var_v0_4 + var_v1;
block_34:
                            var_v0 = func_8004F7D4();
                        }
                    }
                }
            }
        }
    }
    return var_v0 & 0xFF;
}
