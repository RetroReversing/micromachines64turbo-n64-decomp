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

f32 cosRadians(f32);                             /* extern */
f32 sinRadians(f32);                             /* extern */

/* Builds a row-major 3x3 rotation matrix from three Euler angles (radians) read from offsets 0, 4 and 8 of angles, composed in X-Y-Z order. */ void func_8002A3C8(void *angles, void *matrix) {
    f32 sinC;
    f32 sinB;
    f32 cosA;
    f32 sinA;
    f32 cosB;
    f32 cosASinB;
    f32 sinASinB;
    f32 cosC;

    sinA = sinRadians(M2C_FIELD(angles, f32 *, 0));
    cosA = cosRadians(M2C_FIELD(angles, f32 *, 0));
    sinB = sinRadians(M2C_FIELD(angles, f32 *, 4));
    cosB = cosRadians(M2C_FIELD(angles, f32 *, 4));
    sinC = sinRadians(M2C_FIELD(angles, f32 *, 8));
    cosC = cosRadians(M2C_FIELD(angles, f32 *, 8));
    M2C_FIELD(matrix, f32 *, 0) = (f32) (cosB * cosC);
    sinASinB = sinA * sinB;
    M2C_FIELD(matrix, f32 *, 4) = (f32) ((sinASinB * cosC) - (cosA * sinC));
    cosASinB = cosA * sinB;
    M2C_FIELD(matrix, f32 *, 8) = (f32) ((cosASinB * cosC) + (sinA * sinC));
    M2C_FIELD(matrix, f32 *, 0xC) = (f32) (cosB * sinC);
    M2C_FIELD(matrix, f32 *, 0x10) = (f32) ((sinASinB * sinC) + (cosA * cosC));
    M2C_FIELD(matrix, f32 *, 0x14) = (f32) ((cosASinB * sinC) - (sinA * cosC));
    M2C_FIELD(matrix, f32 *, 0x18) = (f32) -sinB;
    M2C_FIELD(matrix, f32 *, 0x1C) = (f32) (sinA * cosB);
    M2C_FIELD(matrix, f32 *, 0x20) = (f32) (cosA * cosB);
}

