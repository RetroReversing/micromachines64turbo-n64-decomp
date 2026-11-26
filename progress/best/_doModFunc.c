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

extern f64 D_80027ED8;
extern f64 D_80027EE0;
extern f64 D_80027EE8;

f32 _doModFunc(void *arg0, s32 arg1) {
    f32 var_ft0;
    f32 var_fv1;
    f64 temp_ft0;
    f64 temp;

    var_fv1 = (*(f32 *)((s8 *)arg0 + 0x14)) + ((*(f32 *)((s8 *)arg0 + 0x10)) * (f32) arg1);
    temp = (f64) var_fv1;
    temp_ft0 = temp;
    (*(f32 *)((s8 *)arg0 + 0x14)) = var_fv1;
    if (2.0 < temp_ft0) {
        var_fv1 = (f32) (temp_ft0 - D_80027EE0);
    }
    (*(f32 *)((s8 *)arg0 + 0x14)) = var_fv1;
    var_ft0 = var_fv1;
    if (var_fv1 < 0.0f) {
        var_ft0 = -var_fv1;
    }
    return (*(f32 *)((s8 *)arg0 + 0x1C)) * (f32) ((f64) var_ft0 - D_80027EE8);
}
