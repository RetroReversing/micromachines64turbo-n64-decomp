#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
extern s32 scriptTimerStep;
typedef struct 
{
  s32 p;
  u8 pad[20];
} Rec24;
extern Rec24 scriptSlotTimers[];
extern char D_800B8582[];
extern char scriptSlotActive[];
extern char scriptSlotSourceId[];
inline static int isBelow(s32 a, s32 b)
{
  return a < b;
}

/* Re-spaces the start timers of the active script slots whose id matches scriptId: sorts them by their key with a bubble sort, then writes evenly stepped times. */
void func_80053EE0(s32 scriptId)
{
  u8 sortBuf[0x30];
  s16 *swapSlot;
  s16 keyA;
  s32 baseTime;
  s32 matchCount;
  s32 recOff;
  s32 curTime;
  s32 i;
  s32 swapped;
  s32 timeStep;
  s32 lastPair;
  u16 *swapDst;
  u16 swapTmp;
  void *scratch;
  s32 firstTime;
  firstTime = scriptSlotTimers[0].p;
  baseTime = firstTime;
  matchCount = 0;
  for (i = 0; i < 8; i++)
  {
    recOff = i * 24;
    if ((scriptSlotActive[recOff] != 0) && (*(s16 *)(scriptSlotSourceId + recOff) == scriptId))
    {
      *(u16 *)(sortBuf + matchCount * 2) = *(u16 *)(D_800B8582 + recOff);
      *(s16 *)(sortBuf + matchCount * 2 + 0x10) = matchCount;
      matchCount += 1;
    }
  }
  lastPair = matchCount - 1;
  swapSlot = (s16 *) (sortBuf + 0x12);
  do
  {
    swapped = 1;
    do
    {
      i = 0;
    }
    while (0);
    if (lastPair > 0)
    {
      do
      {
        keyA = *((s16 *) (((char *) ((i * 2) + sortBuf)) + 0));
        if (keyA > (*((s16 *) (((char *) ((i * 2) + sortBuf)) + 2))))
        {
          *((s16 *) (((char *) ((i * 2) + sortBuf)) + 0)) = *((s16 *) (((char *) ((i * 2) + sortBuf)) + 2));
          do
          {
            *((s16 *) (((char *) ((i * 2) + sortBuf)) + 2)) = keyA; swapTmp = *((u16 *) (((char *) ((i * 2) + sortBuf)) + 0x10)); swapDst = (u16 *) (swapSlot + i);
            *((u16 *) (((char *) ((i * 2) + sortBuf)) + 0x10)) = (u16) (*swapDst);
            *swapDst = swapTmp; swapped = 0;
          }
          while (0);
        }
        do
        {
          do
          {
            i += 1;
          }
          while (0);
        }
        while (0);
      }
      while (isBelow(i, matchCount - 1));
    }
  }
  while (!(swapped & 0xFF));
  curTime = baseTime;
  i = 0;
  if (matchCount > 0)
  {
    timeStep = scriptTimerStep;
    do
    {
      scriptSlotTimers[*((s16 *) (((char *) ((i * 2) + sortBuf)) + 0x10))].p = curTime;
      i += 1;
      curTime += timeStep;
    }
    while (isBelow(i, matchCount));
  }
}

