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

M2C_UNK setClearColor(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK loadProjectionParams();                            /* extern */
M2C_UNK updateRacerSlotCount();                            /* extern */
M2C_UNK drainPendingSlots();                            /* extern */
M2C_UNK resetSlotFadeState();                            /* extern */
M2C_UNK loadAllAssetSegments();                            /* extern */
M2C_UNK releaseCurrentGroupSlot();                            /* extern */
M2C_UNK initSegmentBuffers();                            /* extern */
M2C_UNK resetKeypadState();                            /* extern */
M2C_UNK setSoundBanksReady(M2C_UNK);                     /* extern */
M2C_UNK setRumbleActive(s32);                         /* extern */
M2C_UNK initRaceRacers();                            /* extern */
M2C_UNK splitRaceHudPage(u8 *, u8 *);                  /* extern */
M2C_UNK enterGameMode(u8, u8);                      /* extern */
M2C_UNK loadRacerAssetBuffers();                            /* extern */
M2C_UNK loadSessionOverlay();                            /* extern */
M2C_UNK initSlotFlagBytes();                            /* extern */
M2C_UNK resetSlotsAndForward();                            /* extern */
M2C_UNK updateLightDirections();                            /* extern */
M2C_UNK initSlotDataPool();                            /* extern */
M2C_UNK resetCameraView(M2C_UNK *);                   /* extern */
M2C_UNK scanObjectGrids();                            /* extern */
M2C_UNK initResourceSlotTable();                            /* extern */
M2C_UNK initTrackScale();                            /* extern */
M2C_UNK resetScriptSequence();                            /* extern */
M2C_UNK resetRaceHudRecords();                            /* extern */
M2C_UNK resetRaceCountdownState();                            /* extern */
M2C_UNK initTrackObjectSlots();                            /* extern */
M2C_UNK updateTrackObjects();                            /* extern */
M2C_UNK initEngineSfxTable();                            /* extern */
M2C_UNK initNodeFreeList();                            /* extern */
M2C_UNK resetMissileTrackCount();                            /* extern */
M2C_UNK resetSoundTriggers();                            /* extern */
M2C_UNK initRaceStage(s32);                         /* extern */
M2C_UNK snapshotRaceHudEntries();                            /* extern */
M2C_UNK clearSideMarkerTable();                            /* extern */
M2C_UNK initEffectSlotPool();                            /* extern */
M2C_UNK initObjectNodePool();                            /* extern */
M2C_UNK spawnRaceStartTimer();                            /* extern */
M2C_UNK setCourseEnvironment(s32);                         /* extern */
M2C_UNK setSessionTimers(s32);                         /* extern */
M2C_UNK startRaceHudPageSound(s32);                         /* extern */
M2C_UNK initObjectPoolsAndMarkers();                            /* extern */
M2C_UNK resetDrawLists();                            /* extern */
M2C_UNK initCameraState(M2C_UNK *);                   /* extern */
M2C_UNK setDefaultViewport();                            /* extern */
M2C_UNK resetDmaHeap();                            /* extern */
M2C_UNK func_8012C910();                            /* extern */
M2C_UNK func_8012CA88();                            /* extern */
M2C_UNK func_8012D944();                            /* extern */
extern u8 gAltSoundMode;
extern s32 gRaceObjectCount;
extern s32 gRaceHudPage;
extern s8 raceBannerDone;
extern s8 D_80093286;
extern s8 D_80093287;
extern s8 cameraAssistSuppressed;
extern s8 D_80093289;
extern s8 D_8009328A;
extern s8 cameraAssistLatched;
extern s8 D_8009328C;
extern s8 cheatToggle0;
extern s8 cheatToggle2;
extern s8 gCheatToggle3;
extern s8 cheatToggle4;
extern s8 cheatToggle5;
extern s8 cheatToggle6;
extern s8 cheatToggle7;
extern s8 cheatPending0;
extern s8 cheatPending2;
extern s8 cheatPending3;
extern s8 cheatPending4;
extern s8 cheatPending5;
extern s8 gCheatPending6;
extern s8 gCheatPending7;
extern s32 D_800932A4;
extern s32 gCheatProgress;
extern s32 gCheatIndex;
extern s32 D_800932B0;
extern void *gameState;
extern s32 D_800AD190;
extern s32 prevPadButtons;
extern s32 D_800AD198;
extern s32 cameraAssistCount;
extern s8 D_800AD1A0;
extern s8 D_800AD1B0;
extern s16 D_800AD1D0;
extern s8 D_800AD20E;
extern M2C_UNK cameraState;
extern s32 D_80132840;
extern s32 D_801328C0;

/* Resets the game session: starts the sound and race subsystems, sets the first game mode, and clears the per-race state. */
void func_8002D608(void) {
    u8 nextMode;
    u8 nextSub;

    drainPendingSlots();
    releaseCurrentGroupSlot();
    loadSessionOverlay();
    resetDmaHeap();
    initSegmentBuffers();
    loadProjectionParams();
    resetKeypadState();
    setSoundBanksReady(1);
    resetSlotFadeState();
    loadAllAssetSegments();
    initSlotDataPool();
    initSlotFlagBytes();
    resetMissileTrackCount();
    func_8012C910();
    initTrackObjectSlots();
    splitRaceHudPage(&nextMode, &nextSub);
    setCourseEnvironment(gRaceHudPage);
    setClearColor(0, 0, 0);
    enterGameMode(nextMode, nextSub);
    func_8012CA88();
    func_8012D944();
    updateTrackObjects();
    scanObjectGrids();
    initObjectNodePool();
    initResourceSlotTable();
    resetSlotsAndForward();
    initObjectPoolsAndMarkers();
    resetScriptSequence();
    updateLightDirections();
    initNodeFreeList();
    initCameraState(&cameraState);
    resetRaceHudRecords();
    initEffectSlotPool();
    resetDrawLists();
    raceBannerDone = 0;
    D_80093286 = 0;
    D_80093287 = 0;
    updateRacerSlotCount();
    initTrackScale();
    if (gAltSoundMode != 0) {
        gRaceObjectCount = 2;
    }
    initRaceRacers();
    loadRacerAssetBuffers();
    resetRaceCountdownState();
    resetSoundTriggers();
    clearSideMarkerTable();
    setSessionTimers(gRaceHudPage);
    spawnRaceStartTimer();
    startRaceHudPageSound(gRaceHudPage);
    setDefaultViewport();
    resetCameraView(&cameraState);
    initRaceStage(gRaceHudPage);
    if (gAltSoundMode != 0) {
        snapshotRaceHudEntries();
    }
    cameraAssistSuppressed = 0;
    D_80093289 = 0;
    cameraAssistLatched = 0;
    D_8009328A = 0;
    D_800932B0 = 0;
    D_800AD1D0 = 0;
    D_8009328C = 0;
    cheatToggle0 = 0;
    cheatToggle2 = 0;
    gCheatToggle3 = 0;
    cheatToggle4 = 0;
    cheatToggle5 = 0;
    cheatToggle6 = 0;
    cheatToggle7 = 0;
    cheatPending0 = 0;
    cheatPending2 = 0;
    cheatPending3 = 0;
    cheatPending4 = 0;
    cheatPending5 = 0;
    gCheatPending6 = 0;
    gCheatPending7 = 0;
    D_800AD1A0 = 0;
    D_800AD20E = 0;
    D_800932A4 = 0;
    D_800AD190 = 0;
    prevPadButtons = 0;
    D_800AD198 = 0;
    D_800AD1B0 = 0;
    gCheatProgress = 0;
    gCheatIndex = -1;
    initEngineSfxTable();
    setRumbleActive(M2C_FIELD(gameState, u8 *, 0x70) != 9);
    D_80132840 = 0;
    D_801328C0 = 0;
    cameraAssistCount = 0;
}

