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

M2C_UNK func_80029A78(f32, M2C_UNK, void *);        /* extern */
f32 func_80029AEC(M2C_UNK);                         /* extern */

void func_80029C4C(f32 arg0, M2C_UNK arg1, void *arg2) {
    f32 temp_fv0;

    temp_fv0 = func_80029AEC(arg1);
    if (temp_fv0 > 0.0f) {
        func_80029A78(arg0 / temp_fv0, arg1, arg2);
        return;
    }
    M2C_FIELD(arg2, s32 *, 0) = 0;
    M2C_FIELD(arg2, s32 *, 4) = 0;
    M2C_FIELD(arg2, s32 *, 8) = 0;
}

