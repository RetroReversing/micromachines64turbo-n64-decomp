#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern u8 D_8009328E;
extern s32 gameState;
extern s32 gRacerCount;
extern s32 racerSlotCount;
extern s16 startGridPositions[];
extern char D_802083F0[];
#define get(p, off) (*((s16 *) ((p) + (off))))
#define odd(p) ((get((p), 0) * 2) + 1)
#define ptr(v) ((char *)(v))

/* Sorts racers by their progress keys (highest first), then writes each racer's rank into the game state and the per-racer record table. */
void func_800D0CC0(void)
{
  u16 racerIds[8];
  s16 racerKeys[8];
  s16 index;
  s16 previousKey;
  s16 racerRank;
  u8 swapped;
  char *recordBase;
  u32 recordOffset;
  recordBase = 0;
  for (index = 0; index < gRacerCount; index++)
  {
    racerKeys[index] = startGridPositions[index];
    racerIds[index] = index;
  }

  do
  {
    swapped = 0;
    for (index = 0; index < (gRacerCount - 1); index++)
    {
      s16 leftKey = racerKeys[index];
      s16 rightKey = (racerKeys + 1)[index];
 do { if (leftKey < rightKey) { u16 tmpId; racerKeys[index] = rightKey; (racerKeys + 1)[index] = leftKey; tmpId = racerIds[index]; racerIds[index] = (racerIds + 1)[index]; (racerIds + 1)[index] = tmpId; swapped = 1; } } while (0);
    }

  }
  while (swapped == 1);
  racerRank = 0;
  if (D_8009328E)
  {
    previousKey = -1;
    for (index = 0; index < gRacerCount; index++)
    {
      char *rankEntry;
      if (previousKey != racerKeys[index])
      {
        racerRank++;
      }
      {
        s32 gameStateBase = gameState;
        rankEntry = (char *)(((u32)(s16)index * 2) + (u32)racerIds);
        *((s8 *) (ptr(gameStateBase + (get(rankEntry, 0) << 5)) + 0x2988)) = racerRank;
      }
      {
        s32 gameStateBase = gameState;
        *((s8 *) (ptr(gameStateBase + ((get(rankEntry, 0) << 5) | 16)) + 0x2988)) = racerRank;
      }
      recordOffset = get(rankEntry, 0) * 0x4E0;
      recordBase = D_802083F0;
      *((s16 *) (recordBase + recordOffset)) = racerRank;
      { u32 oddId=(u32)odd(rankEntry); *((s16 *)(D_802083F0 + (((((oddId<<2)+oddId)<<3)-oddId)<<4))) = racerRank; }
      previousKey = racerKeys[index];
    }

  }
  else
  {
    previousKey = -1;
    for (index = 0; index < racerSlotCount; index++)
    {
      char *rankEntry;
      if (previousKey != racerKeys[index])
      {
        racerRank++;
      }
      {
        s32 gameStateBase = gameState;
        rankEntry = (char *)(((u32)(s16)index * 2) + (u32)racerIds);
        *((s8 *) (ptr(gameStateBase + (get(rankEntry, 0) << 4)) + 0x2988)) = racerRank;
      }
      recordOffset = get(rankEntry, 0) * 0x270;
      recordBase = D_802083F0;
      *((s16 *) (recordBase + recordOffset)) = racerRank;
      previousKey = racerKeys[index];
    }

  }
}

