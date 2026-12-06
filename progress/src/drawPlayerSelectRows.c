s16 getHudSlotValue(u8);
s32 setHudPanelTint(s32 *, s32, s32, s32, s32, s32);
s32 setHudElementPos(s32 *, s16, s32);
s32 drawHudText(s32 *, s32 *, s32);
u8 func_800E6A94();
s32 func_800E89D0(s32);
s32 *func_800E8B6C(s32);
s32 func_800E8BDC(void *, s32, s32);
s32 func_800F5480_code_800F4F08(s32, s16, s16);
s32 func_8022489C_code_80222D60(u8 *, s16, s16);
s32 func_80224D84_code_80222D60(s32 *, u8 *, s32);
s32 func_80225034_code_80222D60(u8 *, s32, s32);
extern void *gameState;
extern s16 D_80096B10;
extern s32 D_800BBB70;
extern s32 D_800BBB90;
extern s32 menuPickedIds;
extern u8 D_800BBE30;
extern u8 D_800BBE31;
extern u8 D_800BBE34;
extern u8 D_80125592;
extern s32 D_80222C30;
/* Draws the six player-select rows for the current menu screen, including each row's entries and their status. */ u8 drawPlayerSelectRows(void)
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
  temp4 = D_80096B10 * 0x10;
  {
    u32 off = *((u8 *)base_top + temp4 + 0x298A) * 0x510 + 0xA8;
    temp3 = (void *)(2u * off - (off - (u32)base_top));
  }
  racerStatePtr = temp3;
  func_8022489C_code_80222D60((&D_800BBE31) - 0x39, 0, temp_fp);
  setHudElementPos((&D_800BBE31) - 0x2C1, temp_fp, 0);
  do { rowIndex = 0; } while (0);
  do
  {
    var_a0 = rowIndex << 5;
    setHudElementPos(var_a0 + ((u8 *)&D_800BBB90), temp_fp, 0);
    temp = rowIndex * 0x38;
    func_8022489C_code_80222D60(temp + ((u8 *)&menuPickedIds), temp_fp, 0);
    rowIndex += 1;
    var_a0 = rowIndex << 5;
  }
  while (rowIndex < 6);
  ptrBBE30 = &D_800BBE30;
  temp2 = *ptrBBE30 == 2;
  func_80225034_code_80222D60(ptrBBE30 - 0x38, temp2, 0x1800);
  if (D_80125592 == 0)
  {
    func_80224D84_code_80222D60(&D_80222C30, (u8 *)((u32)ptrBBE30 * 2 - ((u32)ptrBBE30 + 0x38)), 1);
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
  menuResult = func_800E6A94();
  rowBaseY = ((-(D_80125592 != 0)) & (~0x27)) | 0xFFD0;
  {
    s32 t = temp_s5 - 0xA;
    labelX = t << 0x10;
  }
  entryBaseX = temp_s5 - 8;
  do
  {
    if (rowIndex < ((s32) D_800BBE34))
    {
      if (D_80125592 != 0)
      {
        u8 *rowBase = (u8 *)&menuPickedIds;
        rowPtr = (void *)((u32)rowBase + (u32)(rowIndex * 0x38));
        func_8022489C_code_80222D60(rowPtr, temp_fp, 0);
        func_80225034_code_80222D60(rowPtr, (*((u8 *) (((char *) gameState) + 0x2950))) == rowIndex, 0x1800);
        func_80224D84_code_80222D60(func_800E8B6C(rowIndex), rowPtr, 1);
        entryIndex = 0;
      }
      else
      {
        rowRecord = (rowIndex << 5) + ((u8 *)&D_800BBB90);
        setHudPanelTint(rowRecord, 0x80, 0x80, 0x80, 0, 0x1000);
        ((s32 (*)(s32 *, s32, s32)) setHudElementPos)(rowRecord, labelX >> 0x10, 0);
        drawHudText(func_800E8B6C(rowIndex), rowRecord, 1);
        entryIndex = 0;
      }
      rowY = (rowBaseY + (rowIndex * 0x14)) + 0x6F;
      for (;;)
      {
        if (entryIndex < func_800E89D0(rowIndex))
        {
          entryState = func_800E8BDC(racerStatePtr, rowIndex, entryIndex);
          func_800F5480_code_800F4F08(0, (s16) (((entryIndex << 5) + entryBaseX) + 0x98), rowY);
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
                func_800F5480_code_800F4F08(var_a0_2, (temp_a1 + entryBaseX) + 0x98, rowY);
              }
              else
              {
                var_a0_2 = entryStatus & 0xFF;
                func_800F5480_code_800F4F08(var_a0_2, (temp_a1 + entryBaseX) + 0x98, (rowBaseY + (rowIndex * 0x14)) + 0x6F);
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
  __repair_ptr1 = temp3 + (D_80096B10 * 0x10);
  drawHudText((void *)(((u32)(*((u8 *)__repair_ptr1 + 0x298A)) * 0x510 + (u32)temp3) + 0xA9), &D_800BBB70, 1);
  return menuResult;
}
