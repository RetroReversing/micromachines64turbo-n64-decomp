#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1 -g, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void divideVec3ByScalar(f32, void *, void *); /* matched callee */
f32 floatVec3Length();                                /* extern */

/* Normalizes src into dst by dividing by its length; zeroes dst when the length is zero. */ void func_80029B4C(void *src, void *dst) {
    f32 temp_fv0;

    temp_fv0 = floatVec3Length();
    if ((f64) temp_fv0 == 0.0) {
        M2C_FIELD(dst, s32 *, 0) = 0;
        M2C_FIELD(dst, s32 *, 4) = 0;
        M2C_FIELD(dst, s32 *, 8) = 0;
        return;
    }
    divideVec3ByScalar(temp_fv0, src, dst);
}

