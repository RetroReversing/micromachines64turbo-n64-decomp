#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

/* Builds a 3x3 fixed-point rotation matrix from three s16 Euler angles (X, Y, Z) stored at the start of the angles block. */ void func_8004AAC0(void *angles, void *matrix) {
    s32 negCosY;
    s16 sinZ;
    s16 sinX;
    s16 cosX;
    s16 sinY;
    s16 cosY;
    s16 sinYCopy;
    s16 cosZ;
    int negCosYWide;

    sinX = fixedSin12(M2C_FIELD(angles, s16 *, 0));
    cosX = fixedCos12(M2C_FIELD(angles, s16 *, 0));
    sinY = fixedSin12(M2C_FIELD(angles, s16 *, 2));
    sinYCopy = sinY;
    cosY = fixedCos12(M2C_FIELD(angles, s16 *, 2));
    sinZ = fixedSin12(M2C_FIELD(angles, s16 *, 4));
    cosZ = fixedCos12(M2C_FIELD(angles, s16 *, 4));
    M2C_FIELD(matrix, s16 *, 0) = (s16) ((s32) (cosY * cosZ) >> 0xC);
    negCosYWide = -cosY;
    negCosY = negCosYWide;
    M2C_FIELD(matrix, s16 *, 2) = (s16) ((s32) (negCosY * sinZ) >> 0xC);
    M2C_FIELD(matrix, s16 *, 4) = sinYCopy;
    M2C_FIELD(matrix, s16 *, 6) = (s16) ((s32) ((cosX * sinZ) + (((cosZ * sinX) >> 0xC) * sinY)) >> 0xC);
    M2C_FIELD(matrix, s16 *, 8) = (s16) ((s32) ((cosX * cosZ) - (((s32) (sinX * sinY) >> 0xC) * sinZ)) >> 0xC);
    M2C_FIELD(matrix, s16 *, 0xA) = (s16) ((s32) (negCosY * sinX) >> 0xC);
    M2C_FIELD(matrix, s16 *, 0xC) = (s16) ((s32) ((sinX * sinZ) - (((s32) (cosZ * sinY) >> 0xC) * cosX)) >> 0xC);
    M2C_FIELD(matrix, s16 *, 0xE) = (s16) ((s32) ((cosZ * sinX) + (((s32) (sinZ * sinY) >> 0xC) * cosX)) >> 0xC);
    M2C_FIELD(matrix, s16 *, 0x10) = (s16) ((s32) (cosX * cosY) >> 0xC);
}

