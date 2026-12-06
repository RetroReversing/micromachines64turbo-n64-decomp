s32 initResourceSlotTable();
s32 startMenuAnim();
s32 func_800575DC();
s32 func_80058CE4();
s32 func_8005901C();
s32 func_80059094();
s32 startMenuTransition();
s32 func_800F30A8();
s32 func_800F5A04_code_800F4F08();
s32 updateRaceHudStandings();
s32 func_800F6594_code_800F4F08();
s32 func_800FE61C_code_800F784C();
s32 func_800FEED8_code_800F784C();
s32 func_802273C8_code_80222D60();
s32 func_8022B2C4();
extern s8 raceTransitionPending;
extern u8 altSoundMode;
extern u8 D_8009328D;
extern u8 cheatPending0;
extern u8 cheatPending2;
extern u8 cheatPending5;
extern void *gameState;
extern u8 D_800AD1B0;
extern s32 D_801081E8;
extern void *raceHudBase;
extern s8 lastRaceHudPage;
extern s8 cheatHudActive;
extern s8 raceFlowReady;
extern s8 D_801260F1;
inline static int inline_fn()
{
  return 1;
}

/* Advances the race HUD transition: resets HUD state, runs the per-phase setup, slides menus in or out, and returns 1 while the transition is still pending. */ s32 advanceRaceHudTransition(void)
{
  void *__repair_operand;
  s32 __repair_temp_v1_2_wide;
  s32 __repair_temp_v1_2_wide_b1;
s32 __repair_phase___repair_temp_v1_2_wide;
  
s32 slotIndex;
  s32 __repair_phase_var_v0;
  
  s8 anyRaceFlagSet;
  u8 raceState;
  u8 temp_v1_2;
  void *slotPtr;
  D_801081E8 = 0xFFFF;
  raceTransitionPending = 0;
  anyRaceFlagSet = 0;
  if (((cheatPending2 != 0) || (cheatPending0 != 0)) || (cheatPending5 != 0))
  {
    anyRaceFlagSet = 1;
  }
  cheatHudActive = anyRaceFlagSet;
  raceFlowReady = 1;
  D_801260F1 = 1;
  func_802273C8_code_80222D60(0);
  initResourceSlotTable();
  __repair_phase_var_v0 = 0xA;
  if (D_8009328D != 0)
  {
    if (D_800AD1B0 != 0)
    {
      *((s8 *) (((s8 *) gameState) + 0x68)) = -1; return;
    }
    *((u8 *) (&lastRaceHudPage)) = 0xFF;
    *((u8 *) (((s8 *) gameState) + 0x68)) += 1;
    __repair_temp_v1_2_wide = ((s8) (*((u8 *) (((s8 *) gameState) + 0x68)))) < 5;
    if (__repair_temp_v1_2_wide == 0)
    {
      D_800AD1B0 = inline_fn();
      return 1;
    }
    return __repair_temp_v1_2_wide;
  }
  __repair_operand = gameState;
  raceState = *((u8 *) (((s8 *) __repair_operand) + 0x70));
  if (raceState != 0xA)
  {
    __repair_phase___repair_temp_v1_2_wide = 7;
    if (D_800AD1B0 != 0)
    {
      if ((double) (raceState != 7))
      {
        if (((altSoundMode != 0) && ((*((u8 *) (((s8 *) __repair_operand) + 0x71))) == 1)) && ((*((u8 *) (((s8 *) __repair_operand) + 0x296C))) != 0))
        {
          *((s32 *) (((s8 *) __repair_operand) + 0x2984)) = 0x7FFFFFFF;
          *((s32 *) (((s8 *) __repair_operand) + 0x2980)) = 0x7FFFFFFF;
          D_800AD1B0 = 0;
        }
        goto block_16;
      }
      return raceState;
    }
    block_16:
    func_80058CE4();

    func_800575DC();
    if ((*((u8 *) (((s8 *) gameState) + 0x70))) != 8)
    {
      __repair_temp_v1_2_wide_b1 = *((u8 *) (((s8 *) gameState) + 0x70));
      if (((s32) __repair_temp_v1_2_wide_b1) < 9)
      {
        if (((s32) __repair_temp_v1_2_wide_b1) < 5)
        {
          if (((s32) __repair_temp_v1_2_wide_b1) < 3)
          {
            goto block_34;
          }
          else
          {
            goto block_22;
          }
        }
        goto block_34;
      }
      if (__repair_temp_v1_2_wide_b1 == 0xB)
      {
        block_22:
        *((s8 *) (((s8 *) gameState) + 0x296D)) = (s8) ((*((u8 *) (((s8 *) gameState) + 0x71))) != 0);

        if (*(u8 *)((u8 *)*(void **)(unsigned long)(void *)&gameState + 0x71) != 0)
        {
          if ((*((u8 *) (((s8 *) gameState) + 0x296C))) == ((*((u8 *) (((s8 *) gameState) + 0x6E))) - 1))
          {
            func_800F30A8();
            *((s8 *) (((s8 *) gameState) + 0x296D)) = 0;
            *((s32 *) (((s8 *) gameState) + 0x2970)) = 0x7FFFFFFF;
            *((u8 *) (((s8 *) gameState) + 0x296C)) = 0U;
            goto block_35;
          }
          if (D_800AD1B0 != 0)
          {
            startMenuTransition(5, 3);
            *((s8 *) (((s8 *) gameState) + 0x296D)) = 0;
            slotIndex = 0;
            while (slotIndex < ((s32) (*((u8 *) (((s8 *) gameState) + 0x6E)))))
            {
              void *gameBase = gameState;
              slotPtr = gameBase + (slotIndex * 0x10);
              *((s32 *) (((s8 *) (gameBase + (slotIndex * 0x10))) + 0x2984)) = 0x7FFFFFFF;
              *((s32 *) (((s8 *) slotPtr) + 0x2980)) = 0x7FFFFFFF;
              *((u8 *) (((s8 *) slotPtr) + 0x298A)) = (u8) (*((u8 *) (((s8 *) (gameState + slotIndex)) + 0x2964)));
              slotIndex += 1;
            }

            goto block_35;
          }
          raceTransitionPending = 1;
          return 1;
        }
        goto block_34;
      }
      goto block_34;
    }
    func_8005901C();
    func_800FEED8_code_800F784C();
    func_80059094();
    if ((*((u8 *) (((s8 *) gameState) + 0x297D))) != 3)
    {
      return 1;
    }
    func_800F30A8();
    func_8005901C();
    goto block_35;
    block_34:
    startMenuTransition(5, 3);
    block_35:
    {
      if (D_800AD1B0 == 0)
      {
        updateRaceHudStandings(1);
      }

      *((s8 *) (((s8 *) raceHudBase) + 0xFF5)) = 0;
      *((s8 *) (((s8 *) raceHudBase) + 0xFF6)) = (s8) (((-(D_800AD1B0 != 0)) & 0xB) | 3);
      *((s16 *) (((s8 *) raceHudBase) + 0xFF0)) = 0;
      *((s8 *) (((s8 *) raceHudBase) + 0xFF2)) = 1;
      *((s8 *) (((s8 *) raceHudBase) + 0xFC4)) = 0;
      *((s16 *) (((s8 *) raceHudBase) + 4)) = 0;
      *((s8 *) (((s8 *) raceHudBase) + 0x974)) = -1;
      *((s8 *) (((s8 *) raceHudBase) + 0x977)) = 0;
      *((s16 *) (((s8 *) raceHudBase) + 0x978)) = 0;
      func_800F5A04_code_800F4F08(1);
      startMenuAnim(raceHudBase + 0xFCD, 2, 0xF, 0, -0x140, 0, 1);
      startMenuAnim(raceHudBase + 0xFCE, 2, 0xF, 0, 0x140, 0, 1);
      func_800FE61C_code_800F784C();
      func_800F6594_code_800F4F08();
      func_8022B2C4(raceHudBase + 0x97C);
      __repair_temp_v1_2_wide = 0;
    }
    return __repair_temp_v1_2_wide;
  }
  return;
}


