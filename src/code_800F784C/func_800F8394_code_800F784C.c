#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 getPadHeldButtons();
s32 getPadPressedBits();
s32 playMenuSfx();
s32 playMenuAltSfx();
extern void *raceHudBase;
inline static s32 inline_fn()
{
  return getPadPressedBits();
}

/* Handles pad input on the race menu: Start/0x9000 confirms and returns 1, while the pad's up/down bits toggle the HUD selection flag at +0xFF2 and redraw the choice. */ s32 func_800F8394_code_800F784C(void)
{
  s32 pressed;
  s32 pressedCopy;
  s32 held;
  pressed = inline_fn();
  pressedCopy = pressed;
  do
  {
    held = getPadHeldButtons();
  }
  while (0);
  if (pressed & 0x9000)
  {
    playMenuAltSfx();
    return 1;
  }
  if ((*((u8 *) (((char *) raceHudBase) + 0xFF2))) != 0)
  {
    if ((pressedCopy & 0x100) || (held & 8))
    {
      *((u8 *) (((char *) raceHudBase) + 0xFF2)) = 0U;
      goto block_9;
    }
  }
  else
    if ((pressedCopy & 0x200) || (held & 4))
  {
    *((u8 *) (((char *) raceHudBase) + 0xFF2)) = 1U;
    block_9:
    playMenuSfx();

  }
  return 0;
}


