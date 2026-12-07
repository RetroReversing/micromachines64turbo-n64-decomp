#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern unsigned char D_800BBC4D[];
s32 playSfx();
s32 isMenuAnimRunning();
s32 startMenuAnim();
s32 getPadHeldButtons();
s32 getPadPressedBits();
s32 startMenuTransition();
s32 drawStandingsRows();
extern void *gameState;
extern u8 standingsMenuState;
extern u8 D_80247A20;
extern s32 D_80247A24;

/* Handles pad input for the standings menu: moves the row cursor (clamped to the list), plays the cursor sound, and on confirm starts the close animations and transition. */
s32 func_80238298_code_8022EED0(void)
{
  s16 newRow;
  s16 nextRow;
  s32 oldRow;
  s32 pressed;
  s32 standingsReady;
  volatile short pad;
  s32 changed;
  s32 held;
  s32 result;
  do
  {
    pressed = getPadPressedBits();
    changed = pressed ^ D_80247A24;
    D_80247A24 = pressed & 0xFFFF;
    do
    {
      pressed = changed & D_80247A24;
    }
    while (0);
    held = getPadHeldButtons();
    standingsReady = drawStandingsRows();
  }
  while (0);
  switch (standingsMenuState)
  {
  case 1:
    break;
  case 0:
    if (!(isMenuAnimRunning(D_800BBC4D[0]) & 0xFF))
    {
      if (standingsReady & 0xFF)
      {
        D_800BBC4D[-1] = 1;
      }
    }
    goto Lret0;
  default:
    goto Lret0;
  case 2:
    goto Lcase2;
  }
  do
  {
    if ((pressed & 0x200) || ((held & 4) != 0))
    {
      oldRow = *((s16 *) (((s8 *) gameState) + 0x34C0));
      newRow = oldRow - 1;
      *((s16 *) (((s8 *) gameState) + 0x34C0)) = newRow;
      if (((s16) newRow) < 0)
      {
        *((s16 *) (((s8 *) gameState) + 0x34C0)) = 0;
      }
      if ((D_80247A20 != 0) && ((*((s16 *) (((s8 *) gameState) + 0x34C0))) < 2))
      {
        *((s16 *) (((s8 *) gameState) + 0x34C0)) = 2;
      }
      if (oldRow != (*((s16 *) (((s8 *) gameState) + 0x34C0))))
      {
        playSfx(0);
      }
    }
    if ((pressed & 0x100) || ((held & 8) != 0))
    {
      nextRow = ((u16) (*((s16 *) (((s8 *) gameState) + 0x34C0)))) + 1;
      *((s16 *) (((s8 *) gameState) + 0x34C0)) = nextRow;
      if (nextRow >= 5)
      {
        *((s16 *) (((s8 *) gameState) + 0x34C0)) = 4;
      }
      else
      {
        playSfx(0);
      }
    }
    result = 0;
    if (pressed & 0x9000)
    {
      playSfx(6);
      {
        u8 *p = &standingsMenuState;
        *p = 2;
        startMenuAnim(p + 1, 3, 0xF, 0xF, 0, 0x140, 1);
        startMenuAnim(p + 2, 3, 0xF, 0, 0x37, 0, 1);
        startMenuAnim(p + 3, 3, 0xF, 0xF, 0, 0x140, 1);
      }
      startMenuTransition(6, 3);
      playSfx(0xA);
      return 0;
    }
  }
  while (0);
  return 0;
Lcase2:
  if (isMenuAnimRunning(D_800BBC4D[0]) & 0xFF)
  {
    goto Lret0;
  }
  if (standingsReady & 0xFF)
  {
    result = 1;
    return result;
  }
Lret0:
  return 0;
}

