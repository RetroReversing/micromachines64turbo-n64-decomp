#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 playSfx(s32);
s32 startMenuAnim(void *, s32, s32, s32, s32, s32, s32);
s32 raiseMenuConfirmFlag();
s32 getPadHeldButtons();
s32 getPadPressedBits();
s32 startMenuTransition(s32, s32);
s32 cancelMenuSlotSelection();
s32 commitMenuSlotSelection();
s32 advanceMenuStateMachine();
s32 handleSlotMenuState();
s32 stepSlotMenuState();
s32 updateSlotMenuState();
s32 advanceSlotMenuState();
extern u8 menuStates[];
extern s32 lastPadPressed;
/* Reads this frame's pad input and runs the menu action for each newly pressed button; the d-pad and shoulder buttons also move through the slot menu while held. */
void
func_80240FB8_code_8022EED0(void)
{
    unsigned short buttons;
    s32 changed;
    s32 pressedNow;
    s32 held;

    buttons = getPadPressedBits();
    changed = (buttons & 0xFFFF) ^ lastPadPressed;
    do
    {
        held = buttons & 0xFFFF;
        pressedNow = held;
    }
    while (0);
    buttons = changed & pressedNow;
    lastPadPressed = pressedNow;
    held = getPadHeldButtons();
    if ((buttons & 0x4000))
    {
        raiseMenuConfirmFlag();
        playSfx(0xA);
        menuStates[0] = menuStates[1];
        menuStates[2] = 2;
        menuStates[1] = 3U;
        startMenuAnim(menuStates - 0xF1, 3, 0x1E, 0, 0, 0x100, 1);
        startMenuTransition(6, 3);
        return;
    }
    if (buttons & 0x9000)
    {
        playSfx(6);
        advanceMenuStateMachine();
        return;
    }
    if (buttons & 2)
    {
        playSfx(6);
        cancelMenuSlotSelection();
        return;
    }
    if (buttons & 1)
    {
        playSfx(6);
        commitMenuSlotSelection();
        return;
    }
    if ((buttons & 0x200) || (held & 4))
    {
        updateSlotMenuState();
        return;
    }
    if ((buttons & 0x100) || (held & 8))
    {
        advanceSlotMenuState();
        return;
    }
    if ((buttons & 0x800) || (held & 1))
    {
        handleSlotMenuState();
        return;
    }
    if ((buttons & 0x400) || (held & 2))
    {
        stepSlotMenuState();
    }
}
