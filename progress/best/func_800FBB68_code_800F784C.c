s32 isMenuAnimRunning();
s16 getHudSlotValue(u8);
s32 startMenuAnim(void *, s32, s32, s32, s32, s32, s32);
s32 setHudPanelTint();
s32 setHudElementPos(void *, s16, s16);
s32 drawHudText(s32 *, void *, s32);
s32 copyStringReplacingControlChars(s32, void *);
s32 stringLength(void *);
s32 getPadHeldButtons();
s32 getPadPressedBits(void *);
s32 func_800E89D0();
s32 sumGroupSlots(u8, s32);
s32 getCurrentHudEntry();
s32 *getHudTableValue(s32);
s32 getRaceSlotTier(void *, s32, s32);
s32 *getHudString(s32);
s32 drawHudSpriteById(s32, s16, s16);
s32 updateBlinkPhase();
s32 setRaceHudScreen(s32, s32, s32);
s32 func_800F7AF8_code_800F784C();
s32 updateRaceMenuChoice(s32);
s32 func_800FEE28_code_800F784C();
s32 func_8022489C_code_80222D60(void *, s16, s32);
s32 drawMenuCursor(s32 *, void *, s32);
s32 func_80225034_code_80222D60(void *, s32, s32);
s32 sprintf();
extern void *gameState;
extern s8 D_800AD1B0;
extern s32 D_800CE4F0;
extern s32 D_800CE4F8;
extern s32 D_800CE504;
extern s32 D_801081E8;
extern void *raceHudBase;
extern s8 D_80108225;
extern u8 D_80108338;
extern u16 D_801083AA;
extern u16 D_801083AC;
extern s32 D_801083DC;
inline static s32 inline_fn(s32 arg0)
{
  return arg0 << 5;
}

void func_800FBB68_code_800F784C(s32 arg0, u16 arg1, s32 arg2)
{
  volatile struct 
  {
    u16 padding[3];
    u16 x;
    u32 end;
  } saved;
  s32 *var_a0;
  s32 var_a1;
  s32 var_a2;
  s32 temp_v0_2;
  s32 temp_a0;
  s32 temp_a1;
  s32 temp_a2;
  s32 temp_ret;
  s32 temp_s0_2;
  s32 temp_s0_3;
  s32 temp_s0_4;
  s32 temp_s1;
  s32 temp_s1_2;
  s32 temp_s2;
  s32 temp_s4;
  s32 temp_v0;
  s32 temp_v1;
  s32 var_a0_3;
  s32 var_a1_2;
  s32 var_a2_2;
  s32 var_s0;
  s32 var_s0_2;
  s32 var_s1_3;
  s32 var_s2;
  s32 var_s3;
  s32 var_v0_2;
  s32 var_v0_3;
  s8 var_v0;
  u8 temp_a0_2;
  u8 temp_s0;
  u8 temp_s0_5;
  u8 temp_v1_2;
  u8 temp_v1_3;
  u8 temp_v1_5;
  s32 var_s1;
  s32 var_s1_2;
  void *temp_a1_2;
  void *temp_fp;
  void *temp_v1_4;
  void *var_a0_2;
  #define temp_s1_2 var_s1_2
  s32 screenOffset;
  saved.x = arg1;
  screenOffset = arg2;
#define arg2 screenOffset
  temp_fp = (((*((u8 *) (((s8 *) gameState) + 0x2953))) * 0x510) + 0xA8) + gameState;
  var_s1 = getPadPressedBits(gameState);
  temp_s2 = getPadHeldButtons();
  temp_v0 = var_s1 ^ D_801081E8;
  temp_v1 = var_s1 & 0xFFFF;
  D_801081E8 = temp_v1;
  var_s1 = temp_v0 & temp_v1;
  temp_s1_2 = var_s1;
  temp_v1_2 = *((u8 *) (((s8 *) raceHudBase) + 0x6D4));
  switch (temp_v1_2)
  {
    case 0:
      if ((!(isMenuAnimRunning(*((u8 *) (((s8 *) raceHudBase) + 0xFCD))) & 0xFF)) && (!(isMenuAnimRunning(*((u8 *) (((s8 *) raceHudBase) + 0xFCE))) & 0xFF)))
    {
      *((u8 *) (((s8 *) raceHudBase) + 0x6D4)) = 1U;
      *((u16 *) (((s8 *) raceHudBase) + 0x6DA)) = 0U;
    }
      break;

    case 1:
      if (((u16) (*((u16 *) (((s8 *) raceHudBase) + 0x6DA)))) < 0x5AU)
    {
      *((u16 *) (((s8 *) raceHudBase) + 0x6DA)) = (u16) ((*((u16 *) (((s8 *) raceHudBase) + 0x6DA))) + 1);
    }
    else
      if ((*((u8 *) (((s8 *) raceHudBase) + 0x6D8))) == 0)
    {
      *((u8 *) (((s8 *) raceHudBase) + 0x6D8)) = 1U;
      *((u8 *) (((s8 *) gameState) + 0x2951)) = (u8) ((*((u8 *) (((s8 *) gameState) + 0x2951))) + 1);
      temp_s0 = *((u8 *) (((s8 *) gameState) + 0x2951));
      if (((s32) temp_s0) >= func_800E89D0(*((u8 *) (((s8 *) gameState) + 0x2950))))
      {
        *((s8 *) (((s8 *) raceHudBase) + 0x6D4)) = 4;
      }
      else
      {
        *((s8 *) (((s8 *) raceHudBase) + 0x6D4)) = 3;
      }
      startMenuAnim(raceHudBase + 0x6D9, 2, 0xF, 0, 0x140, 0, 1);
    }
      break;

  }

  temp_v0_2 = getHudSlotValue(*((u8 *) (((s8 *) raceHudBase) + 0x6D9)));
  setHudElementPos(raceHudBase + 0x18C, 0, temp_v0_2);
  setHudElementPos(raceHudBase + 0x18C, 0, (s16) (temp_v0_2 - 0x14));
  if ((*((u8 *) (((s8 *) raceHudBase) + 0x6D4))) == 2)
  {
    if (D_801083AA == 0)
    {
      if ((temp_s1_2 & 0x800) || ((var_v0_2 = temp_s1_2 & 0x400, (temp_s2 & 1) != 0)))
      {
        var_v0_2 = temp_s1_2 & 0x400;
        if ((*((u8 *) (((s8 *) gameState) + 0x2950))) != 0)
        {
          func_800FEE28_code_800F784C();
          *((u8 *) (((s8 *) gameState) + 0x2950)) = (u8) ((*((u8 *) (((s8 *) gameState) + 0x2950))) - 1);
          }
      }
      var_v0_2 = temp_s1_2 & 0x400;
      if (((var_v0_2 != 0) || (temp_s2 & 2)) && (((s32) (*((u8 *) (((s8 *) gameState) + 0x2950)))) < ((*((u8 *) (((s8 *) raceHudBase) + 0x6D6))) - 1)))
      {
        func_800FEE28_code_800F784C();
        *((u8 *) (((s8 *) gameState) + 0x2950)) = (u8) ((*((u8 *) (((s8 *) gameState) + 0x2950))) + 1);
      }
      setHudElementPos(raceHudBase + 0x18C, 0, (s16) (temp_v0_2 - 0xA));
      if ((D_80108338 == 0) || (((u16) D_801083AA) < 2U))
      {
        *((s8 *) (((s8 *) raceHudBase) + 0x1AB)) = 0;
        var_a0 = getHudString(0x37);
        var_a0_2 = raceHudBase;
        goto block_31;
      }
    }
    else
      if (((*((u8 *) (((s8 *) raceHudBase) + 0x6D4))) == 2) && (D_801083AA != 0))
    {
      setHudElementPos(raceHudBase + 0x18C, 0, (s16) (temp_v0_2 - 0xA));
    }
    else
    {
      goto block_29;
    }
  }
  else
  {
    block_29:
    if ((*((u8 *) (((s8 *) raceHudBase) + 0x6D4))) == 3)
    {
      sprintf(raceHudBase + 6, &D_800CE4F0, getHudString(0x38));
      temp_s0_2 = getCurrentHudEntry() * 0x14;
      copyStringReplacingControlChars(*((s32 *) (((s8 *) (&D_801083DC)) + temp_s0_2)), (stringLength(raceHudBase + 6) + 6) + raceHudBase);
      setHudPanelTint(raceHudBase + 0x18C, 0xFF, 0xFF, 0xFF, 0, 0x1000);
      *((s8 *) (((s8 *) raceHudBase) + 0x1AB)) = 0;
      var_a0_2 = raceHudBase;
      var_a0 = var_a0_2 + 6;
      block_31:
      drawHudText(var_a0, var_a0_2 + 0x18C, 0);

      *((s8 *) (((s8 *) raceHudBase) + 0x1AB)) = 1;
    }

  }
  temp_v1_3 = *((u8 *) (((s8 *) gameState) + 0x70));
  if (temp_v1_3 == 4)
  {
    goto list_icons;
  }
  if (temp_v1_3 == 6)
  {
    list_icons:
    var_s1 = 0;

    temp_s2 = arg2 << 16;
    do
    {
      temp_s0_3 = (var_s1 * 56) + 0x54C;
      func_8022489C_code_80222D60(temp_s0_3 + raceHudBase, temp_s2 >> 16, 0);
      drawPulsingHighlight(temp_s0_3 + raceHudBase, var_s1 == (*((u8 *) (((s8 *) gameState) + 0x2950))), 0x1800);
      drawMenuCursor(getHudTableValue(var_s1), temp_s0_3 + raceHudBase, 0);
      var_s1 += 1;
      var_s0 = var_s1 * 8;
    }
    while (((s32) var_s1) < 7);
  }
  else
  {
    sprintf(raceHudBase + 6, &D_800CE4F8, temp_fp + 1, getHudString(9), (s32) (*((u8 *) (((s8 *) gameState) + 0x2952))));
    drawHudText(raceHudBase + 6, raceHudBase + 0x1AC, 0);
    temp_v1_4 = raceHudBase;
    var_s1_2 = 0;
    do
    {
      var_v0_2 = ((u8 *) temp_v1_4)[0x6D6];
    }
    while (0);
    if (var_v0_2 > 0)
    {
      s32 narrowed = (s16) arg2;
      s32 arg2 = narrowed;
      do
      {
        temp_a0 = var_s1_2 << 5;
        if (var_s1_2 == (*((u8 *) (((s8 *) gameState) + 0x2950))))
        {
          setHudPanelTint((temp_a0 + 0x30C) + temp_v1_4, 0xFF, 0xFF, 0xFF, 0, 0x1000);
        }
        else
        {
          setHudPanelTint((temp_a0 + 0x30C) + raceHudBase, 0xB4, 0xB4, 0xFF, 0, 0x1000);
        }
        temp_s0_4 = inline_fn(var_s1_2) + 0x30C;
        setHudElementPos(temp_s0_4 + raceHudBase, (s16) saved.x, 0);
        drawHudText(getHudTableValue(var_s1_2), temp_s0_4 + raceHudBase, 0);
        var_s2 = 0;
        temp_s4 = var_s1_2 * 0x14;
        loop_43:
        if (var_s2 < func_800E89D0(var_s1_2))
        {
          u8 *state;
          var_s3 = getRaceSlotTier(temp_fp, var_s1_2, var_s2);
          state = gameState;
          var_s0_2 = inline_fn(var_s2);
          if (var_s1_2 == state[0x2950])
          {
            do
            {
              var_v0_3 = var_s0_2 + arg2;
            }
            while (0);
            if ((var_s2 == state[0x2951]) && (((temp_v1_5 = *((u8 *) (((s8 *) raceHudBase) + 0x6D4)), temp_v1_5 == 0)) || (((var_v0_3 = arg2 + var_s0_2, temp_v1_5 == 1)) && ((var_v0_3 = arg2 + var_s0_2, updateBlinkPhase() == 0)))))
            {
              var_s3 = 3;
              var_s0_2 = inline_fn(var_s2);
              goto block_50;
            }
          }
          else
          {
            block_50:
            var_v0_3 = arg2 + var_s0_2;

          }
          {
            s32 y = var_v0_3 + 0x8F;
            s32 x = temp_s4 + 0x38;
            drawHudSpriteById(0, (s16) y, (s16) x);
          }
          if (var_s3 != 3)
          {
            temp_a1 = (var_s0_2 + (arg2 - 8)) + 0x98;
            temp_a2 = temp_s4 + 0x37;
            if (((u32) ((*((u8 *) (((s8 *) gameState) + 0x70))) - 1)) < 2U)
            {
              var_a1_2 = temp_a1 << 0x10;
              var_a2_2 = temp_a2 << 0x10;
              var_a0_3 = 1;
            }
            else
            {
              var_a0_3 = var_s3 + 2;
              var_a1_2 = temp_a1 << 16;
              var_a2_2 = temp_a2 << 16;
              var_a0_3 &= 0xFF;
            }
            drawHudSpriteById(var_a0_3, var_a1_2 >> 16, (s16) (var_a2_2 >> 0x10));
          }
          var_s2 += 1;
          goto loop_43;
        }

        var_s1_2 += 1;
        temp_v1_4 = raceHudBase;
      }
      while (var_s1_2 < (*((u8 *) (((s8 *) temp_v1_4) + 0x6D6))));
    }
  }
  if ((updateRaceMenuChoice((*((u8 *) (((s8 *) raceHudBase) + 0x6D4))) == 2) & 0xFF) || (D_801083AA != 0))
  {
    if ((*((u8 *) (((s8 *) raceHudBase) + 0xFF2))) != 0)
    {
      D_800AD1B0 = 1;
      goto block_92;
    }
    if ((*((u8 *) (((s8 *) raceHudBase) + 0x6D8))) == 0)
    {
      *((u8 *) (((s8 *) raceHudBase) + 0x6D8)) = 1U;
      *((u8 *) (((s8 *) gameState) + 0x2951)) = (u8) ((*((u8 *) (((s8 *) gameState) + 0x2951))) + 1);
    }
    temp_a0_2 = *((u8 *) (((s8 *) raceHudBase) + 0x6D4));
    if (temp_a0_2 == 2)
    {
      D_80108225 = 1;
      if ((((((u8) (*((u8 *) (((s8 *) gameState) + 0x2950)))) >= 3U) && ((*((u8 *) (((s8 *) gameState) + 0x70))) != temp_a0_2)) && (((u32) ((*((u8 *) (((s8 *) gameState) + 0x71))) - 1)) >= 2U)) && ((*((s16 *) (((s8 *) gameState) + 0x34C0))) < 2))
      {
        D_80108338 = 1;
        *((s16 *) (((s8 *) gameState) + 0x34C0)) = 2;
      }
      switch (D_801083AA)
      {
        case 0:
          if (D_80108338 != 0)
        {
          startMenuAnim(raceHudBase + 0x6D9, 3, 0xF, 0, 0, 0x140, 1);
          D_801083AA = 1;
          D_801083AC = 0;
        }
        else
        {
          setRaceHudScreen(0xC, 1, 1);
          startMenuAnim(raceHudBase + 0x6D9, 3, 0xF, 0, 0, 0x140, 1);
        }
          break;

        case 1:
          do
        {
          if (!(isMenuAnimRunning(*((u8 *) (((s8 *) raceHudBase) + 0x6D9))) & 0xFF))
          {
            D_801083AA = 2;
          }
        }
        while (0);
          break;

        case 2:
          startMenuAnim(raceHudBase + 0x6D9, 2, 0xF, 0, 0x140, 0, 1);
          D_801083AA = 3;
          break;

        case 3:
          if (!(isMenuAnimRunning(*((u8 *) (((s8 *) raceHudBase) + 0x6D9))) & 0xFF))
        {
          D_801083AA = 4;
        }
          break;

        case 4:
          D_801083AC += 1;
          if (((u16) D_801083AC) >= 0x5BU)
        {
          startMenuAnim(raceHudBase + 0x6D9, 3, 0xF, 0, 0, 0x140, 1);
          D_801083AA = 5;
        }
          break;

        case 5:
          if (!(isMenuAnimRunning(*((u8 *) (((s8 *) raceHudBase) + 0x6D9))) & 0xFF))
        {
          D_801083AA = 0;
          setRaceHudScreen(0xC, 1, 1);
        }
          break;

      }

      if (((u16) D_801083AA) >= 2U)
      {
        *((s8 *) (((s8 *) raceHudBase) + 0x1AB)) = 0;
        drawHudText(&D_800CE504, raceHudBase + 0x18C, 0);
        *((s8 *) (((s8 *) raceHudBase) + 0x1AB)) = 1;
      }
    }
    else
    {
      temp_s0_5 = *((u8 *) (((s8 *) gameState) + 0x2951));
      if (((s32) temp_s0_5) >= func_800E89D0(*((u8 *) (((s8 *) gameState) + 0x2950))))
      {
        var_s1_3 = 0;
        if ((*((u8 *) (((s8 *) gameState) + 0x70))) == 0)
        {
          do
          {
            loop_89:
            if (var_s1_3 < func_800E89D0(*((u8 *) (((s8 *) gameState) + 0x2950))))
            {
              temp_ret = sumGroupSlots(*((u8 *) (((s8 *) gameState) + 0x2950)), var_s1_3); temp_a1_2 = temp_fp + (temp_ret / 10);
              *((u8 *) (((s8 *) temp_a1_2) + 0x392)) = (u8) ((*((u8 *) (((s8 *) temp_a1_2) + 0x392))) | (1 << ((temp_ret % 10) - 1))); var_s1_3 += 1;
              goto loop_89;
            }

          }
          while (0);
        }
        func_800F7AF8_code_800F784C();
      }
      else
      {
        block_92:
        setRaceHudScreen(0xC, 1, 1);

      }
      startMenuAnim(raceHudBase + 0x6D9, 3, 0xF, 0, 0, 0x140, 1);
    }
  }
  *((u8 *) (((s8 *) raceHudBase) + 0x6D5)) = (u8) (((*((u8 *) (((s8 *) raceHudBase) + 0x6D5))) + 3) % 96);
}

