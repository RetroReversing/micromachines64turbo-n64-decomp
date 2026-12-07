#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 drawHudText(s32, s32, s32);
s32 getCupRaceCount(u8);
s32 getMenuSelectionLimit(u8);
s32 getHudString(s32);
s32 checkPlayerRaceResult(s32 *);
s32 setRaceHudScreen(s32, s32, s32);
s32 beginRaceResultsScreen();
s32 showRaceEndHudScreen();
s32 refreshRaceHudScreen();
s32 updateRaceMenuChoice(s32);
s32 drawRaceRankPanel(s32, s16);
s32 drawRacerHudRows(s32, s32, s16);
s32 sprintf(s32, s32, s32);
extern u8 D_8009328E;
extern void *gameState;
extern s32 raceHudBase;

/* Draws the race end prompt text, shows the result screen when a button is pressed, and advances or leaves the end-of-race prompt based on the game mode. */ void func_800FD6DC_code_800F784C(s32 promptScreen, s16 slideLeftPanel, s16 slideRightPanel) {
  s32 pendingResult;
  s32 hudStringId;
  u16 unusedStringId;
  s32 lapTextString;
  s32 hudString;
  u16 storedValue;
  u8 promptCount;
  u8 gameModeValue;
  if (promptScreen == 3) {
    hudStringId = 0x3D;
    goto block_6;
  }
  gameModeValue = *(u8 *)((s8 *)gameState + 0x70);
  if (((gameModeValue == 6) | (gameModeValue == 4)) != 0) {
    lapTextString = getHudString(0x71);
    sprintf(raceHudBase + 6, lapTextString, getMenuSelectionLimit(*(u8 *)((s8 *)gameState + 0x2950)));
    drawHudText(raceHudBase + 6, raceHudBase + 0x1AC, 0);
  } else {
    hudStringId = 0x3C;
block_6:
    hudString = getHudString(hudStringId);
    drawHudText(hudString, raceHudBase + 0x1AC, 0);
  }
  drawRaceRankPanel(promptScreen, slideLeftPanel);
  drawRacerHudRows(raceHudBase + 0x20C, promptScreen, slideRightPanel);
  if (updateRaceMenuChoice(0) & 0xFF) {
    if (promptScreen == 3) {
      gameModeValue = *(u8 *)((s8 *)gameState + 0x70);
      if (gameModeValue == 0) goto block_zero;
      if (gameModeValue == 7) goto block_seven;
      goto block_other;
block_zero:
      if (checkPlayerRaceResult(&pendingResult) & 0xFF) {
        showRaceEndHudScreen();
        return;
      }
      refreshRaceHudScreen();
      return;
block_seven:
      setRaceHudScreen(7, 0, 1);
      return;
block_other:
      setRaceHudScreen(4, 1, 0);
      return;
    }
    if (((*(u8 *)((s8 *)gameState + 0x70)) == 6) | ((*(u8 *)((s8 *)gameState + 0x70)) == 4)) {
      if (D_8009328E != 0) {
        storedValue = *(u16 *)((s8 *)(((*(u8 *)((s8 *)gameState + 0x298A)) & 0xFE) + (s32)gameState) + 0x295A);
        if ((s32)storedValue < getMenuSelectionLimit(*(u8 *)((s8 *)gameState + 0x2950))) {
          if (D_8009328E == 0) goto block_24;
          goto block_26;
        }
        beginRaceResultsScreen();
        return;
      }
block_24:
      {
        u8 *base = gameState;
        s32 idx = base[0x298A];
        u16 storedSlotValue = *(u16 *)(base + ((idx * 81) << 4) + 0x416);
        if ((s32)storedSlotValue >= getMenuSelectionLimit(*(u8 *)((s8 *)gameState + 0x2950))) {
          beginRaceResultsScreen();
          return;
        }
      }
block_26:
      *(u8 *)((s8 *)gameState + 0x2951) = *(u8 *)((s8 *)gameState + 0x2951) + 1;
      promptCount = *(u8 *)((s8 *)gameState + 0x2951);
      if ((s32)promptCount >= getCupRaceCount(*(u8 *)((s8 *)gameState + 0x2950))) {
        *(u8 *)((s8 *)gameState + 0x2951) = 0;
      }
      setRaceHudScreen(0xC, 1, 1);
      return;
    }
    setRaceHudScreen(0xB, 1, 1);
  }
}

