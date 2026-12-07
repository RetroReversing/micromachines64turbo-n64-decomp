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

/* Multiplies a packed s16 3x3 rotation matrix by a short vector (4.12 fixed point), adds the s16 translation at offset 0x16, and writes the s16 result to outVec. */ void func_8004BAEC(void *matrix, void *inVec, void *outVec) {
    M2C_FIELD(outVec, s16 *, 0) = (s16) (((s32) ((M2C_FIELD(matrix, s16 *, 0) * M2C_FIELD(inVec, s16 *, 0)) + (M2C_FIELD(matrix, s16 *, 2) * M2C_FIELD(inVec, s16 *, 2)) + (M2C_FIELD(matrix, s16 *, 4) * M2C_FIELD(inVec, s16 *, 4))) >> 0xC) + M2C_FIELD(matrix, u16 *, 0x16));
    M2C_FIELD(outVec, s16 *, 2) = (s16) (((s32) ((M2C_FIELD(matrix, s16 *, 6) * M2C_FIELD(inVec, s16 *, 0)) + (M2C_FIELD(matrix, s16 *, 8) * M2C_FIELD(inVec, s16 *, 2)) + (M2C_FIELD(matrix, s16 *, 0xA) * M2C_FIELD(inVec, s16 *, 4))) >> 0xC) + M2C_FIELD(matrix, u16 *, 0x1A));
    M2C_FIELD(outVec, s16 *, 4) = (s16) (((s32) ((M2C_FIELD(matrix, s16 *, 0xC) * M2C_FIELD(inVec, s16 *, 0)) + (M2C_FIELD(matrix, s16 *, 0xE) * M2C_FIELD(inVec, s16 *, 2)) + (M2C_FIELD(matrix, s16 *, 0x10) * M2C_FIELD(inVec, s16 *, 4))) >> 0xC) + M2C_FIELD(matrix, u16 *, 0x1E));
}

