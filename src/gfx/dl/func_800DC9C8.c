#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 updatePolySlot();
s32 updatePolyEmitterSlot();
s32 tickPolyRow();
s32 processPolySlot();
extern u8 drawListCount;
extern char polyRecords[];
extern char drawListEntries[];
inline static char *inline_fn(char *arg0)
{
  return ((char *) arg0) + 2;
}

/* Walks the draw list entries and dispatches each command type (object chains, plain draw calls) to its draw routine, skipping disabled entries. */ void func_800DC9C8(void)
{
  s32 processedCount;
  s32 entryIndex;
  s32 sentinelA;
  s32 sentinelB;
  s32 base;
  s32 listEnd;
  s32 listEndB;
  s32 objIndexB;
  s32 objIndex;
  s32 listLinkB;
  s32 listLink;
  int nextLinkB;
  int nextLink;
  int entryLinkB;
  int entryLink;
  s32 entryType;
  void *entry;

  entryIndex = 0;
  processedCount = 0;
  do {
if (drawListCount != 0)
  {
    sentinelA = -4;
    sentinelB = -2;
    base = (s32)polyRecords;
    do
    {
      entry = ((entryIndex & 0xFF) * 8) + drawListEntries;
      entryType = *((u8 *) (((char *) entry) + 0));
      if (entryType == 0xFE) continue;
      switch (entryType) {
       case 0:
        { s16 case0_test;
        entryLink = (s32)((u32)*((u16 *) (((char *) entry) + 2)) << 16);
        case0_test = entryLink >> 16;
        listLink = entryLink;
        if (case0_test != sentinelA && case0_test != sentinelB) {
          listEnd=-2;
          do {
            objIndex = listLink >> 0x10;
            nextLink = *((u16 *) inline_fn((objIndex * 0x24) + base));
            updatePolySlot(objIndex);
            listLink = nextLink << 0x10;
          } while (((s16) nextLink) != listEnd);
        }
        }
        break;
       case 1:
        updatePolyEmitterSlot(entryIndex & 0xFF);
        break;
       case 2:
        { s16 case2_test;
        entryLinkB = (s32)((u32)*((u16 *) (((char *) entry) + 2)) << 16);
        case2_test = entryLinkB >> 16;
        listLinkB = entryLinkB;
        if (case2_test != sentinelA && case2_test != sentinelB) {
          listEndB=-2;
          do {
            objIndexB = listLinkB >> 0x10;
            nextLinkB = *((u16 *) (((char *) (base + objIndexB * 0x24)) + 2));
            tickPolyRow(objIndexB);
            listLinkB = nextLinkB << 0x10;
          } while (((s16) nextLinkB) != listEndB);
        }
        }
        break;
       case 3:
        processPolySlot(entryIndex & 0xFF);
        break;
      }
      processedCount += 1;
    }
    while (entryIndex++, ((u32) (processedCount & 0xFF)) < ((u8) drawListCount));
  }
  } while (0);
}

