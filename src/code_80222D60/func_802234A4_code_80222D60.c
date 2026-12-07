#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 playSfx();
s32 isMenuAnimRunning();
s32 startMenuAnim();
s32 runMenuTransition();
s32 raiseMenuConfirmFlag();
s32 getMenuConfirmFlag();
s32 getPadHeldButtons();
s32 getPadPressedBits();
s32 startMenuTransition();
s32 fillGroupSlotFlags();
s32 drawPlayerSelectRows();
typedef struct { u8 b0; u8 b1; u8 b2; u8 b3; u8 b4; } ModeStruct;
extern void *gameState;
extern ModeStruct D_800BBE30;
extern s32 menuTransitionIndex;
extern u8 menuRefreshFlag;
extern u8 menuPlayMode;
extern s32 lastPadPressedBits;

/* Runs one frame of the player-select menu: moves the cursor with the pad, starts the exit animation on confirm, and returns 1 when a player choice is confirmed. */ s32 func_802234A4_code_80222D60(void)
{
  s32 pressed;
  s32 confirmPressed;
  s32 held;
  s32 changedBits;
  s32 pressedBits;
  s32 menuState;

  pressed = getPadPressedBits();
  changedBits = pressed ^ lastPadPressedBits;
  pressedBits = pressed & 0xFFFF;
  lastPadPressedBits = pressedBits;
  pressed = changedBits & pressedBits;
  held = getPadHeldButtons();
  confirmPressed = drawPlayerSelectRows();
  menuState = D_800BBE30.b0;
  switch (menuState) {
  case 0:
    if (!(isMenuAnimRunning(D_800BBE30.b1) & 0xFF)) {
      if (confirmPressed & 0xFF) {
        D_800BBE30.b0 = 2;
      }
    }
    return 0;
  case 2:
    if (menuPlayMode != 0)
    {
      if ((pressed & 0x800) || (held & 1))
      {
        if (((u8 *)gameState)[0x2950] != 0)
        {
          playSfx(0);
          ((u8 *)gameState)[0x2950] = ((u8 *)gameState)[0x2950] - 1;
        }
      }
      if ((pressed & 0x400) || (held & 2))
      {
        if ((s32) ((u8 *)gameState)[0x2950] < D_800BBE30.b4 - 1)
        {
          playSfx(0);
          ((u8 *)gameState)[0x2950] = ((u8 *)gameState)[0x2950] + 1;
        }
      }
    }
    if (pressed & 0x4000)
    {
      raiseMenuConfirmFlag();
      goto block_25;
    }
    if (!(pressed & 0x9000))
    {
      return 0;
    }
    playSfx(6);
block_25:
    D_800BBE30.b0 = 1;
    startMenuAnim(&D_800BBE30.b2, 3, 0xF, 0, 0, 0x140, 1);
    startMenuAnim(&D_800BBE30.b1, 3, 0xF, 0, 0, 0x140, 1);
    startMenuTransition(6, 3);
    playSfx(10);
    return 0;
  case 1:
    if (isMenuAnimRunning(D_800BBE30.b1) & 0xFF) {
      return 0;
    }
    if (!(confirmPressed & 0xFF)) {
      return 0;
    }
    if (menuRefreshFlag == 0) {
      if (!(getMenuConfirmFlag() & 0xFF)) {
        fillGroupSlotFlags();
      }
      return 1;
    }
    menuTransitionIndex = 6;
    runMenuTransition(6);
    return 0;
  default:
    return 0;
  }
}

