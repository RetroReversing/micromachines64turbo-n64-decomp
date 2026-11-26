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

f32 func_80075A30(f32);                             /* extern */
f32 func_80076950(f32);                             /* extern */
extern f64 D_80026AE0;
extern f64 D_80026AE8;
extern f32 D_80026AF0;
extern f32 D_80026AF4;

void func_80046F6C(s32 arg0, s32 arg1, void *arg2) {
    f32 k_100p0;
    f32 sp20[3];
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs1;
    f32 temp_fs1_2;
    f32 temp_fs2_2;
    f32 temp_fs4;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_fv0;
    f32 temp_fv1;
    f64 temp_fs2;
    f64 temp_fs3;
    f64 temp;
    f64 temp2;

    temp2 = (f64) (f32) arg0;
    do { temp_fs3 = D_80026AE0; } while (0);
    temp = temp2 * temp_fs3;
    temp_fs2 = D_80026AE8;
    temp_fs0 = (f32) (temp / temp_fs2);
    do
    {
      temp_fs1 = func_80076950(temp_fs0);
    }
    while (0);
    temp_fs4 = func_80075A30(temp_fs0);
    do { temp_fs0_2 = (f32) (((f64) (f32) arg1 * temp_fs3) / temp_fs2); } while (0);
    temp_fs2_2 = func_80076950(temp_fs0_2);
    temp_fv0 = func_80075A30(temp_fs0_2);
    sp20[0] = 0.0f;
    sp20[1] = D_80026AF0;
    sp20[2] = 0.0f;
    temp_ft2 = sp20[0];
    temp_ft1 = -temp_fs4 - (temp_fs1 * temp_ft2);
    temp_fs1_2 = -temp_fs1 + (temp_fs4 * temp_ft2);
    sp20[2] = temp_fs1_2;
    temp_fv1 = (temp_fv0 * temp_ft2) - (temp_fs2_2 * temp_ft1);
    sp20[0] = temp_fv1;
    sp20[1] = (temp_fv0 * temp_ft1) + (temp_fs2_2 * temp_ft2);
    k_100p0 = D_80026AF4;
    M2C_FIELD(arg2, s8 *, 8) = (s8) (s32) (-temp_fv1 * k_100p0);
    M2C_FIELD(arg2, s8 *, 9) = (s8) (s32) (-sp20[1] * k_100p0);
    M2C_FIELD(arg2, s8 *, 0xA) = (s8) (s32) (-sp20[2] * k_100p0);
}
