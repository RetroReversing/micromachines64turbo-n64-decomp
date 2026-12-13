#include "decompdecomp_sync_1cdedb3760d19988827d.h"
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

s32 fixedSin12(s32);                             /* extern */
M2C_UNK setDebugVertColor(M2C_UNK, s32, s32);           /* extern */
M2C_UNK spawnSoundVariation();                            /* extern */
M2C_UNK updateRacerTrackProbes(M2C_UNK *, M2C_UNK);          /* extern */
extern u8 D_800B8640;
extern s8 cameraHoldFlag;
extern M2C_UNK cameraState;
extern s32 D_80125298;

/* Per-frame task callback: advances its phase counter, passes two sine-driven values to setDebugVertColor, and sets or clears the sway flag depending on the speed threshold. */ /* Per-frame task callback: advances its phase counter, applies two sine-driven sway values to the sound channel, and toggles the sway flag depending on the speed threshold. */ void func_800D3590(void *arg0) {
    s32 nextPhase;
    s32 swayStep;
    s32 phase;

    phase = M2C_FIELD(arg0, s32 *, 0xC);
    nextPhase = phase + 0x20;
    M2C_FIELD(arg0, s32 *, 0xC) = nextPhase;
    swayStep = (fixedSin12(nextPhase) + 0x1000) / 33;
    setDebugVertColor(0xFA, swayStep, (fixedSin12(phase + 0x820) + 0x1000) / 33);
    if (D_80125298 < 0x2EE0) {
        if (D_800B8640 != 0) {
            cameraHoldFlag = 0;
        }
    } else if (D_800B8640 == 0) {
        spawnSoundVariation();
        cameraHoldFlag = 1;
        updateRacerTrackProbes(&cameraState, 0);
    }
}

