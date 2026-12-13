#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
#define U8(p) (*(u8 *)(p))
#define S32(p) (*(s32 *)(p))
#define UPDATE_BEST_TIME(timeOffset, bestOffset) do {     char *timeSource = (char *)((u32)(courseSlot * 4) + (u32)recordPtr);     char *stateBase = gameState;     char *bestEntry = stateBase + courseSlot * 64;     s32 newTime = S32(timeSource + (timeOffset));     s32 bestTime = S32(bestEntry + (bestOffset));     if (!(newTime < bestTime)) { if (bestTime != 0x7FFFFFFF) break; }     {       char *state = gameState;       s32 entryOff = courseSlot * 64;       S32(state + entryOff + (bestOffset)) = S32(recordPtr + courseSlot * 4 + (timeOffset));       copyString((void *)(((u32)entryOff - (0U - (u32)state)) + ((bestOffset) + 4U)), recordPtr + 1);     }   } while (0)
extern u8 slotMenuEntryCursor;
extern s32 copyString();
extern s32 decodeSlotLabelField();
extern s32 findPakEntry();
extern s32 finishHighScoreEntry();
extern s32 sprintf();
extern void * volatile gameState;
extern u8 slotEntryPresent[];
extern char slotEntryId3[];
extern char slotEntryId0[];
extern char slotEntryId1[];
extern char slotEntryId2[];
extern char slotMenuIndex[];
extern char pakTempBuf[];
extern char pakEntryNamePrefix[];
extern char D_8022E958[];
extern u16 D_80247DC8;
extern char D_8025A7F0[];
inline static u8 *courseTableEntry()
{
  u32 p;
  s32 a;
  s32 size;
  do
  {
    p = (u32) (&slotMenuEntryCursor);
  }
  while (0);
a=({u8 x=*(u8 *)p; u32 y=(u32)x<<4; y-(u32)x;});
  p = *((u8 *) (p - 1));
  size = p * 0x134;
  return (u8 *) (((u32) (a + size)) + ((u32) slotEntryPresent));
}

inline static char *fieldAt(void *arg0, int arg1)
{
  return ((char *) arg0) + arg1;
}

/* Adds a high score entry for the course: stores the name and tags, updates the per-course best times, and saves the record. */
s32 func_8023F988_code_8022EED0(s8 courseIndex)
{
  u8 temp_a0;
  void *recordPtr;
  void *temp;
  void *nameEntryPtr;
  s8 courseSlot;
  s32 recordSize;
  {
    char *base = gameState;
    temp_a0 = base[0x84];
    recordPtr=({s32 a=temp_a0; s32 five=5*a; s32 eightyone=16*five+a; s32 offset=16*eightyone+0xA8; (void *)((u32)offset+(u32)base);});
    nameEntryPtr=(char *)({s32 offset=5*temp_a0+0x2928; (u32)offset+(u32)base;});
  }
  recordSize = 0x510;
  if ((temp_a0 == 8) || ((*courseTableEntry()) != 0))
  {
    return 0;
  }
  temp_a0 = courseIndex * 0xF;
  *((u8 *) fieldAt(nameEntryPtr, 1)) = (u8) (*(slotEntryId0 + (((*((u8 *) (((char *) slotMenuIndex) + 0))) * 0x134) + (courseIndex * 0xF))));
  *((u8 *) fieldAt(nameEntryPtr, 2)) = (u8) (*(slotEntryId1 - (-((courseIndex * 0xF) + ((*((u8 *) (((char *) slotMenuIndex) + 0))) * 0x134)))));
  *((u8 *) fieldAt(nameEntryPtr, 3)) = (u8) (*(slotEntryId2 - (-((courseIndex * 0xF) + ((*((u8 *) fieldAt(slotMenuIndex, 0))) * 0x134)))));
  *((u8 *) fieldAt(nameEntryPtr, 4)) = (u8) (*(slotEntryId3 + (((*((u8 *) (((char *) slotMenuIndex) + 0))) * 0x134) + (courseIndex * 0xF))));
  sprintf(slotMenuIndex + 0xD6, D_8022E958, pakEntryNamePrefix, ((((*((u8 *) fieldAt(slotMenuIndex, 0))) * 0x134) + (slotMenuIndex - 0x8D5)) + (courseIndex * 0xF)) + 6);
{s32 z=*((u8 *) fieldAt(slotMenuIndex,0))*0x134; char *p=slotMenuIndex-0x7E5; copyString(slotMenuIndex+0xF0,(z+p)+(2*(courseIndex*2)));}
  {
    do
    {
    }
    while (!(findPakEntry(pakTempBuf, pakTempBuf + 0x1A, *((u8 *) (((char *) pakTempBuf) + (-0xD6))), D_8025A7F0, (recordSize + 0x7F) & 0xF80, 0) & 0xFF));
    decodeSlotLabelField(0, D_8025A7F0, recordSize & 0xFFFF, recordPtr);
  }
  *((u8 *) (((char *) nameEntryPtr) + 0)) = (u8) (*((u8 *) (((char *) slotMenuIndex) + 0)));
 do { finishHighScoreEntry(*((u8 *) fieldAt(slotMenuIndex, 0)), courseIndex & 0xFFFF); *((s8 *) (((char *) slotMenuIndex) + 0xF5)) = 0x10; *((s8 *) (((char *) recordPtr) + 0xB)) = 1; D_80247DC8 += 1; courseSlot = 0; do { do { UPDATE_BEST_TIME(0xC, 0x2A00); } while (0); UPDATE_BEST_TIME(0xB8, 0x2A10); UPDATE_BEST_TIME(0x164, 0x2A20); UPDATE_BEST_TIME(0x210, 0x2A30); } while ((++courseSlot) < 0x2B); } while (0);
  return 1;
}

