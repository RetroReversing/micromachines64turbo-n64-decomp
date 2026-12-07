#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
typedef struct { u8 b0; u8 b1; u8 b2; u8 b3; u8 b4; } ModeStruct;
extern ModeStruct menuFlowState;
extern void *gameState;
s32 getPadPressedBits(void);
s32 getPadHeldButtons(void);
s32 func_8023AD40(void);
s32 isMenuAnimRunning(s32);
void playSfx(s32);
void startMenuAnim(u8 *, s32, s32, s16, u16, u16, u8);
void startMenuTransition(u32, s8);
void raiseMenuConfirmFlag(void);

/* Runs one frame of a simple menu: waits for the open animation, toggles the highlight on left/right or up/down, and on A/Start or B starts the close animation, returning 1 once it has closed. */ s32 func_8023B038(void) {
    s32 pressed = getPadPressedBits();
    s32 held = getPadHeldButtons();
    s32 inputReady = func_8023AD40();
    u8 *p;

    switch (menuFlowState.b0) {
    case 0:
        if ((isMenuAnimRunning(menuFlowState.b1) & 0xFF) == 0 && (inputReady & 0xFF)) {
            menuFlowState.b0 = 1;
        }
        break;
    case 1:
        if ((pressed & 0x100) || (held & 8)) {
            if (((u8 *)gameState)[0x6F] == 1) {
                playSfx(0);
                ((u8 *)gameState)[0x6F] = 3;
            }
        }
        if ((pressed & 0x200) || (held & 4)) {
            if (((u8 *)gameState)[0x6F] == 3) {
                playSfx(0);
                ((u8 *)gameState)[0x6F] = 1;
            }
        }
        if (pressed & 0x9000) {
            playSfx(6);
            menuFlowState.b0 = 2;
            startMenuAnim(&menuFlowState.b1, 3, 0xF, 0, 0, 0x140, 1);
            startMenuTransition(6, 3);
            playSfx(0xA);
        }
        if (pressed & 0x4000) {
            raiseMenuConfirmFlag();
            menuFlowState.b0 = 2;
            startMenuAnim(&menuFlowState.b1, 3, 0xF, 0, 0, 0x140, 1);
            startMenuTransition(6, 3);
            playSfx(0xA);
        }
        break;
    case 2:
        if ((isMenuAnimRunning(menuFlowState.b1) & 0xFF) == 0 && (inputReady & 0xFF)) {
            return 1;
        }
        break;
    }
    return 0;
}

