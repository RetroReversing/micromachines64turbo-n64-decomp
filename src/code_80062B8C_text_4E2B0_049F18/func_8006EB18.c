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

M2C_UNK updateRacerPhase();                            /* extern */
M2C_UNK updateRacerSoundState();                            /* extern */
M2C_UNK updateRacerEffectCountdown();                            /* extern */
M2C_UNK tickRacerStateTimer();                            /* extern */
M2C_UNK updateRacerSoundVolume();                            /* extern */
M2C_UNK updateRacerSceneEvent();                            /* extern */
M2C_UNK updateRacerTimerEffect();                            /* extern */
M2C_UNK tickRacerEffectCountdown();                            /* extern */
M2C_UNK decrementRacerEffectTimer();                            /* extern */
M2C_UNK updateRacerSlotFade();                            /* extern */

/* Runs the update routine for the racer's current state (field 0x24A); state 8, or any other state when field 0x11C equals 0xE, falls through to the shared handlers. */ void func_8006EB18(void *arg0) {
    u16 racerState;

    racerState = M2C_FIELD(arg0, u16 *, 0x24A);
    switch (racerState) {
    case 1:
        updateRacerPhase();
        return;
    case 2:
        updateRacerSoundState();
        return;
    case 5:
        updateRacerEffectCountdown();
        return;
    case 6:
        updateRacerSoundVolume();
        return;
    case 7:
        updateRacerSceneEvent();
        return;
    case 11:
        tickRacerEffectCountdown();
        return;
    case 9:
        updateRacerTimerEffect();
        return;
    case 12:
        decrementRacerEffectTimer();
        return;
    case 3: case 4: case 10: break;
    default:
        if (M2C_FIELD(arg0, s16 *, 0x11C) == 0xE) {
        case 8:
            tickRacerStateTimer();
            return;
        }
        updateRacerSlotFade();
        return;
    }
}

