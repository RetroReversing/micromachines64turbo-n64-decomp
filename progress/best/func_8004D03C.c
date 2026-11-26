/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8004CD20();
s32 func_8004CE80(f32, u8, void *, s32, s32);       /* extern */
extern u16 D_800B3C00;
extern char D_800B3C10[];
extern char D_800B3C33[];
extern char D_800B3C34[];
extern char D_800B3C36[];
extern char D_800B3C38[];
extern char D_800B3C39[];
extern char D_800B3C3A[];
extern char D_800B3C3B[];
extern char D_800B3C3C[];
extern char D_800B3C3D[];
extern char D_800B3C3E[];
extern char D_800B3C3F[];
extern char D_800B3C40[];
extern char D_800B3C41[];
extern char D_800B3C42[];
extern u8 D_800B83D0;
extern u8 D_800B83D1;
extern u8 D_800B83D2;
extern u8 D_800B83D3;
extern u8 D_800B83D4;
extern u8 D_800B83D5;
extern u8 D_800B83D6;
extern u8 D_800B83D7;
extern u8 D_800B83D8;
extern u8 D_800B83D9;
extern u8 D_800B83DA;

s32 func_8004D03C(u8 *arg0, s16 arg1, s16 arg2, f32 arg3, f32 arg4, f32 arg5, s32 arg6, s32 arg7, s32 arg8, u8 *arg9) {
    u8 *__base_D_800B3C10;
    s32 __index_D_800B3C10;
    f32 *var_s5;
    s32 *var_fp;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    
    s32 temp_v1_2;
    s32 var_s2;
    s32 var_s4;
    s32 var_s6;
    s32 var_s0;
    u32 temp_v0_4;
    u32 var_a0_2;
    char *var_s1;
    char *var_s3;
    s32 temp_v1;
    s32 var_a0;

    __base_D_800B3C10 = 0;

    var_s1 = arg0;
    var_s3 = arg9;
    /*__repair_loop_weight*/do { do { do { var_s0 = 0; } while (0); } while (0); } while (0);
     var_s6 = 0; 
    do { var_s2 = 0; } while (0);
    var_fp = &arg6;
    var_s5 = &arg3;
    if ((u16) D_800B3C00 >= 0x15EU) {
        return 0;
    }
    temp_v0 = D_800B3C00 * 0x34;
    *(D_800B3C34 + temp_v0) = arg1;
    *(D_800B3C36 + temp_v0) = arg2;
    *(D_800B3C38 + temp_v0) = D_800B83D0;
    *(D_800B3C39 + (D_800B3C00 * 0x34)) = D_800B83D1;
    *(D_800B3C3E + (D_800B3C00 * 0x34)) = D_800B83D2;
    *(D_800B3C3A + (D_800B3C00 * 0x34)) = D_800B83D4;
    *(D_800B3C3B + (D_800B3C00 * 0x34)) = D_800B83D5;
    *(D_800B3C3C + (D_800B3C00 * 0x34)) = D_800B83D6;
    *(D_800B3C3D + (D_800B3C00 * 0x34)) = D_800B83D7;
    *(D_800B3C3F + (D_800B3C00 * 0x34)) = D_800B83D3;
    *(D_800B3C40 + (D_800B3C00 * 0x34)) = D_800B83D8;
    *(D_800B3C41 + (D_800B3C00 * 0x34)) = D_800B83D9;
    *(D_800B3C42 + (D_800B3C00 * 0x34)) = D_800B83DA;
    temp_v1 = *(u8 *)var_s1;
    var_a0 = temp_v1;
    if ((temp_v1 != 0) & ((u32) (0 & 0xFF) < 0x23U)) {
for (;;)
{
        if (var_a0 == 0x25) {
            do { var_s1 += 1; } while (0);
            temp_v1_2 = *(u8 *)var_s1 - 0x30;
            if ((u32) (temp_v1_2 & 0xFF) < 0xAU) {
                
                if ((u32) ((temp_v1_2) & 0xFF) >= 6U) {
                    var_s4 = 5;
                }
                do { var_s1 += 1; } while (0);
                if (*(u8 *)var_s1 != 0x66) {

                } else {
                    if ((u32) (var_s2 & 0xFF) < 3U) {
                        var_s0 += func_8004CE80(*var_s5, var_a0, (D_800B3C00 * 0x34) + ((var_s0 & 0xFF) + D_800B3C10), (0x23 - var_s0) & 0xFF, var_s4 & 0xFF);
                        do { var_s2 += 1; } while (0);
                        var_s4 = var_s2 & 0xFF;
                        if (var_s4 == 1) {
                            var_s5 = &arg4;
                        } else if (var_s4 == 2) {
                            var_s5 = &arg5;
                        }
                    }
                    do { var_s1 += 1; } while (0);
                }
                goto block_45;
            } else {
                switch (*(u8 *)var_s1) {                  /* switch 1; irregular */
                case 0x66:                          /* switch 1 */
                    if ((u32) (var_s2 & 0xFF) < 3U) {
                        __index_D_800B3C10 = var_s0 & 0xFF;
                        __base_D_800B3C10 = D_800B3C10;
                        { u8 *__fence___base_D_800B3C10; do { __fence___base_D_800B3C10 = __base_D_800B3C10; } while (0); var_s0 += func_8004CE80(*var_s5, var_a0, (D_800B3C00 * 0x34) + (__fence___base_D_800B3C10 + __index_D_800B3C10), (0x23 - var_s0) & 0xFF, 5 & 0xFF); }
                        do { var_s2 += 1; } while (0);
                        temp_v0_2 = var_s2 & 0xFF;
                        switch (temp_v0_2) {        /* switch 2; irregular */
                        case 1:                     /* switch 2 */
                            var_s5 = &arg4;
                            goto block_44;
                        case 2:                     /* switch 2 */
                            var_s5 = &arg5;
                            goto block_44;
                        default:                    /* switch 2 */
                            var_s1 += 1;
                            break;
                        }
                    } else {
                        goto block_44;
                    }
                    goto block_45;
                case 0x64:                          /* switch 1 */
                    if ((u32) (var_s6 & 0xFF) < 3U) {
                        var_s0 += func_8004CD20(*var_fp, (D_800B3C00 * 0x34) + ((var_s0 & 0xFF) + D_800B3C10), (0x23 - var_s0) & 0xFF, 0xA, 0, 0);
                        do { var_s6 += 1; } while (0);
                        temp_v0_3 = var_s6 & 0xFF;
                        switch (temp_v0_3) {        /* switch 3; irregular */
                        case 1:                     /* switch 3 */
                            var_fp = &arg7;
                            goto block_44;
                        case 2:                     /* switch 3 */
                            var_fp = &arg8;
                            goto block_44;
                        default:                    /* switch 3 */
                            var_s1 += 1;
                            break;
                        }
                    } else {
                        goto block_44;
                    }
                    goto block_45;
                case 0x25:                          /* switch 1 */
                    *(s32 *)((D_800B3C00 * 0x34) + D_800B3C10 + (var_s0 & 0xFF)) = 0x25;
                    goto block_43;
                case 0x73:                          /* switch 1 */
                    temp_v0_4 = var_s0 & 0xFF;
                    if ((var_s3 != NULL) && (var_a0_2 = temp_v0_4, (((*(u8 *)var_s3 != 0) & (temp_v0_4 < 0x23U)) != 0))) {
                        do {
                            *(s32 *)((D_800B3C00 * 0x34) + D_800B3C10 + var_a0_2) = *(u8 *)var_s3;
                            do { var_s3 += 1; } while (0);
                            do { do { do { var_s0 += 1; } while (0); } while (0); } while (0);
                            var_a0_2 = var_s0 & 0xFF;
                        } while ((*(u8 *)var_s3 != 0) & (var_a0_2 < 0x23U));
                        do { var_s1 += 1; } while (0);
                    } else {
                        goto block_44;
                    }
                    goto block_45;
                }
            }
        } else {
            *(s32 *)((D_800B3C00 * 0x34) + D_800B3C10 + (var_s0 & 0xFF)) = *(u8 *)var_s1;
block_43:
            var_s0 += 1;
block_44:
            var_s1 += 1;
block_45:
            var_a0 = *(u8 *)var_s1;
            if ((var_a0 != 0) & ((u32) (var_s0 & 0xFF) < 0x23U)) {
                continue;
            }
        }
break;
}
    }
    *(D_800B3C33 + (D_800B3C00 * 0x34)) = var_s0;
    D_800B3C00 += 1;
    return 1;
}
