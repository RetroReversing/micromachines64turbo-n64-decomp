#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
s32 updateRaceObjects();
s32 updateCameraFocus();
s32 updateAllRacers();
s32 updateRaceObjectSounds();
s32 swapPaletteRedBlue();
s32 updateCameraAssistSway();
s32 updateRaceSequence();
s32 updateRacerHudRecords();
s32 updateRaceCountdownSfx();
s32 updateHudMessages();
s32 updateWobble();
s32 updateActiveObjects();
s32 updateObjectList();
s32 runDrawList();
s32 updateCameraAngles();
s32 copyStateWithDeltas();
s32 updateCameraChannels();
s32 func_8012DF4C();
extern s32 D_800932A0;
extern u8 cameraAssistEnabled;
extern s8 D_800AD1A0;
extern char D_800AD1B8[];
extern u16 D_800AD1D0;
extern u8 D_800C2EB4;
extern char cameraState[];

/* Runs the per-frame race update for each pending frame, then the camera, draw and HUD passes. */ void func_8002D950(void) {
    s32 frameIndex;
/* Inferred frame reservation; original purpose unknown. */
char __repair_stack_padding[8];

    frameIndex = 0;
    if (D_800932A0 > 0) {
        do {
            func_8012DF4C();
            updateRaceObjects();
            updateAllRacers();
            updateRaceSequence();
            updateActiveObjects();
            updateObjectList();
            updateRacerHudRecords();
            if (cameraAssistEnabled != 0) {
                updateCameraAssistSway();
            }
            updateCameraFocus(cameraState);
            updateCameraChannels(cameraState);
            frameIndex += 1;
            swapPaletteRedBlue();
            D_800AD1D0 += 1;
        } while (frameIndex < D_800932A0);
    }
    updateCameraAngles(cameraState);
    copyStateWithDeltas(cameraState, D_800AD1B8);
    updateRaceCountdownSfx();
    if (D_800C2EB4 != 0) {
        updateWobble();
    }
    runDrawList();
    updateHudMessages();
    updateRaceObjectSounds();
    D_800AD1A0 = 0;
}

