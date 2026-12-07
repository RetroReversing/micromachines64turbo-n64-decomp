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

s32 playSfxAtPosition();
s32 fixedSin12();
s32 updateRacerModeHandler();
s32 integrateRacerPosition();
s32 spawnRacerEffectObject();

/* Advances a racer's bob effect: while active it bobs the height along a sine wave for 50 ticks, plays a sound at tick 40, then spawns an effect object; otherwise it runs the racer mode handler while the racer is below its target height. */ /* Advances a racer's bob effect: once the position is integrated, it bobs the height along a sine wave for 50 ticks, plays a splash cue at tick 40, then spawns an effect object; afterwards it hands off to the racer mode handler while the racer is below its target height. */ void func_800553BC(void *racer) {
    u16 bobCount;

    integrateRacerPosition(racer, M2C_FIELD(racer, s16 *, 0x16C));
    if (M2C_FIELD(racer, s16 *, 0x168) == 0) {
        M2C_FIELD(racer, s32 *, 0xDC) = (s32) ((fixedSin12(M2C_FIELD(racer, s16 *, 0x16A)) / 512) + M2C_FIELD(racer, s32 *, 0xDC));
        M2C_FIELD(racer, s16 *, 0x16A) = (s16) ((u16) M2C_FIELD(racer, s16 *, 0x16A) + 0x320);
        bobCount = M2C_FIELD(racer, u16 *, 0x16E) + 1;
        M2C_FIELD(racer, u16 *, 0x16E) = bobCount;
        if ((s16) bobCount == 0x32) {
            M2C_FIELD(racer, s16 *, 0x168) = 1;
            spawnRacerEffectObject(racer);
        }
        if ((s16) M2C_FIELD(racer, u16 *, 0x16E) == 0x28) {
            playSfxAtPosition(0x35, 0, 0x80, racer + 0xD4);
        }
    } else {
        M2C_FIELD(racer, s16 *, 0x16C) = (s16) ((u16) M2C_FIELD(racer, s16 *, 0x16C) + 0x20);
        if (M2C_FIELD(racer, s32 *, 0xDC) < M2C_FIELD(racer, s32 *, 0x170)) {
            updateRacerModeHandler(racer);
        }
    }
}

