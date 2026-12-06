s32 isMenuAnimRunning();
s16 getHudSlotValue();
s32 startMenuAnim();
s32 setHudElementPos();
s32 func_800F5CD0_code_800F4F08();
s32 updateRaceHudStandings();
s32 func_800F6230_code_800F4F08();
s32 func_800F6910();
s32 func_800F784C_code_800F784C();
s32 func_800FD614_code_800F784C();
extern s32 raceObjectCount;
extern void *gameState;
extern void *raceHudBase;
inline static u32 inline_fn(s8 *arg0)
{
  return *((u8 *) (arg0 + 0x70));
}

/* Advances the selection-menu animation and renders each player's selection highlights. */ /* Advance selection-menu animation and render each player's selection highlights. */ void updatePlayerSelectionDisplay(s32 arg0, s16 arg1, s16 arg2)
{
  s32 shownCount;
  s32 objectIndex;
  u32 highlightAmount;
  s16 baseY;
  s8 blinkTimer;
  s8 selectedPlayer;
  s32 highlightOffset;
  s32 selectionPhase;
  baseY = arg2;
  getHudSlotValue(*((u8 *) (((s8 *) raceHudBase) + 0x84C)));
  selectionPhase = *((u8 *) (((s8 *) raceHudBase) + 0x850));
  switch (selectionPhase)
  {
    case 0:
      if (!(isMenuAnimRunning(*((u8 *) (((s8 *) raceHudBase) + 0xFCD))) & 0xFF) && !(isMenuAnimRunning(*((u8 *) (((s8 *) raceHudBase) + 0xFCE))) & 0xFF))
      {
        *((u8 *) (((s8 *) raceHudBase) + 0x850)) = 1U;
        startMenuAnim((s8 *) raceHudBase + 0x84C, 3, 0xF, 0, 0, 0x140, 1);
      }
      break;

    case 1:
      if (!(isMenuAnimRunning(*((u8 *) (((s8 *) raceHudBase) + 0x84C))) & 0xFF))
      {
        *((u8 *) (((s8 *) raceHudBase) + 0x850)) = 2U;
        *((s8 *) (((s8 *) raceHudBase) + 0x84F)) = 0;
      }
      break;

    case 2:
      blinkTimer = *((s8 *) (((s8 *) raceHudBase) + 0x84F));
      if (blinkTimer > 0)
      {
        *((s8 *) (((s8 *) raceHudBase) + 0x84F)) = (s8) (blinkTimer - 1);
      }
      else
      {
        shownCount = 0;
        if (*((s32 *) (((s8 *) raceHudBase) + 0x52C + (*((s8 *) (((s8 *) raceHudBase) + 0x84E)) * 4))) != 0)
        {
          do
          {
            if (*((s32 *) (((s8 *) raceHudBase) + 0x52C + (*((s8 *) (((s8 *) raceHudBase) + 0x84E)) * 4))) != 0)
            {
              if (shownCount == 0)
              {
                func_800F5CD0_code_800F4F08(*((s8 *) (((s8 *) raceHudBase) + 0x84E)), 1, 1);
              }
              else
              {
                func_800F5CD0_code_800F4F08(*((s8 *) (((s8 *) raceHudBase) + 0x84E)), 1, 0);
              }
              shownCount += 1;
              *((s8 *) (((s8 *) raceHudBase) + 0x84F)) = 3;
              *((s32 *) (((s8 *) raceHudBase) + 0x52C + (*((s8 *) (((s8 *) raceHudBase) + 0x84E)) * 4))) -= 1;
            }
            else
            {
              ++shownCount;
            }
          }
          while (shownCount != 2);
        }
        else
        {
          startMenuAnim((s8 *) raceHudBase + 0x84D, 3, 0xF, 0, 0, 0x140, 1);
          *((s8 *) (((s8 *) raceHudBase) + 0x850)) = 3;
        }
      }
      break;

    case 3:
      if (!(isMenuAnimRunning(*((u8 *) (((s8 *) raceHudBase) + 0x84D))) & 0xFF))
      {
        *((s8 *) (((s8 *) raceHudBase) + 0x84E)) = *((s8 *) (((s8 *) raceHudBase) + 0x84E)) - 1;
        if (*((s8 *) (((s8 *) raceHudBase) + 0x84E)) < 0)
        {
          func_800F784C_code_800F784C(5, 0, 0);
          func_800F6910();
          startMenuAnim((s8 *) raceHudBase + 0xFCE, 0, 1, 0, 0, 0, 1);
          func_800FD614_code_800F784C((s8 *) raceHudBase + 0x20C, 5, baseY);
          return;
        }
        startMenuAnim((s8 *) raceHudBase + 0x84D, 0, 1, 0, 0, 0, 1);
        *((s8 *) (((s8 *) raceHudBase) + 0x850)) = 1;
      }
      break;
  }

  if ((arg0 == 3) && ((inline_fn((s8 *) gameState) == 1) || (((inline_fn((s8 *) gameState) != 0) && (((s32) inline_fn((s8 *) gameState)) < 8)) && (((s32) inline_fn((s8 *) gameState)) >= 6))))
  {
    baseY += 0x10;
  }

  for (objectIndex = 0; objectIndex < raceObjectCount; ++objectIndex)
  {
    selectedPlayer = (s8) (*((s8 *) (((s8 *) raceHudBase) + 0x84E)));
    highlightAmount = 0xC8;
    if ((selectedPlayer >= objectIndex) && ((highlightAmount = 0, objectIndex == selectedPlayer)))
    {
      highlightOffset = objectIndex << 5;
      highlightAmount = getHudSlotValue(*((u8 *) (((s8 *) raceHudBase) + 0x84D)));
    }
    else
    {
      highlightOffset = objectIndex << 5;
    }
    setHudElementPos((highlightOffset + 0x54C) + raceHudBase, arg1, highlightAmount);
    setHudElementPos((highlightOffset + 0x64C) + raceHudBase, arg1, highlightAmount);
    setHudElementPos((highlightOffset + 0x74C) + raceHudBase, arg1, highlightAmount);
    setHudElementPos((highlightOffset + 0x20C) + raceHudBase, baseY, 0);
    setHudElementPos((highlightOffset + 0x30C) + raceHudBase, baseY, 0);
    highlightOffset += 0x40C;
    setHudElementPos(highlightOffset + raceHudBase, baseY, 0);
  }

  func_800FD614_code_800F784C((s8 *) raceHudBase + 0x54C, 3, arg1);
  func_800F6230_code_800F4F08();
  func_800FD614_code_800F784C((s8 *) raceHudBase + 0x20C, 5, baseY);
  updateRaceHudStandings(0);
}
