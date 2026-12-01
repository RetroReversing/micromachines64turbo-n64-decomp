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

extern M2C_UNK D_800B37E0;

s32 func_8004B924(void *arg0, void *arg1) {
    s32 sp0[3];

    sp0[0] = (s32) ((M2C_FIELD(&D_800B37E0, s16 *, 0) * M2C_FIELD(arg0, s16 *, 0)) + (M2C_FIELD(&D_800B37E0, s16 *, 2) * M2C_FIELD(arg0, s16 *, 2)) + (M2C_FIELD(&D_800B37E0, s16 *, 4) * M2C_FIELD(arg0, s16 *, 4))) >> 0xC;
    sp0[1] = (s32) ((M2C_FIELD(&D_800B37E0, s16 *, 6) * M2C_FIELD(arg0, s16 *, 0)) + (M2C_FIELD(&D_800B37E0, s16 *, 8) * M2C_FIELD(arg0, s16 *, 2)) + (M2C_FIELD(&D_800B37E0, s16 *, 0xA) * M2C_FIELD(arg0, s16 *, 4))) >> 0xC;
    sp0[2] = (s32) ((M2C_FIELD(&D_800B37E0, s16 *, 0xC) * M2C_FIELD(arg0, s16 *, 0)) + (M2C_FIELD(&D_800B37E0, s16 *, 0xE) * M2C_FIELD(arg0, s16 *, 2)) + (M2C_FIELD(&D_800B37E0, s16 *, 0x10) * M2C_FIELD(arg0, s16 *, 4))) >> 0xC;
    M2C_FIELD(arg1, u16 *, 0) = (u16) sp0[0];
    M2C_FIELD(arg1, u16 *, 2) = (u16) sp0[1];
    return sp0[2];
}

