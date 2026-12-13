#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 drawHudText(void *, void *, s32);
s32 formatRaceTime(s32, void *);
void *getHudString(s32);
s32 updateBlinkPhase();
s32 loadRaceTimes(s32 *, s32 *);
s32 checkPlayerRaceResult(s32 *);
s32 setRaceHudScreen(s32, s32, s32);
s32 showRaceEndHudScreen();
s32 refreshRaceHudScreen();
s32 updateRaceMenuChoice(s32);
s32 drawRaceRankPanel(s32, s16);
extern u8 cheatPending0;
extern u8 cheatPending2;
extern u8 cheatPending5;
extern void *gameState;
extern void *raceHudBase;
extern u8 cheatHudActive;

/* Draws the race time rows, the blinking lap/finish message, and dispatches the race-end screen by game mode. */ void func_800FCC34_code_800F784C(s32 hudMode, s16 hudX)
{
  s32 targetTime;
  s32 elapsedTime;
  s32 playerRank;
  s32 msgId;
  s32 gRaceMode;
  u8 cheatActive;
  cheatActive = 0;
  if (((cheatPending2 != 0) || (cheatPending0 != 0)) || (cheatPending5 != 0))
  {
    cheatActive = 1;
  }
  cheatHudActive = cheatActive;
  loadRaceTimes(&targetTime, &elapsedTime);
  drawRaceRankPanel(hudMode, hudX);
  formatRaceTime(elapsedTime, raceHudBase + 6);
  drawHudText(getHudString(0x41), raceHudBase + 0x30C, 0);
  drawHudText(raceHudBase + 6, raceHudBase + 0x40C, 0);
  formatRaceTime(targetTime, raceHudBase + 6);
  drawHudText(getHudString(0x42), raceHudBase + 0x32C, 0);
  if ((targetTime >= elapsedTime) || (updateBlinkPhase() != 0))
  {
    drawHudText(raceHudBase + 6, raceHudBase + 0x42C, 0);
  }
  if (cheatHudActive != 0)
  {
    msgId = 0x6C;
    if (updateBlinkPhase() != 0)
    {
      *((s8 *) (((s8 *) raceHudBase) + 0x1AB)) = 0;
      drawHudText(getHudString(msgId), raceHudBase + 0x18C, 0);
      *((s8 *) (((s8 *) raceHudBase) + 0x1AB)) = 1;
    }
  }
  else
    if ((targetTime < elapsedTime) && (targetTime <= 0x7FFFFFFE))
  {
    msgId = 6;
    if (updateBlinkPhase() != 0)
    {
      *((s8 *) (((s8 *) raceHudBase) + 0x1AB)) = 0;
      drawHudText(getHudString(msgId), raceHudBase + 0x18C, 0);
      *((s8 *) (((s8 *) raceHudBase) + 0x1AB)) = 1;
    }
  }
  else
  {
    drawHudText(getHudString(7), raceHudBase + 0x18C, 0);
  }
  if (updateRaceMenuChoice(0) & 0xFF)
  {
    gRaceMode = *((u8 *) (((s8 *) gameState) + 0x70));
    switch (gRaceMode) {
    case 3:
    case 0xB:
      setRaceHudScreen(0xB, 1, 1);
      break;
    case 2:
      if (checkPlayerRaceResult(&playerRank) & 0xFF) {
        showRaceEndHudScreen();
      } else {
        refreshRaceHudScreen();
      }
      break;
    }
  }
}

