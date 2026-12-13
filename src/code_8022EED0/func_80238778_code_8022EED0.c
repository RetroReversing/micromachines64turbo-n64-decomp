#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 playSfx(s32);
s32 isMenuAnimRunning(u8);
s32 startMenuAnim(u8 *, s32, s32, s32, s32, s32, s32);
s32 getPadHeldButtons(void);
s32 getPadPressedBits(void);
s32 startMenuTransition(s32, s32);
s32 updateRaceEndMenuFrame(void);
extern u8 raceEndPanelRight;
extern u8 raceEndMenuState;
extern s32 raceEndPrevPadBits;
/* Race end menu state machine: waits for the panel to slide in, lets A/Start pick an option, slides out, and returns 1 when the menu is finished. */ s32 func_80238778_code_8022EED0(void) {
    s32 changedBits;
    s32 heldBits;
    s32 pressedBits;
    s32 menuDone;
    u8 *animSlot;
    u8 *statePtr;

    pressedBits = getPadPressedBits();
    changedBits = pressedBits ^ raceEndPrevPadBits;
    heldBits = pressedBits & 0xFFFF;
    raceEndPrevPadBits = heldBits;
    pressedBits = changedBits & heldBits;
    getPadHeldButtons();
    menuDone = updateRaceEndMenuFrame();
    switch (raceEndPanelRight) {
    case 0:
        animSlot = &raceEndMenuState;
        if (isMenuAnimRunning(*animSlot) & 0xFF) {
            return 0;
        }
        if (menuDone & 0xFF) {
            *(animSlot - 1) = 1;
        }
        return 0;
    case 1:
        if (pressedBits & 0x9000) {
            playSfx(6);
            statePtr = &raceEndPanelRight;
            *statePtr = 2;
            startMenuAnim(statePtr + 1, 3, 0xF, 0xF, 0, 0x140, 1);
            startMenuTransition(6, 3);
            playSfx(0xA);
        }
        return 0;
    case 2:
        if (isMenuAnimRunning(raceEndMenuState) & 0xFF) {
            return 0;
        }
        if ((u8)menuDone) {
            return 1;
        }
        break;
    default:
        return 0;
    }
    return 0;
}
