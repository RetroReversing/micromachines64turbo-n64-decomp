/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1 -g, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_800570B8();                     /* extern */
s16 func_80057108(u8);                              /* extern */
M2C_UNK func_800572EC(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_800577C0(); /* extern */
M2C_UNK func_800578C4(void *, s16, s16);            /* extern */
M2C_UNK func_80057B60(M2C_UNK *, void *, M2C_UNK);  /* extern */
M2C_UNK func_80059160(s32, void *);                 /* extern */
s32 func_8005939C(void *);                          /* extern */
s32 func_80068454();                                /* extern */
s32 func_800684A0(void *);                          /* extern */
s32 func_800E89D0();                     /* extern */
s32 func_800E8A18(u8, s32);                         /* extern */
s32 func_800E8A8C();                                /* extern */
M2C_UNK *func_800E8B6C(u8);                         /* extern */
s32 func_800E8BDC(void *, u8, s32);                 /* extern */
M2C_UNK *func_800EA908(M2C_UNK);                    /* extern */
M2C_UNK func_800F5480_code_800F4F08(s32, s16, s16); /* extern */
s32 func_800F557C_code_800F4F08();                  /* extern */
M2C_UNK func_800F784C_code_800F784C(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800F7AF8_code_800F784C();              /* extern */
s32 func_800F844C_code_800F784C(s32);               /* extern */
M2C_UNK func_800FEE28_code_800F784C();              /* extern */
M2C_UNK func_8022489C_code_80222D60(void *, s16, M2C_UNK); /* extern */
M2C_UNK func_80224D84_code_80222D60(M2C_UNK *, void *, M2C_UNK); /* extern */
M2C_UNK func_80225034_code_80222D60(void *, s32, M2C_UNK); /* extern */
M2C_UNK sprintf(); /* extern */
extern void *D_80096A0C;
extern s8 D_800AD1B0;
extern M2C_UNK D_800CE4F0;
extern M2C_UNK D_800CE4F8;
extern M2C_UNK D_800CE504;
extern s32 D_801081E8;
extern void *D_80108220;
extern s8 D_80108225;
extern u8 D_80108338;
extern u16 D_801083AA;
extern u16 D_801083AC;
extern M2C_UNK D_801083DC;

void func_800FBB68_code_800F784C(s32 arg0, u16 arg1, s16 arg2) {
    u16 sp26;
    M2C_UNK *var_a0;
    M2C_UNK var_a1;
    M2C_UNK var_a2;
    s16 temp_v0_2;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_ret;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_s2;
    s32 temp_s4;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a0_3;
    s32 var_a1_2;
    s32 var_a2_2;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s1_3;
    s32 var_s2;
    s32 var_s3;
    s32 var_v0_2;
    s32 var_v0_3;
    s8 var_v0;
    u8 temp_a0_2;
    u8 temp_s0;
    u8 temp_s0_5;
    u8 temp_v1_2;
    u8 temp_v1_3;
    u8 temp_v1_5;
    u8 var_s1;
    u8 var_s1_2;
    void *temp_a1_2;
    void *temp_fp;
    void *temp_v1_4;
    void *var_a0_2;

    sp26 = arg1;
    temp_fp = (M2C_FIELD(D_80096A0C, u8 *, 0x2953) * 0x510) + 0xA8 + D_80096A0C;
    temp_s1 = func_800684A0(D_80096A0C);
    temp_s2 = func_80068454();
    temp_v0 = temp_s1 ^ D_801081E8;
    temp_v1 = temp_s1 & 0xFFFF;
    D_801081E8 = temp_v1;
    temp_s1_2 = temp_v0 & temp_v1;
    temp_v1_2 = M2C_FIELD(D_80108220, u8 *, 0x6D4);
    switch (temp_v1_2) {                            /* switch 1; irregular */
    case 0:                                         /* switch 1 */
        if (!(func_800570B8(M2C_FIELD(D_80108220, u8 *, 0xFCD)) & 0xFF) && !(func_800570B8(M2C_FIELD(D_80108220, u8 *, 0xFCE)) & 0xFF)) {
            M2C_FIELD(D_80108220, u8 *, 0x6D4) = 1U;
            M2C_FIELD(D_80108220, u16 *, 0x6DA) = 0U;
        }
        break;
    case 1:                                         /* switch 1 */
        if ((u16) M2C_FIELD(D_80108220, u16 *, 0x6DA) < 0x5AU) {
            M2C_FIELD(D_80108220, u16 *, 0x6DA) = (u16) (M2C_FIELD(D_80108220, u16 *, 0x6DA) + 1);
        } else if (M2C_FIELD(D_80108220, u8 *, 0x6D8) == 0) {
            M2C_FIELD(D_80108220, u8 *, 0x6D8) = 1U;
            M2C_FIELD(D_80096A0C, u8 *, 0x2951) = (u8) (M2C_FIELD(D_80096A0C, u8 *, 0x2951) + 1);
            temp_s0 = M2C_FIELD(D_80096A0C, u8 *, 0x2951);
            if ((s32) temp_s0 >= func_800E89D0(M2C_FIELD(D_80096A0C, u8 *, 0x2950))) {
                M2C_FIELD(D_80108220, s8 *, 0x6D4) = 4;
            } else {
                M2C_FIELD(D_80108220, s8 *, 0x6D4) = 3;
            }
            func_800572EC(D_80108220 + 0x6D9, 2, 0xF, 0, 0x140, 0, 1);
        }
        break;
    }
    temp_v0_2 = func_80057108(M2C_FIELD(D_80108220, u8 *, 0x6D9));
    func_800578C4(D_80108220 + 0x18C, 0, temp_v0_2);
    func_800578C4(D_80108220 + 0x18C, 0, (s16) (temp_v0_2 - 0x14));
    if (M2C_FIELD(D_80108220, u8 *, 0x6D4) == 2) {
        if (D_801083AA == 0) {
            if ((temp_s1_2 & 0x800) || (var_v0_2 = temp_s1_2 & 0x400, ((temp_s2 & 1) != 0))) {
                var_v0_2 = temp_s1_2 & 0x400;
                if (M2C_FIELD(D_80096A0C, u8 *, 0x2950) != 0) {
                    func_800FEE28_code_800F784C();
                    M2C_FIELD(D_80096A0C, u8 *, 0x2950) = (u8) (M2C_FIELD(D_80096A0C, u8 *, 0x2950) - 1);
                    var_v0_2 = temp_s1_2 & 0x400;
                }
            }
            if (((var_v0_2 != 0) || (temp_s2 & 2)) && ((s32) M2C_FIELD(D_80096A0C, u8 *, 0x2950) < (M2C_FIELD(D_80108220, u8 *, 0x6D6) - 1))) {
                func_800FEE28_code_800F784C();
                M2C_FIELD(D_80096A0C, u8 *, 0x2950) = (u8) (M2C_FIELD(D_80096A0C, u8 *, 0x2950) + 1);
            }
            func_800578C4(D_80108220 + 0x18C, 0, (s16) (temp_v0_2 - 0xA));
            if ((D_80108338 == 0) || ((u16) D_801083AA < 2U)) {
                M2C_FIELD(D_80108220, s8 *, 0x1AB) = 0;
                var_a0 = func_800EA908(0x37);
                goto block_31;
            }
        } else if ((M2C_FIELD(D_80108220, u8 *, 0x6D4) == 2) && (D_801083AA != 0)) {
            func_800578C4(D_80108220 + 0x18C, 0, (s16) (temp_v0_2 - 0xA));
        } else {
            goto block_29;
        }
    } else {
block_29:
        if (M2C_FIELD(D_80108220, u8 *, 0x6D4) == 3) {
            sprintf(D_80108220 + 6, &D_800CE4F0, func_800EA908(0x38));
            temp_s0_2 = func_800E8A8C() * 0x14;
            func_80059160(*((M2C_UNK *)((s8 *)&D_801083DC + temp_s0_2)), func_8005939C(D_80108220 + 6) + 6 + D_80108220);
            func_800577C0(D_80108220 + 0x18C, 0xFF, 0xFF, 0xFF, 0, 0x1000);
            M2C_FIELD(D_80108220, s8 *, 0x1AB) = 0;
            var_a0 = D_80108220 + 6;
block_31:
            func_80057B60(var_a0, D_80108220 + 0x18C, 0);
            M2C_FIELD(D_80108220, s8 *, 0x1AB) = 1;
        }
    }
    temp_v1_3 = M2C_FIELD(D_80096A0C, u8 *, 0x70);
    if ((temp_v1_3 == 4) || (temp_v1_3 == 6)) {
        var_s1 = 0;
        var_s0 = 0 * 8;
        do {
            temp_s0_3 = ((var_s0 - var_s1) * 8) + 0x54C;
            func_8022489C_code_80222D60(temp_s0_3 + D_80108220, arg2, 0);
            func_80225034_code_80222D60(temp_s0_3 + D_80108220, var_s1 == M2C_FIELD(D_80096A0C, u8 *, 0x2950), 0x1800);
            func_80224D84_code_80222D60(func_800E8B6C(var_s1), temp_s0_3 + D_80108220, 0);
            var_s1 += 1;
            var_s0 = var_s1 * 8;
        } while ((s32) var_s1 < 7);
    } else {
        sprintf(D_80108220 + 6, &D_800CE4F8, temp_fp + 1, func_800EA908(9), (s32) M2C_FIELD(D_80096A0C, u8 *, 0x2952));
        func_80057B60(D_80108220 + 6, D_80108220 + 0x1AC, 0);
        temp_v1_4 = D_80108220;
        var_s1_2 = 0;
        if ((s32) M2C_FIELD(D_80108220, u8 *, 0x6D6) > 0) {
            do {
                temp_a0 = var_s1_2 << 5;
                if (var_s1_2 == M2C_FIELD(D_80096A0C, u8 *, 0x2950)) {
                    var_a0_2 = temp_a0 + 0x30C + temp_v1_4;
                    var_a1 = 0xFF;
                    var_a2 = 0xFF;
                } else {
                    var_a0_2 = temp_a0 + 0x30C + D_80108220;
                    var_a1 = 0xB4;
                    var_a2 = 0xB4;
                }
                func_800577C0(var_a0_2, var_a1, var_a2, 0xFF);
                temp_s0_4 = (var_s1_2 << 5) + 0x30C;
                func_800578C4(temp_s0_4 + D_80108220, (s16) sp26, 0);
                func_80057B60(func_800E8B6C(var_s1_2), temp_s0_4 + D_80108220, 0);
                var_s2 = 0;
                temp_s4 = var_s1_2 * 0x14;
loop_43:
                if (var_s2 < func_800E89D0(var_s1_2)) {
                    var_s3 = func_800E8BDC(temp_fp, var_s1_2, var_s2);
                    var_s0_2 = var_s2 << 5;
                    if (var_s1_2 == M2C_FIELD(D_80096A0C, u8 *, 0x2950)) {
                        var_v0_3 = arg2 + var_s0_2;
                        if ((var_s2 == M2C_FIELD(D_80096A0C, u8 *, 0x2951)) && ((temp_v1_5 = M2C_FIELD(D_80108220, u8 *, 0x6D4), (temp_v1_5 == 0)) || ((var_v0_3 = arg2 + var_s0_2, (temp_v1_5 == 1)) && (var_v0_3 = arg2 + var_s0_2, (func_800F557C_code_800F4F08() == 0))))) {
                            var_s3 = 3;
                            var_s0_2 = var_s2 << 5;
                            goto block_50;
                        }
                    } else {
block_50:
                        var_v0_3 = arg2 + var_s0_2;
                    }
                    func_800F5480_code_800F4F08(0, (s16) (var_v0_3 + 0x8F), (s16) (temp_s4 + 0x38));
                    if (var_s3 != 3) {
                        temp_a1 = var_s0_2 + (arg2 - 8) + 0x98;
                        temp_a2 = temp_s4 + 0x37;
                        if ((u32) (M2C_FIELD(D_80096A0C, u8 *, 0x70) - 1) < 2U) {
                            var_a1_2 = temp_a1 << 0x10;
                            var_a2_2 = temp_a2 << 0x10;
                            var_a0_3 = 1;
                        } else {
                            var_a1_2 = temp_a1 << 0x10;
                            var_a2_2 = temp_a2 << 0x10;
                            var_a0_3 = (var_s3 + 2) & 0xFF;
                        }
                        func_800F5480_code_800F4F08(var_a0_3, (s16) (var_a1_2 >> 0x10), (s16) (var_a2_2 >> 0x10));
                    }
                    var_s2 += 1;
                    goto loop_43;
                }
                var_s1_2 += 1;
            } while ((s32) var_s1_2 < (s32) M2C_FIELD(D_80108220, u8 *, 0x6D6));
        }
    }
    if ((func_800F844C_code_800F784C(M2C_FIELD(D_80108220, u8 *, 0x6D4) == 2) & 0xFF) || (D_801083AA != 0)) {
        if (M2C_FIELD(D_80108220, u8 *, 0xFF2) != 0) {
            D_800AD1B0 = 1;
            goto block_92;
        }
        if (M2C_FIELD(D_80108220, u8 *, 0x6D8) == 0) {
            M2C_FIELD(D_80108220, u8 *, 0x6D8) = 1U;
            M2C_FIELD(D_80096A0C, u8 *, 0x2951) = (u8) (M2C_FIELD(D_80096A0C, u8 *, 0x2951) + 1);
        }
        temp_a0_2 = M2C_FIELD(D_80108220, u8 *, 0x6D4);
        if (temp_a0_2 == 2) {
            D_80108225 = 1;
            if (((u8) M2C_FIELD(D_80096A0C, u8 *, 0x2950) >= 3U) && (M2C_FIELD(D_80096A0C, u8 *, 0x70) != temp_a0_2) && ((u32) (M2C_FIELD(D_80096A0C, u8 *, 0x71) - 1) >= 2U) && (M2C_FIELD(D_80096A0C, s16 *, 0x34C0) < 2)) {
                D_80108338 = 1;
                M2C_FIELD(D_80096A0C, s16 *, 0x34C0) = 2;
            }
            switch (D_801083AA) {                   /* switch 2 */
            case 0:                                 /* switch 2 */
                if (D_80108338 != 0) {
                    func_800572EC(D_80108220 + 0x6D9, 3, 0xF, 0, 0, 0x140, 1);
                    D_801083AA = 1;
                    D_801083AC = 0;
                } else {
                    func_800F784C_code_800F784C(0xC, 1, 1);
                    func_800572EC(D_80108220 + 0x6D9, 3, 0xF, 0, 0, 0x140, 1);
                }
                break;
            case 1:                                 /* switch 2 */
                if (!(func_800570B8(M2C_FIELD(D_80108220, u8 *, 0x6D9), 1) & 0xFF)) {
                    D_801083AA = 2;
                }
                break;
            case 2:                                 /* switch 2 */
                func_800572EC(D_80108220 + 0x6D9, 2, 0xF, 0, 0x140, 0, 1);
                D_801083AA = 3;
                break;
            case 3:                                 /* switch 2 */
                if (!(func_800570B8(M2C_FIELD(D_80108220, u8 *, 0x6D9), 1) & 0xFF)) {
                    D_801083AA = 4;
                }
                break;
            case 4:                                 /* switch 2 */
                D_801083AC += 1;
                if ((u16) D_801083AC >= 0x5BU) {
                    func_800572EC(D_80108220 + 0x6D9, 3, 0xF, 0, 0, 0x140, 1);
                    D_801083AA = 5;
                }
                break;
            case 5:                                 /* switch 2 */
                if (!(func_800570B8(M2C_FIELD(D_80108220, u8 *, 0x6D9), 1) & 0xFF)) {
                    D_801083AA = 0;
                    func_800F784C_code_800F784C(0xC, 1, 1);
                }
                break;
            }
            if ((u16) D_801083AA >= 2U) {
                M2C_FIELD(D_80108220, s8 *, 0x1AB) = 0;
                func_80057B60(&D_800CE504, D_80108220 + 0x18C, 0);
                M2C_FIELD(D_80108220, s8 *, 0x1AB) = 1;
            }
        } else {
            temp_s0_5 = M2C_FIELD(D_80096A0C, u8 *, 0x2951);
            if ((s32) temp_s0_5 >= func_800E89D0(M2C_FIELD(D_80096A0C, u8 *, 0x2950), 1)) {
                var_s1_3 = 0;
                if (M2C_FIELD(D_80096A0C, u8 *, 0x70) == 0) {
loop_89:
                    if (var_s1_3 < func_800E89D0(M2C_FIELD(D_80096A0C, u8 *, 0x2950))) {
                        temp_ret = func_800E8A18(M2C_FIELD(D_80096A0C, u8 *, 0x2950), var_s1_3);
                        temp_a1_2 = temp_fp + (temp_ret / 10);
                        M2C_FIELD(temp_a1_2, u8 *, 0x392) = (u8) (M2C_FIELD(temp_a1_2, u8 *, 0x392) | (1 << ((temp_ret % 10) - 1)));
                        var_s1_3 += 1;
                        goto loop_89;
                    }
                }
                func_800F7AF8_code_800F784C();
            } else {
block_92:
                func_800F784C_code_800F784C(0xC, 1, 1);
            }
            func_800572EC(D_80108220 + 0x6D9, 3, 0xF, 0, 0, 0x140, 1);
        }
    }
    M2C_FIELD(D_80108220, u8 *, 0x6D5) = (u8) ((M2C_FIELD(D_80108220, u8 *, 0x6D5) + 3) % 96);
}
