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

void func_80031B14(s32); /* matched callee */
s32 func_80034B90(s32); /* matched callee */
void func_800366C8(void); /* matched callee */
s32 func_800366F0(s32); /* matched callee */
s32 func_800570B8(s32); /* matched callee */
void func_800598D0(void); /* matched callee */
s32 func_80068454(void); /* matched callee */
s32 func_800684A0(void); /* matched callee */
void func_8022489C_code_80222D60(void *, s16, s16); /* matched callee */
s32 func_8023EB80_code_8022EED0(void); /* matched callee */
void func_80240FB8_code_8022EED0(void); /* matched callee */
s16 func_80057108(u8);                              /* extern */
M2C_UNK func_800572EC(); /* extern */
s32 func_800E6A94();                                /* extern */
M2C_UNK func_800E6C9C(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_8023E1F8_code_8022EED0();              /* extern */
M2C_UNK func_8023E6F0_code_8022EED0(M2C_UNK);       /* extern */
M2C_UNK func_8023ED14_code_8022EED0();              /* extern */
M2C_UNK func_8023EF94_code_8022EED0(u8);            /* extern */
s32 func_8023F3A8_code_8022EED0(M2C_UNK, M2C_UNK *); /* extern */
s32 func_8023F690_code_8022EED0(M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_8023F988_code_8022EED0(s8, M2C_UNK *); /* extern */
M2C_UNK func_802401D4_code_8022EED0(s8);            /* extern */
M2C_UNK func_80241A88_code_8022EED0();              /* extern */
extern void *D_80096A0C;
extern s8 D_80096B18;
extern M2C_UNK D_800BC210;
extern s32 D_800BC5E8;
extern M2C_UNK D_800BC804;
extern M2C_UNK D_800BC805;
extern M2C_UNK D_800BC806;
extern M2C_UNK D_800BC807;
extern M2C_UNK D_800BCFA9;
extern M2C_UNK D_800BCFAA;
extern M2C_UNK D_800BCFAB;
extern s32 D_800BCFAC;
extern M2C_UNK D_800BCFAD;
extern M2C_UNK D_800BCFB5;
extern M2C_UNK D_800BCFB6;
extern M2C_UNK D_800BD09D;
extern M2C_UNK D_800BD09E;
extern M2C_UNK D_800BD09F;
extern u8 D_80247BC0;
extern u8 D_80247BC1;
extern s32 D_80247DC4;

s32 func_80242BBC(void) {
    M2C_UNK sp20;
    M2C_UNK var_a1;
    M2C_UNK var_a2;
    s32 *var_a0;
    s32 *var_a0_3;
    s32 *var_a0_5;
    s32 temp_a0;
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 var_a0_2;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s8 temp_v0_3;
    s8 temp_v0_4;
    s8 var_a0_4;
    s8 var_s0_2;
    s8 var_v0;
    u8 temp_s2;

    var_s2 = 1;
    if (((s32) M2C_FIELD(&D_800BD09E, u8 *, 0) < 0x1C) && ((s32) M2C_FIELD(&D_800BD09E, u8 *, 0) >= 0x1A)) {
        temp_v0 = func_800684A0();
        temp_v1 = temp_v0 ^ D_80247DC4;
        temp_v0_2 = temp_v0 & 0xFFFF;
        D_80247DC4 = temp_v0_2;
        var_s0 = temp_v1 & temp_v0_2;
        var_s1 = func_80068454();
    }
    if (M2C_FIELD(&D_800BD09E, u8 *, 0) != 0) {
        func_80241A88_code_8022EED0();
        var_s2 = func_800E6A94();
    }
    switch (M2C_FIELD(&D_800BD09E, u8 *, 0)) {
    case 0:
        D_80247BC1 = 1;
        func_800572EC(&D_800BCFAC, 2, 0x1E, 0, -0x80, 0, 1);
        func_800E6C9C(5, 3);
        func_80031B14(9);
        M2C_FIELD(&D_800BD09F, s8 *, 0) = 1;
        M2C_FIELD(&D_800BD09F, s8 *, -1) = 3;
        func_800366C8();
        return 0;
    case 5:
        temp_s2 = M2C_FIELD(&D_800BCFA9, u8 *, 0);
        M2C_FIELD(&D_800BCFA9, u8 *, 0) = (u8) M2C_FIELD(&D_800BCFA9, u8 *, -1);
        M2C_FIELD(&D_800BCFA9, u8 *, 0xF5) = 3U;
        func_800572EC((M2C_UNK *)((s8 *)&D_800BCFA9 + 3, 2, 0x1E, 0, -0x100, 0, 1));
        func_80031B14(9);
        var_v0 = 0x14;
        if (func_8023F3A8_code_8022EED0(1, &sp20) & 0xFF) {
            if (*((M2C_UNK *)((s8 *)&D_800BC807 + (M2C_FIELD(&D_800BCFA9, u8 *, 0) * 0x134))) == 5) {
                M2C_FIELD(&D_800BCFA9, s32 *, -0x9C1) = 1;
                M2C_FIELD(&D_800BCFA9, s8 *, 0xF6) = 0x1A;
            } else {
                var_v0 = 0x15;
                if (*((M2C_UNK *)((s8 *)&D_800BC807 + (M2C_FIELD(&D_800BCFA9, u8 *, 0) * 0x134))) == 4) {
                    M2C_FIELD(&D_800BCFA9, s8 *, 0xF6) = 0xD;
                } else {
                    goto block_13;
                }
            }
        } else {
block_13:
            M2C_FIELD(&D_800BD09F, s8 *, 0) = var_v0;
        }
        if (M2C_FIELD(&D_800BCFB5, u8 *, 0) == 0) {
            if (((M2C_FIELD(&D_800BCFB5, u8 *, 0xEA) == 0x14) | (M2C_FIELD(&D_800BCFB5, u8 *, 0xEA) == 0x1A)) != 0) {
                if ((*((M2C_UNK *)((s8 *)&D_800BC804 + ((s8) temp_s2 * 0x134))) != 0) && (func_800366F0((s32) (s8) temp_s2) >= 8)) {
                    var_a0 = &D_800BCFB5 - 7;
                    var_a1 = 0;
                    var_a2 = 0xF;
block_132:
                    func_800572EC(var_a0, var_a1, var_a2, 0);
                    return 0;
                }
                /* Duplicate return node #154. Try simplifying control flow for better match */
                return 0;
            }
        default:
block_153:
            /* Duplicate return node #154. Try simplifying control flow for better match */
            return 0;
        }
        return 0;
    case 6:
        M2C_FIELD(&D_800BCFA9, u8 *, 0) = (u8) M2C_FIELD(&D_800BCFA9, u8 *, -1);
        M2C_FIELD(&D_800BCFA9, s8 *, 0xF6) = 0xD;
        M2C_FIELD(&D_800BCFA9, u8 *, 0xF5) = 3U;
        func_800572EC((M2C_UNK *)((s8 *)&D_800BCFA9 + 3, 2, 0x1E, 0, -0x100, 0, 1));
        func_80031B14(9);
        if ((M2C_FIELD(&D_800BCFA9, u8 *, 0xC) == 0) && (*((M2C_UNK *)((s8 *)&D_800BC804 + (M2C_FIELD(&D_800BCFA9, u8 *, 0) * 0x134))) != 0) && (func_800366F0((s32) M2C_FIELD(&D_800BCFA9, u8 *, 0)) >= 8)) {
            var_a0 = &D_800BCFA9 + 5;
            var_a1 = 0;
            var_a2 = 0xF;
            goto block_132;
        }
        /* Duplicate return node #154. Try simplifying control flow for better match */
        return 0;
    case 24:
        M2C_FIELD(&D_800BD09E, u8 *, 0) = 3U;
        M2C_FIELD(&D_800BD09E, s8 *, 1) = 0x19;
        func_800572EC(&D_800BD09E - 0xF2, 2, 0x1E, 0, -0x100, 0, 1);
        var_a0_2 = 9;
block_152:
        func_80031B14(var_a0_2);
        goto block_153;
    case 7:
        M2C_FIELD(&D_800BD09E, u8 *, 0) = 3U;
        M2C_FIELD(&D_800BD09E, s8 *, 1) = 0x16;
        func_800572EC(&D_800BD09E - 0xF2, 2, 0x1E, 0, -0x100, 0, 1);
        var_a0_2 = 9;
        goto block_152;
    case 8:
        M2C_FIELD(&D_800BD09E, u8 *, 0) = 3U;
        M2C_FIELD(&D_800BD09E, s8 *, 1) = 0x17;
        func_800572EC(&D_800BD09E - 0xF2, 2, 0x1E, 0, -0x100, 0, 1);
        var_a0_2 = 9;
        goto block_152;
    case 3:
    case 4:
        if (!(func_800570B8((s32) M2C_FIELD(&D_800BCFAC, u8 *, 0)) & 0xFF) && (var_s2 & 0xFF)) {
            M2C_FIELD(&D_800BCFAC, u8 *, 0xF2) = (u8) M2C_FIELD(&D_800BCFAC, u8 *, 0xF3);
        }
        /* Duplicate return node #154. Try simplifying control flow for better match */
        return 0;
    case 1:
        M2C_FIELD(&D_800BC5E8, s32 *, 0) = 1;
        if (func_8023F690_code_8022EED0(1, &sp20) & 0xFF) {
            M2C_FIELD(&D_800BC5E8, u8 *, 0x9C1) = (u8) M2C_FIELD(&D_800BC5E8, u8 *, 0x9C0);
            M2C_FIELD(&D_800BC5E8, u8 *, 0xAB6) = 5U;
            if (*((M2C_UNK *)((s8 *)&D_800BC807 + (M2C_FIELD(&D_800BC5E8, u8 *, 0x9C1) * 0x134))) == 5) {
                M2C_FIELD(&D_800BC5E8, s8 *, 0xAB7) = 0x1A;
                M2C_FIELD(&D_800BC5E8, u8 *, 0xAB6) = 3U;
                var_a0 = &D_800BC5E8 + 0x9C4;
                var_a1 = 2;
                var_a2 = 0x1E;
                goto block_132;
            }
            temp_a0 = M2C_FIELD(&D_800BCFA9, u8 *, 0) * 0x134;
            if (*((M2C_UNK *)((s8 *)&D_800BC807 + temp_a0)) == 2) {
                *((M2C_UNK *)((s8 *)&D_800BC807 + temp_a0)) = 1;
                return 0;
            }
            /* Duplicate return node #154. Try simplifying control flow for better match */
            return 0;
        }
        M2C_FIELD(&D_800BD09F, s8 *, 0) = 0x14;
        M2C_FIELD(&D_800BD09F, s8 *, -1) = 3;
        var_a0 = &D_800BD09F - 0xF3;
        var_a1 = 2;
        var_a2 = 0x1E;
        goto block_132;
    case 2:
        D_80096B18 = 0;
        /* fallthrough */
    case 42:
        return 1;
    case 29:
        func_800598D0();
        return 1;
    case 28:
        M2C_FIELD(&D_800BC5E8, s32 *, 0) = 0;
        M2C_FIELD(&D_800BC5E8, u8 *, 0xAB5) = (u8) M2C_FIELD(&D_800BC5E8, u8 *, 0xAB6);
        M2C_FIELD(&D_800BC5E8, s8 *, 0xAB7) = 0x1B;
        M2C_FIELD(&D_800BC5E8, u8 *, 0xAB6) = 3U;
        func_80031B14(0xA);
        var_a0 = &D_800BC5E8 + 0x9C4;
        var_a1 = 2;
        var_a2 = 0x1E;
        goto block_132;
    case 27:
        if ((var_s0 & 0x200) || (var_v0_2 = var_s0 & 0x100, ((var_s1 & 4) != 0))) {
            M2C_FIELD(&D_800BC5E8, s32 *, 0) -= 1;
            var_v0_2 = var_s0 & 0x100;
        }
        if ((var_v0_2 != 0) || (var_s1 & 8)) {
            M2C_FIELD(&D_800BC5E8, s32 *, 0) += 1;
        }
        if (M2C_FIELD(&D_800BC5E8, s32 *, 0) < 0) {
            M2C_FIELD(&D_800BC5E8, s32 *, 0) = 0;
        }
        if (M2C_FIELD(&D_800BC5E8, s32 *, 0) >= 2) {
            M2C_FIELD(&D_800BC5E8, s32 *, 0) = 1;
        }
        var_v0_3 = var_s0 & 0x9000;
        if (M2C_FIELD(&D_800BC5E8, s32 *, 0) != M2C_FIELD(&D_800BC5E8, s32 *, 0)) {
            func_80031B14(0);
            var_v0_3 = var_s0 & 0x9000;
        }
        if (var_v0_3 != 0) {
            func_80031B14(6);
            if (M2C_FIELD(&D_800BC5E8, s32 *, 0) != 0) {
                if (M2C_FIELD(&D_800BC5E8, s32 *, 0) == 1) {
block_107:
                    func_800572EC(&D_800BCFAC, 3, 0x1E, 0, 0x100, 1);
                    func_80031B14(0xA);
                    M2C_FIELD(&D_800BD09D, u8 *, 0) = (u8) M2C_FIELD(&D_800BD09D, u8 *, 1);
                    M2C_FIELD(&D_800BD09D, u8 *, 1) = 4U;
                    M2C_FIELD(&D_800BD09D, s8 *, 2) = 0x28;
                    goto block_153;
                }
                return 0;
            }
            M2C_FIELD(&D_800BC5E8, s32 *, 0) = 0;
            func_800366C8();
            M2C_FIELD(&D_800BC5E8, u8 *, 0xAB5) = (u8) M2C_FIELD(&D_800BC5E8, u8 *, 0xAB6);
            M2C_FIELD(&D_800BC5E8, s8 *, 0xAB7) = 1;
            M2C_FIELD(&D_800BC5E8, u8 *, 0xAB6) = 4U;
block_150:
            var_a0_3 = &D_800BCFAC;
block_151:
            func_800572EC(var_a0_3, 3, 0x1E, 0);
            var_a0_2 = 0xA;
            goto block_152;
        }
        /* Duplicate return node #154. Try simplifying control flow for better match */
        return 0;
    case 34:
        M2C_FIELD(&D_800BD09D, u8 *, 0) = (u8) M2C_FIELD(&D_800BD09D, u8 *, 1);
        M2C_FIELD(&D_800BD09D, s8 *, 2) = 0x20;
        M2C_FIELD(&D_800BD09D, u8 *, 1) = 3U;
        func_80031B14(0xA);
        var_a0 = &D_800BD09D - 0xF1;
        var_a1 = 2;
        var_a2 = 0x1E;
        goto block_132;
    case 35:
        M2C_FIELD(&D_800BD09D, u8 *, 0) = (u8) M2C_FIELD(&D_800BD09D, u8 *, 1);
        M2C_FIELD(&D_800BD09D, s8 *, 2) = 0x21;
        M2C_FIELD(&D_800BD09D, u8 *, 1) = 3U;
        func_80031B14(0xA);
        var_a0 = &D_800BD09D - 0xF1;
        var_a1 = 2;
        var_a2 = 0x1E;
        goto block_132;
    case 32:
    case 33:
        func_800366C8();
        func_800572EC(&D_800BCFAC, 3, 0x1E, 0, 0, 0x100, 1);
        func_80031B14(0xA);
        M2C_FIELD(&D_800BD09D, u8 *, 0) = (u8) M2C_FIELD(&D_800BD09D, u8 *, 1);
        M2C_FIELD(&D_800BD09D, u8 *, 1) = 4U;
        M2C_FIELD(&D_800BD09D, s8 *, 2) = 1;
        goto block_153;
    case 30:
        if (D_80247BC0 != 0) {
            func_800572EC(&D_800BCFAC, 3, 0x1E, 0, 0, 0x100, 1);
            func_80031B14(0xA);
            M2C_FIELD(&D_800BD09D, u8 *, 0) = (u8) M2C_FIELD(&D_800BD09D, u8 *, 1);
            M2C_FIELD(&D_800BD09D, u8 *, 1) = 4U;
            M2C_FIELD(&D_800BD09D, s8 *, 2) = 0x22;
        } else {
            func_800572EC(&D_800BCFAC, 3, 0x1E, 0, 0, 0x100, 1);
            func_80031B14(0xA);
            M2C_FIELD(&D_800BD09D, u8 *, 0) = (u8) M2C_FIELD(&D_800BD09D, u8 *, 1);
            M2C_FIELD(&D_800BD09D, u8 *, 1) = 4U;
            M2C_FIELD(&D_800BD09D, s8 *, 2) = 0x23;
        }
        goto block_153;
    case 31:
        D_80247BC1 = 0;
        M2C_FIELD(&D_800BD09D, u8 *, 0) = (u8) M2C_FIELD(&D_800BD09D, u8 *, 1);
        M2C_FIELD(&D_800BD09D, s8 *, 2) = 0x1E;
        M2C_FIELD(&D_800BD09D, u8 *, 1) = 3U;
        func_80031B14(0xA);
        var_a0 = &D_800BD09D - 0xF1;
        var_a1 = 2;
        var_a2 = 0x1E;
        goto block_132;
    case 41:
        M2C_FIELD(&D_800BD09D, u8 *, 0) = (u8) M2C_FIELD(&D_800BD09D, u8 *, 1);
        M2C_FIELD(&D_800BD09D, s8 *, 2) = 0x2A;
        M2C_FIELD(&D_800BD09D, u8 *, 1) = 4U;
        var_a0_3 = &D_800BD09D - 0xF1;
        goto block_151;
    case 40:
        M2C_FIELD(&D_800BD09D, u8 *, 0) = (u8) M2C_FIELD(&D_800BD09D, u8 *, 1);
        M2C_FIELD(&D_800BD09D, s8 *, 2) = 0x29;
        M2C_FIELD(&D_800BD09D, u8 *, 1) = 3U;
        func_80031B14(0xA);
        var_a0 = &D_800BD09D - 0xF1;
        var_a1 = 2;
        var_a2 = 0x1E;
        goto block_132;
    case 26:
        if ((var_s0 & 0x200) || (var_v0_4 = var_s0 & 0x100, ((var_s1 & 4) != 0))) {
            M2C_FIELD(&D_800BC5E8, s32 *, 0) -= 1;
            var_v0_4 = var_s0 & 0x100;
        }
        if ((var_v0_4 != 0) || (var_s1 & 8)) {
            M2C_FIELD(&D_800BC5E8, s32 *, 0) += 1;
        }
        if (D_80247BC1 != 0) {
            if (M2C_FIELD(&D_800BC5E8, s32 *, 0) < 0) {
                M2C_FIELD(&D_800BC5E8, s32 *, 0) = 0;
            }
            if (M2C_FIELD(&D_800BC5E8, s32 *, 0) >= 3) {
                M2C_FIELD(&D_800BC5E8, s32 *, 0) = 2;
            }
        } else {
            if (M2C_FIELD(&D_800BC5E8, s32 *, 0) < 0) {
                M2C_FIELD(&D_800BC5E8, s32 *, 0) = 0;
            }
            if (M2C_FIELD(&D_800BC5E8, s32 *, 0) >= 2) {
                M2C_FIELD(&D_800BC5E8, s32 *, 0) = 1;
            }
        }
        var_v0_5 = var_s0 & 0x9000;
        if (M2C_FIELD(&D_800BC5E8, s32 *, 0) != M2C_FIELD(&D_800BC5E8, s32 *, 0)) {
            func_80031B14(0);
            var_v0_5 = var_s0 & 0x9000;
        }
        if (var_v0_5 != 0) {
            func_80031B14(6);
            if (M2C_FIELD(&D_800BC5E8, s32 *, 0) != 1) {
                if (M2C_FIELD(&D_800BC5E8, s32 *, 0) >= 2) {
                    if (M2C_FIELD(&D_800BC5E8, s32 *, 0) != 2) {
                        return 0;
                    }
                    func_800366C8();
                    M2C_FIELD(&D_800BD09D, u8 *, 0) = (u8) M2C_FIELD(&D_800BD09D, u8 *, 1);
                    M2C_FIELD(&D_800BD09D, s8 *, 2) = 1;
                    M2C_FIELD(&D_800BD09D, u8 *, 1) = 4U;
                    var_a0_3 = &D_800BD09D - 0xF1;
                    goto block_151;
                }
                if (M2C_FIELD(&D_800BC5E8, s32 *, 0) != 0) {
                    return 0;
                }
                if (func_80034B90((s32) M2C_FIELD(&D_800BCFA9, u8 *, 0)) == 0) {
                    D_80247BC0 = 1;
                    func_800572EC(&D_800BCFAC, 3, 0x1E, 0, 0, 0x100, 1);
                } else {
                    D_80247BC0 = 0;
                    func_800572EC(&D_800BCFAC, 3, 0x1E, 0, 0, 0x100, 1);
                }
                func_80031B14(0xA);
                M2C_FIELD(&D_800BD09D, u8 *, 0) = (u8) M2C_FIELD(&D_800BD09D, u8 *, 1);
                M2C_FIELD(&D_800BD09D, u8 *, 1) = 4U;
                M2C_FIELD(&D_800BD09D, s8 *, 2) = 0x1F;
                goto block_153;
            }
            if (D_80247BC1 == 0) {
                goto block_107;
            }
            M2C_FIELD(&D_800BD09D, u8 *, 0) = (u8) M2C_FIELD(&D_800BD09D, u8 *, 1);
            M2C_FIELD(&D_800BD09D, s8 *, 2) = 0x1C;
            M2C_FIELD(&D_800BD09D, u8 *, 1) = 4U;
            var_a0_3 = &D_800BD09D - 0xF1;
            goto block_151;
            goto block_153;
        }
        /* Duplicate return node #154. Try simplifying control flow for better match */
        return 0;
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 20:
    case 25:
        if (M2C_FIELD(&D_800BD09E, u8 *, 0) == 0x14) {
            if (func_8023F3A8_code_8022EED0(1, &sp20) & 0xFF) {
                M2C_FIELD(&D_800BD09E, u8 *, -0xF6) = (u8) M2C_FIELD(&D_800BD09E, u8 *, -0xF5);
                M2C_FIELD(&D_800BD09E, u8 *, -1) = (u8) M2C_FIELD(&D_800BD09E, u8 *, 0);
                M2C_FIELD(&D_800BD09E, s8 *, 1) = 5;
                M2C_FIELD(&D_800BD09E, u8 *, 0) = 4U;
                goto block_118;
            }
        } else if (func_8023F690_code_8022EED0(1, &sp20) & 0xFF) {
            if (M2C_FIELD(&D_800BCFA9, u8 *, 0) != M2C_FIELD(&D_800BCFA9, u8 *, -1)) {
                M2C_FIELD(&D_800BCFA9, u8 *, 0xF4) = (u8) M2C_FIELD(&D_800BCFA9, u8 *, 0xF5);
                var_a0_4 = 6;
                if (*((M2C_UNK *)((s8 *)&D_800BC807 + (M2C_FIELD(&D_800BCFA9, u8 *, -1) * 0x134))) == 1) {
                    var_a0_4 = 5;
                }
                M2C_FIELD(&D_800BCFA9, s8 *, 0xF6) = var_a0_4;
                M2C_FIELD(&D_800BD09E, u8 *, 0) = 4U;
                var_a0_5 = &D_800BD09E - 0xF2;
                goto block_119;
            }
        } else {
            M2C_FIELD(&D_800BD09D, u8 *, 0) = (u8) M2C_FIELD(&D_800BD09D, u8 *, 1);
            M2C_FIELD(&D_800BD09D, s8 *, 2) = 5;
            M2C_FIELD(&D_800BD09D, u8 *, 1) = 4U;
block_118:
            var_a0_5 = &D_800BCFAC;
block_119:
            func_800572EC(var_a0_5, 3, 0x1E, 0);
        }
        func_80240FB8_code_8022EED0();
        return 0;
    case 16:
        if (func_8023EB80_code_8022EED0() & 0xFF) {
            func_8023E1F8_code_8022EED0();
            func_8023E6F0_code_8022EED0(1);
            return 0;
        }
        /* Duplicate return node #154. Try simplifying control flow for better match */
        return 0;
    case 17:
        if (func_8023EB80_code_8022EED0() & 0xFF) {
            func_8023E1F8_code_8022EED0();
            if ((s32) M2C_FIELD(&D_800BCFAA, u8 *, 0) < (*((M2C_UNK *)((s8 *)&D_800BC805 + (M2C_FIELD(&D_800BCFAA, u8 *, -1) * 0x134))) - 1)) {
                M2C_FIELD(&D_800BCFAA, u8 *, 0) = (u8) (M2C_FIELD(&D_800BCFAA, u8 *, 0) + 1);
                if (M2C_FIELD(D_80096A0C, u8 *, 0x84) == 8) {
                    M2C_FIELD(&D_800BCFAA, s8 *, 0xF4) = 0xE;
                } else {
                    func_8023F988_code_8022EED0((s8) M2C_FIELD(&D_800BCFAA, u8 *, 0), &D_800BCFAA);
                    M2C_FIELD(&D_800BCFAA, s8 *, 0xF4) = 0x11;
                }
                goto block_153;
            }
            M2C_FIELD(&D_800BD09E, u8 *, 0) = 0xEU;
            return 0;
        }
        /* Duplicate return node #154. Try simplifying control flow for better match */
        return 0;
    case 18:
        if (func_800570B8((s32) M2C_FIELD(&D_800BCFAD, u8 *, 0)) & 0xFF) {
            func_8022489C_code_80222D60((M2C_FIELD(&D_800BCFAD, u8 *, -2) * 0x38) + (&D_800BCFAD - 0xD9D), func_80057108(M2C_FIELD(&D_800BCFAD, u8 *, 0)), 0);
            return 0;
        }
        M2C_FIELD(&D_800BD09E, u8 *, 0) = 0x13U;
        var_a0 = &D_800BD09E - 0xF1;
        var_a1 = 0;
        var_a2 = 0xC;
        goto block_132;
    case 19:
        if (((s32) M2C_FIELD(&D_800BCFAB, u8 *, 0) < (M2C_FIELD(D_80096A0C, u8 *, 0x84) - 1)) && (func_800570B8((s32) M2C_FIELD(&D_800BCFAB, u8 *, 2)) & 0xFF)) {
            temp_v0_3 = M2C_FIELD(&D_800BCFAB, u8 *, 0) + 1;
            var_s0_2 = temp_v0_3;
            temp_s1 = func_80057108(M2C_FIELD(&D_800BCFAB, u8 *, 2)) << 0x10;
            if (temp_v0_3 < (s32) M2C_FIELD(D_80096A0C, u8 *, 0x84)) {
                var_v0_6 = var_s0_2 << 0x18;
                do {
                    func_8022489C_code_80222D60(((var_v0_6 >> 0x18) * 0x38) + &D_800BC210, 0, (s16) (temp_s1 >> 0x10));
                    temp_v0_4 = var_s0_2 + 1;
                    var_s0_2 = temp_v0_4;
                    var_v0_6 = var_s0_2 << 0x18;
                } while (temp_v0_4 < (s32) M2C_FIELD(D_80096A0C, u8 *, 0x84));
                return 0;
            }
            goto block_153;
        }
        func_8023ED14_code_8022EED0();
        return 0;
    case 21:
        func_8023EF94_code_8022EED0(M2C_FIELD(&D_800BCFA9, u8 *, 0));
        M2C_FIELD(&D_800BCFA9, u8 *, 0xF4) = (u8) M2C_FIELD(&D_800BCFA9, u8 *, 0xF5);
        M2C_FIELD(&D_800BCFA9, u8 *, 0xF5) = 4U;
        M2C_FIELD(&D_800BCFA9, s8 *, 0xF6) = 6;
        var_a0_3 = &D_800BCFA9 + 3;
        goto block_151;
    case 22:
        if (M2C_FIELD(&D_800BCFB5, u8 *, 0) != 0) {
            *((M2C_UNK *)((s8 *)&D_800BC806 + (M2C_FIELD(&D_800BCFB5, u8 *, -0xC) * 0x134))) = 2;
            *((M2C_UNK *)((s8 *)&D_800BC807 + (M2C_FIELD(&D_800BCFB5, u8 *, -0xC) * 0x134))) = 2;
            *((M2C_UNK *)((s8 *)&D_800BC804 + (M2C_FIELD(&D_800BCFB5, u8 *, -0xC) * 0x134))) = 0x10;
            *((M2C_UNK *)((s8 *)&D_800BC805 + (M2C_FIELD(&D_800BCFB5, u8 *, -0xC) * 0x134))) = 0;
            M2C_FIELD(&D_800BCFB5, u8 *, 0xEA) = 6U;
        } else {
            M2C_FIELD(&D_800BD09F, s8 *, 0) = 8;
        }
        M2C_FIELD(&D_800BD09D, u8 *, 0) = (u8) M2C_FIELD(&D_800BD09D, u8 *, 1);
        M2C_FIELD(&D_800BD09D, u8 *, 1) = 4U;
        var_a0_3 = &D_800BD09D - 0xF1;
        goto block_151;
    case 38:
        M2C_FIELD(&D_800BD09E, u8 *, 0) = 3U;
        M2C_FIELD(&D_800BD09E, s8 *, 1) = 0x27;
        func_800572EC(&D_800BD09E - 0xF2, 2, 0x1E, 0, -0x100, 0, 1);
        var_a0_2 = 9;
        goto block_152;
    case 39:
        M2C_FIELD(&D_800BD09D, u8 *, 0) = (u8) M2C_FIELD(&D_800BD09D, u8 *, 1);
        M2C_FIELD(&D_800BD09D, s8 *, 2) = 2;
        M2C_FIELD(&D_800BD09D, u8 *, 1) = 3U;
        func_800572EC(&D_800BD09D - 0xF1, 3, 0x1E, 0, 0, 0x100, 1);
        func_800E6C9C(6, 3);
        var_a0_2 = 0xA;
        goto block_152;
    case 36:
        M2C_FIELD(&D_800BD09E, u8 *, 0) = 3U;
        M2C_FIELD(&D_800BD09E, s8 *, 1) = 0x25;
        func_800572EC(&D_800BD09E - 0xF2, 2, 0x1E, 0, -0x100, 0, 1);
        var_a0_2 = 9;
        goto block_152;
    case 37:
        func_802401D4_code_8022EED0(M2C_FIELD(&D_800BCFB6, s8 *, 0));
        M2C_FIELD(&D_800BCFB6, u8 *, 0xE7) = (u8) M2C_FIELD(&D_800BCFB6, u8 *, 0xE8);
        M2C_FIELD(&D_800BCFB6, s8 *, 0xE9) = 2;
        M2C_FIELD(&D_800BCFB6, u8 *, 0xE8) = 3U;
        func_800572EC(&D_800BCFB6 - 0xA, 3, 0x1E, 0, 0, 0x100, 1);
        func_800E6C9C(6, 3);
        var_a0_2 = 0xA;
        goto block_152;
    case 23:
        func_802401D4_code_8022EED0(M2C_FIELD(&D_800BCFB6, s8 *, 0));
        M2C_FIELD(&D_800BCFB6, s8 *, 0xE9) = 0x24;
        M2C_FIELD(&D_800BCFB6, u8 *, 0xE7) = (u8) M2C_FIELD(&D_800BCFB6, u8 *, 0xE8);
        M2C_FIELD(&D_800BCFB6, u8 *, 0xE8) = 4U;
        goto block_150;
    }
}
