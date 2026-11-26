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

extern f64 D_8022E2C0;
extern f64 D_8022E2C8;
extern f64 D_8022E2D0;
extern f64 D_8022E2D8;
extern f32 D_8022E2E0;
extern f32 D_8022E2E4;
extern char D_802440C8[];

f32 func_80231204_code_8022EED0(f32 arg0, f32 arg1) {
    char *__base_D_802440C8;
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_ft2_2;
    f32 temp_ft3;
    f32 temp_fv1;
    s32 temp_fv1_2;
    s32 temp_fv1_3;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    s32 var_v1_2;
    void *temp_a1;
    void *temp_v1_2;

    var_v1 = (s32) ((f64) arg0 + D_8022E2C0);
    if (var_v1 < 0) {
        var_v1 += 0x1F;
    }
    var_v1_2 = (s32) ((f64) arg1 + D_8022E2C8);
    if (var_v1_2 < 0) {
        var_v1_2 += 0x1F;
    }
    temp_fv1_2 = (s32) ((f64) arg0 + D_8022E2D0);
    var_v0 = temp_fv1_2;
    if (temp_fv1_2 < 0) {
        var_v0 = temp_fv1_2 + 0x1F;
    }
    temp_fv1_3 = (s32) ((f64) arg1 + D_8022E2D8);
    var_v0_2 = temp_fv1_3;
    if (temp_fv1_3 < 0) {
        var_v0_2 = temp_fv1_3 + 0x1F;
    }
    do { temp_v0 = (((u32) var_v1_2 >> 5) & 0xFFFF) * 0x72; } while (0);
    temp_v1 = (((u32) var_v1 >> 5) & 0xFFFF) * 2;
    __base_D_802440C8 = D_802440C8;
    temp_a1 = temp_v1 + (temp_v0 + __base_D_802440C8);
    temp_ft2_2 = (f32) M2C_FIELD(temp_a1, s16 *, 0);
    temp_ft1 = (f32) M2C_FIELD(temp_a1, s16 *, 2);
    do { do { do { temp_v1_2 = (void *)(temp_v1); temp_v1_2 = (void *)((char *)temp_v1_2 + (s32)((temp_v0 + (__base_D_802440C8 + 0x72)))); } while (0); } while (0); } while (0);
    temp_fa0 = (f32) M2C_FIELD(temp_v1_2, s16 *, 2);
    do { do { temp_ft0 = (f32) M2C_FIELD(temp_v1_2, s16 *, 0); } while (0); } while (0);
    temp_fa1 = (f32) (temp_fv1_3 - ((var_v0_2 >> 5) << 5)) / D_8022E2E0;
    temp_ft3 = (f32) (temp_fv1_2 - ((var_v0 >> 5) << 5)) / D_8022E2E0;
    temp_fv1 = temp_ft2_2 + ((temp_ft0 - temp_ft2_2) * temp_fa1);
    return (temp_fv1 + (((temp_ft1 + ((temp_fa0 - temp_ft1) * temp_fa1)) - temp_fv1) * temp_ft3) + ((temp_ft2_2 + ((temp_ft1 - temp_ft2_2) * temp_ft3)) + (((temp_ft0 + ((temp_fa0 - temp_ft0) * temp_ft3)) - (temp_ft2_2 + ((temp_ft1 - temp_ft2_2) * temp_ft3))) * temp_fa1))) / D_8022E2E4;
}
