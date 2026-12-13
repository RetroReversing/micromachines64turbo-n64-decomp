#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 randomRoll32000();
s32 copyString(u8 *, u8 *);
s32 stringsEqual(u8 *, s32 *);
s32 encodeSlotLabelField(s32, void *, s32, s32 *);
s32 writeSaveSlotRecord(u8 *, u8 *, int, s32 *, s32, u8 *, s32 *);
s32 computeSaveSlotChecksum(s8, void *, u8);
s32 isPakEntryUnique(u8 *, u8 *);
s32 readPakEntryName(s32 *, void *, void *, u8);
s32 sprintf();
extern s32 gameState;
extern u8 pakEntryNames[];
extern u8 pakEntryIds[];
extern u8 slotMenuIndex;
extern u8 pakTempBuf;
extern u8 D_800BD099;
extern s32 pakEntryNamePrefix;
extern s32 D_8022E958;
extern s32 D_8022E960;
extern u8 D_8022E974;
extern s32 D_8022E978;
extern s32 D_80247BC4;
extern u8 D_80247C08;
extern s32 D_8025A7F0;
inline static u8 *inline_fn(int arg0)
{
  return arg0 + ((&slotMenuIndex) - 0x7E5);
}

/* Chooses a unique name for a save slot entry by retrying random tags until the name is free, then writes the entry data and marks the slot as used. */ void func_802401D4_code_8022EED0(s8 arg0)
{
    s32 pad[6];
  void *entryBuf;
  char entryBufData[0x18];
  s32 randVal;
  s32 nameIdx;
  s32 nameTaken;
  s32 randAbs;
  void *entryPtr;
  void *slotBase;
  int entryOffset;
  s32 w = 0x510;
  do
  {
    do { entryOffset = (arg0 * 0x510) + 0xA8;
    slotBase = entryOffset + gameState;
    entryPtr = (0x2928 + gameState) + (arg0 * 5); } while (0);
  }
  while (0);
  copyString(&D_800BD099, &D_8022E974);
  { u8 *__repair_byte_address = &D_800BD099; *__repair_byte_address -= 1; }
  do
  {
    (*(u8 *)((s8 *)&slotMenuIndex + 0xF0)) += 1;
    sprintf(&pakTempBuf, &D_8022E958, &pakEntryNamePrefix, slotBase + 1);
  }
  while (!(isPakEntryUnique(&pakTempBuf, ((u8 *) ((u8 *) &slotMenuIndex + 0xF0))) & 0xFF));
  do
  {
    entryBuf = entryBufData;
    do
    {
      randAbs = randomRoll32000(); randVal = randAbs;
      if (randVal < 0)
      {
        randAbs = randVal + 0xFF;
      }
      *((u8 *) (((char *) entryPtr) + 4)) = (u8) (randVal - (((randAbs >> 8) << 5) << 3));
      *((u8 *) (((char *) entryPtr) + 0)) = (u8) (*(u8 *)((s8 *)pakEntryIds + 0x43));
      do { do { computeSaveSlotChecksum(arg0, entryPtr + 1, *((u8 *) (((char *) entryPtr) + 4))); } while (0); } while (0);
      do { sprintf(&D_80247C08, &D_8022E960, &pakEntryNamePrefix, *((u8 *) (((char *) entryPtr) + 1)), (void *) (*((u8 *) (((char *) entryPtr) + 2))), (s32) (*((u8 *) (((char *) entryPtr) + 3))), (s32) (*((u8 *) (((char *) entryPtr) + 4)))); } while (0);
      nameTaken = 0; nameIdx = 0;
      for (;;)
      {
        if (!(readPakEntryName(entryBuf, ((((nameIdx * 2) + nameIdx) * 4 - nameIdx) * 2) + pakEntryNames, (4 * nameIdx) + pakEntryIds, *((u8 *) (((char *) pakEntryNames) + 0x1A3))) & 0xFF))
        {
          nameIdx += 1;
          goto block_13;
        }
        if (stringsEqual(&D_80247C08, entryBuf) & 0xFF)
        {
          nameTaken = 1;
        }
        else
        {
          nameIdx += 1;
          block_13:
          if (nameIdx < 0x10)
          {
            continue;
          }
        }
        break;
      }

    }
    while (0);
  }
  while (nameTaken & 0xFF);
  { u8 *p = &slotMenuIndex; s32 product = *p * 0x134; u8 *offset = p - 0x7E5; copyString(offset + product + arg0 * 4, (&slotMenuIndex) + 0xF0);
  encodeSlotLabelField(0, slotBase, w & 0xFFFF, &D_8025A7F0);
  sprintf((&slotMenuIndex) + 0xE, &D_8022E978, (s32 *) 3, *((u8 *) (((char *) slotBase) + 0xA)), slotBase + 1);
  if (writeSaveSlotRecord((&slotMenuIndex) + 0xD6, ((&slotMenuIndex) + 0xE) + 0xE2, (unsigned int) *p, &D_8025A7F0, (w + 0x7F) & 0xF80, (&slotMenuIndex) + 0xE, &D_80247BC4) & 0xFF)
  {
    { char *__repair_store_address = (char *)gameState; __repair_store_address += (arg0 * 0x510); *(s8 *)(__repair_store_address + 0xB3) = 1; }
  }
  }
}

