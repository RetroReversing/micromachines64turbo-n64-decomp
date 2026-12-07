#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 copyGameStringToAscii();
s32 copyString();
extern char D_800AF8B0[];
extern char D_800AF8B4[];
extern char D_800AF8B8[];
extern char padBuffers[];
extern char padSecondaryIndex[];
/* Copies the valid saved records for one controller pad slot into the entry list, stopping after 16 records. */ void func_8023021C_code_8022EED0(s32 padSlot, void *entryList)
{
  char *recordTable;
  char nameBuf[0x10];
  s32 timeValue;
  s32 *timeValuePtr;
  s32 recordBase;
  s32 slotBase;
  s32 recordIdx;
  u8 *slotBuf;
  u8 *bufCursor;
  void *recordPtr;
  if (entryList != NULL)
  {
    *((u16 *) (((char *) entryList) + 0x40)) = 0U;
    do { do { recordIdx = 0; } while (0); } while (0);
    if ((*((u32 *) (padSecondaryIndex + (padSlot * 4)))) != (-1))
    {
      {
        u8 *bp;
        bp = padBuffers;
        slotBuf = bp + (padSlot * 0x10);
      }
      slotBase = padSlot << 9;
      timeValuePtr = &timeValue;
      bufCursor = slotBuf + recordIdx;
      loop_goto_1:
      {
 do { do { do { do { do { do {  } while (0); } while (0); } while (0); } while (0); } while (0); do { do { do { if (slotBuf[recordIdx] != 0) { recordTable = D_800AF8B0; recordBase = ((recordIdx << 5) + recordTable); recordPtr = slotBase + recordBase; copyGameStringToAscii(recordPtr + 0xE, nameBuf); copyGameStringToAscii(recordPtr + 0xA, timeValuePtr); copyString(entryList + (((*((u16 *) (((char *) entryList) + 0x40))) * 0x16) + 0x62), nameBuf); copyString(entryList + (((*((u16 *) (((char *) entryList) + 0x40))) * 4) + 0x1C2), timeValuePtr); ; *((s32 *) (((*((u16 *) (((char *) entryList) + 0x40))) * 4) + entryList)) = *((s32 *) (D_800AF8B4 + ((recordIdx << 5) + slotBase))); *((u16 *) (((char *) (((*((u16 *) (((char *) entryList) + 0x40))) * 2) + entryList)) + 0x42)) = (u16) (*((u16 *) (D_800AF8B8 + ((recordIdx << 5) + slotBase)))); *((u16 *) (((char *) entryList) + 0x40)) += 1; } } while (0); } while (0); } while (0); do { do { do { recordIdx += 1; } while (0); } while (0); } while (0); } while (0);
        bufCursor = slotBuf + recordIdx;
      }

      if (recordIdx < 0x10)
      {
        goto loop_goto_1;
      }
    }
  }
}

