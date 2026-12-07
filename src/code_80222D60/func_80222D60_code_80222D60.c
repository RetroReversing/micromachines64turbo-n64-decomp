#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s16 getHudSlotValue(u8);
s32 setHudPanelTint(s32 *, s32, s32, s32, s32, s32);
s32 setHudElementPos(s32 *, s16, s32);
s32 drawHudText(s32 *, s32 *, s32);
u8 updateMenuTransition();
s32 getCupRaceCount(s32);
s32 *getHudTableValue(s32);
s32 getRaceSlotTier(void *, s32, s32);
s32 drawHudSpriteById(s32, s16, s16);
s32 setMenuHudPos(u8 *, s16, s16);
s32 drawMenuCursor(s32 *, u8 *, s32);
s32 drawPulsingHighlight(u8 *, s32, s32);
extern void *gameState;
extern s16 localPlayerSlot;
extern s32 raceEndPanelLeft;
extern s32 menuItems;
extern s32 menuPickedIds;
extern u8 D_800BBE30;
extern u8 D_800BBE31;
extern u8 D_800BBE34;
extern u8 menuPlayMode;
extern s32 overlayHeapBase;
/* Draws the six player-select rows for the current menu screen, including each row's entries and their status. */ u8 func_80222D60_code_80222D60(void)
{
    void *__repair_ptr1;
  u8 menuResult;
  void *racerStatePtr;
  s32 labelX;
  s32 *rowRecord;
  s16 temp_fp;
  int temp_s5;
  s16 rowY;
  s32 temp_a1;
  s32 entryState;
  s32 entryBaseX;
  s32 rowBaseY;
  s32 var_a0;
  s32 var_a0_2;
  s32 rowIndex;
  s32 entryIndex;
  s32 entryStatus;
  s32 var_v1;
  u8 *rowPtr;
  s32 screenMode;
  s32 temp;
  s32 temp2;
  void *temp3;
  void *base_top;
  int temp4;
  u8 *ptrBBE30;
  temp_fp = getHudSlotValue(*((u8 *) (((char *) (&D_800BBE31)) + 0)));
  temp_s5 = ((s32 (*)(u8)) getHudSlotValue)(*((u8 *) (((char *) (&D_800BBE31)) + 1)));
  do { base_top = gameState;
  temp4 = localPlayerSlot * 0x10;
  {
    u32 off = *((u8 *)base_top + temp4 + 0x298A) * 0x510 + 0xA8;
    temp3 = (void *)(2u * off - (off - (u32)base_top));
  }
  racerStatePtr = temp3;
  setMenuHudPos((&D_800BBE31) - 0x39, 0, temp_fp);
  setHudElementPos((&D_800BBE31) - 0x2C1, temp_fp, 0);
  do { rowIndex = 0; } while (0);
  do
  {
    var_a0 = rowIndex << 5;
    setHudElementPos(var_a0 + ((u8 *)&menuItems), temp_fp, 0);
    temp = rowIndex * 0x38;
    setMenuHudPos(temp + ((u8 *)&menuPickedIds), temp_fp, 0);
    rowIndex += 1;
    var_a0 = rowIndex << 5;
  }
  while (rowIndex < 6);
  ptrBBE30 = &D_800BBE30;
  temp2 = *ptrBBE30 == 2;
  drawPulsingHighlight(ptrBBE30 - 0x38, temp2, 0x1800);
  if (menuPlayMode == 0)
  {
    drawMenuCursor(&overlayHeapBase, (u8 *)((u32)ptrBBE30 * 2 - ((u32)ptrBBE30 + 0x38)), 1);
  } } while (0);
  screenMode = *((u8 *) (((char *) gameState) + 0x70));
  switch (screenMode) {
    case 0:
      entryStatus = 2;
      break;
    case 1:
      entryStatus = 1;
      break;
    case 2:
      entryStatus = 1;
      break;
  }
  rowIndex = 0;
  menuResult = updateMenuTransition();
  rowBaseY = ((-(menuPlayMode != 0)) & (~0x27)) | 0xFFD0;
  {
    s32 t = temp_s5 - 0xA;
    labelX = t << 0x10;
  }
  entryBaseX = temp_s5 - 8;
  do
  {
    if (rowIndex < ((s32) D_800BBE34))
    {
      if (menuPlayMode != 0)
      {
        u8 *rowBase = (u8 *)&menuPickedIds;
        rowPtr = (void *)((u32)rowBase + (u32)(rowIndex * 0x38));
        setMenuHudPos(rowPtr, temp_fp, 0);
        drawPulsingHighlight(rowPtr, (*((u8 *) (((char *) gameState) + 0x2950))) == rowIndex, 0x1800);
        drawMenuCursor(getHudTableValue(rowIndex), rowPtr, 1);
        entryIndex = 0;
      }
      else
      {
        rowRecord = (rowIndex << 5) + ((u8 *)&menuItems);
        setHudPanelTint(rowRecord, 0x80, 0x80, 0x80, 0, 0x1000);
        ((s32 (*)(s32 *, s32, s32)) setHudElementPos)(rowRecord, labelX >> 0x10, 0);
        drawHudText(getHudTableValue(rowIndex), rowRecord, 1);
        entryIndex = 0;
      }
      rowY = (rowBaseY + (rowIndex * 0x14)) + 0x6F;
      for (;;)
      {
        if (entryIndex < getCupRaceCount(rowIndex))
        {
          entryState = getRaceSlotTier(racerStatePtr, rowIndex, entryIndex);
          drawHudSpriteById(0, (s16) (((entryIndex << 5) + entryBaseX) + 0x98), rowY);
          var_v1 = 0;
          if (entryState != 3)
          {
            if ((*((u8 *) (((char *) gameState) + 0x70))) == 0)
            {
              switch (entryState) {
                  case 0:
                      entryStatus = 2;
                      break;
                  case 1:
                      entryStatus = 3;
                      break;
                  default:
                      entryStatus = 3;
                      var_v1 = 1;
                      entryStatus = 0;
                      break;
              }
            }
            if (!(var_v1 & 0xFF))
            {
              temp_a1 = entryIndex << 5;
              if ((*((u8 *) (((char *) gameState) + 0x70))) == 2)
              {
                var_a0_2 = entryStatus & 0xFF;
                drawHudSpriteById(var_a0_2, (temp_a1 + entryBaseX) + 0x98, rowY);
              }
              else
              {
                var_a0_2 = entryStatus & 0xFF;
                drawHudSpriteById(var_a0_2, (temp_a1 + entryBaseX) + 0x98, (rowBaseY + (rowIndex * 0x14)) + 0x6F);
              }
              goto block_36;
            }
            else
            {
              entryIndex += 1;
            }
          }
          else
          {
            block_36:
            entryIndex += 1;

          }
          continue;
        }
        break;
      }

    }
    rowIndex += 1;
  }
  while (rowIndex < 6);
  temp3 = gameState;
  __repair_ptr1 = temp3 + (localPlayerSlot * 0x10);
  drawHudText((void *)(((u32)(*((u8 *)__repair_ptr1 + 0x298A)) * 0x510 + (u32)temp3) + 0xA9), &raceEndPanelLeft, 1);
  return menuResult;
}

