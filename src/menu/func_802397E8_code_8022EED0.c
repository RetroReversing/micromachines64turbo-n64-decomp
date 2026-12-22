#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
void playSfx(s32);
s32 getPadPakStatusForChannel(s32);
void clearPadBlockedMask(void);
s32 isMenuAnimRunning(s32);
s32 getPadHeldButtons(void);
s32 getPadPressedBits(void);
void resetAllRaceStates(void);
s32 checkPadState(u8);
s32 startMenuAnim();
s32 updateMenuTransition();
s32 startMenuTransition(s32, s32);
s32 drawHudMenuPage();
s32 loadPakSaveSlot(u8);
extern void *gameState;
extern s8 D_80096B18;
extern s32 pakMenuCursor;
extern s32 D_800BBF04;
extern u8 pakMenuState;
extern s32 D_800BBF06;
extern s32 D_800BBF07;
extern s32 D_800BBF08;
extern s32 D_800BBF0C;
extern u8 D_800BBF0D;
extern s32 D_800BBF0E;
extern u8 noControllerPak;
extern s32 D_80247A94;
extern u8 channelPakFlags[];
extern s32 pakChannel;
inline static char *inline_fn(char *arg0, int arg1)
{
  return arg0 + arg1;
}

/* Runs one frame of the controller pak / save-slot menu: reads pad input, advances the menu transition and the state machine stored in pakMenuState, and returns 1 when the menu is finished. */
s32 func_802397E8_code_8022EED0(void)
{
  u8 *animSlotPtr;
  u8 *entryPtr;
  s32 *slotPtr;
  u8 channel;
  s32 channelIdx;
  s32 rawPressed;
  s32 pressedBits;
  s32 changedBits;
  s32 heldBits;
  s32 transitionDone;
  u8 foundPak;
  u8 nextSlot;

  rawPressed = getPadPressedBits();
  pressedBits = rawPressed;
  changedBits = pressedBits ^ D_80247A94;
  D_80247A94 = pressedBits & 0xFFFF;
  pressedBits = changedBits & D_80247A94;
  heldBits = getPadHeldButtons();
  transitionDone = updateMenuTransition();
  switch (pakMenuState)
  {
    case 0:
      if ((!(isMenuAnimRunning((s32) (*((u8 *) inline_fn((char *) (&D_800BBF0C), 0)))) & 0xFF)) && (transitionDone & 0xFF))
    {
      *((u8 *) inline_fn((char *) (&D_800BBF0C), -7)) = 8U;
    }
      break;

    case 8:
      if ((pressedBits & 0x200) || (heldBits & 4))
    {
      u8 *flag = &D_800BBF0D;
      if (!(*flag))
      {
        playSfx(0);
        *flag = 1;
      }
    }
      if ((pressedBits & 0x100) || (heldBits & 8))
    {
      u8 *flag = &D_800BBF0D;
      if (*flag)
      {
        playSfx(0);
        *flag = 0;
      }
    }
      if (pressedBits & 0x9000)
    {
      playSfx(6);
      *((u8 *) inline_fn((char *) (&D_800BBF04), 0)) = (u8) (*((u8 *) inline_fn((char *) (&D_800BBF04), 1)));
      *((u8 *) inline_fn((char *) (&D_800BBF04), 1)) = 6U;
      if ((*((u8 *) inline_fn((char *) (&D_800BBF04), 9))) != 0)
      {
        *((s8 *) inline_fn((char *) (&D_800BBF04), 2)) = 0xA;
        startMenuAnim(&D_800BBF0C, 3, 0x1E, 0, 0, -0x140, 1); goto block_128;
      }
      *((s8 *) inline_fn((char *) (&D_800BBF06), 0)) = 3;
      slotPtr = &D_800BBF0C;
      goto block_127;
    }
      goto block_129;

    case 5:
      if ((!(isMenuAnimRunning((s32) (*((u8 *) inline_fn((char *) (&D_800BBF0C), 0)))) & 0xFF)) && (transitionDone & 0xFF))
    {
      D_80096B18 = 0;
      return 1;
    }
      goto block_129;

    case 6:
      animSlotPtr = (u8 *) (&D_800BBF0C);
      if (!(isMenuAnimRunning(*animSlotPtr) & 0xFF))
    {
      if ((*((u8 *) inline_fn((char *) (&D_800BBF0C), -6))) == 5)
      {
        goto block_24;
      }
      startMenuAnim(inline_fn((u8 *) (&D_800BBF04), 8), 2, 0x1E, 0, 0x140, 0, 1);
      playSfx(9);
      pakMenuState = 7;
    }
      goto block_129;

    case 7:
      animSlotPtr = (u8 *) (&D_800BBF0C);
      if (!(isMenuAnimRunning(*animSlotPtr) & 0xFF))
    {
      block_24:
      animSlotPtr[-7] = animSlotPtr[-6];

    }
      goto block_129;

    case 14:
      *((u8 *) inline_fn((char *) (&D_800BBF04), 0)) = (u8) (*((u8 *) inline_fn((char *) (&D_800BBF04), 1)));
      *((u8 *) inline_fn((char *) (&D_800BBF04), 1)) = 6U;
      *((s8 *) inline_fn((char *) (&D_800BBF04), 2)) = 5;
      startMenuAnim((s32 *) inline_fn((s8 *) (&D_800BBF04), 8), 3, 0x1E, 0, 0, -0x140, 1);
      startMenuTransition(6, 3);
      goto block_128;

    case 3:
      if ((*((u16 *) inline_fn((char *) (&D_800BBF08), 2))) != 0)
    {
      *((u16 *) inline_fn((char *) (&D_800BBF08), 2)) = (u16) ((*((u16 *) inline_fn((char *) (&D_800BBF08), 2))) - 1);
    }
    else
    {
      resetAllRaceStates();
      startMenuAnim(&D_800BBF0C, 3, 0x1E, 0, 0, -0x140, 1);
      startMenuTransition(6, 3);
      playSfx(0xA);
      *((u8 *) inline_fn((char *) (&D_800BBF04), 0)) = (u8) (*((u8 *) inline_fn((char *) (&D_800BBF04), 1)));
      *((u8 *) inline_fn((char *) (&D_800BBF04), 1)) = 6U;
      *((s8 *) inline_fn((char *) (&D_800BBF04), 2)) = 5;
    }
      goto block_129;

    case 1:
      if ((pressedBits & 0x200) || (heldBits & 4))
    {
      u8 *flag = &D_800BBF0D;
      if (!(*flag))
      {
        playSfx(0);
        *flag = 1;
      }
    }
      if ((pressedBits & 0x100) || (heldBits & 8))
    {
      u8 *flag = &D_800BBF0D;
      if (*flag)
      {
        playSfx(0);
        *flag = 0;
      }
    }
      if (pressedBits & 0x9000)
    {
      playSfx(6);
      *((u8 *) inline_fn((char *) (&D_800BBF04), 0)) = (u8) (*((u8 *) inline_fn((char *) (&D_800BBF04), 1)));
      *((u8 *) inline_fn((char *) (&D_800BBF04), 1)) = 6U;
      if ((*((u8 *) inline_fn((char *) (&D_800BBF04), 9))) != 0)
      {
        *((s8 *) inline_fn((char *) (&D_800BBF04), 2)) = 2;
        *((s8 *) inline_fn((char *) (&D_800BBF04), 3)) = 0;
        *((s8 *) inline_fn((char *) (&D_800BBF04), 4)) = 0;
        goto block_126;
      }
      *((s8 *) inline_fn((char *) (&D_800BBF06), 0)) = 3;
      goto block_126;
    }
      goto block_129;

    case 15:
      startMenuAnim(&D_800BBF0C, 3, 0x1E, 0, 0, -0x140, 1);
      playSfx(0xA);
      *((u8 *) inline_fn((char *) (&D_800BBF04), 0)) = (u8) (*((u8 *) inline_fn((char *) (&D_800BBF04), 1)));
      *((u8 *) inline_fn((char *) (&D_800BBF04), 1)) = 6U;
      *((s8 *) inline_fn((char *) (&D_800BBF04), 2)) = 3;
      goto block_129;

    case 11:
      channelPakFlags[pakChannel] = 0;
      if (noControllerPak != 0)
    {
      startMenuAnim(&D_800BBF0C, 3, 0x1E, 0, 0, -0x140, 1);
      playSfx(0xA);
      *((u8 *) inline_fn((char *) (&D_800BBF04), 0)) = (u8) (*((u8 *) inline_fn((char *) (&D_800BBF04), 1)));
      *((u8 *) inline_fn((char *) (&D_800BBF04), 1)) = 6U;
      *((s8 *) inline_fn((char *) (&D_800BBF04), 2)) = 0xC;
    }
    else
    {
      startMenuAnim(&D_800BBF0C, 3, 0x1E, 0, 0, -0x140, 1);
      playSfx(0xA);
      *((u8 *) inline_fn((char *) (&D_800BBF04), 0)) = (u8) (*((u8 *) inline_fn((char *) (&D_800BBF04), 1)));
      *((u8 *) inline_fn((char *) (&D_800BBF04), 1)) = 6U;
      *((s8 *) inline_fn((char *) (&D_800BBF04), 2)) = 0xD;
    }
      goto block_129;

    case 9:
    {
      s32 old_selection = pakMenuCursor;
      if ((pressedBits & 0x200) || (heldBits & 4))
      {
        *((s32 *) inline_fn((char *) (&pakMenuCursor), 0)) -= 1;
      }
      if ((pressedBits & 0x100) || (heldBits & 8))
      {
        *((s32 *) inline_fn((char *) (&pakMenuCursor), 0)) += 1;
      }
      if ((*((s32 *) inline_fn((char *) (&pakMenuCursor), 0))) < 0)
      {
        *((s32 *) inline_fn((char *) (&pakMenuCursor), 0)) = 0;
      }
      if ((*((s32 *) inline_fn((char *) (&pakMenuCursor), 0))) >= 3)
      {
        *((s32 *) inline_fn((char *) (&pakMenuCursor), 0)) = 2;
      }
      if (old_selection != pakMenuCursor)
      {
        playSfx(0);
      }
      if (pressedBits & 0x9000)
      {
        playSfx(6);
        switch (pakMenuCursor)
        {
          case 0:
            if (!getPadPakStatusForChannel(pakChannel))
          {
            goto block_91;
          }
            goto block_92;

          case 2:
            goto transition_10;

          default:
            goto block_129;

          case 1:
            *((u8 *) inline_fn((char *) (&D_800BBF04), 0)) = *((u8 *) inline_fn((char *) (&D_800BBF04), 1));
            *((u8 *) inline_fn((char *) (&D_800BBF04), 1)) = 6;
            *((s8 *) inline_fn((char *) (&D_800BBF04), 2)) = 0xF;
            startMenuAnim(inline_fn((s8 *) (&D_800BBF04), 8), 3, 0x1E, 0, 0, -0x140, 1);
            goto block_128;

        }

      }
      goto block_129;
    }

    case 12:

    case 13:
      transition_10:
    startMenuAnim(&D_800BBF0C, 3, 0x1E, 0, 0, -0x140, 1);

      playSfx(0xA);
      *((u8 *) inline_fn((char *) (&D_800BBF04), 0)) = *((u8 *) inline_fn((char *) (&D_800BBF04), 1));
      *((u8 *) inline_fn((char *) (&D_800BBF04), 1)) = 6;
      *((s8 *) inline_fn((char *) (&D_800BBF04), 2)) = 0xA;
      goto block_129;

    case 16:
    {
      s32 old_selection = pakMenuCursor;
      if ((pressedBits & 0x200) || (heldBits & 4))
      {
        *((s32 *) inline_fn((char *) (&pakMenuCursor), 0)) -= 1;
      }
      if ((pressedBits & 0x100) || (heldBits & 8))
      {
        *((s32 *) inline_fn((char *) (&pakMenuCursor), 0)) += 1;
      }
      if ((*((s32 *) inline_fn((char *) (&pakMenuCursor), 0))) < 0)
      {
        *((s32 *) inline_fn((char *) (&pakMenuCursor), 0)) = 0;
      }
      if ((*((s32 *) inline_fn((char *) (&pakMenuCursor), 0))) >= 2)
      {
        *((s32 *) inline_fn((char *) (&pakMenuCursor), 0)) = 1;
      }
      if (old_selection != pakMenuCursor)
      {
        playSfx(0);
      }
      if (pressedBits & 0x9000)
      {
        playSfx(6);
        switch (pakMenuCursor)
        {
          case 0:
            if (getPadPakStatusForChannel(pakChannel) == 0)
          {
            block_91:
            noControllerPak = 1;

          }
          else
          {
            block_92:
            noControllerPak = 0;

          }
            startMenuAnim(&D_800BBF0C, 3, 0x1E, 0, 0, -0x140, 1);
            playSfx(0xA);
            *((u8 *) inline_fn((char *) (&D_800BBF04), 0)) = *((u8 *) inline_fn((char *) (&D_800BBF04), 1));
            *((u8 *) inline_fn((char *) (&D_800BBF04), 1)) = 6;
            *((s8 *) inline_fn((char *) (&D_800BBF04), 2)) = 0xB;
            break;

          case 1:
            *((u8 *) inline_fn((char *) (&D_800BBF04), 0)) = *((u8 *) inline_fn((char *) (&D_800BBF04), 1));
            *((u8 *) inline_fn((char *) (&D_800BBF04), 1)) = 6;
            *((s8 *) inline_fn((char *) (&D_800BBF04), 2)) = 0xF;
            startMenuAnim(inline_fn((s8 *) (&D_800BBF04), 8), 3, 0x1E, 0, 0, -0x140, 1);
            goto block_128;

        }

      }
      goto block_129;
    }

    case 10:
      foundPak = 0;
      clearPadBlockedMask();
    {
      typedef struct 
      {
        s32 selection;
        u8 pad[0xC8];
        u8 prev;
        u8 curr;
        u8 next;
        u8 pad2[5];
        u8 fade;
      } Menu;
      for (channelIdx = 0; channelIdx != ((u8 *) gameState)[0x84] - 1; channelIdx++)
      {
        channel = ((struct { u8 pad[0x2928]; struct { u8 b[5]; } e[1]; } *) gameState)->e[channelIdx].b[0];
        if (checkPadState(channel) == 8)
        {
          foundPak = 1;
          pakChannel = channel;
          (*(Menu *) &pakMenuCursor).selection = 1;
          startMenuAnim(&(*(Menu *) &pakMenuCursor).fade, 3, 0x1E, 0, 0, -0x140, 1);
          playSfx(0xA);
          *(u8 *) inline_fn((char *) &pakMenuCursor, 0xCC) = *(u8 *) inline_fn((char *) &pakMenuCursor, 0xCD);
          *(u8 *) inline_fn((char *) &pakMenuCursor, 0xCD) = 6;
          if (channelPakFlags[pakChannel])
          {
            *(u8 *) inline_fn((char *) &pakMenuCursor, 0xCE) = 9;
          }
          else
          {
            u8 *next = (u8 *)&D_800BBF06;
            *next = 0x10;
            *((s32 *) inline_fn((char *) next, -0xCE)) = 1;
          }
          break;
        }
      }
    }
      if (!(foundPak & 0xFF))
    {
      startMenuAnim(&D_800BBF0C, 3, 0x1E, 0, 0, -0x140, 1);
      playSfx(0xA);
      *((u8 *) inline_fn((char *) (&D_800BBF04), 0)) = (u8) (*((u8 *) inline_fn((char *) (&D_800BBF04), 1)));
      *((u8 *) inline_fn((char *) (&D_800BBF04), 1)) = 6U;
      *((s8 *) inline_fn((char *) (&D_800BBF04), 2)) = 1;
    }
      goto block_129;

    case 4:
      if ((pressedBits & 0x200) || (heldBits & 4))
    {
      u8 *flag = &D_800BBF0D;
      if (!(*flag))
      {
        playSfx(0);
        *flag = 1;
      }
    }
      if ((pressedBits & 0x100) || (heldBits & 8))
    {
      u8 *flag = &D_800BBF0D;
      if (*flag)
      {
        playSfx(0);
        *flag = 0;
      }
    }
      if (pressedBits & 0x9000)
    {
      playSfx(6);
      *((u8 *) inline_fn((char *) (&D_800BBF04), 0)) = (u8) (*((u8 *) inline_fn((char *) (&D_800BBF04), 1)));
      *((u8 *) inline_fn((char *) (&D_800BBF04), 1)) = 6U;
      if ((*((u8 *) inline_fn((char *) (&D_800BBF04), 9))) != 0)
      {
        *((u8 *) inline_fn((char *) (&D_800BBF04), 2)) = 0xA;
        goto block_126;
      }
      *((s8 *) inline_fn((char *) (&D_800BBF04), 2)) = 3;
      startMenuAnim(&D_800BBF0C, 3, 0x1E, 0, 0, -0x140, 1);
      goto block_128;
    }
      goto block_129;

    case 2:
      if (!(isMenuAnimRunning((s32) (*((u8 *) inline_fn((char *) (&D_800BBF0C), 0)))) & 0xFF))
    {
      *((s8 *) inline_fn((char *) (&D_800BBF0C), 2)) = 0;
      {
        u8 *base = gameState;
        u8 idx = *((u8 *) inline_fn((char *) (&D_800BBF0C), -5));
        base += idx * 0x510;
        if (base[0xB3])
        {
          *((s8 *) inline_fn((char *) (&D_800BBF0C), 2)) = loadPakSaveSlot(idx) == 0;
        }
      }
      entryPtr = (u8 *) inline_fn((char *) &D_800BBF0E, 0);
      if (*entryPtr != 0)
      {
        *(u8 *) inline_fn((char *) entryPtr, -0xA) = *(u8 *) inline_fn((char *) entryPtr, -9);
        *(u8 *) inline_fn((char *) entryPtr, -9) = 6;
        *(s8 *) inline_fn((char *) entryPtr, -8) = 4;
        startMenuAnim(entryPtr - 2, 3, 0x1E, 0, 0, -0x140, 1);
        goto block_128;
      }
      if (((s32) (*((u8 *) inline_fn((char *) (&D_800BBF07), 0)))) < ((*((u8 *) inline_fn((char *) gameState, 0x84))) - 1))
      {
        startMenuAnim((s32 *) inline_fn((s8 *) (&D_800BBF07), 5), 0, 1, 0, 0, 0, 1);
        nextSlot = (*((u8 *) inline_fn((char *) (&D_800BBF07), 0))) + 1;
        *((u8 *) inline_fn((char *) (&D_800BBF07), 0)) = nextSlot;
        *((u8 *) inline_fn((char *) (&D_800BBF07), 1)) = nextSlot;
      }
      else
      {
        entryPtr = (u8 *) inline_fn((char *) &D_800BBF04, 0);
        *(u8 *) inline_fn((char *) entryPtr, 0) = *(u8 *) inline_fn((char *) entryPtr, 1);
        *(u8 *) inline_fn((char *) entryPtr, 1) = 6;
        *(s8 *) inline_fn((char *) entryPtr, 2) = 0xE;
        goto block_126;
      }
    }
      break;

  }

  goto block_129;
  block_126:
  startMenuAnim(&D_800BBF0C, 3, 0x1E, 0, 0, -0x140, 1);

  goto block_128;
  block_127:
  startMenuAnim(slotPtr, 3, 0x1E, 0, 0, -0x140, 1);

  block_128:
  playSfx(0xA);

  block_129:
  drawHudMenuPage();

  return 0;
}

