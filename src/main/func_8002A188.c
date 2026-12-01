#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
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

void func_8002A188(void *arg0, void *arg1) {
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_fs3;
    f32 temp_fs4;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_fv0;

    temp_fs4 = func_80076950(M2C_FIELD(arg0, f32 *, 0));
    temp_fs2 = func_80075A30(M2C_FIELD(arg0, f32 *, 0));
    temp_fs3 = func_80076950(M2C_FIELD(arg0, f32 *, 4));
    temp_fs0 = func_80075A30(M2C_FIELD(arg0, f32 *, 4));
    temp_fs1 = func_80076950(M2C_FIELD(arg0, f32 *, 8));
    temp_fv0 = func_80075A30(M2C_FIELD(arg0, f32 *, 8));
    M2C_FIELD(arg1, f32 *, 0) = (f32) (temp_fs0 * temp_fv0);
    temp_ft2 = temp_fs2 * temp_fs0;
    temp_ft1 = temp_fs4 * temp_fs3;
    M2C_FIELD(arg1, f32 *, 4) = (f32) ((temp_ft2 * temp_fs1) + (temp_fs4 * temp_fs3));
    temp_fs0_2 = temp_fs4 * temp_fs0;
    temp_ft0 = temp_fs2 * temp_fs3;
    M2C_FIELD(arg1, f32 *, 8) = (f32) ((temp_fs0_2 * temp_fs1) - (temp_fs2 * temp_fs3));
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) -temp_fs1;
    M2C_FIELD(arg1, f32 *, 0x10) = (f32) (temp_fs2 * temp_fv0);
    M2C_FIELD(arg1, f32 *, 0x14) = (f32) (temp_fs4 * temp_fv0);
    M2C_FIELD(arg1, f32 *, 0x18) = (f32) (temp_fs3 * temp_fv0);
    M2C_FIELD(arg1, f32 *, 0x1C) = (f32) (((temp_fs2 * temp_fs3) * temp_fs1) - temp_fs0_2);
    M2C_FIELD(arg1, f32 *, 0x20) = (f32) (((temp_fs4 * temp_fs3) * temp_fs1) + temp_ft2);
}

