#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
extern s32 cellIndex;
extern s16 bestDistance;
extern s16 bestSegmentDir;
extern void *nearestTrackSegment;
extern void *segmentGrid;
extern s16 racerGridX;
extern s16 racerGridZ;
extern s16 racerCellOffsetX;
extern s16 racerCellOffsetZ;
/* Tests the segments listed for the current grid cell against the racer's grid position and keeps the nearest one in nearestTrackSegment/bestDistance, with its direction code in bestSegmentDir. */
void func_80051A38(void) {
  void *grid;
  void *seg;
  s32 remaining;
  s32 dist;
  s32 dz;
  s32 dir;
  s32 cenX;
  s32 cenY;
  s32 offX;
  s32 offY;
  s32 newBest;
  s32 next;

  grid = segmentGrid;
  seg = *(s32 *)((cellIndex * 4) + (*(s32 *)((s8 *)grid + 8)));
  grid = segmentGrid;
  remaining = *(u8 *)((*(s32 *)((s8 *)grid + 0x14)) + cellIndex);
  if (remaining != 0)
  {
    cenX = racerCellOffsetX;
    cenY = racerCellOffsetZ;
    offX = racerGridX;
    offY = racerGridZ;
    do
    {
      if ((*(u8 *)((s8 *)seg + 4)) & 0xC0)
      {
        dist = (((s32) ((*(u8 *)((s8 *)seg + 0)) + (*(u8 *)((s8 *)seg + 2))) >> 1) + cenX);
        dz = (((s32) ((*(u8 *)((s8 *)seg + 1)) + (*(u8 *)((s8 *)seg + 3))) >> 1) + cenY);
        dist = dist - offX;
        dir = 3;
        if (dist < 0)
        {
          dir = 2;
          dist = -dist;
        }
        dz = dz - offY;
        if (dz < 0)
        {
          dir = 1;
          dz = -dz;
        }
        if ((dist < dz) != 0)
        {
          dist = dz;
        }
        if (dist < bestDistance)
        {
          newBest = dist;
          bestDistance = newBest;
          nearestTrackSegment = seg;
          bestSegmentDir = dir;
        }
      }
      next = remaining - 1;
      remaining = next;
      seg += 0xA;
    }
    while ((next << 0x10) != 0);
  }
}

