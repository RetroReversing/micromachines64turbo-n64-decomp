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

f32 func_80075A20(f32);                             /* extern */

f32 func_80029D14(void *arg0) {
    f32 var_fa0;
    f32 var_fv0;
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0);
    temp_v0 = M2C_FIELD(arg0, s32 *, 4);
    var_fa0 = (f32) ((temp_v1 * temp_v1) + (temp_v0 * temp_v0));
    if (var_fa0 != 0.0f) {
        var_fv0 = sqrtf(var_fa0);
        if (var_fv0 != var_fv0) {
            var_fv0 = func_80075A20(var_fa0);
        }
        var_fa0 = var_fv0;
    }
    return var_fa0;
}
