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

M2C_UNK playSfxAtPosition(M2C_UNK, M2C_UNK, M2C_UNK, void *); /* extern */
M2C_UNK func_80047588(M2C_UNK);                     /* extern */
M2C_UNK dispatchRacerEffectState(void *);                      /* extern */
M2C_UNK respawnNearbyRacers(void *);                      /* extern */

/* Counts down a racer's scene event, playing its sound and respawning nearby racers when the countdown reaches its threshold, and dispatches the racer effect when the state runs out. */ void func_80070DCC(void *racer) {
    u16 timeLeft;
    void *sceneState;

    timeLeft = M2C_FIELD(racer, u16 *, 0x25C) - M2C_FIELD(racer, u16 *, 0x25E);
    M2C_FIELD(racer, u16 *, 0x25C) = timeLeft;
    sceneState = racer + 0x258;
    if ((s16) timeLeft < 0x28) {
        playSfxAtPosition(0x23, 0, 0x80, racer + 0xD4);
        M2C_FIELD(racer, u16 *, 0x25E) = (u16) -(s32) M2C_FIELD(racer, u16 *, 0x25E);
        func_80047588(0x708);
        respawnNearbyRacers(racer);
    }
    if (M2C_FIELD(sceneState, s16 *, 4) >= 0x259) {
        M2C_FIELD(sceneState, s16 *, 4) = 0x258;
        M2C_FIELD(sceneState, s16 *, 6) = 0;
        if (M2C_FIELD(racer, s16 *, 0x258) == 0) {
            dispatchRacerEffectState(racer);
        }
    }
}

