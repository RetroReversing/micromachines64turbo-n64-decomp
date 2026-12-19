#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 refreshRaceObjectSlots();
extern s32 gRaceObjectCount;
extern u32 raceObjectFrameIndex;
extern u32 gNodeTableCount;
extern char D_80202840[];
extern char gRaceObjects[];
inline static int inline_fn(u32 arg0)
{
  return (*(D_80202840 + arg0)) != 0;
}

// Refreshes every race object for the current frame, then steps the frame index, wrapping at gNodeTableCount and skipping frames flagged in D_80202840.
void func_8004077C(void)
{
  volatile u64 scratch;
  s32 var_a0;
  s32 objectIndex;
  u32 temp_v0;
  objectIndex = 0;
  if (gRaceObjectCount > 0)
  {
    do
    {
      refreshRaceObjectSlots((((((objectIndex * 4) + objectIndex) * 8) - objectIndex) * 0x10) + gRaceObjects, raceObjectFrameIndex);
      objectIndex += 1;
    }
    while (objectIndex < gRaceObjectCount);
  }
  do
  {
    temp_v0 = raceObjectFrameIndex + 1;
    raceObjectFrameIndex = temp_v0;
    do
    {
      if (temp_v0 >= ((u32) gNodeTableCount))
      {
        raceObjectFrameIndex = 2;
      }
    }
    while (0);
  }
  while (inline_fn(raceObjectFrameIndex));
}
