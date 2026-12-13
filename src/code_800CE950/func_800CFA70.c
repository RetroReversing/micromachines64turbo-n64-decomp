#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 isOtherRacerNearerGridCell();
extern s32 racerSlotCount;
extern s32 sequenceState;
extern u8 scriptSlotActive[];
extern char gRaceObjects[];
inline static int inline_fn(int arg0)
{
  return arg0 != 0;
}

/* Finds the unfinished racer furthest ahead (*leaderIdx) and furthest behind (*lastIdx) on track progress,
   using a 1000-unit bonus or penalty for racers in an active script slot or flagged state.
   Returns whether the leader's progress is at or beyond -100. */
s32 func_800CFA70(s16 *leaderIdx, s16 *lastIdx, s32 usePenalty)
{
  s32 slot;
  s32 progress;
  s32 minProgress;
  s32 maxProgress;
  s32 minTie;
  s32 maxTie;
  s32 minX;
  s32 minZ;
  s32 maxX;
  s32 maxZ;
  u8 *racer;
  minProgress = 0x2710; minTie = 0x2710; maxProgress = -0x2710; maxTie = -0x2710;
  minX = 0xF4240; minZ = 0xF4240; maxX = 0xFFF0BDC0; maxZ = 0xFFF0BDC0;
  for (slot = 0; slot < racerSlotCount; slot++)
  {
    racer = gRaceObjects + (slot * 0x270);
    if ((*((u8 *) (racer + 0x12E))) == 0)
    {
      if ((*((s16 *) (racer + 0xE4))) < minX)
      {
        minX = *((s16 *) (racer + 0xE4));
      }
      if ((*((s16 *) (racer + 0xE6))) < minZ)
      {
        minZ = *((s16 *) (racer + 0xE6));
      }
      if (maxX < (*((s16 *) (racer + 0xE4))))
      {
        maxX = *((s16 *) (racer + 0xE4));
      }
      if (maxZ < (*((s16 *) (racer + 0xE6))))
      {
        maxZ = *((s16 *) (racer + 0xE6));
      }
    }
  }

  for (slot = 0; slot < racerSlotCount; slot++)
  {
    racer = gRaceObjects + (slot * 0x270);
    if ((*((u8 *) (racer + 0x12E))) == 0)
    {
      if (((((*((s16 *) (racer + 0xE4))) == minX) || ((*((s16 *) (racer + 0xE4))) == maxX)) || ((*((s16 *) (racer + 0xE6))) == minZ)) || ((*((s16 *) (racer + 0xE6))) == maxZ))
      {
        *((s8 *) (racer + 0xA3)) = 1;
      }
      else
      {
        *((s8 *) (racer + 0xA3)) = 0;
      }
    }
  }

  do
  {
    *leaderIdx = -1;
  }
  while (0);
  do
  {
    *lastIdx = -1;
  }
  while (0);
  for (slot = 0; slot < racerSlotCount; slot++)
  {
      racer = gRaceObjects + (slot * 0x270);
      if (((*((u16 *) (racer + 0x12E))) == 0) && ((*((u8 *) (racer + 0xA3))) != 0))
      {
        if (inline_fn((*((u32 *) (racer + 0x9C))) & 0xFFFF0000U) & inline_fn(usePenalty & 0xFF))
        {
          progress = (*((s16 *) (racer + 0x13E))) - 0x3E8;
        }
        else
          if (sequenceState == 1)
        {
          s32 scriptSlot = (*((s16 *) (racer + 0x216))) * 0x18;
          if (inline_fn(*(scriptSlotActive + scriptSlot)))
          {
            progress = (*((s16 *) (racer + 0x13E))) + 0x3E8;
          }
          else
          {
            progress = *((s16 *) (racer + 0x13E));
          }
        }
        else
        {
          progress = *((s16 *) (racer + 0x13E));
        }
        if ((progress < minProgress) || ((progress == minProgress) && (((*((s16 *) (racer + 0x142))) < minTie) || (((*((s16 *) (racer + 0x142))) == minTie) && ((isOtherRacerNearerGridCell(racer, gRaceObjects + ((*lastIdx) * 0x270)) & 0xFF) == 0)))))
        {
          minProgress = progress; minTie = *((s16 *) (racer + 0x142));
          *lastIdx = slot;
        }
        if ((maxProgress < progress) || ((progress == maxProgress) && ((maxTie < (*((s16 *) (racer + 0x142)))) || (((*((s16 *) (racer + 0x142))) == maxTie) && (isOtherRacerNearerGridCell(racer, gRaceObjects + ((*leaderIdx) * 0x270)) & 0xFF)))))
        {
          maxProgress = progress; maxTie = *((s16 *) (racer + 0x142));
          *leaderIdx = slot;
        }
      }
  }
  return maxProgress >= (-0x64);
}
