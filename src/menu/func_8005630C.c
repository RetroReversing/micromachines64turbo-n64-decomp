#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 getHudSlotValue(u8);
void setHudElementPos(void *, s16, s16);
void drawHudText(u8 *, void *, s32);
s32 getRacerNameBankEntry(s32);
void copyString(u8 *, u8 *);
s32 updateMenuTransition(void);
s32 getHudString(s32);
s32 drawPreviewCar(s32 *, s32 *, f32, s32, s32);
void setMenuHudPos(void *, s16, s16);
s32 drawMenuCursor(u8 *, u8 *, s32);
s32 drawPulsingHighlight(void *, s32, s32);
s32 sprintf();
extern f32 gSliderFullScale;
extern f64 gAngleScaleTwoPi;
extern f64 gDegreesPerTurn;
extern f64 gHalfCircleAngleUnits;
extern f64 gPiApprox;
extern f32 gSecondaryBarDivisorA;
extern f32 gSecondaryBarDivisorB;
extern f32 gSecondaryBarDivisorC;
extern s16 D_80096524;
extern s32 D_8009654C;
extern u16 D_8009654E;
extern s16 D_80096554;
extern void *gameState;
extern u8 raceEndPanelRight;
typedef struct 
{
  u8 unk0;
  u8 unk1;
  u8 pad2[0x3];
  u8 unk5;
} Record_D_800BBC78;
extern Record_D_800BBC78 secondaryMenuState;
extern s16 gRacerNameBank;
inline static s32 inline_fn(u8 arg0)
{
  return (s32) arg0;
}

/* Refreshes the secondary menu's bar, tick and text display from its current state; returns the menu's done flag. */ volatile unsigned char func_8005630C(void)
{
  s32 barArgs[3];
  f32 barFraction;
  s16 sliderValue;
  int speedValue;
  s16 sampleIndex;
  s32 stringBuf;
  s32 stringBufB;
  s32 stringBufC;
  s32 unusedA1;
  u8 paramB;
  s32 speedShifted;
  u32 unitIndex;
  u8 selectedRow;
  s32 gameMode;
  speedValue = getHudSlotValue(*((u8 *) (((char *) (&secondaryMenuState.unk5)) + 0)));
  sliderValue = ((s32)((u32)getHudSlotValue(*(&secondaryMenuState.unk5 + 1)) << 16)) >> 16;
  unitIndex = (*((volatile u8 *) (((char *) (&secondaryMenuState.unk5)) + (-4)))) >> 1;
  paramB = (*((u8 *) (((char *) (&secondaryMenuState.unk5)) + (-4)))) + 1;
  setHudElementPos((&secondaryMenuState.unk5) - 0x12D, getHudSlotValue(*((u8 *) (((char *) (&secondaryMenuState.unk5)) + (-2)))), 0);
  setMenuHudPos((&secondaryMenuState.unk5) - 0x10D, 0, getHudSlotValue(*((u8 *) (((char *) (&secondaryMenuState.unk5)) + (-1)))));
  if (((*((u8 *) (((char *) (&secondaryMenuState.unk5)) + (-5)))) != 4) & ((*((u8 *) (((char *) (&secondaryMenuState.unk5)) + (-5)))) != 0))
  {
    barFraction = ((f32) sliderValue) / gSliderFullScale;
    barArgs[0] = (s32) (-(s16)speedValue);
    barArgs[1] = -0x3C;
    barArgs[2] = 0;
    *((u16 *) (((char *) (&D_8009654E)) + 0)) = (u16) ((*((u16 *) (((char *) (&D_8009654E)) + 0))) + 0x44);
    *((s16 *) (((char *) (&D_8009654E)) + (-2))) = (s16) ((s32) ((((((f64) ((f32) (*((s16 *) (((s8 *) (&D_80096524)) + (D_80096554 * 2)))))) * gAngleScaleTwoPi) / gDegreesPerTurn) * gHalfCircleAngleUnits) / gPiApprox));
    sampleIndex = D_80096554 + 1;
    D_80096554 = sampleIndex;
    selectedRow = 0x14;
    if (sampleIndex == selectedRow)
    {
      D_80096554 = 0;
    }
    if (secondaryMenuState.unk0 == 3)
    {
      {
        drawPreviewCar(barArgs, &D_8009654C, barFraction / gSecondaryBarDivisorA, 0, 2);
      }
    }
    speedShifted = (u32)speedValue << 16;
    barArgs[0] = speedShifted >> 0x10;
    barArgs[1] = -0x3C;
    barArgs[2] = 0;
    selectedRow = secondaryMenuState.unk0;
    if ((selectedRow != 3) || ((drawPreviewCar(barArgs, &D_8009654C, barFraction / gSecondaryBarDivisorB, 1, 2), secondaryMenuState.unk0 != selectedRow)))
    {
      barArgs[0] = 0;
      drawPreviewCar(barArgs, &D_8009654C, barFraction / gSecondaryBarDivisorC, 2, 2);
    }
  }
  if ((*((u8 *) (((char *) gameState) + 0x71))) == 2)
  {
    if (((gRacerNameBank == 3) | (gRacerNameBank == 1)) != 0)
    {
      stringBuf = getHudString(0x58);
      {
        { sprintf((&secondaryMenuState.unk1) - 0xD1, stringBuf, (secondaryMenuState.unk1 & 1) + 1, getRacerNameBankEntry(unitIndex & 0xFF)); }
      }
    }
    else
    {
      stringBufB = getHudString(0x58);
      { sprintf((&secondaryMenuState.unk1) - 0xD1, stringBufB, getRacerNameBankEntry(unitIndex & 0xFF), (secondaryMenuState.unk1 & 1) + 1); }
    }
  }
  else
  {
    gameMode = *((u8 *) (((char *) gameState) + 0x70));
    switch (gameMode) {
    case 9:
      stringBufC = getHudString(0x59);
      sprintf(&raceEndPanelRight, stringBufC, getRacerNameBankEntry(unitIndex & 0xFF));
      break;
    case 3: case 4: case 10:
      copyString(&raceEndPanelRight, (u8 *)getHudString(0x5B));
      break;
    default:
      sprintf(&raceEndPanelRight, getHudString(0xD7), (u8)paramB);
      break;
    }
  }
  drawPulsingHighlight((&secondaryMenuState.unk0) - 0x108, secondaryMenuState.unk0 == 2, 0x1800);
  drawMenuCursor((&secondaryMenuState.unk0) - 0xD0, ((&secondaryMenuState.unk0) - 0xD0) - 0x38, 1);
  drawHudText((u8 *) getHudString(0x5A), (&secondaryMenuState.unk0) - 0x128, 1);
  return updateMenuTransition() & 0xFF;
}

