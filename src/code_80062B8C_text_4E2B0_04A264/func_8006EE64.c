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

M2C_UNK startMatchingTriggerEffects(void *);                      /* extern */
M2C_UNK releaseRacerEffectSlots(void *);                      /* extern */
M2C_UNK resetObjectEffectState(void *);                      /* extern */
M2C_UNK clearRacerEffectState(void *);                      /* extern */
M2C_UNK stopRacerEffect(void *);                      /* extern */
M2C_UNK clearRacerEffectStateAlt(void *);                      /* extern */
M2C_UNK resetRacerState(void *);                      /* extern */
M2C_UNK releaseObjectSlot(void *);                      /* extern */
M2C_UNK resetSignedObjectEffectState(void *);                      /* extern */
M2C_UNK clearRacerEffectStateAlt2(void *);                      /* extern */
M2C_UNK clearRacerEffectStateAlt3(void *);                      /* extern */
M2C_UNK initRacerSpeedState(void *);                      /* extern */
M2C_UNK clearSecondaryFadeSlot(void *);                      /* extern */
M2C_UNK resolvePendingEvent(void *);                      /* extern */

/* Runs the racer's current effect-state handler, clears the pending flag on state change, and resolves matching triggers and events. */ void func_8006EE64(void *racer) {
    s32 effectState;

    effectState = M2C_FIELD(racer, u16 *, 0x24A);
    switch (effectState) {
    case 1:
        releaseRacerEffectSlots(racer);
        break;
    case 2:
        resetObjectEffectState(racer);
        break;
    case 3:
        clearRacerEffectState(racer);
        break;
    case 5:
        stopRacerEffect(racer);
        break;
    case 6:
        resetRacerState(racer);
        break;
    case 7:
        releaseObjectSlot(racer);
        break;
    case 8:
        clearRacerEffectStateAlt(racer);
        break;
    case 9:
        resetSignedObjectEffectState(racer);
        break;
    case 10:
        clearRacerEffectStateAlt2(racer);
        break;
    case 11:
        clearRacerEffectStateAlt3(racer);
        break;
    case 12:
        initRacerSpeedState(racer);
        break;
    case 4: break;
    default:
        clearSecondaryFadeSlot(racer);
        break;
    }
    if ((M2C_FIELD(racer, s16 *, 0x11C) == 0xE) & (effectState != 0)) {
        M2C_FIELD(racer, s16 *, 0x25A) = 0;
    }
    startMatchingTriggerEffects(racer);
    if (((s32) effectState < 7)) {
        if (((s32) effectState >= 5)) {
            resolvePendingEvent(racer);
        }
    }
}

