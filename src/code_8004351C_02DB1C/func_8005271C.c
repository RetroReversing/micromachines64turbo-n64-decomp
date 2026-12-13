#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
void setupRaceObject(void *, s32);
void startSequence(s32);
void runSequenceStep(void);
void runObjectScript(s32,s32);
void retireIdleRacers(void);
void checkRaceFinish(void);
void spawnSlideBanner(void);
extern s32 gRaceMode, gRaceObjectCount, gRaceHudPage, currentRacerIndex;
extern s32 sequenceState, sequenceCursor, sequenceTick, raceStage, activeScriptCount, settleCount, settleTimer;
extern s32 scriptSlotTimers[];
extern u8 scriptSlotActive[], scriptSlotFlags[];
extern s16 scriptSlotSourceId[];
extern u16 scriptSlotParamX[], scriptSlotParamY[], scriptSlotParamZ[];
extern u8 gRaceObjects[];
extern u16 D_802081E4[], D_802081E6[], D_802081E8[];
#define SLOT(sym, off) (*(__typeof__(*(sym)) *)((u8 *)(sym) + (off)))

/* Advances the race sequence each frame. While a sequence is active, it waits for the
 * objects to settle, runs the sequence steps, and spawns or times each script slot;
 * otherwise it runs every active script slot and then the sequence step. */
void func_8005271C(void) {
    s32 i, slotOff, slotOff2, objOff, settledCount;
    u8 *objects;
    s32 *timers;
    s32 mode = gRaceMode;
    if (mode == 1) {
        switch (sequenceState) {
        case 1:
            settledCount = 0;
            for (i = 0; i < gRaceObjectCount; i++) {
                objects = gRaceObjects;
                settledCount += (*(u16 *)(objects + i * 0x270 + 0x12E) == 0);
            }
            if (settleCount == settledCount) {
                if (settleCount == 1) {
                    checkRaceFinish();
                    sequenceState = 0;
                    settleCount = 0;
                    break;
                }
            } else {
                if (++settleTimer == 60) {
                    spawnSlideBanner();
                }
                if (settleTimer != 120) break;
                if (raceStage != 4 || gRaceHudPage == 5) {
                    retireIdleRacers();
                    break;
                }
            }
            sequenceState = 2;
            sequenceTick = 0;
            startSequence(raceStage);
            break;
        case 2:
            goto update;
        case 3:
            for (i = 0; i < gRaceObjectCount; i++) {
                slotOff = i * 24;
                if (SLOT(scriptSlotTimers, slotOff) != sequenceTick) continue;
                if (!scriptSlotActive[slotOff]) continue;
                setupRaceObject(gRaceObjects + 0x270 * i, SLOT(scriptSlotSourceId, slotOff));
                scriptSlotActive[slotOff] = 0;
                if (--activeScriptCount == 0) {
                    sequenceState = 0;
                    settleCount = 0;
                }
            }
            sequenceTick++;
            break;
        }
    } else {
        for (i = 0; i < gRaceObjectCount; i++) {
            timers = scriptSlotTimers;
            slotOff = i * 24;
            if (!scriptSlotActive[slotOff]) continue;
            if (SLOT(scriptSlotTimers, slotOff) == 0) {
                if (!scriptSlotFlags[slotOff]) continue;
                runObjectScript((s16)i, SLOT(scriptSlotSourceId, slotOff));
                if (i == currentRacerIndex) {
                    startSequence(SLOT(scriptSlotSourceId, slotOff));
                }
            } else {
                slotOff2 = i * 24;
                if (scriptSlotActive[slotOff2]) {
                    s32 *timerPtr = (s32 *)(slotOff2 + (u32)timers);
                    s32 timerLeft = SLOT(scriptSlotTimers, slotOff2) - 1;
                    *timerPtr = timerLeft;
                    if (timerLeft == 0) {
                        objOff = i * 0x270;
                        setupRaceObject(gRaceObjects + objOff, SLOT(scriptSlotSourceId, slotOff2));
                        scriptSlotActive[slotOff2] = 0;
                        SLOT(D_802081E4, objOff) = SLOT(scriptSlotParamX, slotOff2);
                        SLOT(D_802081E6, objOff) = SLOT(scriptSlotParamY, slotOff2);
                        SLOT(D_802081E8, objOff) = SLOT(scriptSlotParamZ, slotOff2);
                    }
                }
            }
        }
        if (sequenceCursor >= 0) {
update:
            runSequenceStep();
        }
    }
}
