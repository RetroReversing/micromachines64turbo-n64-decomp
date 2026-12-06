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
extern s32 D_800BBE38;
extern s32 D_800BBF04;
extern u8 D_800BBF05;
extern s32 D_800BBF06;
extern s32 D_800BBF07;
extern s32 D_800BBF08;
extern s32 D_800BBF0C;
extern u8 D_800BBF0D;
extern s32 D_800BBF0E;
extern u8 D_80247A90;
extern s32 D_80247A94;
extern u8 D_8025A7B0[];
extern s32 D_8025A7B4;
inline static char *inline_fn(char *arg0, int arg1)
{
  return arg0 + arg1;
}

s32 func_802397E8_code_8022EED0(void)
{
  u8 *transition;
  s32 *var_a0;
  s32 temp_s0;
  s32 temp_s1;
  s32 temp_s2;
  s32 temp_v0;
  s32 temp_v0_2;
  s32 temp_v1;
  s32 var_s1;
  u8 var_s4;
  s32 var_v0;
  s32 var_v0_10;
  s32 var_v0_11;
  s32 var_v0_2;
  s32 var_v0_3;
  s32 var_v0_4;
  s32 var_v0_5;
  s32 var_v0_6;
  s32 var_v0_7;
  s32 var_v0_8;
  s32 var_v0_9;
  u8 temp_s0_2;
  u8 temp_v0_3;
  void *temp_v1_2;
  temp_v0 = getPadPressedBits();
  temp_s0 = temp_v0;
  temp_v0_2 = temp_s0 ^ D_80247A94;
  D_80247A94 = temp_s0 & 0xFFFF;
  temp_s0 = temp_v0_2 & D_80247A94;
  temp_s1 = getPadHeldButtons();
  temp_s2 = updateMenuTransition();
  switch (D_800BBF05)
  {
    case 0:
      if ((!(isMenuAnimRunning((s32) (*((u8 *) inline_fn((char *) (&D_800BBF0C), 0)))) & 0xFF)) && (temp_s2 & 0xFF))
    {
      *((u8 *) inline_fn((char *) (&D_800BBF0C), -7)) = 8U;
    }
      break;

    case 8:
      if ((temp_s0 & 0x200) || (temp_s1 & 4))
    {
      u8 *flag = &D_800BBF0D;
      if (!(*flag))
      {
        playSfx(0);
        *flag = 1;
      }
    }
      if ((temp_s0 & 0x100) || (temp_s1 & 8))
    {
      u8 *flag = &D_800BBF0D;
      if (*flag)
      {
        playSfx(0);
        *flag = 0;
      }
    }
      if (temp_s0 & 0x9000)
    {
      playSfx(6);
      *((u8 *) inline_fn((char *) (&D_800BBF04), 0)) = (u8) (*((u8 *) inline_fn((char *) (&D_800BBF04), 1)));
      *((u8 *) inline_fn((char *) (&D_800BBF04), 1)) = 6U;
      if ((*((u8 *) inline_fn((char *) (&D_800BBF04), 9))) != 0)
      {
        *((volatile s8 *) inline_fn((char *) (&D_800BBF04), 2)) = 0xA;
        goto block_126;
      }
      *((s8 *) inline_fn((char *) (&D_800BBF06), 0)) = 3;
      var_a0 = &D_800BBF0C;
      goto block_127;
    }
      goto block_129;

    case 5:
      if ((!(isMenuAnimRunning((s32) (*((u8 *) inline_fn((char *) (&D_800BBF0C), 0)))) & 0xFF)) && (temp_s2 & 0xFF))
    {
      D_80096B18 = 0;
      return 1;
    }
      goto block_129;

    case 6:
      transition = (u8 *) (&D_800BBF0C);
      if (!(isMenuAnimRunning(*transition) & 0xFF))
    {
      if ((*((u8 *) inline_fn((char *) (&D_800BBF0C), -6))) == 5)
      {
        goto block_24;
      }
      startMenuAnim(inline_fn((u8 *) (&D_800BBF04), 8), 2, 0x1E, 0, 0x140, 0, 1);
      playSfx(9);
      D_800BBF05 = 7;
    }
      goto block_129;

    case 7:
      transition = (u8 *) (&D_800BBF0C);
      if (!(isMenuAnimRunning(*transition) & 0xFF))
    {
      block_24:
      transition[-7] = transition[-6];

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
      if ((temp_s0 & 0x200) || (temp_s1 & 4))
    {
      u8 *flag = &D_800BBF0D;
      if (!(*flag))
      {
        playSfx(0);
        *flag = 1;
      }
    }
      if ((temp_s0 & 0x100) || (temp_s1 & 8))
    {
      u8 *flag = &D_800BBF0D;
      if (*flag)
      {
        playSfx(0);
        *flag = 0;
      }
    }
      if (temp_s0 & 0x9000)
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
      ((u8 *) (&D_8025A7B0))[D_8025A7B4] = 0;
      if (D_80247A90 != 0)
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
      s32 old_selection = D_800BBE38;
      if ((temp_s0 & 0x200) || (temp_s1 & 4))
      {
        *((s32 *) inline_fn((char *) (&D_800BBE38), 0)) -= 1;
      }
      if ((temp_s0 & 0x100) || (temp_s1 & 8))
      {
        *((s32 *) inline_fn((char *) (&D_800BBE38), 0)) += 1;
      }
      if ((*((s32 *) inline_fn((char *) (&D_800BBE38), 0))) < 0)
      {
        *((s32 *) inline_fn((char *) (&D_800BBE38), 0)) = 0;
      }
      if ((*((s32 *) inline_fn((char *) (&D_800BBE38), 0))) >= 3)
      {
        *((s32 *) inline_fn((char *) (&D_800BBE38), 0)) = 2;
      }
      if (old_selection != D_800BBE38)
      {
        playSfx(0);
      }
      if (temp_s0 & 0x9000)
      {
        playSfx(6);
        switch (D_800BBE38)
        {
          case 0:
            if (!getPadPakStatusForChannel(D_8025A7B4))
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
      s32 old_selection = D_800BBE38;
      if ((temp_s0 & 0x200) || (temp_s1 & 4))
      {
        *((s32 *) inline_fn((char *) (&D_800BBE38), 0)) -= 1;
      }
      if ((temp_s0 & 0x100) || (temp_s1 & 8))
      {
        *((s32 *) inline_fn((char *) (&D_800BBE38), 0)) += 1;
      }
      if ((*((s32 *) inline_fn((char *) (&D_800BBE38), 0))) < 0)
      {
        *((s32 *) inline_fn((char *) (&D_800BBE38), 0)) = 0;
      }
      if ((*((s32 *) inline_fn((char *) (&D_800BBE38), 0))) >= 2)
      {
        *((s32 *) inline_fn((char *) (&D_800BBE38), 0)) = 1;
      }
      if (old_selection != D_800BBE38)
      {
        playSfx(0);
      }
      if (temp_s0 & 0x9000)
      {
        playSfx(6);
        switch (D_800BBE38)
        {
          case 0:
            if (getPadPakStatusForChannel(D_8025A7B4) == 0)
          {
            block_91:
            D_80247A90 = 1;

          }
          else
          {
            block_92:
            D_80247A90 = 0;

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
      var_s4 = 0;
      clearPadBlockedMask();
      temp_v1_2 = gameState;
      var_s1 = 0;
      if (var_s1 != ((*((u8 *) inline_fn((char *) temp_v1_2, 0x84))) - 1))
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
      u8 *next = (u8 *) (&D_800BBF06);
      Menu *menu = (Menu *) (&D_800BBE38);
      do
      {
        temp_s0_2 = *((u8 *) inline_fn((char *) inline_fn(temp_v1_2, var_s1 * 5), 0x2928));
        if (checkPadState(temp_s0_2) == 8)
        {
          var_s4 = 1;
          D_8025A7B4 = temp_s0_2;
          menu->selection = 1;
          startMenuAnim(&menu->fade, 3, 0x1E, 0, 0, -0x140, 1);
          playSfx(0xA);
          menu->prev = menu->curr;
          menu->curr = 6;
          if ((u8) ((*((u32 *) inline_fn((char *) inline_fn((u8 *) (&D_8025A7B0), D_8025A7B4), 0))) >> 24))
          {
            menu->next = 9;
          }
          else
          {
            *next = 0x10;
            *((s32 *) inline_fn((char *) next, -0xCE)) = 1;
          }
          break;
        }
        var_s1++;
        temp_v1_2 = gameState;
      }
      while (var_s1 != ((*((u8 *) inline_fn((char *) temp_v1_2, 0x84))) - 1));
    }
      if (!(var_s4 & 0xFF))
    {
      startMenuAnim(&D_800BBF0C, 3, 0x1E, 0, 0, -0x140, 1);
      playSfx(0xA);
      *((u8 *) inline_fn((char *) (&D_800BBF04), 0)) = (u8) (*((u8 *) inline_fn((char *) (&D_800BBF04), 1)));
      *((u8 *) inline_fn((char *) (&D_800BBF04), 1)) = 6U;
      *((s8 *) inline_fn((char *) (&D_800BBF04), 2)) = 1;
    }
      goto block_129;

    case 4:
      if ((temp_s0 & 0x200) || (temp_s1 & 4))
    {
      u8 *flag = &D_800BBF0D;
      if (!(*flag))
      {
        playSfx(0);
        *flag = 1;
      }
    }
      if ((temp_s0 & 0x100) || (temp_s1 & 8))
    {
      u8 *flag = &D_800BBF0D;
      if (*flag)
      {
        playSfx(0);
        *flag = 0;
      }
    }
      if (temp_s0 & 0x9000)
    {
      playSfx(6);
      *((u8 *) inline_fn((char *) (&D_800BBF04), 0)) = (u8) (*((u8 *) inline_fn((char *) (&D_800BBF04), 1)));
      *((u8 *) inline_fn((char *) (&D_800BBF04), 1)) = 6U;
      if ((*((u8 *) inline_fn((char *) (&D_800BBF04), 9))) != 0)
      {
        *((volatile u8 *) inline_fn((char *) (&D_800BBF04), 2)) = 0xA;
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
      if ((*((u8 *) inline_fn((char *) (&D_800BBF0E), 0))) != 0)
      {
        *((u8 *) inline_fn((char *) (&D_800BBF0E), -0xA)) = (u8) (*((u8 *) inline_fn((char *) (&D_800BBF0E), -9)));
        *((u8 *) inline_fn((char *) (&D_800BBF0E), -9)) = 6U;
        *((s8 *) inline_fn((char *) (&D_800BBF0E), -8)) = 4;
        startMenuAnim(((u8 *) (&D_800BBF0E)) - 2, 3, 0x1E, 0, 0, -0x140, 1);
        goto block_128;
      }
      if (((s32) (*((u8 *) inline_fn((char *) (&D_800BBF07), 0)))) < ((*((u8 *) inline_fn((char *) gameState, 0x84))) - 1))
      {
        startMenuAnim((s32 *) inline_fn((s8 *) (&D_800BBF07), 5), 0, 1, 0, 0, 0, 1);
        temp_v0_3 = (*((u8 *) inline_fn((char *) (&D_800BBF07), 0))) + 1;
        *((u8 *) inline_fn((char *) (&D_800BBF07), 0)) = temp_v0_3;
        *((u8 *) inline_fn((char *) (&D_800BBF07), 1)) = temp_v0_3;
      }
      else
      {
        *((u8 *) inline_fn((char *) (&D_800BBF04), 0)) = (u8) (*((u8 *) inline_fn((char *) (&D_800BBF04), 1)));
        *((u8 *) inline_fn((char *) (&D_800BBF04), 1)) = 6U;
        *((s8 *) inline_fn((char *) (&D_800BBF04), 2)) = 0xE;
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
  startMenuAnim(var_a0, 3, 0x1E, 0, 0, -0x140, 1);

  block_128:
  playSfx(0xA);

  block_129:
  drawHudMenuPage();

  return 0;
}

