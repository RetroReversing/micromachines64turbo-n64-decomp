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
s32 func_800570B8(s32); /* matched callee */
s32 func_80068454(void); /* matched callee */
s32 func_800684A0(void); /* matched callee */
void func_80238BB0_code_8022EED0(void); /* matched callee */
s32 func_800364FC(u8);                              /* extern */
M2C_UNK func_800572EC(); /* extern */
s32 func_800E6A94();                                /* extern */
M2C_UNK func_800E6C9C(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_80238C30_code_8022EED0();              /* extern */
s32 func_8023FE5C_code_8022EED0(u8);                /* extern */
extern void *D_80096A0C;
extern s8 D_80096B18;
extern s32 D_800BBE38;
extern M2C_UNK D_800BBF04;
extern u8 D_800BBF05;
extern M2C_UNK D_800BBF06;
extern M2C_UNK D_800BBF07;
extern M2C_UNK D_800BBF08;
extern s32 D_800BBF0C;
extern u8 D_800BBF0D;
extern M2C_UNK D_800BBF0E;
extern u8 D_80247A90;
extern s32 D_80247A94;
extern M2C_UNK D_8025A7B0;
extern s32 D_8025A7B4;

s32 func_802397E8_code_8022EED0(void) {
    s32 *var_a0;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 var_s1;
    s32 var_s4;
    s32 var_v0;
    s32 var_v0_10;
    s32 var_v0_11;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_7;
    s32 var_v0_8;
    s32 var_v0_9;
    u8 temp_s0_2;
    u8 temp_v0_3;
    void *temp_v1_2;

    temp_v0 = func_800684A0();
    temp_v0_2 = temp_v0 ^ D_80247A94;
    temp_v1 = temp_v0 & 0xFFFF;
    D_80247A94 = temp_v1;
    temp_s0 = temp_v0_2 & temp_v1;
    temp_s1 = func_80068454();
    temp_s2 = func_800E6A94();
    switch (D_800BBF05) {
    case 0:
        if (!(func_800570B8((s32) M2C_FIELD(&D_800BBF0C, u8 *, 0)) & 0xFF) && (temp_s2 & 0xFF)) {
            M2C_FIELD(&D_800BBF0C, u8 *, -7) = 8U;
        }
    default:
block_129:
        func_80238C30_code_8022EED0();
        return 0;
    case 8:
        if ((temp_s0 & 0x200) || (var_v0 = temp_s0 & 0x100, ((temp_s1 & 4) != 0))) {
            var_v0 = temp_s0 & 0x100;
            if (D_800BBF0D == 0) {
                func_80031B14(0);
                D_800BBF0D = 1;
                var_v0 = temp_s0 & 0x100;
            }
        }
        if ((var_v0 != 0) || (var_v0_2 = temp_s0 & 0x9000, ((temp_s1 & 8) != 0))) {
            var_v0_2 = temp_s0 & 0x9000;
            if (D_800BBF0D != 0) {
                func_80031B14(0);
                D_800BBF0D = 0;
                var_v0_2 = temp_s0 & 0x9000;
            }
        }
        if (var_v0_2 != 0) {
            func_80031B14(6);
            M2C_FIELD(&D_800BBF04, u8 *, 0) = (u8) M2C_FIELD(&D_800BBF04, u8 *, 1);
            M2C_FIELD(&D_800BBF04, u8 *, 1) = 6U;
            if (M2C_FIELD(&D_800BBF04, u8 *, 9) != 0) {
                M2C_FIELD(&D_800BBF04, s8 *, 2) = 0xA;
block_126:
                var_a0 = &D_800BBF0C;
block_127:
                func_800572EC(var_a0, 3, 0x1E, 0);
            } else {
                M2C_FIELD(&D_800BBF06, s8 *, 0) = 3;
                func_800572EC(&D_800BBF0C, 3, 0x1E, 0, 0, -0x140, 1);
            }
block_128:
            func_80031B14(0xA);
        }
        goto block_129;
    case 5:
        if (!(func_800570B8((s32) M2C_FIELD(&D_800BBF0C, u8 *, 0)) & 0xFF) && (temp_s2 & 0xFF)) {
            D_80096B18 = 0;
            return 1;
        }
        goto block_129;
    case 6:
        if (!(func_800570B8((s32) M2C_FIELD(&D_800BBF0C, u8 *, 0)) & 0xFF)) {
            if (M2C_FIELD(&D_800BBF0C, u8 *, -6) != 5) {
                func_800572EC(&D_800BBF0C, 2, 0x1E, 0, 0x140, 0, 1);
                func_80031B14(9);
                D_800BBF05 = 7;
            } else {
block_24:
                M2C_FIELD(&D_800BBF0C, u8 *, -7) = (u8) M2C_FIELD(&D_800BBF0C, u8 *, -6);
            }
        }
        goto block_129;
    case 7:
        if (!(func_800570B8((s32) M2C_FIELD(&D_800BBF0C, u8 *, 0)) & 0xFF)) {
            goto block_24;
        }
        goto block_129;
    case 14:
        M2C_FIELD(&D_800BBF04, u8 *, 0) = (u8) M2C_FIELD(&D_800BBF04, u8 *, 1);
        M2C_FIELD(&D_800BBF04, u8 *, 1) = 6U;
        M2C_FIELD(&D_800BBF04, s8 *, 2) = 5;
        func_800572EC((M2C_UNK *)((s8 *)&D_800BBF04 + 8), 3, 0x1E, 0, 0, -0x140, 1);
        func_800E6C9C(6, 3);
        goto block_128;
    case 3:
        if (M2C_FIELD(&D_800BBF08, u16 *, 2) != 0) {
            M2C_FIELD(&D_800BBF08, u16 *, 2) = (u16) (M2C_FIELD(&D_800BBF08, u16 *, 2) - 1);
        } else {
            func_80238BB0_code_8022EED0();
            func_800572EC(&D_800BBF0C, 3, 0x1E, 0, 0, -0x140, 1);
            func_800E6C9C(6, 3);
            func_80031B14(0xA);
            M2C_FIELD(&D_800BBF04, u8 *, 0) = (u8) M2C_FIELD(&D_800BBF04, u8 *, 1);
            M2C_FIELD(&D_800BBF04, u8 *, 1) = 6U;
            M2C_FIELD(&D_800BBF04, s8 *, 2) = 5;
        }
        goto block_129;
    case 1:
        if ((temp_s0 & 0x200) || (var_v0_3 = temp_s0 & 0x100, ((temp_s1 & 4) != 0))) {
            var_v0_3 = temp_s0 & 0x100;
            if (D_800BBF0D == 0) {
                func_80031B14(0);
                D_800BBF0D = 1;
                var_v0_3 = temp_s0 & 0x100;
            }
        }
        if ((var_v0_3 != 0) || (var_v0_4 = temp_s0 & 0x9000, ((temp_s1 & 8) != 0))) {
            var_v0_4 = temp_s0 & 0x9000;
            if (D_800BBF0D != 0) {
                func_80031B14(0);
                D_800BBF0D = 0;
                var_v0_4 = temp_s0 & 0x9000;
            }
        }
        if (var_v0_4 != 0) {
            func_80031B14(6);
            M2C_FIELD(&D_800BBF04, u8 *, 0) = (u8) M2C_FIELD(&D_800BBF04, u8 *, 1);
            M2C_FIELD(&D_800BBF04, u8 *, 1) = 6U;
            if (M2C_FIELD(&D_800BBF04, u8 *, 9) != 0) {
                M2C_FIELD(&D_800BBF04, s8 *, 2) = 2;
                M2C_FIELD(&D_800BBF04, s8 *, 3) = 0;
                M2C_FIELD(&D_800BBF04, s8 *, 4) = 0;
                goto block_126;
            }
            M2C_FIELD(&D_800BBF06, s8 *, 0) = 3;
            func_800572EC(&D_800BBF0C, 3, 0x1E, 0, 0, -0x140, 1);
            goto block_128;
        }
        goto block_129;
    case 15:
        func_800572EC(&D_800BBF0C, 3, 0x1E, 0, 0, -0x140, 1);
        func_80031B14(0xA);
        M2C_FIELD(&D_800BBF04, u8 *, 0) = (u8) M2C_FIELD(&D_800BBF04, u8 *, 1);
        M2C_FIELD(&D_800BBF04, u8 *, 1) = 6U;
        M2C_FIELD(&D_800BBF04, s8 *, 2) = 3;
        goto block_129;
    case 11:
        *(&D_8025A7B0 + D_8025A7B4) = 0;
        if (D_80247A90 != 0) {
            func_800572EC(&D_800BBF0C, 3, 0x1E, 0, 0, -0x140, 1);
            func_80031B14(0xA);
            M2C_FIELD(&D_800BBF04, u8 *, 0) = (u8) M2C_FIELD(&D_800BBF04, u8 *, 1);
            M2C_FIELD(&D_800BBF04, u8 *, 1) = 6U;
            M2C_FIELD(&D_800BBF04, s8 *, 2) = 0xC;
        } else {
            func_800572EC(&D_800BBF0C, 3, 0x1E, 0, 0, -0x140, 1);
            func_80031B14(0xA);
            M2C_FIELD(&D_800BBF04, u8 *, 0) = (u8) M2C_FIELD(&D_800BBF04, u8 *, 1);
            M2C_FIELD(&D_800BBF04, u8 *, 1) = 6U;
            M2C_FIELD(&D_800BBF04, s8 *, 2) = 0xD;
        }
        goto block_129;
    case 9:
        if ((temp_s0 & 0x200) || (var_v0_5 = temp_s0 & 0x100, ((temp_s1 & 4) != 0))) {
            M2C_FIELD(&D_800BBE38, s32 *, 0) -= 1;
            var_v0_5 = temp_s0 & 0x100;
        }
        if ((var_v0_5 != 0) || (temp_s1 & 8)) {
            M2C_FIELD(&D_800BBE38, s32 *, 0) += 1;
        }
        if (M2C_FIELD(&D_800BBE38, s32 *, 0) < 0) {
            M2C_FIELD(&D_800BBE38, s32 *, 0) = 0;
        }
        if (M2C_FIELD(&D_800BBE38, s32 *, 0) >= 3) {
            M2C_FIELD(&D_800BBE38, s32 *, 0) = 2;
        }
        var_v0_6 = temp_s0 & 0x9000;
        if (M2C_FIELD(&D_800BBE38, s32 *, 0) != M2C_FIELD(&D_800BBE38, s32 *, 0)) {
            func_80031B14(0);
            var_v0_6 = temp_s0 & 0x9000;
        }
        if (var_v0_6 != 0) {
            func_80031B14(6);
            if (M2C_FIELD(&D_800BBE38, s32 *, 0) != 1) {
                if (M2C_FIELD(&D_800BBE38, s32 *, 0) >= 2) {
                    if (M2C_FIELD(&D_800BBE38, s32 *, 0) != 2) {

                    } else {
                    case 12:
                    case 13:
                        func_800572EC(&D_800BBF0C, 3, 0x1E, 0, 0, -0x140, 1);
                        func_80031B14(0xA);
                        M2C_FIELD(&D_800BBF04, u8 *, 0) = (u8) M2C_FIELD(&D_800BBF04, u8 *, 1);
                        M2C_FIELD(&D_800BBF04, u8 *, 1) = 6U;
                        M2C_FIELD(&D_800BBF04, s8 *, 2) = 0xA;
                    }
                } else if (M2C_FIELD(&D_800BBE38, s32 *, 0) != 0) {

                } else {
                    if (func_80034B90(D_8025A7B4) != 0) {
block_92:
                        D_80247A90 = 0;
                        func_800572EC(&D_800BBF0C, 3, 0x1E, 0, 0, -0x140, 1);
                    } else {
block_91:
                        D_80247A90 = 1;
                        func_800572EC(&D_800BBF0C, 3, 0x1E, 0, 0, -0x140, 1);
                    }
block_93:
                    func_80031B14(0xA);
                    M2C_FIELD(&D_800BBF04, u8 *, 0) = (u8) M2C_FIELD(&D_800BBF04, u8 *, 1);
                    M2C_FIELD(&D_800BBF04, u8 *, 1) = 6U;
                    M2C_FIELD(&D_800BBF04, s8 *, 2) = 0xB;
                }
            } else {
                M2C_FIELD(&D_800BBF04, u8 *, 0) = (u8) M2C_FIELD(&D_800BBF04, u8 *, 1);
                M2C_FIELD(&D_800BBF04, u8 *, 1) = 6U;
                M2C_FIELD(&D_800BBF04, s8 *, 2) = 0xF;
                var_a0 = (M2C_UNK *)((s8 *)&D_800BBF04 + 8);
                goto block_127;
            }
        }
        goto block_129;
    case 16:
        if ((temp_s0 & 0x200) || (var_v0_7 = temp_s0 & 0x100, ((temp_s1 & 4) != 0))) {
            M2C_FIELD(&D_800BBE38, s32 *, 0) -= 1;
            var_v0_7 = temp_s0 & 0x100;
        }
        if ((var_v0_7 != 0) || (temp_s1 & 8)) {
            M2C_FIELD(&D_800BBE38, s32 *, 0) += 1;
        }
        if (M2C_FIELD(&D_800BBE38, s32 *, 0) < 0) {
            M2C_FIELD(&D_800BBE38, s32 *, 0) = 0;
        }
        if (M2C_FIELD(&D_800BBE38, s32 *, 0) >= 2) {
            M2C_FIELD(&D_800BBE38, s32 *, 0) = 1;
        }
        var_v0_8 = temp_s0 & 0x9000;
        if (M2C_FIELD(&D_800BBE38, s32 *, 0) != M2C_FIELD(&D_800BBE38, s32 *, 0)) {
            func_80031B14(0);
            var_v0_8 = temp_s0 & 0x9000;
        }
        if (var_v0_8 != 0) {
            func_80031B14(6);
            if (M2C_FIELD(&D_800BBE38, s32 *, 0) != 0) {
                if (M2C_FIELD(&D_800BBE38, s32 *, 0) != 1) {

                } else {
                    M2C_FIELD(&D_800BBF04, u8 *, 0) = (u8) M2C_FIELD(&D_800BBF04, u8 *, 1);
                    M2C_FIELD(&D_800BBF04, u8 *, 1) = 6U;
                    M2C_FIELD(&D_800BBF04, s8 *, 2) = 0xF;
                    var_a0 = (M2C_UNK *)((s8 *)&D_800BBF04 + 8);
                    goto block_127;
                }
            } else {
                if (func_80034B90(D_8025A7B4) == 0) {
                    goto block_91;
                }
                goto block_92;
                goto block_93;
            }
        }
        goto block_129;
    case 10:
        var_s4 = 0;
        func_800366C8();
        temp_v1_2 = D_80096A0C;
        var_s1 = 0;
        if ((M2C_FIELD(D_80096A0C, u8 *, 0x84) - 1) != 0) {
            var_v0_9 = 0 * 4;
loop_98:
            temp_s0_2 = M2C_FIELD((temp_v1_2 + (var_v0_9 + var_s1)), u8 *, 0x2928);
            if (func_800364FC(temp_s0_2) != 8) {
                var_s1 += 1;
                var_v0_9 = var_s1 * 4;
                if (var_s1 != (M2C_FIELD(D_80096A0C, u8 *, 0x84) - 1)) {
                    goto loop_98;
                }
            } else {
                var_s4 = 1;
                D_8025A7B4 = (s32) temp_s0_2;
                M2C_FIELD(&D_800BBE38, s32 *, 0) = 1;
                func_800572EC(&D_800BBE38 + 0xD4, 3, 0x1E, 0, 0, -0x140, 1);
                func_80031B14(0xA);
                M2C_FIELD(&D_800BBE38, u8 *, 0xCC) = (u8) M2C_FIELD(&D_800BBE38, u8 *, 0xCD);
                M2C_FIELD(&D_800BBE38, u8 *, 0xCD) = 6U;
                if (*(&D_8025A7B0 + D_8025A7B4) == 0) {
                    M2C_FIELD(&D_800BBF06, s8 *, 0) = 0x10;
                    M2C_FIELD(&D_800BBF06, s32 *, -0xCE) = 1;
                } else {
                    M2C_FIELD(&D_800BBE38, s8 *, 0xCE) = 9;
                }
            }
        }
        if (!(var_s4 & 0xFF)) {
            func_800572EC(&D_800BBF0C, 3, 0x1E, 0, 0, -0x140, 1);
            func_80031B14(0xA);
            M2C_FIELD(&D_800BBF04, u8 *, 0) = (u8) M2C_FIELD(&D_800BBF04, u8 *, 1);
            M2C_FIELD(&D_800BBF04, u8 *, 1) = 6U;
            M2C_FIELD(&D_800BBF04, s8 *, 2) = 1;
        }
        goto block_129;
    case 4:
        if ((temp_s0 & 0x200) || (var_v0_10 = temp_s0 & 0x100, ((temp_s1 & 4) != 0))) {
            var_v0_10 = temp_s0 & 0x100;
            if (D_800BBF0D == 0) {
                func_80031B14(0);
                D_800BBF0D = 1;
                var_v0_10 = temp_s0 & 0x100;
            }
        }
        if ((var_v0_10 != 0) || (var_v0_11 = temp_s0 & 0x9000, ((temp_s1 & 8) != 0))) {
            var_v0_11 = temp_s0 & 0x9000;
            if (D_800BBF0D != 0) {
                func_80031B14(0);
                D_800BBF0D = 0;
                var_v0_11 = temp_s0 & 0x9000;
            }
        }
        if (var_v0_11 != 0) {
            func_80031B14(6);
            M2C_FIELD(&D_800BBF04, u8 *, 0) = (u8) M2C_FIELD(&D_800BBF04, u8 *, 1);
            M2C_FIELD(&D_800BBF04, u8 *, 1) = 6U;
            if (M2C_FIELD(&D_800BBF04, u8 *, 9) != 0) {
                M2C_FIELD(&D_800BBF04, s8 *, 2) = 0xA;
                goto block_126;
            }
            M2C_FIELD(&D_800BBF06, s8 *, 0) = 3;
            func_800572EC(&D_800BBF0C, 3, 0x1E, 0, 0, -0x140, 1);
            goto block_128;
        }
        goto block_129;
    case 2:
        if (!(func_800570B8((s32) M2C_FIELD(&D_800BBF0C, u8 *, 0)) & 0xFF)) {
            M2C_FIELD(&D_800BBF0C, s8 *, 2) = 0;
            if (M2C_FIELD((D_80096A0C + (M2C_FIELD(&D_800BBF0C, u8 *, -5) * 0x510)), u8 *, 0xB3) != 0) {
                M2C_FIELD(&D_800BBF0C, s8 *, 2) = (s8) (func_8023FE5C_code_8022EED0(M2C_FIELD(&D_800BBF0C, u8 *, -5)) == 0);
            }
            if (M2C_FIELD(&D_800BBF0E, u8 *, 0) != 0) {
                M2C_FIELD(&D_800BBF0E, u8 *, -0xA) = (u8) M2C_FIELD(&D_800BBF0E, u8 *, -9);
                M2C_FIELD(&D_800BBF0E, u8 *, -9) = 6U;
                M2C_FIELD(&D_800BBF0E, s8 *, -8) = 4;
                var_a0 = &D_800BBF0E - 2;
                goto block_127;
            }
            if ((s32) M2C_FIELD(&D_800BBF07, u8 *, 0) < (M2C_FIELD(D_80096A0C, u8 *, 0x84) - 1)) {
                func_800572EC((M2C_UNK *)((s8 *)&D_800BBF07 + 5), 0, 1, 0, 0, 0, 1);
                temp_v0_3 = M2C_FIELD(&D_800BBF07, u8 *, 0) + 1;
                M2C_FIELD(&D_800BBF07, u8 *, 0) = temp_v0_3;
                M2C_FIELD(&D_800BBF07, u8 *, 1) = temp_v0_3;
            } else {
                M2C_FIELD(&D_800BBF04, u8 *, 0) = (u8) M2C_FIELD(&D_800BBF04, u8 *, 1);
                M2C_FIELD(&D_800BBF04, u8 *, 1) = 6U;
                M2C_FIELD(&D_800BBF04, s8 *, 2) = 0xE;
                goto block_126;
            }
        }
        goto block_129;
    }
}
