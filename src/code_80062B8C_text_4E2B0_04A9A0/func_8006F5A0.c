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
M2C_UNK dispatchRacerEffectState(void *);                      /* extern */
M2C_UNK computeAttachPoint(void *);                      /* extern */
M2C_UNK findNearbyRaceObject(void *);                      /* extern */
M2C_UNK updateRacerPositionRecord(void *);                      /* extern */

/* Advances the racer's 0x25A phase counter, bounces it with a sound near 0xFB, clamps the phase record at 0x258, then runs the per-frame racer sub-updates. */ void func_8006F5A0(void *arg0) {
    u16 phase;
    void *phaseRecord;

    phase = M2C_FIELD(arg0, u16 *, 0x25A) + M2C_FIELD(arg0, u16 *, 0x264);
    M2C_FIELD(arg0, u16 *, 0x25A) = phase;
    phaseRecord = arg0 + 0x258;
    if ((s16) phase >= 0xFB) {
        M2C_FIELD(arg0, u16 *, 0x264) = (u16) -(s32) M2C_FIELD(arg0, u16 *, 0x264);
        playSfxAtPosition(0x25, 0, 0x80, arg0 + 0xD4);
    }
    if (M2C_FIELD(phaseRecord, s16 *, 2) < 0x32) {
        M2C_FIELD(phaseRecord, s16 *, 2) = 0x32;
        M2C_FIELD(phaseRecord, s16 *, 0xC) = 0;
        M2C_FIELD(phaseRecord, s16 *, 0xE) = -1;
    }
    computeAttachPoint(arg0);
    if (M2C_FIELD(phaseRecord, s16 *, 0xC) > 0) {
        if (M2C_FIELD(phaseRecord, s16 *, 0xE) < 0) {
            findNearbyRaceObject(arg0);
            goto block_7;
        }
        goto block_8;
    }
block_7:
    if (M2C_FIELD(phaseRecord, s16 *, 0xE) >= 0) {
block_8:
        updateRacerPositionRecord(arg0);
    }
    if ((M2C_FIELD(arg0, s16 *, 0x258) == 0) && (M2C_FIELD(phaseRecord, s16 *, 0xC) == 0)) {
        dispatchRacerEffectState(arg0);
    }
}

