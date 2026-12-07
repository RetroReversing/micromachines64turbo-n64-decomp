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

/* Returns the dot product of two 2D integer vectors (x at offset 0, y at offset 4). */ f32 func_80029D88(void *lhs, void *rhs) {
    return (f32) ((M2C_FIELD(lhs, s32 *, 0) * M2C_FIELD(rhs, s32 *, 0)) + (M2C_FIELD(lhs, s32 *, 4) * M2C_FIELD(rhs, s32 *, 4)));
}

