#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern unsigned char D_800932B8;
extern unsigned char D_800932B6;
extern unsigned char D_800932B9;
extern unsigned char D_800932BA;
extern unsigned char D_800932B7;
s32 appendRdpInitCommands();
s32 setClearColor();
s32 gfxEmitClearFrame();
s32 updateTimedFadeLevel();
s32 drawScreenFadeOverlay();
s32 saveKeyCheckStub();
s32 resetGameSession();
s32 updateRaceFrame();
s32 drawSceneFrame();
s32 loadRaceStateGlobals();
s32 finishGfxDisplayList();
s32 buildRdpSetupDisplayList();
s32 updateCameraAssistTimer();
s32 emitClearScreenGfx();
s32 updateRestartMenu();
s32 updateMenuCursorInput();
s32 copyRacerResultsToState();
s32 drainPendingSlots();
s32 resetSlotSystem();
s32 resetSlotFadeState();
s32 updateSlotFades();
s32 updateSlotFadeLevels();
s32 loadAssetSegments();
s32 initSegmentTable();
s32 respawnEmptyGroupSlot();
s32 rampValueTowardTarget();
s32 setPendingSegmentGroup();
s32 updateSegmentGroup();
s32 initSegmentPointers();
s32 loadSoundBank();
s32 tickKeypadCharTimer();
s32 resetKeypadState();
s32 loadOverlaySegments();
s32 resetAssetSlots();
s32 setSoundBanksReady();
s32 updateControllerPakScreen();
s32 resetPadState();
s32 setSaveKeys();
s32 rumbleStopAllChannels();
s32 updateRumbleEffects();
s32 loadBootAssets();
s32 loadAuxOverlay();
s32 loadBaseOverlay();
s32 loadMainOverlay();
s32 initAssetHeap();
s32 emitTextEntriesDl();
s32 resetInputRecordState();
s32 resetAltSoundRecord();
s32 osVirtualToPhysical();
s32 buildTrackSceneFrame();
s32 setupRaceStart();
u8 updateControllerPakStatus();
s32 showControllerPakMessage();
s32 updateRaceStartSequence();
s32 drawRaceStartOverlay();
s32 initLevelAfterOverlay();
s32 renderEnvironmentOverlay();
s32 runRaceHudFrame();
s32 updateRaceTransition();
s32 updateRaceHudScreenState();
s32 osGetTime();
s32 osRecvMesg();
s32 osSendMesg();
s32 osViBlack();
extern char frameBufferPtrs[];
extern u8 D_80093218;
extern s32 frameBufferIndex;
extern char gfxDoneMessage[];
extern u8 raceTransitionPending;
extern u8 gAltSoundMode;
extern u8 raceBannerDone;
extern u8 D_80093286;
extern u8 D_80093287;
extern u8 cameraAssistSuppressed;
extern u8 D_8009328D;
extern u8 cheatToggle6;
extern s32 D_800932A4;
extern u8 D_800932B4;
extern u8 D_800932B5;
extern s32 segmentIdTable;
extern void *D_80094254;
extern void *dmaRamBase;
extern void *D_80094264;
extern void *D_8009426C;
extern u8 D_80094280;
extern char D_800AA5B0[];
extern char D_800AC7BC[];
extern char gfxMsgQueue[];
extern u8 D_800AD1B0;
extern u8 D_800AD1D2;
extern void *gfxCursor;
extern void *renderState;
extern u8 D_800AD20E;
extern u8 D_800AD20F;
extern char D_801454E0[];

typedef struct { int value; } __repair_field_0;
/* Main game thread loop: waits for each vsync message, runs the handler for the current game state (boot, title, race start, race, results), then builds and submits the frame's RDP display list. */ void func_8002E008(void) {
    s32 temp_v0;
    s32 temp_v0_2;
    
    s32 var_s1;
    s32 var_s4;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_4;
    u8 var_v0_3;
    void *temp_a0;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s0_5;
    void *temp_v1;
    void *temp_v1_3;
    u8 temp;
    void *cursor_next;
    void **d1e4;
    void *volatile *base;
    s32 one, five;

    var_s4 = 0;
    var_s1 = 0x10;
    one = 1;
    five = 5;
    d1e4=({base=(void *volatile *)((char *)&renderState); &gfxCursor;});
for (;;)
{
    osRecvMesg(D_800AA5B0, D_800AC7BC, 1);
    osGetTime();
    if (D_80093218 == one)
    {
        var_s1 = 0x11;
        setClearColor(0, 0, 0);
        updateSlotFades();
        drainPendingSlots();
    }
    switch (var_s1) {                               /* switch 1; irregular */
    case 16:                                        /* switch 1 */
        D_800932B8 = (u8) (D_800932B8 + 1);
        setClearColor(0, 0, 0);
        if ((u8) D_800932B8 >= 0xFU)
        {
            var_s4 = 1;
            var_s1 = 0xC;
            osViBlack(0);
        }
        else
        {
        case 17:                                    /* switch 1 */
            osViBlack(1);
        }
        break;
    case 4:                                         /* switch 1 */
        var_s1 = 0;
        drainPendingSlots();
        loadMainOverlay();
        loadAuxOverlay();
        initLevelAfterOverlay();
        initSegmentPointers();
        resetAssetSlots();
        loadSoundBank();
        resetKeypadState();
        loadOverlaySegments();
        setSoundBanksReady(0);
        resetSlotFadeState();
        initSegmentTable();
        setPendingSegmentGroup(segmentIdTable);
        updateSegmentGroup();
        resetPadState();
        break;
    case 15:                                        /* switch 1 */
        if (D_800932B5 == 0)
        {
            drainPendingSlots();
            loadMainOverlay();
            loadBaseOverlay();
            loadBootAssets();
            setSoundBanksReady(0);
            resetSlotFadeState();
            initSegmentTable();
            resetKeypadState();
            loadAssetSegments();
            var_s1 = (s32) D_800932B6;
            D_800932B5 = five;
            resetPadState();
        }
        else
        {
            D_800932B5 -= 1;
        }
        setClearColor(0, 0, 0);
        break;
    }
    temp_v1 = (frameBufferIndex * 0x2A970) + D_801454E0;
    ((__repair_field_0 *)((char *)base))->value = temp_v1;
    temp_a0 = (s8 *)temp_v1 + 0x11310;
    M2C_FIELD(((char *)base), s32 **, -0x1C) = temp_a0;
    M2C_FIELD(((char *)base), s32 **, -0x10) = (void *) (temp_v1 + 0x2A950);
    M2C_FIELD(((char *)base), s32 **, -0x1C) = (void *) (temp_a0 + 8);
    *(s32 *)temp_a0 = 0xBC000006;
    M2C_FIELD(temp_v1, s32 *, 0x11314) = 0;
    temp_s0 = M2C_FIELD(((char *)base), s32 **, -0x1C);
    M2C_FIELD(((char *)base), s32 **, -0x1C) = (void *) (temp_s0 + 8);
    ((__repair_field_0 *)temp_s0)->value = 0xBC000406;
    M2C_FIELD(temp_s0, s32 *, 4) = osVirtualToPhysical(((__repair_field_0 *)((char *)base))->value);
    temp_s0_2 = M2C_FIELD(((char *)base), s32 **, -0x1C);
    M2C_FIELD(((char *)base), s32 **, -0x1C) = (void *) (temp_s0_2 + 8);
    ((__repair_field_0 *)temp_s0_2)->value = 0xBC000806;
    M2C_FIELD(temp_s0_2, s32 *, 4) = osVirtualToPhysical(dmaRamBase);
    temp_s0_3 = M2C_FIELD(((char *)base), s32 **, -0x1C);
    M2C_FIELD(((char *)base), s32 **, -0x1C) = (void *) (temp_s0_3 + 8);
    ((__repair_field_0 *)temp_s0_3)->value = (s32) ((D_80094280 << 0xA) | 0xBC000006);
    M2C_FIELD(temp_s0_3, s32 *, 4) = osVirtualToPhysical(D_80094254);
    temp_s0_4 = M2C_FIELD(((char *)base), s32 **, -0x1C);
    M2C_FIELD(((char *)base), s32 **, -0x1C) = (void *) (temp_s0_4 + 8);
    ((__repair_field_0 *)temp_s0_4)->value = 0xBC000C06;
    M2C_FIELD(temp_s0_4, s32 *, 4) = osVirtualToPhysical(D_80094264);
    temp_s0_5 = M2C_FIELD(((char *)base), s32 **, -0x1C);
    M2C_FIELD(((char *)base), s32 **, -0x1C) = (void *) (temp_s0_5 + 8);
    ((__repair_field_0 *)temp_s0_5)->value = 0xBC003806;
    { M2C_FIELD(temp_s0_5, s32 *, 4) = osVirtualToPhysical(D_8009426C);
    appendRdpInitCommands(d1e4);
    {
        { void *out = renderState; void *in; for (in = (*base); 0;) {}
          *(s32 **)((s8 *)out + 0x11308) = (void *) ((s8 *)in + 8); }
        { void *out = renderState; void *in; for (in = (*base); 0;) {}
          *(s32 **)((s8 *)out + 0x1130C) = (void *) ((s8 *)in + 0x1908); }
    }
    temp = (u8) var_s1;
    gfxEmitClearFrame(d1e4, *(s32 *)(frameBufferPtrs + (frameBufferIndex * 4)), temp); }
    updateTimedFadeLevel();
    if ((u32) (var_s1 - 0x10) >= 2U)
    {
        tickKeypadCharTimer();
        respawnEmptyGroupSlot();
        rampValueTowardTarget();
    }
    var_v0 = (u32) var_s1 < 0xFU;
    if (var_v0 != 0)
    {
        switch (var_s1) {                           /* switch 2 */
        case 12:                                    /* switch 2 */
            if (var_s4 & 0xFF)
            {
                var_s4 = 0;
                initAssetHeap();
                setSaveKeys(0x3544, 0x4E563345);
                saveKeyCheckStub();
                setupRaceStart(0U);
                D_800932B9 = one;
                D_800AD1D2 = 0;
                D_800932BA = 0U;
            }
            if (D_800932BA == 0)
            {
                D_800932BA = updateControllerPakStatus();
                if (D_800932BA == 0)
                {
                    showControllerPakMessage();
                }
            }
            else if (D_800932B9 != 0)
            {
                u8 result;
                if (((s32) D_800AD20F >> D_800AD1D2) & 1)
                    result = updateControllerPakScreen(D_800AD1D2);
                else
                    result = 1;
                if (result != 0)
                {
                    if (D_800AD1D2 == 3)
                    {
                        D_800932B9 = 0U;
                    }
                    else
                    {
                        D_800AD1D2 += 1;
                    }
                }
            }
            else
            {
                temp_v0 = updateRaceStartSequence();
                if ((temp_v0 & 0xFF) != 2)
                {
                    var_v0_2 = (u8)temp_v0;
                }
                if ((temp_v0 & 0xFF) != 2)
                {
                    if (var_v0_2 == 3)
                    {
                        var_s1 = 0xF;
                        D_800932B6 = five;
                        setClearColor(0, 0, 0);
                        loadRaceStateGlobals();
                        resetInputRecordState();
                    }
                    else if (var_v0_2 == 4)
                    {
                        goto block_39;
                    }
                }
                else
                {
block_39:
                    var_s1 = 4;
                }
                drawRaceStartOverlay();
            }
            break;
        case 13:                                    /* switch 2 */
            if (D_800932B4 == 0)
            {
{
                var_s1 = (s32) D_800932B6;
                D_800932B4 = five;
}
}
else
{
                D_800932B4 -= 1;
            }
            setClearColor(0, 0, 0);
            break;
        case 14:                                    /* switch 2 */
            var_s1 = 0xC;
            drainPendingSlots();
            initSegmentTable();
            resetSlotFadeState();
            resetKeypadState();
            initAssetHeap();
            setupRaceStart(D_800932B7);
            break;
        case 0:                                     /* switch 2 */
            if (renderEnvironmentOverlay() & 0xFF)
            {
                setClearColor(0, 0, 0);
                if (D_8009328D != 0)
                {
                    D_800932B6 = 0xEU;
                    var_s1 = 0xD;
                    D_800932B7 = one;
                }
                else
                {
                    D_800932B6 = five;
                    var_s1 = 0xF;
                    loadRaceStateGlobals();
                    resetInputRecordState();
                }
            }
            break;
        case 5:                                     /* switch 2 */
            var_v0_3 = updateRaceTransition() & 0xFF;
            if (var_v0_3 != 0)
            {
                var_s1 = 6;
            }
            break;
        case 6:                                     /* switch 2 */
            if (D_80093287 != 0)
            {
              var_v0_4 = 1;
            }
            else
            {
                var_v0_4 = runRaceHudFrame();
            }
            if (var_v0_4 & 0xFF)
            {
                var_s1 = 1;
                resetGameSession();
                finishGfxDisplayList();
                osViBlack(1);
                buildTrackSceneFrame();
                buildRdpSetupDisplayList();
                osViBlack(0);
                updateRaceFrame();
            }
            break;
        case 8:                                     /* switch 2 */
            if (updateRaceHudScreenState() & 0xFF)
            {
                if (D_800AD1B0 != 0)
                {
                    if (D_8009328D != 0)
                    {
                        D_800932B6 = 0xEU;
                        D_800932B7 = 2U;
                        var_s1 = 0xD;
                    }
                    else
                    {
                        var_s1 = 4;
                    }
                }
                else
                {
                    var_s1 = 5;
                    if (raceTransitionPending != 0)
                        var_s1 = 6;
                }
            }
            break;
        case 1:                                     /* switch 2 */
            if ((updateMenuCursorInput() == 0) && (raceBannerDone == 0))
            {
                updateCameraAssistTimer();
                if (cameraAssistSuppressed == 0)
                {
                    updateRaceFrame();
                    if (cheatToggle6 != 0)
                    {
                        updateRaceFrame();
                    }
                }
                updateRumbleEffects();
                updateSlotFadeLevels();
                drawSceneFrame();
                if (cameraAssistSuppressed != 0)
                {
                    emitClearScreenGfx();
                    updateRestartMenu();
                    emitTextEntriesDl();
                }
            }
            else if (D_800AD20E != 0)
            {
                temp_v0_2 = D_800932A4;
                D_800932A4 = temp_v0_2 + 1;
                if (temp_v0_2 == 0xC)
                {
                    D_800AD20E = 0;
                }
            }
            else
            {
                resetSlotSystem();
                if ((gAltSoundMode != 0) && (D_80093286 != 0))
                {
                    resetAltSoundRecord();
                }
                copyRacerResultsToState();
                D_800932B6 = 8U;
                var_s1 = (-(D_80093287 == 0) & 0xF) | 6;
                rumbleStopAllChannels();
            }
            break;
        }
    }
    drawScreenFadeOverlay(var_s1);
    temp_v1_3 = *d1e4;
    cursor_next = temp_v1_3 + 8;
    *d1e4 = cursor_next;
    ((__repair_field_0 *)temp_v1_3)->value = 0xE9000000;
    M2C_FIELD(temp_v1_3, s32 *, 4) = 0;
    temp_v1_3 = *d1e4;
    cursor_next = temp_v1_3 + 8;
    *d1e4 = cursor_next;
    ((__repair_field_0 *)temp_v1_3)->value = 0xB8000000;
    M2C_FIELD(temp_v1_3, s32 *, 4) = 0;
    osSendMesg(gfxMsgQueue, gfxDoneMessage, 1);
    continue;
break;
}
}

