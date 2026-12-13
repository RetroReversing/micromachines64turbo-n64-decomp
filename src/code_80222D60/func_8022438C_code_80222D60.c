#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
void playSfx(s32 a0);
s32 isMenuAnimRunning(s32 a0);
void runMenuTransition(s32 a0);
void raiseMenuConfirmFlag(void);
u8 getMenuConfirmFlag(void);
s32 getPadHeldButtons(void);
s32 getPadPressedBits(void);
s32 getMenuSelectionLimit(s32 a0);
s32 startMenuAnim(void *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
s32 startMenuTransition(s32 a0, s32 a1);
void resetMenuScroll(void);
s32 updateRaceHudSlots(void);
extern void *gameState;
extern u8 D_800BBE0C;
extern u8 D_800BBE0E;
extern u8 menuSelectionIndex;
extern u8 selectGridPanels;
extern u8 D_800BBE12;
extern s32 menuTransitionIndex;
extern s32 D_80228370;

/* Runs one frame of the menu state machine: moves the cursor, confirms or backs out, and starts the matching menu animation. */ s32 func_8022438C_code_80222D60(void)
{
    s32 pressedButtons;
    s32 canAct;
    s32 stickDir;
    s32 buttonState;
    s32 changedButtons;
    s32 currentButtons;
    s32 leftPressed;
    s32 rightPressed;
    s32 confirmPressed;
    s32 menuState;
    s32 raceState;
    u8 *p;
    u8 *q;

    buttonState = getPadPressedBits();
    pressedButtons = buttonState;
    changedButtons = pressedButtons ^ D_80228370;
    currentButtons = pressedButtons & 0xFFFF;
    D_80228370 = currentButtons;
    pressedButtons = changedButtons & currentButtons;
    stickDir = getPadHeldButtons();
    canAct = updateRaceHudSlots();

    menuState = D_800BBE0E;
    if (menuState == 1) {
        goto case1;
    }
    if (menuState < 2) {
        if (menuState == 0) {
            goto case0;
        }
        return 0;
    }
    if (menuState == 2) {
        goto case2;
    }
    if (menuState == 3) {
        goto case3;
    }
    return 0;

case0:
    p = &selectGridPanels;
    if (isMenuAnimRunning(p[0]) & 0xFF) {
        return 0;
    }
    if (isMenuAnimRunning(p[1]) & 0xFF) {
        return 0;
    }
    if (!(canAct & 0xFF)) {
        return 0;
    }
    p[-2] = 1;
    startMenuAnim(p + 2, 2, 0xF, 0, 0, 0x1666, 1);
    playSfx(9);
    return 0;

case1:
    do { p = &D_800BBE12; } while (0);
    if (!(isMenuAnimRunning(p[0]) & 0xFF)) {
        if (p[-5] != 0) {
            resetMenuScroll();
            p[-6] = getMenuSelectionLimit(p[-3]);
            p[-5] = 0;
            startMenuAnim(p, 2, 0xF, 0, 0, 0x1666, 1);
            playSfx(9);
        } else {
            q = &D_800BBE0C; do { } while (0);
            if (q[0] != getMenuSelectionLimit(q[3])) {
                startMenuAnim(q + 6, 3, 0xF, 0, 0x1666, 0, 1);
                playSfx(0xA);
                q[1] = 1;
            }
        }
    }
    leftPressed = pressedButtons & 0x800;
    if ((leftPressed | (stickDir & 1)) != 0) {
        u8 *cursorPtr;
        cursorPtr = &menuSelectionIndex;
        if (cursorPtr[0] != 0) {
            playSfx(0);
            cursorPtr[0] = cursorPtr[0] - 1;
        }
    }
    rightPressed = pressedButtons & 0x400;
    if ((rightPressed | (stickDir & 2)) != 0) {
        u8 *cursorPtr2;
        cursorPtr2 = &menuSelectionIndex;
        if (cursorPtr2[0] < 6) {
            playSfx(0);
            cursorPtr2[0] = cursorPtr2[0] + 1;
        }
    }
    confirmPressed = pressedButtons & 0x9000;
    if (confirmPressed != 0) {
        u8 *confirmPtr;
        u8 *state = gameState;
        confirmPtr = &menuSelectionIndex;
        state[0x2950] = confirmPtr[0];
        { u8 *__fence_p_a3; do { __fence_p_a3 = confirmPtr; } while (0); __fence_p_a3[-1] = 2; }
        startMenuAnim(confirmPtr + 3, 3, 0xF, 0, 0x1666, 0, 1);
        playSfx(0xA);
        playSfx(6);
    }
    if (pressedButtons & 0x4000) {
        u8 *backPtr;
        backPtr = &D_800BBE0E;
        backPtr[0] = 2;
        raiseMenuConfirmFlag();
        startMenuAnim(backPtr + 4, 3, 0xF, 0, 0x1666, 0, 1);
        playSfx(0xA);
        return 0;
    }
    return 0;

case2:
    p = &D_800BBE12;
    if (isMenuAnimRunning(p[0]) & 0xFF) {
        return 0;
    }
    p[-4] = 3;
    playSfx(0xA);
    startMenuAnim(p - 1, 3, 0x1E, 0, 0, -0x140, 1);
    startMenuTransition(6, 3);
    getMenuConfirmFlag();
    return 0;

case3:
    p = &selectGridPanels;
    if (isMenuAnimRunning(p[0]) & 0xFF) {
        return 0;
    }
    if (isMenuAnimRunning(p[1]) & 0xFF) {
        return 0;
    }
    if (!(canAct & 0xFF)) {
        return 0;
    }
    if (getMenuConfirmFlag() & 0xFF) {
        return 1;
    }
    raceState = ((u8 *)gameState)[0x70];
    switch (raceState) {
        case 4:
            menuTransitionIndex = 0xC;
            break;
        case 6:
            menuTransitionIndex = 0xB;
            break;
    }
    runMenuTransition(menuTransitionIndex);
    return 0;
}

