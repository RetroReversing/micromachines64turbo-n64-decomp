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

extern M2C_UNK viewTransform;

/* Transforms a 16-bit point by the 3x3 view matrix (12-bit fixed point) and adds the view translation into out. */ void func_8004ADC0(void *point, void *out) {
    M2C_FIELD(out, s32 *, 0) = (s32) (((s32) ((M2C_FIELD(&viewTransform, s16 *, 0) * M2C_FIELD(point, s16 *, 0)) + (M2C_FIELD(&viewTransform, s16 *, 2) * M2C_FIELD(point, s16 *, 2)) + (M2C_FIELD(&viewTransform, s16 *, 4) * M2C_FIELD(point, s16 *, 4))) >> 0xC) + M2C_FIELD(&viewTransform, s32 *, 0x14));
    M2C_FIELD(out, s32 *, 4) = (s32) (((s32) ((M2C_FIELD(&viewTransform, s16 *, 6) * M2C_FIELD(point, s16 *, 0)) + (M2C_FIELD(&viewTransform, s16 *, 8) * M2C_FIELD(point, s16 *, 2)) + (M2C_FIELD(&viewTransform, s16 *, 0xA) * M2C_FIELD(point, s16 *, 4))) >> 0xC) + M2C_FIELD(&viewTransform, s32 *, 0x18));
    M2C_FIELD(out, s32 *, 8) = (s32) (((s32) ((M2C_FIELD(&viewTransform, s16 *, 0xC) * M2C_FIELD(point, s16 *, 0)) + (M2C_FIELD(&viewTransform, s16 *, 0xE) * M2C_FIELD(point, s16 *, 2)) + (M2C_FIELD(&viewTransform, s16 *, 0x10) * M2C_FIELD(point, s16 *, 4))) >> 0xC) + M2C_FIELD(&viewTransform, s32 *, 0x1C));
}

