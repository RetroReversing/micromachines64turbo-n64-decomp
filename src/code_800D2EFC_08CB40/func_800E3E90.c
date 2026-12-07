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

int abs(int);
/* Copies a state record to dst, clamping its first s16 field to +-2000 and storing the per-axis deltas from the previous frame. */ void func_800E3E90(void *src, void *dst) {
    s32 speedRaw;
    s32 speedAbs;
    s32 deltaX;
    s32 deltaY;
    s32 deltaZ;
    s32 speedClamped;

    speedRaw = M2C_FIELD(src, s16 *, 0);
    speedAbs = abs(speedRaw);
    if (speedAbs >= 0x7D1) {
        speedClamped = 0x7D0;
        if (speedRaw < 0) {
            speedClamped = -0x7D0U;
        }
    } else {
        speedClamped = (u16) M2C_FIELD(src, s16 *, 0);
    }
    M2C_FIELD(dst, u16 *, 0) = speedClamped;
    M2C_FIELD(dst, u16 *, 2) = (u16) M2C_FIELD(src, u16 *, 2);
    M2C_FIELD(dst, u16 *, 4) = (u16) M2C_FIELD(src, u16 *, 4);
    deltaX = M2C_FIELD(src, s32 *, 8) - M2C_FIELD(src, s32 *, 0x18);
    M2C_FIELD(dst, s32 *, 8) = deltaX;
    M2C_FIELD(src, s32 *, 0xC0) = deltaX;
    deltaY = M2C_FIELD(src, s32 *, 0xC) - M2C_FIELD(src, s32 *, 0x1C);
    M2C_FIELD(dst, s32 *, 0xC) = deltaY;
    M2C_FIELD(src, s32 *, 0xC4) = deltaY;
    deltaZ = M2C_FIELD(src, s32 *, 0x10) - M2C_FIELD(src, s32 *, 0x20);
    M2C_FIELD(dst, s32 *, 0x10) = deltaZ;
    M2C_FIELD(src, s32 *, 0xC8) = deltaZ;
}

