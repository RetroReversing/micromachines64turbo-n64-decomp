/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u16 D_80117432;
extern s16 D_80117434;
extern char D_80117458[];
extern char D_8011745A[];
extern char D_8011745C[];
extern char D_8011ACC0[];
extern char D_8011ACC2[];
extern char D_8011ACC4[];
extern char D_8011ACC6[];

s32 func_800DB984(s32 arg0, s32 arg1) {
    s32 temp_a0;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;
    u16 temp_a2;
    u16 temp_v0;
    u16 temp_v0_2;
    u16 var_a0;
    u32 temp_v1;

    if (D_80117434 < 0x18F) {
        do { temp_v1 = arg0 & 0xFF;
        if (temp_v1 < 0x32U) {
            temp_v1_2 = temp_v1 * 8;
            if ((u8) *(D_8011ACC0 + temp_v1_2) < 5U) {
                temp_a2 = D_80117432;
                if (*(u16 *)(D_8011ACC6 + temp_v1_2) == 0) {
                    *(u16 *)(D_8011ACC2 + temp_v1_2) = temp_a2;
                    *(u16 *)(D_8011ACC4 + temp_v1_2) = temp_a2;
                    temp_v1_3 = (s16) temp_a2 * 0x24;
                    *(u16 *)(D_8011745C + temp_v1_3) = -2;
                    *(u16 *)(D_8011745A + temp_v1_3) = -2;
                } else {
                    temp_v1_4 = (s16) temp_a2 * 0x24;
                    temp_a0 = (arg0 & 0xFF) * 8;
                    *(u16 *)(D_8011745C + temp_v1_4) = *(u16 *)(D_8011ACC4 + temp_a0);
                    *(u16 *)(D_8011745A + temp_v1_4) = -2;
                    *(u16 *)(D_8011745A + (*(u16 *)(D_8011ACC4 + temp_a0) * 0x24)) = temp_a2;
                    *(u16 *)(D_8011ACC4 + temp_a0) = temp_a2;
                }
                D_80117434 = (u16) D_80117434 + 1;
                temp_v1_5 = (arg0 & 0xFF) * 8;
                *(u16 *)(D_8011ACC6 + temp_v1_5) = *(u16 *)(D_8011ACC6 + temp_v1_5) + 1;
                *(u16 *)(D_80117458 + ((s16) temp_a2 * 0x24)) = arg1;
                if (D_80117434 < 0x190) {
                    temp_v0 = D_80117432 + 1;
                    D_80117432 = temp_v0;
                    var_a0 = temp_v0;
                    if ((s16) temp_v0 < 0x190) {
loop_10:
                        temp_v0_2 = var_a0 + 1;
                        if (*(u16 *)(D_80117458 + ((s16) var_a0 * 0x24)) != 0xFC) {
                            do { var_a0 = temp_v0_2; } while (0);
                            if ((s16) temp_v0_2 >= 0x190) {
                                goto block_12;
                            }
                            goto loop_10;
                        }
                        D_80117432 = var_a0;
                    } else {
block_12:
                    }
                }
                return (temp_a2 << 0x10) >> 0x10;
            }
            /* Duplicate return node #15. Try simplifying control flow for better match */
            return -1;
        } } while (0);
    }
    return -1;
}
