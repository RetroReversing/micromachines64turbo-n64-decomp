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

s32 func_80044B70();
s32 func_80044D48();
s32 func_80047388();
s32 func_800473BC();
s32 func_8004AD48();
s32 func_8004AD9C();
s32 func_8004ADC0();
s32 func_8004AEA4();
extern s32 D_80093278;
extern s32 D_80094430;
extern s32 D_80094450;
extern s32 D_80094454;
extern s32 D_80094458;
extern char D_800958D0[];
extern void *D_800B2FF8;
extern s32 D_80132834;
extern char D_802028C4[];
extern char D_802028CC[];
extern char D_802028D0[];
extern char D_802028D9[];
extern char D_802028DC[];
extern char D_802028E8[];

void func_80046518(void *arg0) {
    u8 *__base_D_802028D0;
    s32 __index_D_802028D0;
    u8 sp18[0x14];
    u8 sp2C[0xC];
    u16 sp38[3];
    s16 var_v0_2;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_s1;
    s32 temp_s3;
    s32 temp_s5;
    s32 temp_s6;
    s32 temp_s7;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 var_a0_2;
    s32 var_a1;
    s32 var_s1;
    s32 var_v1;
    void *var_s0;

    __base_D_802028D0 = 0;

    temp_s6 = D_80094450;
    temp_s7 = D_80094454;
    sp38[0] = (*(u16 *)((s8 *)arg0 + 0x16));
    sp38[1] = (*(volatile u16 *)((s8 *)arg0 + 0x1A));
    sp38[2] = (*(volatile u16 *)((s8 *)arg0 + 0x1E));
    func_8004AD9C(D_800958D0);
    func_8004AD48(arg0);
    func_8004ADC0(sp38, sp2C);
    func_8004AD9C(sp18);
    var_s0 = D_800B2FF8;
    if (var_s0 != NULL) {
        do {
            temp_s3 = func_80047388(var_s0);
            var_s1 = 1;
            if ((*(s32 *)((s8 *)var_s0 + 0x18)) < 0x191) {
                var_s1 = D_80094458;
            }
            temp_v0 = func_8004AEA4(var_s0 + 8, sp38);
            if ((temp_v0 < var_s1) || (((s32) D_80132834 / 4) < temp_v0)) {
                temp_a0 = (*(s32 *)((s8 *)var_s0 + 0x14));
                if (temp_a0 >= 0) {
                    func_80044B70(temp_a0);
                    (*(s32 *)((s8 *)var_s0 + 0x14)) = -1;
                    goto block_89;
                }
            } else {
                temp_s1 = (*(s32 *)((s8 *)var_s0 + 0x18));
                temp_s5 = temp_s1;
                if (((s16) sp38[0] < -temp_s6) || ((temp_s6 + 0x140) < (s16) sp38[0]) || ((s16) sp38[1] < -temp_s7) || ((temp_s7 + 0xF0) < (s16) sp38[1])) {
                    temp_a0_2 = (*(s32 *)((s8 *)var_s0 + 0x14));
                    if (temp_a0_2 >= 0) {
                        func_80044B70(temp_a0_2, temp_s7);
                        (*(s32 *)((s8 *)var_s0 + 0x14)) = -1;
                        goto block_89;
                    }
                } else {
                    if ((*(s32 *)((s8 *)var_s0 + 0x14)) < 0) {
                        if (D_80094430 != 0) {
                            if (D_80094430 == var_s0) {
                                goto block_17;
                            }
                        } else {
block_17:
                            if (func_800473BC((temp_s3 << 0x10) >> 0x10) & 0xFF) {
                                temp_v0_2 = func_80044D48((*(s32 *)((s8 *)var_s0 + 0x10)), var_s0 + 8, var_s0, 0, 0, 0);
                                (*(s32 *)((s8 *)var_s0 + 0x14)) = temp_v0_2;
                                *(u16 *)(D_802028DC + (temp_v0_2 * 0x54)) = (*(s32 *)((s8 *)var_s0 + 0x68));
                                *(u16 *)(D_802028CC + ((*(s32 *)((s8 *)var_s0 + 0x14)) * 0x54)) = (s32) (*(s16 *)((s8 *)var_s0 + 0x6C));
                                *(u16 *)(D_802028D9 + ((*(s32 *)((s8 *)var_s0 + 0x14)) * 0x54)) = (*(u8 *)((s8 *)var_s0 + 0x6F));
                                *(u16 *)(D_802028E8 + ((*(s32 *)((s8 *)var_s0 + 0x14)) * 0x54)) = (*(u8 *)((s8 *)var_s0 + 0x74));
                                switch (D_80093278) { /* switch 1; irregular */
                                case 0x20:          /* switch 1 */
                                    switch ((*(s32 *)((s8 *)var_s0 + 0x10))) { /* switch 2; irregular */
                                    case 0x28:      /* switch 2 */
                                        var_v1 = (*(s32 *)((s8 *)var_s0 + 0x14)) * 0x54;
                                        var_v0_2 = *(u16 *)(D_802028C4 + var_v1) + 0x14;
*(u16 *)(D_802028C4 + var_v1) = var_v0_2;
block_63:
                                        break;
                                    case 0x33:      /* switch 2 */
                                        var_v1 = (*(s32 *)((s8 *)var_s0 + 0x14)) * 0x54;
                                        var_v0_2 = *(u16 *)(D_802028C4 + var_v1) + 0x14;
                                        *(u16 *)(D_802028C4 + var_v1) = var_v0_2; goto block_63;
                                    }
                                    break;
                                case 0x3E:          /* switch 1 */
                                    if ((*(s32 *)((s8 *)var_s0 + 0x10)) == 2) {
                                        s32 var_v1_a1;
                                        s16 var_v0_2_a1;
                                        var_v1_a1 = (*(s32 *)((s8 *)var_s0 + 0x14)) * 0x54;
                                        var_v0_2_a1 = *(u16 *)(D_802028C4 + var_v1_a1) + 9;
                                        *(u16 *)(D_802028C4 + var_v1_a1) = var_v0_2_a1; goto block_63;
                                    }
                                    break;
                                case 0x36:          /* switch 1 */
                                    if ((*(s32 *)((s8 *)var_s0 + 0x10)) == 0x30) {
                                        s32 var_v1_a2;
                                        s16 var_v0_2_a2;
                                        var_v1_a2 = (*(s32 *)((s8 *)var_s0 + 0x14)) * 0x54;
                                        var_v0_2_a2 = *(u16 *)(D_802028C4 + var_v1_a2) + 0xF;
                                        *(u16 *)(D_802028C4 + var_v1_a2) = var_v0_2_a2; goto block_63;
                                    }
                                    break;
                                case 0x23:          /* switch 1 */
                                    if ((*(s32 *)((s8 *)var_s0 + 0x10)) == 0x1B) {
                                        temp_v1 = (*(s32 *)((s8 *)var_s0 + 0x14)) * 0x54;
                                        *(u16 *)(D_802028C4 + temp_v1) = *(u16 *)(D_802028C4 + temp_v1) + 0x14;
                                    }
                                    if ((*(s32 *)((s8 *)var_s0 + 0x10)) == 0x28) {
                                        s32 var_v1_a3;
                                        s16 var_v0_2_a3;
                                        var_v1_a3 = (*(s32 *)((s8 *)var_s0 + 0x14)) * 0x54;
                                        var_v0_2_a3 = *(u16 *)(D_802028C4 + var_v1_a3) + 0x14;
                                        *(u16 *)(D_802028C4 + var_v1_a3) = var_v0_2_a3; goto block_63;
                                    }
                                    break;
                                case 0x21:          /* switch 1 */
                                    if ((*(s32 *)((s8 *)var_s0 + 0x10)) == 0x28) {
                                        s32 var_v1_a4;
                                        s16 var_v0_2_a4;
                                        var_v1_a4 = (*(s32 *)((s8 *)var_s0 + 0x14)) * 0x54;
                                        var_v0_2_a4 = *(u16 *)(D_802028C4 + var_v1_a4) + 0x14;
                                        *(u16 *)(D_802028C4 + var_v1_a4) = var_v0_2_a4; goto block_63;
                                    }
                                    break;
                                case 0x7:           /* switch 1 */
                                    if ((u32) ((*(s32 *)((s8 *)var_s0 + 0x10)) - 5) < 3U) {
                                        s32 var_v1_a5;
                                        s16 var_v0_2_a5;
                                        var_v1_a5 = (*(s32 *)((s8 *)var_s0 + 0x14)) * 0x54;
                                        var_v0_2_a5 = *(u16 *)(D_802028C4 + var_v1_a5) + 0xF;
                                        *(u16 *)(D_802028C4 + var_v1_a5) = var_v0_2_a5; goto block_63;
                                    }
                                    break;
                                case 0x4B:          /* switch 1 */
                                    if ((*(s32 *)((s8 *)var_s0 + 0x10)) == 0x3C) {
                                        s32 var_v1_a6;
                                        s16 var_v0_2_a6;
                                        var_v1_a6 = (*(s32 *)((s8 *)var_s0 + 0x14)) * 0x54;
                                        var_v0_2_a6 = *(u16 *)(D_802028C4 + var_v1_a6) + 0x19;
                                        *(u16 *)(D_802028C4 + var_v1_a6) = var_v0_2_a6; goto block_63;
                                    }
                                    break;
                                case 0xE:           /* switch 1 */
                                    if ((*(s32 *)((s8 *)var_s0 + 0x10)) == 0x15) {
                                        temp_v1_2 = (*(s32 *)((s8 *)var_s0 + 0x14)) * 0x54;
                                        *(u16 *)(D_802028C4 + temp_v1_2) = *(u16 *)(D_802028C4 + temp_v1_2) + 0x23;
                                    }
                                    if ((*(s32 *)((s8 *)var_s0 + 0x10)) == 0x29) {
                                        s32 var_v1_a7;
                                        s16 var_v0_2_a7;
                                        var_v1_a7 = (*(s32 *)((s8 *)var_s0 + 0x14)) * 0x54;
                                        var_v0_2_a7 = *(u16 *)(D_802028C4 + var_v1_a7) + 0x19;
                                        *(u16 *)(D_802028C4 + var_v1_a7) = var_v0_2_a7; goto block_63;
                                    }
                                    break;
                                case 0x22:          /* switch 1 */
                                    temp_v0_3 = (*(s32 *)((s8 *)var_s0 + 0x10));
                                    if (temp_v0_3 != 0x28) {
                                        if ((u32) (temp_v0_3 - 0xE) < 2U) {
                                            s32 var_v1_a8;
                                            s16 var_v0_2_a8;
                                            var_v1_a8 = (*(s32 *)((s8 *)var_s0 + 0x14)) * 0x54;
                                            var_v0_2_a8 = *(u16 *)(D_802028C4 + var_v1_a8) + 0x19;
                                            *(u16 *)(D_802028C4 + var_v1_a8) = var_v0_2_a8; goto block_63;
                                        }
                                    } else {
                                        s32 var_v1_a9;
                                        s16 var_v0_2_a9;
                                        var_v1_a9 = (*(s32 *)((s8 *)var_s0 + 0x14)) * 0x54;
                                        var_v0_2_a9 = *(u16 *)(D_802028C4 + var_v1_a9) + 0x19;
                                        *(u16 *)(D_802028C4 + var_v1_a9) = var_v0_2_a9; goto block_63;
                                    }
                                    break;
                                case 0x34:          /* switch 1 */
                                    if ((*(s32 *)((s8 *)var_s0 + 0x10)) == 0xA) {
                                        s32 var_v1_a10;
                                        s16 var_v0_2_a10;
                                        var_v1_a10 = (*(s32 *)((s8 *)var_s0 + 0x14)) * 0x54;
                                        var_v0_2_a10 = *(u16 *)(D_802028C4 + var_v1_a10) + 0x14;
                                        *(u16 *)(D_802028C4 + var_v1_a10) = var_v0_2_a10; goto block_63;
                                    }
                                    break;
                                case 0x49:          /* switch 1 */
                                    if ((*(s32 *)((s8 *)var_s0 + 0x10)) == 0x13) {
                                        s32 var_v1_a11;
                                        s16 var_v0_2_a11;
                                        var_v1_a11 = (*(s32 *)((s8 *)var_s0 + 0x14)) * 0x54;
                                        var_v0_2_a11 = *(u16 *)(D_802028C4 + var_v1_a11) - 0x14;
                                        *(u16 *)(D_802028C4 + var_v1_a11) = var_v0_2_a11; goto block_63;
                                    }
                                    break;
                                }
                                if (D_80093278 == 0x1F)
    {
      temp_v1_3 = (*(s32 *)((s8 *)var_s0 + 0x14)) * 0x54;
      if (((*(s32 *)((s8 *)var_s0 + 0x10)) == 0x28))
      {
                                    *(u16 *)(D_802028C4 + temp_v1_3) = *(u16 *)(D_802028C4 + temp_v1_3) + 0x19;
                                      }
    }
                                if ((D_80093278 == 0x25) && ((*(s32 *)((s8 *)var_s0 + 0x10)) == 0x28) && ((*(s16 *)((s8 *)var_s0 + 8)) >= 0x1771)) {
                                    temp_v1_4 = (*(s32 *)((s8 *)var_s0 + 0x14)) * 0x54;
                                    *(u16 *)(D_802028C4 + temp_v1_4) = *(u16 *)(D_802028C4 + temp_v1_4) - 3;
                                }
                                if (D_80093278 == 0x17) {
                                    if ((*(s32 *)((s8 *)var_s0 + 0x10)) == 0x16) {
                                        if ((u32) ((u16) (*(s16 *)((s8 *)var_s0 + 8)) - 1) < 0x3E7U) {
                                            if ((u32) ((*(u16 *)((s8 *)var_s0 + 0xA)) - 1) < 0x7CFU) {
                                                temp_v1_5 = (*(s32 *)((s8 *)var_s0 + 0x14)) * 0x54;
                                                *(u16 *)(D_802028C4 + temp_v1_5) = *(u16 *)(D_802028C4 + temp_v1_5) - 5;
                                                goto block_78;
                                            }
                                        }
                                    }
                                }
                            } else {
block_78:
                            }
                        }
                    }
                    var_a0_2 = temp_s5;
                    if ((temp_v0 < 0x40) == 0) {
                        var_a1 = (s32) (temp_s1 << 6) / temp_v0;
                        var_a0_2 = (s32) (temp_s5 << 6) / temp_v0;
                    } else {
                        var_a1 = temp_s1;
                    }
                    if (((s16) sp38[0] >= -var_a0_2) && ((var_a0_2 + 0x140) >= (s16) sp38[0]) && ((s16) sp38[1] >= -var_a1) && ((var_a1 + 0xF0) >= (s16) sp38[1]) && ((*(u8 *)((s8 *)var_s0 + 0x6E)) != 0)) {
                        __index_D_802028D0 = (*(s32 *)((s8 *)var_s0 + 0x14)) * 0x54;
                        __base_D_802028D0 = D_802028D0;
                        *(__base_D_802028D0 + __index_D_802028D0) = 1;
                        (*(s8 *)((s8 *)var_s0 + 0x64)) = 1;
                    } else {
                        *(u16 *)(D_802028D0 + ((*(s32 *)((s8 *)var_s0 + 0x14)) * 0x54)) = 0;
block_89:
                        (*(s8 *)((s8 *)var_s0 + 0x64)) = 0;
                    }
                }
            }
            var_s0 = (*(s32 **)((s8 *)var_s0 + 0x20));
        } while (var_s0 != NULL);
    }
}
