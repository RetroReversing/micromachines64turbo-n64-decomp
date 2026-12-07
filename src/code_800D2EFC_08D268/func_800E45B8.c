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

/* Advances one camera channel by a frame: moves its 8.8 fixed-point position, bounces the velocity at its turn frame, stops it at its end frame, and returns the whole-unit position. */ s32 func_800E45B8(void *channel, void *camera) {
    s32 wholePosition;

    M2C_FIELD(channel, s32 *, 0) = (s32) (M2C_FIELD(channel, s32 *, 0) + M2C_FIELD(channel, s32 *, 4));
    M2C_FIELD(channel, s32 *, 4) = (s32) (M2C_FIELD(channel, s32 *, 4) + M2C_FIELD(channel, s32 *, 8));
    if (M2C_FIELD(camera, u16 *, 0xBC) == M2C_FIELD(channel, u16 *, 0xC)) {
        M2C_FIELD(channel, s32 *, 8) = (s32) -M2C_FIELD(channel, s32 *, 8);
    }
    if (M2C_FIELD(camera, u16 *, 0xBC) == M2C_FIELD(channel, u16 *, 0xE)) {
        M2C_FIELD(channel, s32 *, 4) = 0;
        M2C_FIELD(channel, s32 *, 8) = 0;
        M2C_FIELD(channel, s8 *, 0x10) = 0;
    }
    wholePosition = M2C_FIELD(channel, s32 *, 0);
    if (wholePosition < 0) {
        wholePosition += 0xFF;
    }
    return wholePosition >> 8;
}

