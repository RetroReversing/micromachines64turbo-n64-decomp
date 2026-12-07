#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
typedef struct { u16 f[4]; } Bounds8;
extern Bounds8 D_800CE270;
extern u8 *gameState;
extern void *raceHudBase;

void resetSlotsAndForward(void);
void sortRaceEntriesByOrder(void);
void initAssetHeaps(void);
void fillRaceObjectRecords(void);
void initRacerAssetHeapCursor(void);
void loadRacerAssetBuffers(void);
s32 spawnSceneObject(s32, void *, void *, s16, u16, u8);
void initHudPanel(void *, s8, s8, s8, s32, s32, u16, u16);

/* Sets up the race HUD: loads the sprite bounds and creates one HUD entry per racer, then loads the racer assets and the HUD panel. */ void func_800F67B0_code_800F4F08(void) {
    Bounds8 sp[3];
    s32 racerIdx;
    s16 racerCount;
    u8 *statePtr;

    sp[0] = D_800CE270;
    sp[1] = D_800CE270;
    resetSlotsAndForward();
    racerIdx = 0;
    sortRaceEntriesByOrder();
    racerCount = gameState[0x6E];
    statePtr = gameState;
    if (racerCount > 0) {
        do {
            u8 *racerState = statePtr + (racerIdx << 4);
            ((s32 *)((u8 *)raceHudBase + racerIdx * 4))[0x16C] = spawnSceneObject(0x56 - ((racerState[0x298C] + 1) * 2), &sp[1], &sp[0], racerState[0x298B], 0, 1);
            racerIdx++;
            statePtr = gameState;
        } while (racerIdx < statePtr[0x6E]);
    }
    initAssetHeaps();
    fillRaceObjectRecords();
    initRacerAssetHeapCursor();
    loadRacerAssetBuffers();
    initHudPanel((u8 *)raceHudBase + 0x54C, 1, 1, 1, -0xA0, 0x50, 0xA0, 0x10);
}

