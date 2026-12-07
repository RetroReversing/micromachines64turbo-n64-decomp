#include "decompdecomp_sync_1db695c68d22ea720443.h"
#line 1 "func.c"
s32 emitTextureLoadDl();
s32 isMenuAnimRunning();
s32 startMenuAnim();
s32 setHudElementPos();
s32 drawHudText();
s32 getRacerName();
s32 copyString();
s32 startMenuTransition();
s32 getHudString();
s32 func_800EABB0();
s32 updateBlinkPhase();
s32 setRaceHudPage();
s32 setRaceHudScreen();
s32 playHudTransitionSfx();
s32 getHudSlotReady();
s32 func_80227A24_code_80222D60(s16, s32, s32, f32, f32, f32, s32, s32);
s32 func_802290D8();
s32 func_8022916C();
s32 sprintf();
extern void *gameState;
extern u8 D_800AD1B0;
extern f64 D_800CE440;
extern f64 D_800CE448;
extern f32 D_800CE450;
extern char D_801081D0[];
extern u32 gLocalRacerPlace;
extern s8 D_801081E7;
extern void *raceHudBase;
extern s32 D_80125FE8;
inline static s32 inline_fn(u8 arg0) { return (s32)arg0; }

/* Updates the game-over state machine and draws its text and menu. */ /* Updates the game-over state machine and draws its text and menu. */ void updateGameOverScreen(s32 screenX, s32 screenY, s32 frameOffset)
{
  s32 __repair_temp_v1_wide;
  s32 var_a0;
  f32 textScale;
  f64 boxCenter;
  s16 textPosX;
  s32 continueMsg;
  s32 countdown;
  s32 menuChanged;
  unsigned long nextState;
  u8 gameOverState;
  s32 tempScratch;

  /* Updates the game-over state machine and draws its text and menu. */
  __repair_temp_v1_wide = *((u8 *) (((char *) raceHudBase) + 0x58E));
  do { menuChanged = 0; } while (0);
  switch (__repair_temp_v1_wide)
  {
  case 0:
    if ((!(isMenuAnimRunning(*((u8 *) (((char *) raceHudBase) + 0xFCD))) & 0xFF)) && (!(isMenuAnimRunning(*((u8 *) (((char *) raceHudBase) + 0xFCE))) & 0xFF)))
    {
      setRaceHudPage(4);
      *((u8 *) (((char *) raceHudBase) + 0x58E)) = 1U;
      *((u16 *) (((char *) raceHudBase) + 0x590)) = 0xFFFF;
    }
    break;
  case 1:
    if (getHudSlotReady(D_801081E7) & 0xFF)
    {
      D_80125FE8 = 1;
      *((s32 **) (((char *) raceHudBase) + 0xFC8)) = D_801081D0;
      startMenuAnim(raceHudBase + 0xFCE, 3, 0xF, 0, 0, 0x140, 1);
      playHudTransitionSfx();
      *((u8 *) (((char *) raceHudBase) + 0x58E)) = (nextState = 2);
    }
    break;
  case 2:
    countdown = D_80125FE8 - 1;
    D_80125FE8 = countdown;
    if (countdown < 0)
    {
      func_8022916C(raceHudBase + 0x594);
      *((u8 *) (((char *) raceHudBase) + 0x58E)) = (nextState = 3);
    }
    break;
  }
  setHudElementPos(raceHudBase + 0x54C, 0, (s16)(frameOffset * (-1)));
  setHudElementPos(raceHudBase + 0x56C, 0, (s16)(frameOffset - 0xA));
  textPosX = screenY - 4;
  boxCenter = (f64)((s16)(screenY + 0x9C));
  func_800EABB0((s16)((s32)(boxCenter - D_800CE440)), 0x44, (s16)((s32)((boxCenter + D_800CE440) + D_800CE448)), 0xB6);
  func_80227A24_code_80222D60(textPosX, -0x3E, 0, textScale = D_800CE450, textScale, textScale, gLocalRacerPlace, 0);
  emitTextureLoadDl(0);
  func_80227A24_code_80222D60(textPosX, -0x3E, 0, textScale, textScale, textScale, 0x10, gLocalRacerPlace);
  func_80227A24_code_80222D60(textPosX, -0x3E, 0, 1.2f, textScale, textScale, 0xB, gLocalRacerPlace);
  func_800EABB0(0, 0, 0x140, 0xF0);
  func_80227A24_code_80222D60(textPosX, -0x3E, 0, 1.2f, textScale, textScale, 0xA, 0);
  gameOverState = *((u8 *) (((char *) raceHudBase) + 0x58E));
  if ((inline_fn(gameOverState) < 3) && (inline_fn(gameOverState) >= 0))
  {
    switch (*((u8 *) (((char *) gameState) + 0x70)))
    {
    case 0: copyString(raceHudBase + 6, getHudString(0x46)); break;
    case 1: copyString(raceHudBase + 6, getHudString(0x47)); break;
    case 2: copyString(raceHudBase + 6, getHudString(0x48)); break;
    }
    drawHudText(raceHudBase + 6, raceHudBase + 0x54C, 0);
    if (updateBlinkPhase() != 0)
    {
      continueMsg = getHudString(0x68);
      sprintf(raceHudBase + 6, continueMsg, getRacerName(0));
      drawHudText(raceHudBase + 6, raceHudBase + 0x56C, 0);
    }
  }
  else
  {
    menuChanged = func_802290D8(raceHudBase + 0x594, (s16)(screenY * (-1)));
  }
  if (((*((u8 *) (((char *) raceHudBase) + 0x58E))) == 3) & ((menuChanged & 0xFF) != 0) && (D_800AD1B0 == 0))
  {
    D_800AD1B0 = 1;
    *((u8 *) (((char *) raceHudBase) + 0xFC4)) = 0;
    setRaceHudScreen(0xC, 1, 1);
    startMenuTransition(2, 3);
    startMenuAnim(raceHudBase + 0x58D, 0, 0xA, 0, 0x3FFF, 0, 1);
  }
}

