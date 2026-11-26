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
f32 func_80076950();                        /* extern */
extern f64 D_80026AF8;
extern f64 D_80026B00;
extern f32 D_80026B08;

void func_800470E4(s32 arg0, s32 arg1, void *arg2) {
    f32 sp10[3];
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs1_2;
    f32 temp_fs3;
    f32 temp_fs4;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_fv0;
    f64 temp_fs1;
    f64 temp_fs2;
    s32 temp_a0;
    f64 temp;
    s32 temp2;

    do {
    temp_a0 = -arg0;
    temp2 = -arg1;
    temp = (f64) (f32) temp_a0 * (temp_fs2 = D_80026AF8);
    temp_fs1 = D_80026B00;
    temp_fs0 = (f32) (temp / temp_fs1);
    } while (0);
    temp_fs3 = func_80076950(temp_fs0);
    temp_fs4 = func_80075A30(temp_fs0);
    temp_fs0_2 = (f32) (((f64) (f32) temp2 * temp_fs2) / temp_fs1);
    temp_fs1_2 = func_80076950();
    temp_fv0 = func_80075A30(temp_fs0_2);
    (*(f32 *)((s8 *)arg2 + 0)) = 0.0f;
    (*(f32 *)((s8 *)arg2 + 4)) = (f32) D_80026B08;
    (*(f32 *)((s8 *)arg2 + 8)) = 0.0f;
    temp_ft1 = (*(f32 *)((s8 *)arg2 + 0));
    sp10[0] = temp_ft1;
    do { temp_ft0 = (temp_fs4 * (*(f32 *)((s8 *)arg2 + 4))) - (temp_fs3 * (*(f32 *)((s8 *)arg2 + 8))); } while (0);
    sp10[1] = temp_ft0;
    sp10[2] = (((temp_fs3 * (*(f32 *)((s8 *)arg2 + 4))))) + (((temp_fs4 * (*(f32 *)((s8 *)arg2 + 8)))));
    (*(f32 *)((s8 *)arg2 + 0)) = (f32) ((temp_fv0 * temp_ft1) - (temp_fs1_2 * temp_ft0));
    (*(f32 *)((s8 *)arg2 + 4)) = (f32) ((temp_fs1_2 * sp10[0]) + (temp_fv0 * sp10[1]));
    (*(f32 *)((s8 *)arg2 + 8)) = sp10[2];
    (*(f32 *)((s8 *)arg2 + 0)) = (f32) -(*(f32 *)((s8 *)arg2 + 0));
    (*(f32 *)((s8 *)arg2 + 4)) = (f32) -(*(f32 *)((s8 *)arg2 + 4));
    (*(f32 *)((s8 *)arg2 + 8)) = (f32) -(*(f32 *)((s8 *)arg2 + 8));
}
