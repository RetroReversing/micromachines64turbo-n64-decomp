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

extern s32 raceStopwatchSnapshot;

/* Stores the stopwatch time at this checkpoint and keeps the racer's best split (the shortest time since the previous checkpoint). */ void func_800405FC(void *racer) {
    s32 splitTime;

    splitTime = raceStopwatchSnapshot - M2C_FIELD(racer, s32 *, 0x23C);
    M2C_FIELD(racer, s32 *, 0x23C) = (s32) raceStopwatchSnapshot;
    if (splitTime < M2C_FIELD(racer, s32 *, 0x240)) {
        M2C_FIELD(racer, s32 *, 0x240) = splitTime;
    }
}

