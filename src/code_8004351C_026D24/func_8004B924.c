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

extern M2C_UNK viewTransform;

/* Multiplies a s16 vertex by the 3x3 viewTransform matrix (4.12 fixed point), stores the x/y results in screenXY and returns the depth term. */ s32 func_8004B924(void *vertex, void *screenXY) {
    s32 viewPos[3];

    viewPos[0] = (s32) ((M2C_FIELD(&viewTransform, s16 *, 0) * M2C_FIELD(vertex, s16 *, 0)) + (M2C_FIELD(&viewTransform, s16 *, 2) * M2C_FIELD(vertex, s16 *, 2)) + (M2C_FIELD(&viewTransform, s16 *, 4) * M2C_FIELD(vertex, s16 *, 4))) >> 0xC;
    viewPos[1] = (s32) ((M2C_FIELD(&viewTransform, s16 *, 6) * M2C_FIELD(vertex, s16 *, 0)) + (M2C_FIELD(&viewTransform, s16 *, 8) * M2C_FIELD(vertex, s16 *, 2)) + (M2C_FIELD(&viewTransform, s16 *, 0xA) * M2C_FIELD(vertex, s16 *, 4))) >> 0xC;
    viewPos[2] = (s32) ((M2C_FIELD(&viewTransform, s16 *, 0xC) * M2C_FIELD(vertex, s16 *, 0)) + (M2C_FIELD(&viewTransform, s16 *, 0xE) * M2C_FIELD(vertex, s16 *, 2)) + (M2C_FIELD(&viewTransform, s16 *, 0x10) * M2C_FIELD(vertex, s16 *, 4))) >> 0xC;
    M2C_FIELD(screenXY, u16 *, 0) = (u16) viewPos[0];
    M2C_FIELD(screenXY, u16 *, 2) = (u16) viewPos[1];
    return viewPos[2];
}

