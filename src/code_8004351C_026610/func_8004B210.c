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

/* Scales three packed s16 xyz vectors per axis by the 4.12 fixed-point factors in axisScale[0..2]. */ void func_8004B210(void *vecs, void *axisScale) {
    M2C_FIELD(vecs, s16 *, 0) = (s16) ((s32) (M2C_FIELD(vecs, s16 *, 0) * M2C_FIELD(axisScale, s32 *, 0)) >> 0xC);
    M2C_FIELD(vecs, s16 *, 2) = (s16) ((s32) (M2C_FIELD(vecs, s16 *, 2) * M2C_FIELD(axisScale, s32 *, 4)) >> 0xC);
    M2C_FIELD(vecs, s16 *, 4) = (s16) ((s32) (M2C_FIELD(vecs, s16 *, 4) * M2C_FIELD(axisScale, s32 *, 8)) >> 0xC);
    M2C_FIELD(vecs, s16 *, 6) = (s16) ((s32) (M2C_FIELD(vecs, s16 *, 6) * M2C_FIELD(axisScale, s32 *, 0)) >> 0xC);
    M2C_FIELD(vecs, s16 *, 8) = (s16) ((s32) (M2C_FIELD(vecs, s16 *, 8) * M2C_FIELD(axisScale, s32 *, 4)) >> 0xC);
    M2C_FIELD(vecs, s16 *, 0xA) = (s16) ((s32) (M2C_FIELD(vecs, s16 *, 0xA) * M2C_FIELD(axisScale, s32 *, 8)) >> 0xC);
    M2C_FIELD(vecs, s16 *, 0xC) = (s16) ((s32) (M2C_FIELD(vecs, s16 *, 0xC) * M2C_FIELD(axisScale, s32 *, 0)) >> 0xC);
    M2C_FIELD(vecs, s16 *, 0xE) = (s16) ((s32) (M2C_FIELD(vecs, s16 *, 0xE) * M2C_FIELD(axisScale, s32 *, 4)) >> 0xC);
    M2C_FIELD(vecs, s16 *, 0x10) = (s16) ((s32) (M2C_FIELD(vecs, s16 *, 0x10) * M2C_FIELD(axisScale, s32 *, 8)) >> 0xC);
}

