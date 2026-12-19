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

/* Builds a 3x3 rotation matrix from the Euler angles in angles (X, Y, Z order), writing it to matrix. */ void func_8002A29C(void *angles, void *matrix) {
    f32 sinZ;
    f32 sinX;
    f32 cosX;
    f32 sinY;
    f32 cosY;
    f32 negCosY;
    f32 sinXCosZ;
    f32 cosZ;

    sinX = sinRadians(M2C_FIELD(angles, f32 *, 0));
    cosX = cosRadians(M2C_FIELD(angles, f32 *, 0));
    sinY = sinRadians(M2C_FIELD(angles, f32 *, 4));
    cosY = cosRadians(M2C_FIELD(angles, f32 *, 4));
    sinZ = sinRadians(M2C_FIELD(angles, f32 *, 8));
    cosZ = cosRadians(M2C_FIELD(angles, f32 *, 8));
    M2C_FIELD(matrix, f32 *, 0) = (f32) (cosY * cosZ);
    negCosY = -cosY;
    M2C_FIELD(matrix, f32 *, 4) = (f32) (negCosY * sinZ);
    M2C_FIELD(matrix, f32 *, 8) = sinY;
    sinXCosZ = cosZ * sinX;
    M2C_FIELD(matrix, f32 *, 0xC) = (f32) ((cosX * sinZ) + ((cosZ * sinX) * sinY));
    M2C_FIELD(matrix, f32 *, 0x10) = (f32) ((cosX * cosZ) - (sinX * sinY * sinZ));
    M2C_FIELD(matrix, f32 *, 0x14) = (f32) (negCosY * sinX);
    M2C_FIELD(matrix, f32 *, 0x18) = (f32) ((sinX * sinZ) - (cosZ * sinY * cosX));
    M2C_FIELD(matrix, f32 *, 0x1C) = (f32) ((sinZ * sinY * cosX) + (cosZ * sinX));
    M2C_FIELD(matrix, f32 *, 0x20) = (f32) (cosX * cosY);
}

