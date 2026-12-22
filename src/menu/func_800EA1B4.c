#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 playSfx(s32);
s32 isMenuAnimRunning(u8);
s32 startMenuAnim(u8 *, s32, s32, s32, s32, s32, s32);
s32 runMenuTransition(s32);
s32 raiseMenuConfirmFlag(u8 *);
s32 getMenuConfirmFlag();
s32 getPadHeldButtons();
s32 getPadPressedBits();
s32 startMenuTransition(s32, s32);
s32 drawMenuPanels();
extern s8 menuState;
extern s32 D_800BBF6A;
extern unsigned char D_800BBF6B;
extern s32 D_800BBF6E;
extern s32 menuTransitionIndex;
extern volatile s32 prevButtons;
extern u8 menuEntryMode;
/* Advances the menu state machine each frame from newly pressed buttons and the current state. */ s32 func_800EA1B4(void)
{
  s32 pressed;
  s32 held;
  s32 temp_s3;
  s32 temp_v0;
  s32 newPresses;
  s32 var_s0_2;
  
  s32 var_s0_4;
  s32 var_s0_5;
  s32 var_s0_6;
  s32 var_v0;
  s32 var_v0_b1;
  s32 var_v0_1;
  s32 var_v0_2_;
  s32 var_v0_3_;
  s32 var_v0_4_;
  s32 var_v0_5_;
  s32 var_v0_6;
  s32 var_v0_2;
  s32 var_v0_3;
  s32 var_v0_4;
  s32 var_v0_5;
  s8 temp_v0_3;
  u8 temp_v0_4;
  s32 temp;
  s32 temp2;
  pressed = getPadPressedBits();
  newPresses = (u16)pressed ^ prevButtons;
  do { newPresses &= (u16)pressed;
  prevButtons = (u16)pressed;
  held = getPadHeldButtons();
  pressed = newPresses;
  do {
        temp_s3 = drawMenuPanels();
    } while (0);
  newPresses &= 0x4000;
  if (newPresses && (((((*((u8 *) (&menuState))) == 2) | ((*((u8 *) (&menuState))) == 4)) != 0) || ((*((u8 *) (&menuState))) == 3)))
  {
    newPresses = 0;
    raiseMenuConfirmFlag(&menuState);
    *((u8 *) (&D_800BBF6A) - 2) = 1;
    startMenuAnim((u8 *)&D_800BBF6A, 3, 0x1E, 0, 0, 0x140, 1);
    startMenuTransition(6, 3);
    playSfx(0xA);
    do
    {
      startMenuAnim(newPresses + (&D_800BBF6B), 3, 0x1E, newPresses * 4, 0, 0x140, 1);
      newPresses += 1;
    }
    while (newPresses < 4);
    return 0;
  } } while (0);
  switch (*((u8 *) (&menuState)))
  {
    case 0:
      if (!(isMenuAnimRunning(*((u8 *) (((char *) (&D_800BBF6A)) + 0))) & 0xFF))
    {
      if (temp_s3 & 0xFF)
      {
        *((u8 *) (((char *) (&D_800BBF6A)) + (-2))) = 3;
      }
        block_57:
      ;


    }
      var_v0 = 0;
      return var_v0;

    case 2:
      if ((pressed & 0x100) || ((var_v0_2 = pressed & 0x9000, (held & 8) != 0)))
    {
      playSfx(0);
      *((u8 *) (&menuState)) = 3;
    }
      var_v0_1 = 0;
      if ((pressed & 0x9000) != 0)
    {
      playSfx(6);
      playSfx(0xA);
      *((u8 *) (&menuState)) = 5;
      var_s0_2 = 0;
      do
      {
        startMenuAnim(var_s0_2 + (&D_800BBF6B), 3, 0x1E, var_s0_2 * 4, 0, 0x140, 1);
        var_s0_2 += 1;
      }
      while (var_s0_2 < 4);
      return 0;
    }
      return var_v0_1;

    case 3:
      if ((pressed & 0x200) || (held & 4))
    {
      playSfx(0);
      *((u8 *) (&menuState)) = 2;
    }
      if ((pressed & 0x100) || (held & 8))
    {
      playSfx(0);
      *((u8 *) (&menuState)) = 4;
    }
      var_v0_2_ = 0;
      if ((pressed & 0x9000) != 0)
    {
      playSfx(6);
      *((u8 *) (&menuState)) = 1;
      startMenuAnim((&menuState) + 2, 3, 0x1E, 0, 0, 0x140, 1);
      startMenuTransition(6, 3);
      playSfx(0xA);
      temp2 = 0;
      do
      {
        startMenuAnim(temp2 + (&D_800BBF6B), 3, 0x1E, temp2 * 4, 0, 0x140, 1);
        temp2 += 1;
      }
      while (temp2 < 4);
      return 0;
    }
      return var_v0_2_;

    case 4:
      if ((pressed & 0x200) || ((var_v0_5 = pressed & 0x9000, (held & 4) != 0)))
    {
      playSfx(0);
      *((u8 *) (&menuState)) = 3;
      }
      var_v0_3_ = 0;
      if ((pressed & 0x9000) != 0)
    {
      playSfx(6);
      playSfx(0xA);
      *((u8 *) (&menuState)) = 7;
      var_s0_4 = 0;
      do
      {
        startMenuAnim(var_s0_4 + (&D_800BBF6B), 3, 0x1E, var_s0_4 * 4, 0, -0x140, 1);
        var_s0_4 += 1;
      }
      while (var_s0_4 < 4);
      return 0;
    }
      return var_v0_3_;

    case 5:
      var_v0_4_ = 0;
      if (!(isMenuAnimRunning(*((u8 *) (((char *) (&D_800BBF6E)) + 0))) & 0xFF))
    {
      playSfx(9);
      *((u8 *) (((char *) (&D_800BBF6E)) + (-6))) = 6;
      temp_v0_3 = (*((u8 *) (((char *) (&D_800BBF6E)) + (-5)))) - 4;
      *((u8 *) (((char *) (&D_800BBF6E)) + (-5))) = temp_v0_3;
      if (temp_v0_3 < 0)
      {
        *((u8 *) (((char *) (&D_800BBF6E)) + (-5))) = 0x28U;
      }
      var_s0_5 = 0;
      do
      {
        startMenuAnim(var_s0_5 + (&D_800BBF6B), 2, 0x1E, var_s0_5 * 4, -0x140, 0, 1);
        var_s0_5 += 1;
      }
      while (var_s0_5 < 4);
      return 0;
    }
      return var_v0_4_;

    case 6:
      var_v0_b1 = 0;
      if (!(isMenuAnimRunning(*((u8 *) (((char *) (&D_800BBF6E)) + 0))) & 0xFF))
    {
      *((u8 *) (((char *) (&D_800BBF6E)) + (-6))) = 2;
      goto block_57;
    }
      return var_v0_b1;

    case 7:
      var_v0_5_ = 0;
      if (!(isMenuAnimRunning(*((u8 *) (((char *) (&D_800BBF6E)) + 0))) & 0xFF))
    {
      playSfx(9);
      *((u8 *) (((char *) (&D_800BBF6E)) + (-6))) = 8;
      temp_v0_4 = (*((u8 *) (((char *) (&D_800BBF6E)) + (-5)))) + 4;
      *((u8 *) (((char *) (&D_800BBF6E)) + (-5))) = temp_v0_4;
      if (((s8) temp_v0_4) >= 0x29)
      {
        *((u8 *) (((char *) (&D_800BBF6E)) + (-5))) = 0U;
      }
      var_s0_6 = 0;
      do
      {
        startMenuAnim(var_s0_6 + (&D_800BBF6B), 2, 0x1E, var_s0_6 * 4, 0x140, 0, 1);
        var_s0_6 += 1;
      }
      while (var_s0_6 < 4);
      return 0;
    }
      return var_v0_5_;

    case 8:
      var_v0 = 0;
      if (!(isMenuAnimRunning(*((u8 *) (((char *) (&D_800BBF6E)) + 0))) & 0xFF))
    {
      *((u8 *) (((char *) (&D_800BBF6E)) + (-6))) = 4;
      goto block_57;
    }
      return var_v0;

    case 1:
      if (isMenuAnimRunning(*(u8 *)&D_800BBF6E) & 0xFF) return 0;
      if (!(temp_s3 & 0xFF)) return 0;
      var_v0_6 = 1;
      if (!(getMenuConfirmFlag() & 0xFF)) {
        if (((u32)(menuEntryMode - 2)) < 2U) {
          menuTransitionIndex = 6;
          runMenuTransition(6);
          return 0;
        }
        return 1;
      }
      return var_v0_6;
    default: return 0;

  }

}


