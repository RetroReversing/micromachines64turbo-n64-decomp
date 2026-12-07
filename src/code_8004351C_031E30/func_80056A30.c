#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
typedef struct {
    u8 phase;
    u8 selectedCount;
    u8 complete;
    u8 animSlot[4];
} SecondaryMenuState;

extern SecondaryMenuState secondaryMenuState;
extern void *gameState;
extern u8 menuPickedIds[8];
extern s32 menuTransitionIndex;

s32 isMenuAnimRunning(s32);
void playSfx(s32);
s32 updateSecondaryMenuDisplay(void);
s32 handleMenuPickPress(void);
s32 getPadPressedBits(void);
void startMenuAnim(u8 *, s32, s32, s16, u16, u16, u8);
void runMenuTransition(s32);
void raiseMenuConfirmFlag(void);
s32 getMenuConfirmFlag(void);
void startMenuTransition(s32, s32);

/* Runs the pick menu's five-phase state machine: waits for the picks, starts the
 * slide-in animations, and copies the picked IDs into the game state on confirm.
 * Returns 1 once the menu has finished and the caller can move on. */
s32 func_80056A30(void)
{
    s32 frameReady;
    s32 i;
    u8 gameMode;
    u8 mode;

    frameReady = updateSecondaryMenuDisplay();
    switch (secondaryMenuState.phase) {
    case 0:
        if (!(isMenuAnimRunning(secondaryMenuState.animSlot[1]) & 0xFF)) {
            if (!(isMenuAnimRunning(secondaryMenuState.animSlot[0]) & 0xFF)) {
                if (frameReady & 0xFF) {
                    secondaryMenuState.phase = 1;
                    startMenuAnim(&secondaryMenuState.animSlot[3], 2, 0x1E, 0, 0, 0x2000, 1);
                    playSfx(9);
                    return 0;
                }
            }
        }
        return 0;
    case 1:
        if (!(isMenuAnimRunning(secondaryMenuState.animSlot[3]) & 0xFF)) {
            secondaryMenuState.phase = 2;
        }
        return 0;
    case 2:
        if (getPadPressedBits() & 0x4000) {
            raiseMenuConfirmFlag();
            secondaryMenuState.phase = 3;
            secondaryMenuState.complete = 1;
            startMenuAnim(&secondaryMenuState.animSlot[1], 3, 0x1E, 0, 0, 0x140, 1);
            if (((u8 *)gameState)[0x70] == 9) {
                startMenuAnim(&secondaryMenuState.animSlot[2], 3, 0x1E, 0, 0, 0x3E8, 1);
            } else {
                startMenuAnim(&secondaryMenuState.animSlot[3], 2, 0x1E, 0, 0x2000, 0, 1);
            }
            playSfx(0xA);
        }
        if (!(handleMenuPickPress() & 0xFF)) {
            return 0;
        }
        if ((((u8 *)gameState)[0x70] == 8) && (secondaryMenuState.selectedCount != 0)) {
            secondaryMenuState.phase = 3;
            secondaryMenuState.complete = 1;
        } else if (((u32)(((u8 *)((union { void *a; void *b; } *)&gameState)->b)[0x70] - 3) < 2) ||
                   ((((u8 *)gameState)[0x70] == 9) && (secondaryMenuState.selectedCount >= ((u8 *)gameState)[0x6E] - 2)) ||
                   (secondaryMenuState.selectedCount >= ((u8 *)gameState)[0x6E] - 1)) {
            secondaryMenuState.phase = 3;
            secondaryMenuState.complete = 1;
        } else {
            secondaryMenuState.phase = 3;
        }
        startMenuAnim(&secondaryMenuState.animSlot[1], 3, 0x1E, 0, 0, 0x140, 1);
        playSfx(0xA);
        if (((u8 *)gameState)[0x70] == 9) {
            startMenuAnim(&secondaryMenuState.animSlot[2], 3, 0x1E, 0, 0, 0x3E8, 1);
        } else {
            startMenuAnim(&secondaryMenuState.animSlot[3], 2, 0x1E, 0, 0x2000, 0, 1);
        }
        return 0;
    case 3:
        if (!(isMenuAnimRunning(secondaryMenuState.animSlot[3]) & 0xFF)) {
            if (!(isMenuAnimRunning(secondaryMenuState.animSlot[2]) & 0xFF)) {
                if (secondaryMenuState.complete != 0) {
                    secondaryMenuState.phase = 4;
                    startMenuTransition(6, 3);
                    startMenuAnim(&secondaryMenuState.animSlot[0], 3, 0x1E, 0, 0, 0x140, 1);
                    playSfx(0xA);
                    return 0;
                }
                mode = ((u8 *)gameState)[0x70];
                if (mode == 9) {
                    if (isMenuAnimRunning(secondaryMenuState.animSlot[2]) & 0xFF) {
                        if (((u8 *)gameState)[0x70] != mode) {
                            goto check_update;
                        }
                        return 0;
                    }
                    goto do_update;
                }
check_update:
                if (!(isMenuAnimRunning(secondaryMenuState.animSlot[3]) & 0xFF)) {
do_update:
                    if (((u8 *)gameState)[0x70] == 9) {
                        secondaryMenuState.selectedCount += 2;
                    } else {
                        secondaryMenuState.selectedCount += 1;
                    }
                    secondaryMenuState.phase = 1;
                    startMenuAnim(&secondaryMenuState.animSlot[1], 2, 0x1E, 0, 0x140, 0, 1);
                    startMenuAnim(&secondaryMenuState.animSlot[3], 2, 0x1E, 0, 0, 0x2000, 1);
                    startMenuAnim(&secondaryMenuState.animSlot[2], 0, 1, 0, 0, 0, 1);
                    playSfx(9);
                }
            }
        }
        return 0;
    case 4:
        if (!(isMenuAnimRunning(secondaryMenuState.animSlot[1]) & 0xFF)) {
            if (!(isMenuAnimRunning(secondaryMenuState.animSlot[0]) & 0xFF)) {
                if (frameReady & 0xFF) {
                    if (!(getMenuConfirmFlag() & 0xFF)) {
                        for (i = 0; i < 8; i++) {
                            ((u8 *)((u8 *)gameState + i))[0x79] = menuPickedIds[i];
                        }
                        gameMode = ((u8 *)gameState)[0x70];
                        if (((gameMode == 8) | (gameMode == 3)) || (((u8 *)gameState)[0x70] == 4)) {
                            if (!(getMenuConfirmFlag() & 0xFF)) {
                                menuTransitionIndex = 0;
                                runMenuTransition(0);
                                return 0;
                            }
                        }
                        return 1;
                    }
                    return 1;
                }
            }
        }
        return 0;
    default:
        return 0;
    }
}

