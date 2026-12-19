#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 getPadInput();
s32 playSfx(s32);
s32 raiseMenuConfirmFlag();
u16 getPadHeldButtons();
extern u8 menuInputLatched;
extern u8 menuPadIndex;
extern u8 menuReadAllPads;
extern u8 menuSelectionIndex;

typedef struct {
    u8 pad[6];
    u16 val;
    u8 rest[16];
} Row24;

/* Reads the menu's pad input (all pads or one), plays a sound on the toggle buttons and returns 1 when a menu action (start or confirm) was taken. */
s32 func_80225670_code_80222D60(void)
{
    s32 padIndex;
    s32 pressedBits;
    u16 heldButtons;
    s32 masked;
    char *padEntry;
    u8 *toggleFlagPtr;

    pressedBits = 0;
    if (menuReadAllPads != 0) {
        padIndex = 0;
        heldButtons = getPadHeldButtons();
        do {
            padEntry = (char *)getPadInput() + padIndex * 24;
            pressedBits |= *(u16 *)(padEntry + 6);
            padIndex++;
        } while (padIndex < 4);
        masked = pressedBits & 0x800;
    } else {
        padEntry = (char *)getPadInput();
        padEntry = padEntry + menuPadIndex * 24;
        pressedBits |= *(u16 *)(padEntry + 6);
        heldButtons = *(u16 *)(padEntry + 0xA);
        masked = pressedBits & 0x800;
    }
    if (masked != 0 || (heldButtons & 1)) {
        toggleFlagPtr = &menuSelectionIndex;
        if (*toggleFlagPtr != 0) {
            playSfx(0);
            *toggleFlagPtr = 0;
            goto block_20;
        }
    }
    masked = pressedBits & 0x400;
    if (masked != 0 || (heldButtons & 2)) {
        toggleFlagPtr = &menuSelectionIndex;
        if (*toggleFlagPtr == 0) {
            playSfx(0);
            *toggleFlagPtr = 1;
            goto block_20;
        }
    }
    masked = pressedBits & 0x9000;
    if (masked != 0) {
        playSfx(6);
        menuInputLatched = 1;
        return 1;
    }
    masked = pressedBits & 0x4000;
    if (masked != 0) {
        raiseMenuConfirmFlag();
        menuInputLatched = 1;
        return 1;
    }
block_20:
    if (menuInputLatched != 0) {
        menuInputLatched = 0;
    }
    return 0;
    menuInputLatched = 1;
    return 1;
}
