#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 emitRdpInitCommands(s32 *);                   /* extern */
s32 setPendingSegmentGroup(s32);                         /* extern */
s32 updateSegmentGroup();                            /* extern */
s32 emitTextEntriesDl();                            /* extern */
s32 startMenuAnim(void *, s32, s32, s32, s32, s32, s32); /* extern */
s32 resetHudSlotStates();                            /* extern */
s32 initHudPanel(void *, s32, s32, s32, s32, s32, s32, s32); /* extern */
s32 resetRaceTransitionState();                            /* extern */
s32 sortRaceEntriesByByte9();                            /* extern */
s32 getPadPressedBits();                                /* extern */
s32 startMenuTransition(s32, s32);            /* extern */
s32 buildCameraMatrixDl(s32);                     /* extern */
s32 refreshRaceHudState(s32);                     /* extern */
s32 drawRaceHudInfo();                                /* extern */
s32 refreshRaceDisplayIfVisible();                            /* extern */
s32 initRaceHudPanels();                            /* extern */
s32 updateRaceObjectCounts();                            /* extern */
s32 buildScreenTextureDisplayList();              /* extern */
s32 setRaceStatusText(s32, s32);      /* extern */
s32 playMenuAltSfx();              /* extern */
s32 playMenuSfxAlt2();              /* extern */
extern s32 gRaceHudPage;
extern u8 D_8009328D;
extern s32 D_800939B4;
extern s32 D_800939BC;
extern void *gameState;
extern s32 gfxCursor;
extern s32 D_80107EB0;
extern s32 D_80107EB4;
extern s16 D_80107ED2;
extern s16 D_801080C6;
extern s16 D_801080C8;
extern u8 raceTransitionNeedsInit;
extern void *raceHudBase;
extern u8 hudEntryKeys[];
extern s32 D_801083DC;
extern s32 D_801083E0;
extern u16 transitionTimer;

/* Handles transition input and initialises or advances the race-transition display. */ /* Handle transition input and initialize or advance the race-transition display. */ s32 updateRaceTransition(void) {
    s32 transitionActive;
    s32 layoutParam;
    s32 pressedButtons;
    s32 trackOffset;
    s32 changedButtons;
    s32 transitionRequested;
    u16 nextTransitionTimer;
    u8 mode;
    u8 showAlternateLayout;

    pressedButtons = getPadPressedBits();
    transitionRequested = 0;
    changedButtons = pressedButtons ^ D_80107EB4;
    D_80107EB4 = pressedButtons & 0xFFFF;
    pressedButtons = changedButtons & D_80107EB4;
    buildCameraMatrixDl(0);
    emitRdpInitCommands(&gfxCursor);
    if (raceTransitionNeedsInit != 0) {
        u8 *p, *q;
        D_80107EB0 = 0xFFFF;
        refreshRaceHudState(1);
        resetRaceTransitionState();
        resetHudSlotStates();
        updateRaceObjectCounts();
        p = raceHudBase;
        *(s32 *)p = 0;
        p[0x893] = 0;
        q = raceHudBase;
        showAlternateLayout = 0;
        if ((D_8009328D == 0) && ((mode = (*(u8 *)((s8 *)gameState + 0x70)), (((mode == 0xB) | (mode == 3)) != 0)) || (((mode == 5) | (mode == 9)) != 0) || ((((*(u8 *)((s8 *)gameState + 0x70))) == 7)) || ((((*(u8 *)((s8 *)gameState + 0x70))) == 8) && ((((u8) (*(u8 *)((s8 *)gameState + 0x6E)) < 5U) && (((*(s32 *)((s8 *)gameState + 0x297C)) & 0xFFFF00) == 0x10000)) || (((*(u8 *)((s8 *)gameState + 0x70)) == 8) && ((u8) (*(u8 *)((s8 *)gameState + 0x6E)) >= 5U) && !((*(s32 *)((s8 *)gameState + 0x297C)) & 0xFFFF00)))))) {
            showAlternateLayout = 1;
        }
        q[0x894] = showAlternateLayout;
        if ((*(u8 *)((s8 *)raceHudBase + 0x894)) != 0) {
            layoutParam = D_800939B4;
        } else {
            layoutParam = D_800939BC;
        }
        setPendingSegmentGroup(layoutParam);
        updateSegmentGroup();
        startMenuAnim(raceHudBase + 0x88C, 2, 0xF, 0, -0x140, 0, 1);
        startMenuAnim(raceHudBase + 0x88D, 2, 0xF, 0, 0x140, 0, 1);
        refreshRaceDisplayIfVisible();
        startMenuAnim(raceHudBase + 0x890, 4, 7, 0, -0x100, 0, 1);
        startMenuAnim(raceHudBase + 0x88F, 2, 7, 0, 0, 0x1000, 1);
        startMenuTransition(5, 3);
        sortRaceEntriesByByte9();
        initHudPanel(raceHudBase + 0xA8, 3, 2, 0, -0xA0, -0x46, 0x130, 0xC);
        initHudPanel(raceHudBase + 0xC8, 1, 1, 1, -0x88, 0x46, 0x110, 0x10);
        D_80107ED2 = 0;
        D_801080C6 = 0x80;
        D_801080C8 = 0x80;
        initHudPanel(raceHudBase + 0xE8, 3, 0, 2, -0x8B, -0x42, 0x60, 0x80);
        initHudPanel(raceHudBase + 0x108, 3, 0, 2, -0x8B, -0x43, 0x60, (s32) D_801080C8);
        initHudPanel(raceHudBase + 0x128, 3, 2, 2, 0x2B, -0x42, 0x60, (s32) D_801080C6);
        initHudPanel(raceHudBase + 0x148, 3, 2, 2, 0x2B, -0x43, 0x60, (s32) D_801080C8);
        if ((*(u8 *)((s8 *)raceHudBase + 0x894)) != 0) {
            initRaceHudPanels();
        } else {
            trackOffset = (*(u8 *)((s8 *)gameState + 0x72)) * 0x14;
            setRaceStatusText(*(s32 *)((u8 *)&D_801083DC + trackOffset), *(s32 *)((u8 *)&D_801083E0 + trackOffset));
        }
        if (D_8009328D != 0) {
            transitionTimer = 0x3C;
        }
        playMenuSfxAlt2();
        raceTransitionNeedsInit = 0;
    }
    buildScreenTextureDisplayList();
    transitionActive = drawRaceHudInfo();
    emitTextEntriesDl();
    if (pressedButtons & 0x9000) {
        transitionRequested = 1;
        if (transitionActive & 0xFF) {
            playMenuAltSfx();
        }
    }
    if (D_8009328D != 0) {
        nextTransitionTimer = transitionTimer - 1;
        transitionTimer = nextTransitionTimer;
        if ((nextTransitionTimer << 0x10) <= 0) {
            transitionRequested = 1;
        }
    }
    if (transitionRequested > 0 & ((transitionActive & 0xFF) != 0)) {
        raceTransitionNeedsInit = 1;
        if ((*(u8 *)((s8 *)gameState + 0x70)) == 0xA) {
            goto __shared_return_1;
        }
        gRaceHudPage = (s32) *(hudEntryKeys + (*(u8 *)((s8 *)gameState + 0x72)));
        __shared_return_1:
    return 1;
    }
    return 0;
}

