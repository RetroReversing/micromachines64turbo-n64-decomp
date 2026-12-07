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

s32 loadRacerPhysicsParams();
s32 approachHeadingSpeed();
extern char slotAssetIds[];

/* Resets a racer's speed state: clears the flag at 0x24A, loads its asset id from slotAssetIds, loads its physics params, and sets its initial speed toward the max with a fixed deceleration. */ void func_800719CC(void *racer) {
    M2C_FIELD(racer, s16 *, 0x24A) = 0;
    M2C_FIELD(racer, s32 *, 0x84) = (s32) M2C_FIELD(racer, s32 *, 0x1DC);
    M2C_FIELD(racer, u16 *, 0x11C) = (u16) *(u16 *)(slotAssetIds + (M2C_FIELD(racer, s16 *, 0x11E) * 2));
    loadRacerPhysicsParams();
    approachHeadingSpeed(racer, racer + 0x3C, M2C_FIELD(racer, s32 *, 0x1DC), 0x3A98);
}

