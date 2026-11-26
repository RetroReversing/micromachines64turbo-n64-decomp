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

extern f64 D_800276E8;

u8 *func_80086A30(void *arg0, u8 *arg1) {
    u8 *temp_v1;

    temp_v1 = arg1;
    arg1 = temp_v1 + 1;
    M2C_FIELD(arg0, f32 *, 0x6C) = (f32) ((f64) (f32) *temp_v1 * D_800276E8);
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) (M2C_FIELD(arg0, f32 *, 0x70) * M2C_FIELD(arg0, f32 *, 0x70));
    return arg1;
}
