s32 func_8004DD60();
s16 getHudSlotValue(u8);
s32 setHudElementPos(void *, s16, s16);
s32 func_80058250();
s32 func_800E6A94();
s32 func_800F784C_code_800F784C(s32, s32, s32);
s32 func_800F8664_code_800F784C();
s32 func_800F9708_code_800F784C(void *);
s32 updateGameOverScreen(s32, s16, s16);
s32 updateRaceEndHud(s32, s16, s16);
s32 func_800FA810_code_800F784C(s32, s16, s16);
s32 func_800FBB68_code_800F784C(s32, s16, s16);
s32 func_800FC784_code_800F784C(s32, s16, s16);
s32 func_800FCAD4_code_800F784C(s32, s16, s16);
s32 func_800FCC34_code_800F784C(s32, s16, s16);
s32 func_800FCED0_code_800F784C(s32, s16, s16);
s32 func_800FD6DC_code_800F784C(s32, s32, s16);
s32 updatePlayerSelectionDisplay(s32, s16, s16);
extern void *gameState;
extern u8 D_800AD1B0;
extern void *raceHudBase;
extern u16 D_8010824A;
/* Updates the game-over menu animations, dispatches the current menu state's handler, and returns the screen result. */ /* Updates shared menu animations and dispatches the current game-over screen state. */ s32 updateGameOverFlow(void)
{
  u8 __repair_call_argument;
  s16 inputFade;
  s16 otherInputFade;
  s32 shiftedInputFade;
  s32 inputFadeValue;
  s32 playerOffset;
  s32 screenResult;
  s32 playerIndex;
  u16 menuTimer;
  u8 playerType;
  u8 postMenuState;
  u8 rawMenuKey;
  u8 playerTypeForExit;
  u32 menuState;
  playerIndex = 0;
  inputFade = getHudSlotValue(*((u8 *) (((s8 *) raceHudBase) + 0xFCD)));
  shiftedInputFade = inputFade << 0x10;
  __repair_call_argument = *((u8 *) (((s8 *) raceHudBase) + 0xFCE));
  do
  {
    otherInputFade = getHudSlotValue(__repair_call_argument);
  }
  while (0);
  setHudElementPos(raceHudBase + 0x1CC, 0, otherInputFade);
  setHudElementPos(raceHudBase + 0x1AC, (s16) (-inputFade), 0);
  inputFadeValue = shiftedInputFade >> 0x10;
  setHudElementPos(raceHudBase + 0x18C, (s16) inputFadeValue, 0);
  setHudElementPos(raceHudBase + 0x1EC, (s16) inputFadeValue, 0);
  do
  {
    do
    {
      do
      {
        do
        {
          do
          {
            do
            {
              playerOffset = playerIndex << 5;
            }
            while (0);
          }
          while (0);
        }
        while (0);
      }
      while (0);
    }
    while (0);
    setHudElementPos((playerOffset + 0x20C) + raceHudBase, otherInputFade, 0);
    setHudElementPos((playerOffset + 0x30C) + raceHudBase, otherInputFade, 0);
    setHudElementPos((playerOffset + 0x40C) + raceHudBase, otherInputFade, 0);
    playerIndex += 1;
  }
  while (playerIndex < 8);
  rawMenuKey = *((u8 *) (((s8 *) raceHudBase) + 0xFF5));
  switch (rawMenuKey)
  {
    case 1:
      menuState = *((u8 *) (((s8 *) raceHudBase) + 0xFF6));
      break;

    case 2:
      menuState = *((u8 *) (((s8 *) raceHudBase) + 0xFF4));
      break;

    default:
      menuState = *((u8 *) (((s8 *) raceHudBase) + 0xFF5));
      break;

  }

  switch (menuState)
  {
    case 0:
    case 1:
    case 2:
    case 3:
    case 5:
    case 12:
      goto else_block;

    case 4:
      updatePlayerSelectionDisplay(menuState, inputFade, otherInputFade);
      break;

    case 6:
      func_800FBB68_code_800F784C(menuState, inputFade, otherInputFade);
      break;

    case 7:
      func_800FA810_code_800F784C(menuState, inputFade, otherInputFade);
      break;

    case 9:
      updateRaceEndHud(menuState, inputFade, otherInputFade);
      break;

    case 10:
      updateGameOverScreen(menuState, inputFade, otherInputFade);
      break;

    case 8:
      func_800FC784_code_800F784C(menuState, inputFade, otherInputFade);
      break;

    case 11:
      if (func_800F8664_code_800F784C() & 0xFF)
      {
        D_800AD1B0 = (*((u8 *) (((s8 *) raceHudBase) + 0xFF2))) == 0;
        *((s8 *) (((s8 *) raceHudBase) + 0xFC4)) = 0;
        if (D_800AD1B0 == 0)
        {
          playerTypeForExit = *((u8 *) (((s8 *) gameState) + 0x70));
          switch (playerTypeForExit)
          {
            default:
              goto switch_3_default;
              switch_2_14:
            switch_2_15:
            switch_2_16:
            switch_2_18:
            switch_2_20:
            case 0:
              case 1:
              case 2:
              case 4:
              case 6:
              func_80058250();




              func_800F784C_code_800F784C(6, 1, 1);
              *((s8 *) (((s8 *) raceHudBase) + 0x6D7)) = 1;
              break;
              switch_2_22:
            case 8:
              func_80058250();


              switch_2_17:
            switch_2_19:
            switch_2_21:
            goto block_23;




          }

        }
        else
        {
          switch_3_default:
          block_23:
          func_800F784C_code_800F784C(0xC, 1, 1);


        }
      }
        break;

    case 13:
      menuTimer = D_8010824A + 1;
      D_8010824A = menuTimer;
      if (((s16) menuTimer) >= 0x15)
      {
        func_800F784C_code_800F784C(8, 0, 0);
      }
        break;

    default:
    else_block:
      playerType = *((u8 *) (((s8 *) gameState) + 0x70));
      switch (playerType)
      {
        case 1:
          func_800FCAD4_code_800F784C(menuState, inputFade, otherInputFade);
          break;

        case 8:
          func_800FCED0_code_800F784C(menuState, inputFade, otherInputFade);
          break;

        case 2:

        case 3:

        case 4:

        case 11:
          if ((*((u8 *) (((s8 *) gameState) + 0x71))) == 0)
        {
          func_800FCC34_code_800F784C(menuState, inputFade, otherInputFade);
        }
        else
        {
          block_33:
          func_800FD6DC_code_800F784C(menuState, (inputFade << 0x10) >> 0x10, otherInputFade);

        }
          break;

        default:
          goto block_33;

      }

  }
  screenResult = func_800E6A94();
  func_8004DD60();
  if (menuState == 3)
  {
    postMenuState = *((u8 *) (((s8 *) raceHudBase) + 0x977));
    if ((postMenuState != 0) & (postMenuState != 5))
    {
      if ((*((u8 *) (((s8 *) raceHudBase) + 0x977))) != 6)
      {
        func_800F9708_code_800F784C(raceHudBase);
        goto block_38;
      }
    }
    else
    {
      block_38:
      ;

      ;
    }
  }
  return screenResult & 0xFF;
}
