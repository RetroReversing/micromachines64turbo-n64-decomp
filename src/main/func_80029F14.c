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

M2C_UNK func_80029A78(f32, f32 *, f32 *);           /* extern */
f32 func_80029AEC(f32 *);                           /* extern */

void func_80029F14(void *arg0, void *arg1, s32 arg2) {
    f32 sp10[3];
    f32 temp_fv0;

    sp10[0] = (f32) M2C_FIELD(arg1, s32 *, 0);
    sp10[1] = (f32) M2C_FIELD(arg1, s32 *, 4);
    sp10[2] = (f32) M2C_FIELD(arg1, s32 *, 8);
    temp_fv0 = func_80029AEC(sp10);
    if (temp_fv0 > 0.0f) {
        func_80029A78((f32) arg2 / temp_fv0, sp10, sp10);
        M2C_FIELD(arg0, s32 *, 0) = (s32) sp10[0];
        M2C_FIELD(arg0, s32 *, 4) = (s32) sp10[1];
        M2C_FIELD(arg0, s32 *, 8) = (s32) sp10[2];
        return;
    }
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

