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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 func_8004CD20();
extern f32 D_80026C40;
extern f64 D_80026C48;
extern f64 D_80026C50;
extern f64 D_80026C58;
extern char D_80095C3C[];
extern char D_80095C68[];

s32 func_8004CE80(f32 arg0, s8 *arg1, s32 arg2, s32 arg3) {
    char *__base_D_80095C3C;
    f64 temp_ft0;
    f64 var_fv1;
    s32 *temp_v0_2;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a3;
    s32 var_s0;
    
    s32 var_v1;
    char *var_s2;

    if (arg0 < 0.0f) {
        if ((s32) arg0 == 0) {
            var_a0_2 = 0;
        } else {
            goto block_4;
        }
    } else {
block_4:
        var_a0_2 = (s32) arg0;
    }
    var_s0 = func_8004CD20(var_a0_2, arg1, arg2 & 0xFF, 0xA);
    do { temp_v1 = arg2 - var_s0; } while (0);
    do { var_s2 = &arg1[var_s0 & 0xFF]; } while (0);
    arg2 = temp_v1;
    if ((arg3 & 0xFF) && (arg2 & 0xFF)) {
        *(s8 *)var_s2 = 0x2E;
        var_s2 += 1;
        do { var_s0 += 1; } while (0);
        arg2 = temp_v1 - 1;
    }
    var_v1 = (s32) (arg0 * D_80026C40);
    if (var_v1 < 0) {
        var_v1 = -var_v1;
    }
    do { temp_ft0 = ((f64) (var_v1 & 0xFFFF) / D_80026C48) + *(f64 *)(D_80095C68 + ((var_a0 = arg3 & 0xFF) * 8)); } while (0);
    __base_D_80095C3C = D_80095C3C;
    temp_v0_2 = (var_a0 * 4) + __base_D_80095C3C;
    var_fv1 = temp_ft0 * (f64) *temp_v0_2;
    if (*temp_v0_2 >= 0) {

    } else {
        var_fv1 = temp_ft0 * (var_fv1 + D_80026C50);
    }
    if (D_80026C58 <= var_fv1) {
        var_a3 = arg3 << 0x18;
        var_a0 = (s32) (var_fv1 - D_80026C58) | 0x80000000;
    } else {
        var_a3 = arg3 << 0x18;
        var_a0 = (s32) var_fv1;
    }
    return (var_s0 + func_8004CD20(var_a0, var_s2, arg2 & 0xFF, var_a3 >> 0x18, 1, 0)) & 0xFF;
}
