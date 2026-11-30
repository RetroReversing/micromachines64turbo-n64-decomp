/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

u8 func_800296B0();
s32 func_8002AFA0();
s32 func_8002CC90();
s32 func_8003A194();
s32 func_80040AD0();
s32 func_80041D78();
s32 func_80043E4C();
s32 func_80043E70();
s32 func_8004DD60();
s32 func_800570B8();
s16 func_80057108();
s32 func_800572EC();
s32 func_800588E4();
s8 func_800589B0();
s32 func_80058A58();
s32 func_80058C94();
s32 func_80059264();
s32 func_80068150();
s32 func_800681C8();
s32 func_800684A0();
s32 func_800685BC();
s32 func_800685E4();
s32 func_8006D748();
u8 func_800E6A94();
s32 func_800EA940();
s32 func_800EB6E0();
s32 func_800EBABC();
s32 initializeRaceHudSprites();
s32 func_800EBF98();
s32 func_800EC308();
s32 func_800EC3C4();
s32 func_800EE494();
s32 updateRaceHud();
s32 initializeVehicleSelectionScreen();
s32 func_800F0810();
s32 func_800F143C();
s32 func_800F211C();
s32 initializeRaceHudPlayers();
s32 func_800F30A8();
s32 buildScreenTextureDisplayList();
s32 func_800FEE54_code_800F784C();
s32 func_800FEE80_code_800F784C();
s32 func_800FEEAC_code_800F784C();
s32 func_802257E4_code_80222D60();
s32 func_8022596C_code_80222D60();
extern u8 D_80093268;
extern s32 D_80093270;
extern s32 D_80093274;
extern u8 D_8009328D;
extern u8 D_8009328E;
extern void *D_80096A0C;
extern char D_800AD1E4[];
extern char D_800BD9E0[];
extern u8 D_801080D7;
extern u8 D_801081AA;
extern char D_801081AC[];
extern void *D_80108220;

s32 func_800F3998(void) {
    u16 sp20;
    s16 sp22;
    s16 sp24;
    s16 sp26;
    s32 sp28;
    u8 sp37;
    s16 var_a2;
    s16 var_s4;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_a3_2;
    s32 temp_a3_3;
    s32 temp_a3_4;
    s32 temp_ret;
    s32 temp_v1;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a0_5;
    s32 var_a0_6;
    s32 var_a0_7;
    s32 var_a1_2;
    s32 var_a3;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_4;
    s32 var_s0_5;
    s32 var_s0_6;
    s32 var_s0_7;
    s32 var_s6;
    s32 var_v0_2;
    s32 var_v1;
    s8 temp_s0;
    s8 var_s0_3;
    s8 var_s0_8;
    u16 temp_a0;
    u16 temp_v1_2;
    u16 var_a1;
    u16 var_v0_4;
    u8 temp_v0;
    u8 temp_v0_2;
    u8 temp_v0_3;
    u8 temp_v0_5;
    u8 temp_v1_3;
    u8 var_a0_3;
  u8 var_a0_3_web;
    u8 var_s1;
    u8 var_s1_2;
    u8 var_v0;
    void *temp_s2;
    void *temp_v0_4;
    void *temp_v0_6;
    void *var_a0_4;
    void *var_s3;
    void *var_v0_3;

    func_800EA940(0);
    func_8002AFA0(D_800AD1E4);
    if (D_801081AA != 0) {
        func_800F30A8();
        func_80068150();
        D_801081AA = 0;
    }
    if (M2C_FIELD(D_80108220, u16 *, 0x898) != 0xB) {
        sp37 = 0;
    } else if (D_801080D7 == 0) {
        sp37 = 0;
    } else {
        sp37 = 1;
    }
    var_s6 = 1;
    do {
        sp22 = 0x78;
    } while (0);
    if (sp37 == 0) {
        sp20 = 0xA0;
        sp24 = 0x140;
        sp26 = 0xF0;
        func_800681C8(M2C_FIELD(D_80096A0C, u8 *, 0x70) == 9);
        M2C_FIELD(D_80108220, u16 *, 4) += 1;
        buildScreenTextureDisplayList();
        if (M2C_FIELD(D_80108220, u16 *, 0x898) != 0) {
            temp_a0 = (M2C_FIELD(D_80108220, u16 *, 0x720) + 1) % 15;
            M2C_FIELD(D_80108220, u16 *, 0x720) = temp_a0;
            if ((M2C_FIELD(D_80096A0C, u8 *, 0x71) != 1) || (var_v0 = 1, ((D_80093274 < 5) != 0))) {
                var_v0 = func_800E6A94(temp_a0, D_80108220);
            }
            D_801080D7 = var_v0;
            if ((u32) (M2C_FIELD(D_80108220, u16 *, 0x898) - 4) < 2U) {
                func_800F143C();
                goto block_64;
            }
            if ((u32) (M2C_FIELD(D_80108220, u16 *, 0x898) - 2) >= 2U) {
                var_s0 = 0;
                if (D_80093274 > 0) {
                    var_a0 = 0 << 7;
                    do {
                        temp_s2 = var_a0 + 0x320 + D_80108220;
                        if (M2C_FIELD(D_80108220, u16 *, 0x898) != 0) {
                            var_s4 = func_80057108(M2C_FIELD((D_80108220 + var_a0), u8 *, 0x38A));
                        } else {
                            var_s4 = -0x140;
                        }
                        if ((u8) M2C_FIELD(temp_s2, u8 *, 0x1C) < 2U) {
                            if (M2C_FIELD(D_80096A0C, u8 *, 0x70) == 9) {
                                var_a1 = func_800685BC((M2C_FIELD(D_80108220, u8 *, 0x31E) * 2) + var_s0) & 0xFFFF;
                                goto block_45;
                            }
                            if (var_s0 < (s32) M2C_FIELD(D_80096A0C, u8 *, 0x6E)) {
                                temp_v1 = func_800685BC(var_s0);
                                if ((M2C_FIELD(D_80096A0C, u8 *, 0x71) == 0) && (temp_v1 & 0x1000) && (M2C_FIELD(temp_s2, u8 *, 0x1C) == 0)) {
                                    var_a0_2 = 1;
loop_30:
                                    if (var_a0_2 < D_80093274) {
                                        M2C_FIELD((D_80108220 + (var_a0_2 << 7)), s8 *, 0x39F) = 1;
                                        var_a0_2 += 1;
                                        goto loop_30;
                                    }
                                }
                                if (M2C_FIELD(D_80096A0C, u8 *, 0x70) == 8) {
                                    if (var_s0 == 0) {
                                        var_s3 = func_8002CC90() + (M2C_FIELD(D_80096A0C, u8 *, 0x297B) * 0x18);
                                    }
                                    if (var_s0 == 1) {
                                        var_v0_2 = func_8002CC90();
                                        var_a0_3 = M2C_FIELD(D_80096A0C, u8 *, 0x297C);
                                        var_v1 = var_a0_3 * 2;
                                        goto block_37;
                                    }
                                } else {
                                    var_v0_2 = func_8002CC90();
                                    var_a0_3_web = (u8) *(s32 *)(D_800BD9E0 + (var_s0 * 4));
                                    var_v1 = var_a0_3_web * 2;
block_37:
                                    var_s3 = var_v0_2 + ((var_v1 + var_a0_3_web) * 8);
                                }
                                var_a2 = M2C_FIELD(var_s3, s16 *, 0x12);
                                var_a1 = temp_v1 & 0xFFFF;
                              func_800EC3C4(temp_s2, var_a1, var_a2);
                            } else {
                                if (M2C_FIELD(temp_s2, u8 *, 0x7F) != 0) {
                                    if (M2C_FIELD(temp_s2, u8 *, 0x7E) != 0) {
                                        M2C_FIELD(temp_s2, u8 *, 0x7E) -= 1;
                                    } else {
                                        temp_ret = func_80058C94();
                                        M2C_FIELD(temp_s2, u8 *, 0x7E) = (u8) ((func_80058C94(temp_ret / 12) % 30) + 0x1E);
                                        M2C_FIELD(temp_s2, u16 *, 0x7C) = (u16) *(u16 *)(D_801081AC + ((temp_ret % 12) * 2));
                                        M2C_FIELD(temp_s2, u8 *, 0x7F) -= 1;
                                    }
                                } else {
                                    M2C_FIELD(temp_s2, u16 *, 0x7C) = 0x1000U;
                                }
                                var_a1 = M2C_FIELD(temp_s2, u16 *, 0x7C);
block_45:
                                var_a2 = 0;
                              func_800EC3C4(temp_s2, var_a1, var_a2);
                            }
                        }
                        M2C_FIELD(temp_s2, s16 *, 0x62) = (s16) (M2C_FIELD(&sp20, u16 *, 0) + M2C_FIELD(temp_s2, u16 *, 0x5E) + var_s4);
                        M2C_FIELD(temp_s2, s16 *, 0x64) = (s16) (M2C_FIELD(&sp20, u16 *, 2) + M2C_FIELD(temp_s2, u16 *, 0x60));
                        M2C_FIELD(M2C_FIELD(temp_s2, s32 **, 0x74), s16 *, 0x18) = (s16) (((M2C_FIELD(temp_s2, s16 *, 0x4C) << 0xC) / 360) - 0x155);
                        var_s6 &= func_800F0810(temp_s2, var_s0);
                        var_s0 += 1;
                        var_a0 = var_s0 << 7;
                    } while (var_s0 < D_80093274);
                }
                func_80040AD0();
            }
            temp_v0 = M2C_FIELD(D_80096A0C, u8 *, 0x70);
            if ((u32) (temp_v0 - 2) < 0xAU) {
                switch (temp_v0) {                  /* switch 1 */
case 5: goto switch_1_5;
case 6: goto switch_1_6;
case 7: goto switch_1_7;
case 8: goto switch_1_8;
case 10: goto switch_1_10;
case 12: goto switch_1_12;
case 14: goto switch_1_14;
case 15: goto switch_1_15;
case 16: goto switch_1_16;
case 17: goto switch_1_17;
case 13: goto switch_1_13;
case 18: goto switch_1_18;
case 19: goto switch_1_19;
case 20: goto switch_1_20;
case 21: goto switch_1_21;
case 22: goto switch_1_22;
                case 11:                            /* switch 1 */
                    if (M2C_FIELD(D_80096A0C, u8 *, 0x6F) == 1) {
                        updateRaceHud(M2C_FIELD(D_80096A0C, u8 *, 0x296C), M2C_FIELD(D_80096A0C, s32 *, 0x2980), (M2C_FIELD(D_80096A0C, u8 *, 0x72) << 6) + D_80096A0C + 0x2A20);
                    } else {
                        updateRaceHud(M2C_FIELD(D_80096A0C, u8 *, 0x296C), M2C_FIELD(D_80096A0C, s32 *, 0x2984), (M2C_FIELD(D_80096A0C, u8 *, 0x72) << 6) + D_80096A0C + 0x2A30);
                    }
                    goto block_64;
                case 2:                             /* switch 1 */
                    sp28 = func_80059264();
                    updateRaceHud(M2C_FIELD(D_80096A0C, u8 *, 0x296C), M2C_FIELD(D_80096A0C, s32 *, 0x2984), &sp28);
                    goto block_64;
                case 3:                             /* switch 1 */
                case 4:                             /* switch 1 */
                    if (M2C_FIELD(D_80096A0C, u8 *, 0x71) == 0) {
                        if (M2C_FIELD(D_80096A0C, u8 *, 0x6F) == 1) {
                            updateRaceHud(M2C_FIELD(D_80096A0C, u8 *, 0x296C), M2C_FIELD(D_80096A0C, s32 *, 0x2980), (M2C_FIELD(D_80096A0C, u8 *, 0x72) << 6) + 0x2A00 + D_80096A0C, D_80096A0C);
                        } else {
                            updateRaceHud(M2C_FIELD(D_80096A0C, u8 *, 0x296C), M2C_FIELD(D_80096A0C, s32 *, 0x2984), (M2C_FIELD(D_80096A0C, u8 *, 0x72) << 6) + D_80096A0C + 0x2A10, D_80096A0C);
                        }
                    } else {
                        if (M2C_FIELD(D_80096A0C, u8 *, 0x6F) == 1) {
                            var_a1_2 = M2C_FIELD(D_80096A0C, s32 *, 0x2980);
                          updateRaceHud(M2C_FIELD(D_80096A0C, u8 *, 0x296C), var_a1_2, D_80096A0C + 0x2970, D_80096A0C);
                        } else {
                            var_a1_2 = M2C_FIELD(D_80096A0C, s32 *, 0x2984);
                          updateRaceHud(M2C_FIELD(D_80096A0C, u8 *, 0x296C), var_a1_2, D_80096A0C + 0x2970, D_80096A0C);
                        }
                    }
                    goto block_64;
                case 9:                             /* switch 1 */
                    initializeVehicleSelectionScreen();
                    goto block_64;
                }
            } else {
                goto block_64;
            }
        } else {
switch_1_5:
switch_1_6:
switch_1_7:
switch_1_8:
switch_1_10:
block_64:
            temp_v1_2 = M2C_FIELD(D_80108220, u16 *, 0x898);
            switch (temp_v1_2) {                    /* switch 2 */
            case 0:                                 /* switch 2 */
switch_1_12:
                if (D_8009328D != 0) {
                    if (func_800EE494() & 0xFF) {
block_144:
                        M2C_FIELD(D_80108220, u16 *, 0x898) = 0xBU;
                    }
                } else if (!(func_800EB6E0(0) & 0xFF) || (func_800EE494() & 0xFF)) {
                    temp_v0_2 = M2C_FIELD(D_80096A0C, u8 *, 0x70);
                    switch (temp_v0_2) {            /* switch 3 */
                    case 10:                        /* switch 3 */
                        M2C_FIELD(D_80108220, u16 *, 0x898) = 0xBU;
                        break;
                    case 8:                         /* switch 3 */
                        func_800F211C();
                        M2C_FIELD(D_80108220, u16 *, 0x898) = 4U;
                        break;
                    case 9:                         /* switch 3 */
                        func_800EBF98();
                        break;
                    case 2:                         /* switch 3 */
                    case 3:                         /* switch 3 */
                    case 4:                         /* switch 3 */
                    case 11:                        /* switch 3 */
                        func_800EC308();
                        break;
                    default:                        /* switch 3 */
                        M2C_FIELD(D_80108220, u16 *, 0x898) = 1U;
                        temp_a3 = D_80093274;
                        var_s0_2 = 0;
                        if (D_80093274 > 0) {
                            do {
                                temp_a0_2 = var_s0_2 << 7;
                                if (M2C_FIELD(D_80096A0C, u8 *, 0x71) == 2) {
                                    var_a0_4 = temp_a0_2 + D_80108220;
                                    var_a3 = (temp_a3 - 1) - (var_s0_2 & 0xFE);
                                } else {
                                    var_a0_4 = temp_a0_2 + D_80108220;
                                    var_a3 = (D_80093274 - 1) - var_s0_2;
                                }
                                func_800572EC(var_a0_4 + 0x38A, 2, 0xF, var_a3 * 3, -0x140, 0, 1);
                                var_s0_2 += 1;
                            } while (var_s0_2 < D_80093274);
                        }
                        break;
                    }
                    if (M2C_FIELD(D_80096A0C, u8 *, 0x70) != 0xA) {
                        func_800572EC(D_80108220 + 0x88C, 2, 0xF, 0, 0x140, 0, 1);
                        if (D_80093268 == 0) {
                            func_800FEE80_code_800F784C();
                        }
                        M2C_FIELD(D_80108220, s32 *, 0) = 0;
                    }
                }
            default:                                /* switch 2 */
block_145:
                if ((D_8009328D == 0) && (M2C_FIELD(D_80108220, u16 *, 0x898) == 0xB) && (M2C_FIELD(D_80096A0C, u8 *, 0x70) == 9)) {
                    if ((M2C_FIELD(D_80108220, u8 *, 0x31E) + 1) < (s32) ((u8) M2C_FIELD(D_80108220, u8 *, 0x891) >> 1)) {
                        M2C_FIELD(D_80108220, u8 *, 0x31E) += 1;
                        func_800EBF98(D_80108220);
                    } else {
                        M2C_FIELD(D_80096A0C, u8 *, 0x6E) = (u8) M2C_FIELD(D_80108220, u8 *, 0x891);
                        func_800685E4(D_80096A0C + 0x79);
                        var_s0_3 = 0;
                        if ((s32) ((u8) M2C_FIELD(D_80096A0C, u8 *, 0x6E) >> 1) > 0) {
                            var_v0_3 = D_80096A0C;
                            do {
                                M2C_FIELD((D_80096A0C + M2C_FIELD(var_v0_3, u8 *, 0x2964)), s8 *, 0x79) = var_s0_3;
                                var_s0_3 += 1;
                                var_v0_3 = D_80096A0C + var_s0_3;
                            } while (var_s0_3 < (s32) ((u8) M2C_FIELD(D_80096A0C, u8 *, 0x6E) >> 1));
                        }
                    }
                }
                goto block_153;
            case 2:                                 /* switch 2 */
switch_1_14:
                if (!(func_800570B8(M2C_FIELD(D_80108220, u8 *, 0x310)) & 0xFF)) {
                    M2C_FIELD(D_80108220, u16 *, 0x898) = 3U;
                    func_800572EC(D_80108220 + 0x310, 2, 0xA, 0, 0, 0, 1);
                    func_800572EC(D_80108220 + 0x311, 2, 0xA, 0, 0, 0, 1);
                    func_800572EC(D_80108220 + 0x312, 2, 0xA, 0, 0, -0x400, 1);
                    func_800572EC(D_80108220 + 0x313, 2, 0xA, 0, 0, 0, 1);
                    func_800572EC(D_80108220 + 0x314, 2, 0xA, 0, 0, 0, 1);
                    func_800572EC(D_80108220 + 0x315, 2, 0xA, 0, 0, 0, 1);
                    func_800572EC(D_80108220 + 0x316, 2, 0xA, 0, 0, 0, 1);
                    func_800572EC(D_80108220 + 0x317, 2, 0xA, 0, 0, 0, 1);
                    func_800572EC(D_80108220 + 0x318, 2, 0xA, 0, 0, 0x400, 1);
                    func_800572EC(D_80108220 + 0x319, 2, 0xA, 0, 0, 0, 1);
                    func_800572EC(D_80108220 + 0x31A, 2, 0xA, 0, 0, 0, 1);
                    func_800572EC(D_80108220 + 0x31B, 2, 0xA, 0, 0, 0, 1);
                }
                goto block_145;
            case 3:                                 /* switch 2 */
switch_1_15:
                if (!(func_800570B8(M2C_FIELD(D_80108220, u8 *, 0x310)) & 0xFF)) {
                    M2C_FIELD(D_80108220, u16 *, 0x898) = 1U;
                    func_800572EC(D_80108220 + 0x31C, 2, 0xF, 0, 0x140, 0, 1);
                    temp_a3_2 = D_80093274;
                    var_s0_4 = 0;
                    if (D_80093274 > 0) {
                        var_a0_5 = 0 << 7;
                        do {
                            func_800572EC(var_a0_5 + D_80108220 + 0x38A, 2, 0xF, ((temp_a3_2 - 1) - var_s0_4) * 3, -0x140, 0, 1);
                            var_s0_4 += 1;
                            var_a0_5 = var_s0_4 << 7;
                        } while (var_s0_4 < D_80093274);
                    }
                }
                goto block_145;
            case 4:                                 /* switch 2 */
switch_1_16:
                if ((func_800684A0() & 0x9000) && !(func_800570B8(M2C_FIELD(D_80108220, u8 *, 0x88C)) & 0xFF)) {
                    M2C_FIELD(D_80108220, u16 *, 0x898) = 5U;
                    func_800572EC(D_80108220 + 0x88C, 3, 0xF, 0, 0, 0x140, 1);
                    func_800FEEAC_code_800F784C();
                }
                goto block_145;
            case 5:                                 /* switch 2 */
switch_1_17:
                if (!(func_800570B8(M2C_FIELD(D_80108220, u8 *, 0x88C)) & 0xFF) && (D_801080D7 != 0)) {
                    if (M2C_FIELD(D_80096A0C, u8 *, 0x297D) == 3) {
                        D_801081AA = 1;
                        return 0;
                    }
                    temp_v1_3 = M2C_FIELD(D_80096A0C, u8 *, 0x297D);
                    switch (temp_v1_3) {            /* switch 4; irregular */
                    case 0:                         /* switch 4 */
                        M2C_FIELD(D_80096A0C, u8 *, 0x298A) = (u8) M2C_FIELD(((M2C_FIELD(D_80096A0C, u8 *, 0x297E) * 2) + D_80096A0C), u8 *, 0x296C);
                        M2C_FIELD(D_80096A0C, u8 *, 0x299A) = (u8) M2C_FIELD(((M2C_FIELD(D_80096A0C, u8 *, 0x297E) * 2) + D_80096A0C), u8 *, 0x296D);
                        break;
                    case 1:                         /* switch 4 */
                        M2C_FIELD(D_80096A0C, u8 *, 0x298A) = (u8) M2C_FIELD(((M2C_FIELD(D_80096A0C, u8 *, 0x297E) * 2) + D_80096A0C), u8 *, 0x2974);
                        M2C_FIELD(D_80096A0C, u8 *, 0x299A) = (u8) M2C_FIELD(((M2C_FIELD(D_80096A0C, u8 *, 0x297E) * 2) + D_80096A0C), u8 *, 0x2975);
                        break;
                    case 2:                         /* switch 4 */
                        M2C_FIELD(D_80096A0C, u8 *, 0x298A) = (u8) M2C_FIELD(D_80096A0C, u8 *, 0x2978);
                        M2C_FIELD(D_80096A0C, u8 *, 0x299A) = (u8) M2C_FIELD(D_80096A0C, u8 *, 0x2979);
                        break;
                    }
                    func_800685E4(D_80096A0C + 0x79);
                    M2C_FIELD((D_80096A0C + M2C_FIELD(D_80096A0C, u8 *, 0x297B)), s8 *, 0x79) = 0;
                    M2C_FIELD((D_80096A0C + M2C_FIELD(D_80096A0C, u8 *, 0x297C)), s8 *, 0x79) = 1;
                    M2C_FIELD(D_80108220, u16 *, 0x898) = 1U;
                    func_800572EC(D_80108220 + 0x88C, 2, 0xF, 0, 0x140, 0, 1);
                    var_s0_5 = 0;
                    func_800FEE80_code_800F784C();
                    temp_a3_3 = D_80093274;
                    if (D_80093274 > 0) {
                        var_a0_6 = 0 << 7;
                        do {
                            func_800572EC(var_a0_6 + D_80108220 + 0x38A, 2, 0xF, ((temp_a3_3 - 1) - var_s0_5) * 3, -0x140, 0, 1);
                            var_s0_5 += 1;
                            var_a0_6 = var_s0_5 << 7;
                        } while (var_s0_5 < D_80093274);
                    }
                    initializeRaceHudPlayers();
                    func_80041D78();
                    func_8003A194();
                    func_80043E4C();
                    func_80043E70();
                    goto block_145;
                }
                goto block_145;
            case 1:                                 /* switch 2 */
switch_1_13:
                if (!(func_800570B8(M2C_FIELD(D_80108220, u8 *, 0x38A)) & 0xFF)) {
                    M2C_FIELD(D_80108220, u16 *, 0x720) = 0U;
                    temp_v0_3 = M2C_FIELD(D_80096A0C, u8 *, 0x70);
                    if ((((temp_v0_3 == 0xB) | (temp_v0_3 == 3)) != 0) || (var_v0_4 = 8, (M2C_FIELD(D_80096A0C, u8 *, 0x70) == 4))) {
                        var_v0_4 = 6;
                        if (M2C_FIELD(D_80096A0C, u8 *, 0x296D) == 0) {
                            var_v0_4 = 8;
                        }
                    }
                    M2C_FIELD(D_80108220, u16 *, 0x898) = var_v0_4;
                }
                goto block_145;
            case 6:                                 /* switch 2 */
switch_1_18:
                if (func_800684A0() & 0x9000) {
                    if (M2C_FIELD(D_80096A0C, u8 *, 0x296C) == (M2C_FIELD(D_80096A0C, u8 *, 0x6E) - 1)) {
                        M2C_FIELD(D_80108220, u16 *, 0x898) = 0xAU;
                        M2C_FIELD(D_80108220, u8 *, 0x895) = 0U;
                        func_800572EC(D_80108220 + 0x28D, 0, 0xF, 0, 0, 0x1800, 1);
                        func_800572EC(D_80108220 + 0x28C, 3, 0xF, 0, 0, 0xC8, 1);
                    } else {
                        M2C_FIELD(D_80108220, u16 *, 0x898) = 7U;
                    }
                    func_800572EC(D_80108220 + 0x88C, 3, 0xF, 0, 0, 0x140, 1);
                    func_800572EC(D_80108220 + 0x38A, 3, 0xF, 0, 0, -0x140, 1);
                    func_800FEE54_code_800F784C();
                    func_800FEEAC_code_800F784C();
                }
                goto block_145;
            case 7:                                 /* switch 2 */
switch_1_19:
                if (!(func_800570B8(M2C_FIELD(D_80108220, u8 *, 0x38A)) & 0xFF)) {
                    func_800572EC(D_80108220 + 0x38A, 2, 0xF, 0, -0x140, 0, 1);
                    M2C_FIELD(D_80108220, s8 *, 0x33C) = 0;
                    M2C_FIELD(D_80108220, u16 *, 0x898) = 8U;
                    M2C_FIELD(D_80096A0C, u8 *, 0x296D) = 0U;
                    M2C_FIELD(D_80096A0C, u8 *, 0x296C) += 1;
                    temp_v0_4 = ((M2C_FIELD(D_80096A0C, u8 *, 0x6E) - M2C_FIELD(D_80096A0C, u8 *, 0x296C)) * 0x10) + D_80096A0C;
                    temp_a1 = M2C_FIELD(D_80096A0C, s32 *, 0x2984);
                    temp_a2 = M2C_FIELD(D_80096A0C, s32 *, 0x2988);
                    temp_a3_4 = M2C_FIELD(D_80096A0C, s32 *, 0x298C);
                    M2C_FIELD(temp_v0_4, s32 *, 0x2980) = (s32) M2C_FIELD(D_80096A0C, s32 *, 0x2980);
                    M2C_FIELD(temp_v0_4, s32 *, 0x2984) = temp_a1;
                    M2C_FIELD(temp_v0_4, s32 *, 0x2988) = temp_a2;
                    M2C_FIELD(temp_v0_4, s32 *, 0x298C) = temp_a3_4;
                    func_8006D748(M2C_FIELD(D_80108220, s32 *, 0x390), temp_a1, temp_a2, temp_a3_4);
                    func_800EBABC();
                    func_800FEE80_code_800F784C();
                    M2C_FIELD(D_80108220, s32 *, 0x368) = func_800588E4(0);
                    M2C_FIELD(D_80108220, s16 *, 0x33E) = (s16) (func_800589B0(0U) & 0xFF);
                    M2C_FIELD(D_80108220, s32 *, 0x340) = 0x400;
                }
                goto block_145;
            case 8:                                 /* switch 2 */
switch_1_20:
                if (var_s6 & 0xFF) {
                    if (D_8009328E != 0) {
                        M2C_FIELD(D_80108220, u16 *, 0x898) = 9U;
                        M2C_FIELD(D_80108220, s16 *, 0x896) = 0x3C;
                    } else {
                        M2C_FIELD(D_80108220, u16 *, 0x898) = 9U;
                        if (D_80093274 >= 2) {
                            var_s1 = 0;
                            if (D_80093274 != 0) {
                                do {
                                    M2C_FIELD(D_80108220, u8 *, 0x892) = var_s1;
                                    var_s1 += 1;
                                    temp_s0 = func_800589B0(M2C_FIELD(D_80108220, u8 *, 0x892)) & 0xFF;
                                    func_802257E4_code_80222D60(temp_s0, (func_800296B0(2) + 1) & 0xFF, 0, 0);
                                } while (var_s1 != D_80093274);
                            }
                            M2C_FIELD(D_80108220, u8 *, 0x892) = func_800296B0(D_80093274 - 1);
                        } else {
                            M2C_FIELD(D_80108220, u8 *, 0x892) = 0U;
                        }
                        func_802257E4_code_80222D60(func_800589B0(M2C_FIELD(D_80108220, u8 *, 0x892)), 5, 0, 0);
                    }
                }
                goto block_145;
            case 9:                                 /* switch 2 */
switch_1_21:
                var_s0_6 = 1;
                if (D_8009328E == 0) {
                    var_s1_2 = 0;
                    if (D_80093274 != 0) {
                        do {
                            M2C_FIELD(D_80108220, u8 *, 0x892) = var_s1_2;
                            var_s1_2 += 1;
                            var_s0_6 &= -((func_8022596C_code_80222D60(func_800589B0(M2C_FIELD(D_80108220, u8 *, 0x892))) & 0xFF) != 0);
                        } while (var_s1_2 != D_80093274);
                    }
                }
                if (var_s0_6 & 0xFF) {
                    initializeRaceHudSprites();
                }
                goto block_145;
            case 10:                                /* switch 2 */
switch_1_22:
                if (!(func_800570B8(M2C_FIELD((D_80108220 + ((D_80093274 - 1) << 7)), u8 *, 0x38A)) & 0xFF)) {
                    goto block_144;
                }
                goto block_145;
            }
        }
    } else {
block_153:
        if (sp37 & (M2C_FIELD(D_80108220, u8 *, 0x895) != 0)) {
            if ((D_8009328D == 0) && (M2C_FIELD(D_80096A0C, u8 *, 0x70) != 0xA)) {
                var_s0_7 = 0;
                if (D_80093274 > 0) {
                    do {
                        temp_a0_3 = M2C_FIELD((D_80108220 + (var_s0_7 << 7)), s32 *, 0x390);
                        var_s0_7 += 1;
                        func_8006D748(temp_a0_3);
                    } while (var_s0_7 < D_80093274);
                }
            }
            if (M2C_FIELD(D_80096A0C, u8 *, 0x70) == 9) {
                temp_v0_5 = M2C_FIELD(D_80096A0C, u8 *, 0x6E);
                D_80093274 = (s32) temp_v0_5;
                D_80093270 = (s32) temp_v0_5;
                func_80058A58(D_80096A0C);
            }
            var_s0_8 = 0;
            if (D_80093274 > 0) {
                var_a0_7 = 0 << 7;
                do {
                    temp_a1_2 = var_s0_8 * 0x10;
                    temp_v0_6 = D_80096A0C + temp_a1_2;
                    M2C_FIELD(temp_v0_6, s32 *, 0x2980) = 0x7FFFFFFF;
                    M2C_FIELD(temp_v0_6, s32 *, 0x2984) = 0x7FFFFFFF;
                    M2C_FIELD(temp_v0_6, s8 *, 0x2989) = var_s0_8;
                    M2C_FIELD((D_80096A0C + temp_a1_2), s8 *, 0x2988) = (s8) (var_s0_8 + 1);
                    M2C_FIELD((D_80096A0C + temp_a1_2), u8 *, 0x298D) = (u8) M2C_FIELD((var_a0_7 + D_80108220), u8 *, 0x398);
                    if (D_8009328E != 0) {
                        M2C_FIELD((D_80096A0C + temp_a1_2), s8 *, 0x298A) = var_s0_8;
                    }
                    var_s0_8 += 1;
                    var_a0_7 = var_s0_8 << 7;
                } while (var_s0_8 < D_80093274);
            }
        }
        func_8004DD60();
        if (sp37 == 0) {
            return 0;
        }
        D_801081AA = 1;
        return 1;
    }
}
