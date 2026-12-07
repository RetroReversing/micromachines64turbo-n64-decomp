#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern u8 menuAnimMode, menuSelectedIndex, menuAnimHandle;
extern void *gameState;
extern s32 menuPrevPadButtons;
s32 getPadPressedBits(void);
s32 getPadHeldButtons(void);
s32 drawRaceEndRows(void);
s32 isMenuAnimRunning(u8);
void playSfx(s32);
void startMenuAnim(u8 *, s32, s32, s32, s32, s32, s32);
void raiseMenuConfirmFlag(void);
void startMenuTransition(s32, s32);

/* Runs the menu animation state machine: moves the selection on d-pad input, and on confirm starts the transition and advances the mode. */
s32 func_80223ABC_code_80222D60(void) {
    s32 pressedBits, heldButtons, confirmPressed, changedBits;
    u8 *ptr;
    pressedBits = getPadPressedBits();
    changedBits = pressedBits ^ menuPrevPadButtons;
    menuPrevPadButtons = pressedBits & 0xFFFF;
    pressedBits = changedBits & menuPrevPadButtons;
    heldButtons = getPadHeldButtons();
    confirmPressed = drawRaceEndRows();
    switch (menuAnimMode) {
    case 0:
        ptr = &menuAnimHandle;
        if (isMenuAnimRunning(*ptr) & 0xFF) return 0;
        if (confirmPressed & 0xFF) ptr[-3] = 1;
        return 0;
    case 1:
        if ((pressedBits & 0x800) || (heldButtons & 1)) {
            ptr = &menuSelectedIndex;
            if (*ptr != 0) {
                playSfx(0);
                *ptr = *ptr - 1;
            }
        }
        if ((pressedBits & 0x400) || (heldButtons & 2)) {
            ptr = &menuSelectedIndex;
            if (*ptr < 5) {
                playSfx(0);
                *ptr = *ptr + 1;
            }
        }
        if (pressedBits & 0x9000) {
            u8 *savedSelection = (u8 *)gameState + 0x2950;
            ptr = &menuSelectedIndex;
            *savedSelection = *ptr;
            *(&menuSelectedIndex - 1) = 2;
            playSfx(6);
            startMenuAnim(ptr + 2, 3, 0x1E, 0, 0, 0x140, 1);
            startMenuTransition(6, 3);
            playSfx(0xA);
        }
        if (pressedBits & 0x4000) {
            ptr = &menuAnimMode;
            *ptr = 2;
            raiseMenuConfirmFlag();
            startMenuAnim(ptr + 3, 3, 0x1E, 0, 0, 0x140, 1);
            startMenuTransition(6, 3);
            playSfx(0xA);
        }
    case 2:
        if (!(isMenuAnimRunning(menuAnimHandle) & 0xFF) && (confirmPressed & 0xFF)) return 1;
        break;
    }
    return 0;
}
