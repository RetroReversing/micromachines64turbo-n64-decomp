/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

s32 func_80057108(u8);                              /* extern */
M2C_UNK func_800578C4(M2C_UNK *, s16, M2C_UNK);     /* extern */
M2C_UNK func_80057B60(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
s32 func_800E6A94();                                /* extern */
M2C_UNK *func_800EA908(M2C_UNK);                    /* extern */
M2C_UNK func_8022489C_code_80222D60(void *, M2C_UNK, s16); /* extern */
M2C_UNK func_80224D84_code_80222D60(M2C_UNK *, void *, M2C_UNK); /* extern */
M2C_UNK func_80225034_code_80222D60(void *, s32, M2C_UNK); /* extern */
M2C_UNK func_8023C20C_code_8022EED0(u16);           /* extern */
M2C_UNK func_8023C398_code_8022EED0();              /* extern */
M2C_UNK func_8023C424_code_8022EED0();              /* extern */
extern s32 D_80096A0C;
extern s16 D_80096B10;
extern M2C_UNK D_800BBB54;
extern M2C_UNK D_800BBB74;
extern M2C_UNK D_800BBB94;
extern M2C_UNK D_800BBBB4;
extern u8 D_800BC122[];
extern u8 D_800BC125;
extern u8 D_800BC126[];
extern M2C_UNK D_8022E884;
extern M2C_UNK D_8022E888;
extern s32 D_80247BB0;
extern f32 D_80247BB4;

s32 func_8023C744_code_8022EED0(void) {
int __repair_literal;

    M2C_UNK *var_a0;
    M2C_UNK *var_a0_2;
    s32 temp_s2;
    s16 var_a1_2;
    void *var_a1;

    func_80057108(M2C_FIELD(D_800BC126, u8 *, 0));
    temp_s2 = func_80057108(M2C_FIELD(D_800BC126, u8 *, 2));
    func_80057108(M2C_FIELD(D_800BC126, u8 *, 3));
    D_80247BB0 = (s32) func_80057108(M2C_FIELD(D_800BC126, u8 *, 1));
    if ((u32) (M2C_FIELD(D_800BC126, u8 *, -4) - 9) < 2U) {
        func_800578C4(D_800BC126 - 0x552, temp_s2, 0);
        func_8022489C_code_80222D60(D_800BC126 - 0x48A, 0, temp_s2);
        func_80057B60(func_800EA908(0x57), D_800BC126 - 0x552, 0);
        func_80225034_code_80222D60(D_800BC126 - 0x48A, 1, 0x1800);
        var_a0 = func_800EA908(0);
        var_a1 = D_800BC126 - 0x48A;
      func_80224D84_code_80222D60(var_a0, var_a1, 0);
    } else {
        if ((u32) (M2C_FIELD(D_800BC122, u8 *, 0) - 0xB) < 2U) {
            func_8022489C_code_80222D60(D_800BC122 - 0x52E, 0, temp_s2);
            func_8022489C_code_80222D60(D_800BC122 - 0x4F6, 0, temp_s2);
            func_8022489C_code_80222D60(D_800BC122 - 0x4BE, 0, temp_s2);
            var_a1_2 = temp_s2 * -1;
            var_a0_2 = D_800BC122 - 0x5CE;
          func_800578C4(var_a0_2, var_a1_2, 0);
        } else {
            func_800578C4(&D_800BBB74, temp_s2, 0);
            func_800578C4(&D_800BBB94, temp_s2, 0);
            var_a0_2 = &D_800BBBB4;
            var_a1_2 = temp_s2;
          func_800578C4(var_a0_2, var_a1_2, 0);
        }
        if ((D_80247BB4 > 0.0f) && (D_800BC125 != 0)) {
            func_8023C424_code_8022EED0();
        }
__repair_literal = 0x10;

        func_80057B60((M2C_FIELD((D_80096A0C + (D_80096B10 * __repair_literal)), u8 *, 0x298A) * 0x510) + D_80096A0C + 0xA9, &D_800BBB54, 0);
        if ((u32) (M2C_FIELD(D_800BC122, u8 *, 0) - 0xB) >= 2U) {
            func_8023C20C_code_8022EED0(M2C_FIELD((D_800BC122 + (M2C_FIELD(D_800BC122, u8 *, 1) * 2)), u16 *, -0x3E));
        }
        func_8023C398_code_8022EED0();
        func_80225034_code_80222D60(D_800BC122 - 0x52E, M2C_FIELD(D_800BC122, u8 *, 0) == 0, 0x1000);
        func_80225034_code_80222D60(D_800BC122 - 0x4F6, M2C_FIELD(D_800BC122, u8 *, 0) == 1, 0x1000);
        func_80225034_code_80222D60(D_800BC122 - 0x4BE, M2C_FIELD(D_800BC122, u8 *, 0) == 2, 0x1000);
        func_80224D84_code_80222D60(&D_8022E884, D_800BC122 - 0x52E, 0);
        func_80224D84_code_80222D60(func_800EA908(0), D_800BC122 - 0x4F6, 0);
        var_a0 = &D_8022E888;
        var_a1 = D_800BC122 - 0x4BE;
      func_80224D84_code_80222D60(var_a0, var_a1, 0);
    }
    return func_800E6A94() & 0xFF;
}
