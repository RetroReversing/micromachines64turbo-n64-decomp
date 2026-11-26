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

s32 func_800366F0(u8);                              /* extern */
s32 func_80057108(u8, void *, s32, u8);             /* extern */
M2C_UNK func_800577C0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_800578C4(M2C_UNK *, s32, M2C_UNK);     /* extern */
M2C_UNK func_80057B60(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK *func_800EA908(M2C_UNK);                    /* extern */
M2C_UNK func_800EAD20(M2C_UNK *, M2C_UNK, s16, s16); /* extern */
M2C_UNK func_802247E0(void *, s32);                 /* extern */
M2C_UNK func_8022489C_code_80222D60(void *, s16, M2C_UNK); /* extern */
M2C_UNK func_80224D84_code_80222D60(M2C_UNK *, void *, M2C_UNK); /* extern */
M2C_UNK func_80225034_code_80222D60(void *, s32, M2C_UNK); /* extern */
M2C_UNK func_8023E0A0_code_8022EED0(M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK sprintf(void *, M2C_UNK *, void *);         /* extern */
extern s32 D_80096A0C;
extern M2C_UNK D_800BBE30;
extern M2C_UNK D_800BBE50;
extern M2C_UNK D_800BBE70;
extern M2C_UNK D_800BBE84;
extern M2C_UNK D_800BBE86;
extern M2C_UNK D_800BBE8C;
extern M2C_UNK D_800BC6D4;
extern M2C_UNK D_800BC6D6;
extern M2C_UNK D_800BC6D7;
extern M2C_UNK D_800BC6D8;
extern M2C_UNK D_800BC6D9;
extern M2C_UNK D_800BC804;
extern M2C_UNK D_800BC805;
extern M2C_UNK D_800BC806;
extern M2C_UNK D_800BC807;
extern M2C_UNK D_800BCFA9;
extern M2C_UNK D_800BCFB4;
extern M2C_UNK D_800BD09E;
extern s16 D_80107EA8;
extern M2C_UNK D_8022EA14;
extern M2C_UNK D_8022EA18;
extern M2C_UNK D_8022EA1C;
extern M2C_UNK D_8022EA20;
extern u32 D_80247E18;
extern M2C_UNK D_80247E1C;
extern u8 D_8025A7E0;

void func_80241164_code_8022EED0(s16 arg0) {
    M2C_UNK *temp_a0;
    M2C_UNK *var_a0;
    M2C_UNK *var_a0_2;
    M2C_UNK *var_a0_3;
    M2C_UNK *var_a0_4;
    M2C_UNK *var_a0_5;
    M2C_UNK *var_a1_2;
    M2C_UNK var_a2;
    s32 temp_a0_2;
    s32 temp_a2;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_5;
    s32 temp_s1;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_a1;
    s32 var_a1_4;
    s32 var_a1_5;
    s32 var_s2;
    s32 var_v0;
    s32 var_v0_2;
    s8 temp_v0;
    s8 var_s3;
    u8 temp_s0;
    u8 var_s0;
    void *temp_a1;
    void *temp_s0_4;
    void *temp_s0_6;
    void *var_a1_3;
    void *var_s0_2;

    temp_s0 = M2C_FIELD(&D_800BCFA9, u8 *, 0);
    D_80247E18 = (D_80247E18 + 1) % 30;
    sprintf(&D_800BCFA9 + 0xE, func_800EA908(0xA5), (temp_s0 & 0xFFFF) + 1);
    if (D_80107EA8 != 1) {
        var_a1 = arg0 << 0x10;
    } else {
        var_a1 = (arg0 + 8) << 0x10;
    }
    func_800578C4(&D_800BBE50, var_a1 >> 0x10, 0);
    temp_a0 = (char *)&D_800BCFB4 + 3;
    func_80057B60(temp_a0, temp_a0 - 0x1167, 0);
    if (M2C_FIELD(&D_800BD09E, u8 *, 0) == 0x16) {
        func_800577C0(&D_800BD09E - 0x126E, 0x80, 0x80, 0x80, 0, 0x1000);
        var_a0 = func_800EA908(0x9F);
        var_a1_2 = &D_800BD09E - 0x126E;
        var_a2 = 0;
        goto block_58;
    }
    if (M2C_FIELD(&D_800BD09E, u8 *, 0) != 0x17) {
        temp_v1 = M2C_FIELD(&D_800BCFA9, u8 *, 0) * 0x134;
        if ((*(&D_800BC807 + temp_v1) == 4) || (*(&D_800BC806 + temp_v1) == 4)) {
            func_800577C0(&D_800BBE30, 0x80, 0x80, 0x80, 0, 0x1000);
            func_800578C4(&D_800BBE30, (s32) arg0, 0);
            func_80057B60(func_800EA908(0x9C), &D_800BBE30, 0xFFFF);
            func_80225034_code_80222D60(&D_800BD09E - 0xC3E, M2C_FIELD(&D_800BD09E, u8 *, 0) == 0xE, 0x1000);
            func_8022489C_code_80222D60(&D_800BD09E - 0xC3E, arg0, 0);
            func_80224D84_code_80222D60(func_800EA908(0x9D), &D_800BD09E - 0xC3E, 0xFFFF);
            func_80225034_code_80222D60(&D_800BD09E - 0xC06, M2C_FIELD(&D_800BD09E, u8 *, 0) == 0xB, 0x1000);
            func_8022489C_code_80222D60(&D_800BD09E - 0xC06, arg0, 0);
            func_80224D84_code_80222D60(&D_8022EA14, &D_800BD09E - 0xC06, 0xFFFF);
            func_80225034_code_80222D60(&D_800BD09E - 0xC76, M2C_FIELD(&D_800BD09E, u8 *, 0) == 0xC, 0x1000);
            func_8022489C_code_80222D60(&D_800BD09E - 0xC76, arg0, 0);
            var_a0_2 = &D_8022EA18;
            var_a1_3 = &D_800BD09E - 0xC76;
            goto block_50;
        }
        var_s3 = 0;
        if (M2C_FIELD(&D_800BD09E, u8 *, 0) != 4) {
            var_s0 = 0;
            if (M2C_FIELD(&D_800BD09E, u8 *, -0xE9) == 0) {
                temp_v1_2 = M2C_FIELD(&D_800BD09E, u8 *, -0xF5) * 0x134;
                if (((u32) (*(&D_800BC807 + temp_v1_2) - 1) < 2U) && ((*(&D_800BC804 + temp_v1_2) == 0) || (func_800366F0(M2C_FIELD(&D_800BD09E, u8 *, -0xF5)) < 8))) {
                    var_s0 = 1;
                }
            }
            D_8025A7E0 = var_s0;
            var_s3 = 0;
        }
        var_v0 = 0 << 0x18;
        do {
            temp_s0_2 = var_v0 >> 0x18;
            temp_v0_2 = temp_s0_2 * 0x38;
            func_800EAD20(&D_80247E1C, 0, (s16) (*(&D_800BBE84 + temp_v0_2) + (arg0 + 0xA0)), (s16) (*(&D_800BBE86 + temp_v0_2) + 0x79));
            temp_v1_3 = M2C_FIELD(&D_800BCFA9, u8 *, 0) * 0x134;
            if (temp_s0_2 < (s32) *(&D_800BC805 + temp_v1_3)) {
                if ((M2C_FIELD(&D_800BCFA9, u8 *, 0xC) == 0) || (var_s2 = 0x7F, (*(&D_800BC6D4 + ((temp_s0_2 * 0xF) + temp_v1_3)) == 0))) {
                    var_s2 = 0x7F;
                    if (D_8025A7E0 == 0) {
                        var_s2 = 0xFF;
                    }
                }
                if ((s32) M2C_FIELD(&D_800BD09E, u8 *, 0) < 0x14) {
                    var_v0_2 = var_s3 << 0x18;
                    if ((s32) M2C_FIELD(&D_800BD09E, u8 *, 0) >= 0x10) {
                        temp_a0_2 = (var_s3 * 0xF) + (M2C_FIELD(&D_800BD09E, u8 *, -0xF5) * 0x134);
                        temp_a2 = M2C_FIELD(&D_800BD09E, u8 *, -0xF3) * 5;
                        temp_a1 = D_80096A0C + temp_a2;
                        var_v0_2 = var_s3 << 0x18;
                        if (*(&D_800BC6D7 + temp_a0_2) == M2C_FIELD(temp_a1, u8 *, 0x2929)) {
                            var_v0_2 = var_s3 << 0x18;
                            if (*(&D_800BC6D8 + temp_a0_2) == M2C_FIELD(temp_a1, u8 *, 0x292A)) {
                                var_v0_2 = var_s3 << 0x18;
                                if (*(&D_800BC6D9 + temp_a0_2) == M2C_FIELD(temp_a1, u8 *, 0x292B)) {
                                    var_v0_2 = var_s3 << 0x18;
                                    if (*(&D_800BC6D6 + temp_a0_2) == M2C_FIELD(temp_a1, u8 *, 0x292C)) {
                                        var_v0_2 = var_s3 << 0x18;
                                        if (M2C_FIELD((D_80096A0C + (M2C_FIELD(&D_800BD09E, u8 *, -0xF3) * 0x510)), u8 *, 0xB3) != 0) {
                                            var_s2 = func_80057108(M2C_FIELD(&D_800BD09E, u8 *, -0xF0), temp_a1, temp_a2, M2C_FIELD(&D_800BD09E, u8 *, -0xF3));
                                            goto block_34;
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
block_34:
                    var_v0_2 = var_s3 << 0x18;
                }
                temp_s1 = var_v0_2 >> 0x18;
                temp_s0_3 = temp_s1 * 0x38;
                *(&D_800BBE8C + temp_s0_3) = 1;
                sprintf(&D_800BCFA9 + 0xE, &D_8022EA1C, (M2C_FIELD(&D_800BCFA9, u8 *, 0) * 0x134) + ((temp_s1 * 0xF) + (&D_800BCFA9 - 0x8D5)) + 6);
                temp_s0_4 = temp_s0_3 + &D_800BBE70;
                func_802247E0(temp_s0_4, var_s2 & 0xFF);
                var_a1_4 = 0;
                if (M2C_FIELD(&D_800BCFA9, u8 *, 0xF5) == 9) {
                    var_a1_4 = temp_s1 == M2C_FIELD(&D_800BCFA9, u8 *, 1);
                }
                func_80225034_code_80222D60(temp_s0_4, var_a1_4, 0x1000);
                var_s0_2 = (var_s3 * 0x38) + &D_800BBE70;
                func_8022489C_code_80222D60(var_s0_2, arg0, 0);
                var_a0_3 = &D_800BBE70 + 0x1147;
                goto block_42;
            }
            if (var_s3 < (0x10 - *(&D_800BC804 + (M2C_FIELD(&D_800BCFA9, u8 *, 0) * 0x134)))) {
                temp_s0_5 = var_s3 * 0x38;
                *(&D_800BBE8C + temp_s0_5) = 1;
                temp_s0_6 = temp_s0_5 + &D_800BBE70;
                func_802247E0(temp_s0_6, 0x7F);
                var_a1_5 = 0;
                if (M2C_FIELD(&D_800BCFA9, u8 *, 0xF5) == 9) {
                    var_a1_5 = var_s3 == M2C_FIELD(&D_800BCFA9, u8 *, 1);
                }
                func_80225034_code_80222D60(temp_s0_6, var_a1_5, 0x1000);
                var_s0_2 = (var_s3 * 0x38) + &D_800BBE70;
                func_8022489C_code_80222D60(var_s0_2, arg0, 0);
                var_a0_3 = func_800EA908(0x50);
block_42:
                func_80224D84_code_80222D60(var_a0_3, var_s0_2, 0xFFFF);
            }
            temp_v0 = var_s3 + 1;
            var_s3 = temp_v0;
            var_v0 = var_s3 << 0x18;
        } while (temp_v0 < 0x10);
        func_80225034_code_80222D60(&D_800BD09E - 0xC06, M2C_FIELD(&D_800BD09E, u8 *, 0) == 0xB, 0x1000);
        func_8022489C_code_80222D60(&D_800BD09E - 0xC06, arg0, 0);
        func_80224D84_code_80222D60(&D_8022EA14, &D_800BD09E - 0xC06, 0xFFFF);
        func_80225034_code_80222D60(&D_800BD09E - 0xC76, M2C_FIELD(&D_800BD09E, u8 *, 0) == 0xC, 0x1000);
        func_8022489C_code_80222D60(&D_800BD09E - 0xC76, arg0, 0);
        func_80224D84_code_80222D60(&D_8022EA18, &D_800BD09E - 0xC76, 0xFFFF);
        func_8022489C_code_80222D60(&D_800BD09E - 0xC3E, arg0, 0);
        if (M2C_FIELD(&D_800BD09E, u8 *, -0xE9) != 0) {
            if (*(&D_800BC805 + (M2C_FIELD(&D_800BD09E, u8 *, -0xF5) * 0x134)) == 0) {
                if ((u32) D_80247E18 < 0xFU) {
                    var_a0_4 = func_800EA908(0x51);
                    goto block_56;
                }
                var_a0_5 = func_800EA908(0x51);
                goto block_54;
            }
            func_80225034_code_80222D60(&D_800BD09E - 0xC3E, M2C_FIELD(&D_800BD09E, u8 *, 0) == 0xE, 0x1000);
            var_a0_2 = func_800EA908(0xA2);
            var_a1_3 = &D_800BD09E - 0xC3E;
block_50:
            func_80224D84_code_80222D60(var_a0_2, var_a1_3, 0xFFFF);
            return;
        }
        if (D_8025A7E0 != 0) {
            if ((u32) D_80247E18 < 0xFU) {
                var_a0_5 = &D_8022EA20;
block_54:
                func_8023E0A0_code_8022EED0(var_a0_5, 1);
                return;
            }
            var_a0_4 = &D_8022EA20;
block_56:
            func_8023E0A0_code_8022EED0(var_a0_4, 0);
            return;
        }
        sprintf(&D_800BCFA9 + 0xE, func_800EA908(0x52), (void *) *(&D_800BC804 + (M2C_FIELD(&D_800BCFA9, u8 *, 0) * 0x134)));
        var_a0 = &D_800BCFA9 + 0xE;
        var_a1_2 = &D_800BCFA9 - 0xB35;
        var_a2 = 0xFFFF;
        goto block_58;
    }
    func_800577C0(&D_800BD09E - 0x126E, 0x80, 0x80, 0x80, 0, 0x1000);
    var_a0 = func_800EA908(0x53);
    var_a1_2 = &D_800BD09E - 0x126E;
    var_a2 = 0;
block_58:
    func_80057B60(var_a0, var_a1_2, var_a2);
}
