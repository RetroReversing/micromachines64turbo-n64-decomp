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

M2C_UNK scaleVec3(f32, f32 *, f32 *);           /* extern */
f32 floatVec3Length(f32 *);                           /* extern */

/* Scales the integer vector in to the given length and stores it in out; a zero-length input gives a zero vector. */ void func_80029F14(void *out, void *in, s32 length) {
    f32 vec[3];
    f32 vecLen;

    vec[0] = (f32) M2C_FIELD(in, s32 *, 0);
    vec[1] = (f32) M2C_FIELD(in, s32 *, 4);
    vec[2] = (f32) M2C_FIELD(in, s32 *, 8);
    vecLen = floatVec3Length(vec);
    if (vecLen > 0.0f) {
        scaleVec3((f32) length / vecLen, vec, vec);
        M2C_FIELD(out, s32 *, 0) = (s32) vec[0];
        M2C_FIELD(out, s32 *, 4) = (s32) vec[1];
        M2C_FIELD(out, s32 *, 8) = (s32) vec[2];
        return;
    }
    M2C_FIELD(out, s32 *, 0) = 0;
    M2C_FIELD(out, s32 *, 4) = 0;
    M2C_FIELD(out, s32 *, 8) = 0;
}

