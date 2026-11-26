/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
extern unsigned char D_800BCFA9;
extern unsigned char D_800BCFB4;
s8 func_8023013C_code_8022EED0();
extern char D_800BC804[];
extern char D_800BC806[];
extern char D_800BC807[];

s32 func_8023F3A8_code_8022EED0(s32 arg0, s8 *arg1) {
    s32 temp_v0_1;
    s32 temp_v0_2;
    s32 temp_v0_3;
    
s32 __repair_phase_temp_v0_2;
    
s32 __repair_phase_var_v0;
    s32 var_v0_3;
    s32 var_v1;
    s8 var_v0_2;
    u8 temp_v1;
    u8 temp_v1_2;
    

    if (arg0 & 0xFF) {
        temp_v0_1 = D_800BCFA9 * 0x134;
        *(D_800BC806 + temp_v0_1) = *(D_800BC807 + temp_v0_1);
        *(D_800BC807 + (D_800BCFA9 * 0x134)) = func_8023013C_code_8022EED0(D_800BCFA9, 0, &D_800BCFA9 - 0x205);
        temp_v1 = *(D_800BC807 + (D_800BCFA9 * 0x134));
        temp_v0_2 = 4;
        if (temp_v1 != temp_v0_2) {
            temp_v0_3 = (s32) temp_v1;
            if (temp_v0_3 < 5) {
                if ((s32) temp_v1 < 3) {
                    var_v0_2 = 2;
                    if (temp_v1 != 0) {
                        goto block_27;
                    }
                }
                goto block_9;
            }
            var_v0_2 = 5;
            if (temp_v1 != 5) {
                goto block_9;
            }
            goto block_27;
        }
        *(D_800BC804 + (D_800BCFA9 * 0x134)) = 0;
        var_v0_2 = 4;
        goto block_27;
    }
block_9:
    if (D_800BCFB4 != 0) {
        temp_v0_3 = D_800BCFA9 + 5;
        var_v0_3 = temp_v0_3;
        if (temp_v0_3 < 0) {
            do { var_v0_3 = D_800BCFA9 + 8; } while (0);
        }
    } else {
        var_v1 = D_800BCFA9 + 3;
        var_v0_3 = var_v1;
        if (var_v1 < 0) {
            do { do { do { var_v0_3 = D_800BCFA9 + 6; } while (0); } while (0); } while (0);
        }
    }
    D_800BCFA9 = (u8) (var_v1 - (var_v0_3 & 0x1FC));
    __repair_phase_var_v0 = 0;
    if (!(arg0 & 0xFF)) {
        do { __repair_phase_temp_v0_2 = D_800BCFA9 * 0x134; } while (0);
        *(D_800BC806 + __repair_phase_temp_v0_2) = *(D_800BC807 + __repair_phase_temp_v0_2);
        *(D_800BC807 + (D_800BCFA9 * 0x134)) = func_8023013C_code_8022EED0(D_800BCFA9, 0, &D_800BCFA9 - 0x205);
        temp_v1_2 = *(D_800BC807 + (D_800BCFA9 * 0x134));
        if (temp_v1_2 != 4) {
            if ((s32) temp_v1_2 < 5) {
                if ((s32) temp_v1_2 >= 3) {
                    return 0;
                }
                if (temp_v1_2 == 0) {
                    return 0;
                }
                var_v0_2 = 2;
                goto block_27;
            }
            var_v0_2 = 5;
            if (temp_v1_2 != 5) {
                return 0;
            }
            goto block_27;
        }
        *(D_800BC804 + (D_800BCFA9 * 0x134)) = 0;
        var_v0_2 = 4;
block_27:
        *arg1 = var_v0_2;
        temp_v0_3 = 1;
        /* Duplicate return node #28. Try simplifying control flow for better match */
        return temp_v0_3;
    }
    return __repair_phase_var_v0;
}
