#include "decompdecomp_sync_dcaf447a13bb8b4f0579.h"
#line 1 "func.c"
extern s32 gRaceMode;
extern s32 racersFinished;
extern s32 gRaceHudPage;
extern s32 sequenceState;
extern s32 sequenceCursor;
extern s32 scriptTimerStep;
extern s32 activeScriptCount;
typedef struct { u8 f0; u8 pad[7]; } Slot_800B8584;
extern Slot_800B8584 scriptSlotActive[];
extern s32 settleCount;

/* Clears the script slots and sequence state, then sets the settle target from the HUD page and how many racers have finished. */ void func_80052620(void) {
    s32 var_a0;
    s32 var_v0;
    s32 var_v1;

    var_v1 = 0;
    do {
        scriptSlotActive[(var_v1 * 2) + var_v1].f0 = 0;
        var_v1 += 1;
        
    } while (var_v1 < 8);
    activeScriptCount = 0;
    settleCount = 0;
    sequenceState = 0;
    sequenceCursor = -1;
    var_a0 = 0xC;
    if (gRaceHudPage == 0x18) {
        goto half;
    }
    if (gRaceHudPage < 0x19) {
        goto skip;
    }
    if (gRaceHudPage != 0x23) {
        goto skip;
    }
half:
    var_a0 = var_a0 / 2;
skip:
    ;
    if ((gRaceMode == 1) && (racersFinished >= 4)) {
        scriptTimerStep = (s32) (var_a0 * 3) / (s32) racersFinished;
        return;
    }
    scriptTimerStep = var_a0;
}
