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

M2C_UNK func_80044330(s32, s32, M2C_UNK, s32);      /* extern */
extern s32 D_800B2D98;
extern s32 D_800B2D9C;

s32 func_800444C0(s32 arg0, s16 arg1, s32 arg2) {
    s32 var_s0;

    if (arg2 != 0) {
        var_s0 = arg2;
        M2C_FIELD(((arg1 * 0xC) + D_800B2D9C), s32 *, 4) = var_s0;
      func_80044330(D_800B2D98 + M2C_FIELD(((arg0 * 0xC) + D_800B2D9C), s32 *, 4), var_s0 + D_800B2D98, 0x20, D_800B2D9C);
    } else {
        var_s0 = M2C_FIELD(((arg1 * 0xC) + D_800B2D9C), s32 *, 4);
      func_80044330(D_800B2D98 + M2C_FIELD(((arg0 * 0xC) + D_800B2D9C), s32 *, 4), var_s0 + D_800B2D98, 0x20, D_800B2D9C);
    }
    return var_s0 + 0x20;
}
