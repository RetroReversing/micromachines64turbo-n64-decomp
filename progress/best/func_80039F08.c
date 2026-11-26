/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1 -g, tried by autopilot */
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
s8 func_80039D4C(s32);                              /* extern */
extern M2C_UNK D_800266FC;
extern s8 D_80093EAC;
extern M2C_UNK D_80093F00;
extern s32 D_800B2824;
extern u8 D_800B2828;

void func_80039F08(void) {
    M2C_UNK *var_s0_2;
    s32 temp_s1;
    s8 *var_s0;
    s8 var_v1;
    s8 var_v1_2;

    D_800B2824 = func_80028B4C(&D_800266FC, 0, 0);
    var_s0 = &D_80093EAC;
    var_v1 = func_80039D4C(0x3B);
    do {
        *var_s0 = var_v1;
        var_v1 = func_80039D4C(0x3B & 0xFF);
        var_s0 += 1;
    } while (D_800B2828 == 0);
    var_s0_2 = &D_80093F00;
    var_v1_2 = func_80039D4C(0x3B & 0xFF);
    temp_s1 = 0x3B & 0xFF;
    do {
        M2C_FIELD(var_s0_2, s8 *, 0) = var_v1_2;
        M2C_FIELD(var_s0_2, s8 *, 1) = func_80039D4C(temp_s1);
        M2C_FIELD(var_s0_2, s8 *, 2) = func_80039D4C(temp_s1);
        M2C_FIELD(var_s0_2, s8 *, 3) = func_80039D4C(temp_s1);
        M2C_FIELD(var_s0_2, s8 *, 4) = func_80039D4C(temp_s1);
        M2C_FIELD(var_s0_2, s8 *, 5) = func_80039D4C(temp_s1);
        var_v1_2 = func_80039D4C(temp_s1);
        var_s0_2 += 6;
    } while (D_800B2828 == 0);
    func_80028BDC(D_800B2824);
}
