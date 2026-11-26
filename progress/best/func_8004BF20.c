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

s32 func_80029838();                   /* extern */
f32 func_80075A30(f32);                             /* extern */
f32 func_80076950(f32);                             /* extern */
extern f32 D_80026C20;
extern f32 D_80026C24;
extern f64 D_80026C28;
extern f64 D_80026C30;
extern s32 D_800B3810;
extern M2C_UNK D_800B3818;
extern s32 D_800B3BF0;

void func_8004BF20(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 temp_fs0;
f32 __repair_phase_temp_fs0;
    f32 temp_fs3;
    f32 temp_fs4;
    f32 temp_fs4_2;
    f32 temp_fv;
        f64 temp_fs1;
    f64 temp_fs2;
    s32 temp_a1;
    s32 temp_a3;

    D_800B3BF0 = arg0;
    D_800B3810 = arg1;
    M2C_FIELD(&D_800B3818, s32 *, 0) = 0;
    M2C_FIELD(&D_800B3818, s32 *, 4) = 0;
    M2C_FIELD(&D_800B3818, f32 *, 8) = (f32) D_80026C20;
    temp_fs3 = (f32) arg2;
    M2C_FIELD(&D_800B3818, f32 *, 0xC) = temp_fs3;
    M2C_FIELD(&D_800B3818, s32 *, 0x10) = 0;
    M2C_FIELD(&D_800B3818, s32 *, 0x14) = 0;
    M2C_FIELD(&D_800B3818, f32 *, 0x18) = (f32) D_80026C24;
    temp_a3 = -arg3;
    M2C_FIELD(&D_800B3818, f32 *, 0x1C) = (f32) temp_a3;
    temp_a1 = arg1 >> 1;
    temp_fs1 = D_80026C30;
    __repair_phase_temp_fs0 = (f32) (((f64) (f32) (func_80029838((f32) temp_a1 / temp_fs3, temp_a1, temp_a3) + 0x400) * (temp_fs2 = D_80026C28)) / temp_fs1);
    temp_fs4 = func_80076950(__repair_phase_temp_fs0);
    temp_fv = func_80075A30(__repair_phase_temp_fs0);
    M2C_FIELD(&D_800B3818, s32 *, 0x20) = 0;
    M2C_FIELD(&D_800B3818, f32 *, 0x24) = (f32) -temp_fv;
    M2C_FIELD(&D_800B3818, f32 *, 0x28) = temp_fs4;
    M2C_FIELD(&D_800B3818, s32 *, 0x2C) = 0;
    M2C_FIELD(&D_800B3818, s32 *, 0x30) = 0;
    M2C_FIELD(&D_800B3818, f32 *, 0x34) = temp_fv;
    M2C_FIELD(&D_800B3818, f32 *, 0x38) = temp_fs4;
    M2C_FIELD(&D_800B3818, s32 *, 0x3C) = 0;
    temp_fs0 = (f32) (((f64) (f32) (func_80029838((f32) (arg0 >> 1) / temp_fs3) + 0x400) * temp_fs2) / temp_fs1);
    temp_fs4_2 = func_80076950(temp_fs0);
    temp_fv = func_80075A30(temp_fs0);
    M2C_FIELD(&D_800B3818, f32 *, 0x40) = temp_fv;
    M2C_FIELD(&D_800B3818, s32 *, 0x44) = 0;
    M2C_FIELD(&D_800B3818, f32 *, 0x48) = temp_fs4_2;
    M2C_FIELD(&D_800B3818, s32 *, 0x4C) = 0;
    M2C_FIELD(&D_800B3818, f32 *, 0x50) = (f32) -temp_fv;
    M2C_FIELD(&D_800B3818, s32 *, 0x54) = 0;
    M2C_FIELD(&D_800B3818, f32 *, 0x58) = temp_fs4_2;
    M2C_FIELD(&D_800B3818, s32 *, 0x5C) = 0;
}
