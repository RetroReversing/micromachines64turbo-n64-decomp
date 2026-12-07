#include "decompdecomp_sync_504187d70e36a4da210d.h"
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

/* Scales a float 3-vector by the given factor and stores the three results as truncated 16-bit integers. */ void func_800DC06C(s16 scale, void *srcVec, void *dstVec) {
    f32 scaleF;

    scaleF = (f32) scale;
    M2C_FIELD(dstVec, s16 *, 0) = (s16) (s32) (scaleF * M2C_FIELD(srcVec, f32 *, 0));
    M2C_FIELD(dstVec, s16 *, 2) = (s16) (s32) (scaleF * M2C_FIELD(srcVec, f32 *, 4));
    M2C_FIELD(dstVec, s16 *, 4) = (s16) (s32) (scaleF * M2C_FIELD(srcVec, f32 *, 8));
}

