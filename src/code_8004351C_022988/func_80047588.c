#include "decompdecomp_sync_79a72b853d8838a137ae.h"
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

extern M2C_UNK D_80094434;
extern M2C_UNK D_80094444;
extern s8 D_8009444C;
extern s32 D_800B2FD8;
extern s32 D_800B2FE4;

void func_80047588(s32 arg0) {
    M2C_FIELD(&D_80094434, s16 *, 0) = 0;
    M2C_FIELD(&D_80094434, s16 *, 2) = 0;
    M2C_FIELD(&D_80094434, s16 *, 4) = 0;
    D_8009444C = 1;
    M2C_FIELD(&D_80094444, s32 *, 0) = 0;
    M2C_FIELD(&D_80094444, s32 *, -8) = 0;
    M2C_FIELD(&D_80094444, s32 *, -4) = 0;
    D_800B2FD8 = -arg0;
    D_800B2FE4 = 0;
}

