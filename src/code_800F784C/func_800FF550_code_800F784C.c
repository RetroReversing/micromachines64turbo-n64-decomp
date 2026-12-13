#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
extern unsigned char raceScreenDone;
s32 tickSegmentLoadDelay();
s32 emitTextEntriesDl();
s32 isMenuAnimRunning();
s32 updatePadInput();
s32 buildCameraMatrixDl();
s32 updateRaceCallouts();
s32 func_800F6910();
s32 setRaceHudScreen();
s32 beginRaceResultsScreen();
u8 updateGameOverFlow();
s32 buildScreenTextureDisplayList();
s32 advanceRaceHudTransition();
s32 updateRaceRecords();
u8 func_8022B190();
extern u8 raceTransitionPending;
extern void *gameState;
extern u8 D_800AD1B0;
extern void *raceHudBase;
extern char D_801083AC[];
extern volatile u8 raceFlowReady;
extern u8 D_801260F1;

/* Advances the race HUD screen state machine (intro, menu and results screens) and returns 1 once the race screen is finished. */ s32 func_800FF550_code_800F784C(void) {
    u8 running;
    s32 nextScreen;

    buildCameraMatrixDl(0);
    updatePadInput(0);
    if (raceScreenDone == 0) {
        buildScreenTextureDisplayList();
        if (raceScreenDone == 0) {
            goto block_5;
        }
    }
    if (advanceRaceHudTransition() & 0xFF) {
        return 1;
    }
    if (raceTransitionPending != 0) {
        return 1;
    }
    raceScreenDone = 0;

block_5:
    running = 1;
    if (*((u8 *)raceHudBase + 0xFF5) == 0xC) {
        if (raceFlowReady != 0) {
            if (D_801260F1 == 0) {
                running -= 1;
            }
        }
    }
    if (running != 0) {
        *((u16 *)((s8 *)raceHudBase + 4)) += 1;
        raceFlowReady = updateGameOverFlow();
        switch (*((u8 *)raceHudBase + 0xFF5)) {
        case 0:
            if (raceFlowReady != 0) {
                nextScreen = 0xB;
                if (D_800AD1B0 == 0 && (nextScreen = 3, *((u8 *)gameState + 0x70) == 8)) {
                    beginRaceResultsScreen(3);
                } else {
                    setRaceHudScreen(nextScreen, 1, 1);
                }
                func_800F6910();
            }
            break;
        case 1:
            if (!(isMenuAnimRunning(*((u8 *)raceHudBase + 0xFCD)) & 0xFF) && !(isMenuAnimRunning(*((u8 *)raceHudBase + 0xFCE)) & 0xFF) && raceFlowReady != 0) {
                *((u8 *)raceHudBase + 0xFF5) = *((u8 *)raceHudBase + 0xFF6);
            }
            break;
        case 2:
            if (!(isMenuAnimRunning(*((u8 *)raceHudBase + 0xFCD)) & 0xFF) && !(isMenuAnimRunning(*((u8 *)raceHudBase + 0xFCE)) & 0xFF) && raceFlowReady != 0) {
                func_800F6910();
            }
            break;
        }
        tickSegmentLoadDelay();
        D_801260F1 = func_8022B190(*((u8 *)raceHudBase + 0xFC4));
        updateRaceCallouts();
    }
    emitTextEntriesDl();
    if (running == 0) {
        raceScreenDone = 1;
        updateRaceRecords();
        return 1;
    }
    return 0;
}

