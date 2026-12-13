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

s32 findNearestObjectHit(void *, void *);              /* extern */
s32 updateRacerTrackState(void *);                      /* extern */
s32 placeRacersOnGrid();                            /* extern */
s32 pollRaceStartGate(void *);                          /* extern */
s32 recycleListNode(void *);                      /* extern */
s32 scheduleObjectCallback(s32, s32 *, s16);     /* extern */
s32 setCameraTarget(s32 *, s32, s32, s32);    /* extern */
extern s32 gRaceMode;
extern s32 currentRacerIndex;
extern s32 racerSlotCount;
extern u8 gridPlacementPending;
extern s8 cameraLeashEnabled;
extern s32 cameraState;
extern s32 racerModeTimer;
extern s32 initRaceObjectByIndex;

/* Advances a racer's start phase each frame: counts down the phase, runs the phase-specific action (grid placement, race-start or countdown handling), and clears the phase timer when done. */ void func_80054228(void *racer) {
    s32 phaseValue;
    s32 phaseTimer;
    s32 posX;
    s32 posY;
    s32 posZ;
    u16 phase;
    void *phaseData;

    phase = (*(u16 *)((s8 *)racer + 0x16E)) - 1;
    (*(u16 *)((s8 *)racer + 0x16E)) = phase;
    if ((s16) phase >= 3) {
        phaseData = (*(s32 **)((s8 *)racer + 0x168));
        phaseTimer = (*(s16 *)((s8 *)racer + 0x16C)) + (*(s32 *)((s8 *)phaseData + 0x10));
        (*(s32 *)((s8 *)phaseData + 0x10)) = phaseTimer;
        if (phaseTimer >= 0x65) {
            (*(s16 *)((s8 *)racer + 0x16C)) = -4;
        }
    } else {
        phaseValue = (s16) (*(u16 *)((s8 *)racer + 0x16E));
        if (phaseValue == 2) {
            recycleListNode((*(s32 **)((s8 *)racer + 0x168)));
        } else if (phaseValue == 1) {
            if ((*(s16 *)((s8 *)racer + 0x216)) == currentRacerIndex) {
                (*(u16 *)((s8 *)racer + 0xCE)) = (u16) ((*(u16 *)((s8 *)racer + 0xCE)) + 1);
            }
            if (pollRaceStartGate(racer) & 0xFF) {
                (*(s16 *)((s8 *)racer + 0x132)) = 0;
                goto block_15;
            }
            if (gRaceMode == 1) {
                (*(u16 *)((s8 *)racer + 0x16E)) = 2U;
                gridPlacementPending = 1;
            } else {
                (*(s16 *)((s8 *)racer + 0x132)) = 0;
block_15:
                if (gridPlacementPending != 0) {
                    placeRacersOnGrid();
                    cameraLeashEnabled = 1;
                    gridPlacementPending = 0;
                } else {
                    updateRacerTrackState(racer);
                    if ((*(s16 *)((s8 *)racer + 0x216)) == currentRacerIndex) {
                        (*(s16 *)((s8 *)&racerModeTimer + 0)) = 0x3E8;
                        (*(s8 *)((s8 *)&racerModeTimer + (-0xC))) = 1;
                        findNearestObjectHit(racer + 0xD4, racer + 0xF4);
                        (*(s8 *)((s8 *)&racerModeTimer + (-0xD))) = 0;
                        posX = (*(s32 *)((s8 *)racer + 0)) / 0x100;
                        posY = (*(s32 *)((s8 *)racer + 4)) / 0x100;
                        posZ = (*(s32 *)((s8 *)racer + 8)) / 0x100;
                        setCameraTarget(&cameraState, posX, posY, posZ);
                    } else if ((*(s16 *)((s8 *)racer + 0x216)) < racerSlotCount) {
                        cameraLeashEnabled = 1;
                    }
                }
            }
        }
    }
    if ((s16) (*(u16 *)((s8 *)racer + 0x16E)) <= 0) {
        if ((*(u8 *)((s8 *)racer + 0x12E)) == 0) {
            scheduleObjectCallback(2, &initRaceObjectByIndex, (*(s16 *)((s8 *)racer + 0x216)));
            (*(s16 *)((s8 *)racer + 0x160)) = 0;
            return;
        }
        (*(s8 *)((s8 *)racer + 0x12C)) = 1;
        (*(s8 *)((s8 *)racer + 0x9D)) = 0;
        (*(s16 *)((s8 *)racer + 0x160)) = 0;
    }
}

