/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

s32 func_80028B4C(M2C_UNK *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK func_80028BDC(s32);                         /* extern */
s16 func_80039D4C(M2C_UNK);                         /* extern */
extern M2C_UNK D_800266F0;
extern M2C_UNK D_80093BA0;
extern s32 D_800B2824;
extern u8 D_800B2828;

void func_80039E10(void) {
    M2C_UNK *var_s1;
    s16 var_v1;

    var_s1 = &D_80093BA0;
    D_800B2824 = func_80028B4C(&D_800266F0, 0, 0);
    var_v1 = func_80039D4C(0x3B);
    do {
        M2C_FIELD(var_s1, s16 *, 0) = var_v1;
        M2C_FIELD(var_s1, s16 *, 2) = func_80039D4C(0x3B);
        M2C_FIELD(var_s1, s16 *, 4) = func_80039D4C(0x3B);
        M2C_FIELD(var_s1, s16 *, 6) = func_80039D4C(0x3B);
        M2C_FIELD(var_s1, s16 *, 8) = func_80039D4C(0x3B);
        M2C_FIELD(var_s1, s16 *, 0xA) = func_80039D4C(0x3B);
        M2C_FIELD(var_s1, s16 *, 0xC) = func_80039D4C(0x3B);
        M2C_FIELD(var_s1, s16 *, 0xE) = func_80039D4C(0x3B);
        M2C_FIELD(var_s1, s16 *, 0x10) = func_80039D4C(0x3B);
        { M2C_UNK *__fence_var_s1; do { __fence_var_s1 = var_s1; } while (0); M2C_FIELD(__fence_var_s1, s16 *, 0x12) = func_80039D4C(0x3B); }
        var_v1 = func_80039D4C(0x3B);
        var_s1 += 5;
    } while (D_800B2828 == 0);
    func_80028BDC(D_800B2824);
}
