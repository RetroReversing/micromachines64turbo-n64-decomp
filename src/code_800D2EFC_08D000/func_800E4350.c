#include "decompdecomp_sync_2c5543d17e5b2425099b.h"
#line 1 "func.c"
f32 sqrtf(f32);
int abs(int);

inline static int offsetSum(s32 a, s32 b, s32 c)
{
  return (a - b) + c;
}

/* Solves a probe of length `range` from the track point `trackX` against the stored
 * position in `probe`: picks the curvature with the larger magnitude, derives the
 * apex distance from it, then marks the probe valid. */
void func_800E4350(s32 trackX, TrackProbe *probe, s16 range)
{
  s32 posXCells;
  s32 posZRaw;
  s32 posZCells;
  s32 scaledAlong;
  s32 diffTerm;
  s32 hyp;
  s32 twiceLat;
  s32 scaledAlong2;
  s32 curveA;
  s32 curveB;
  s32 curveBest;
  s32 absA;
  s32 absB;
  s32 lat;

  posXCells = probe->posX;
  if (posXCells < 0)
  {
    posXCells += 0xFF;
  }
  lat = trackX - (posXCells >> 8);
  posZRaw = probe->posZ;
  if (posZRaw < 0)
  {
    posZRaw += 0xFF;
  }
  posZCells = posZRaw >> 8;
  scaledAlong = range * posZCells;
  diffTerm = scaledAlong - (lat * 2);
  hyp = (s32) sqrtf((f32) ((diffTerm * diffTerm) + (scaledAlong * scaledAlong)));
  twiceLat = lat * 2;
  {
    s32 arg2_ext = range;
    scaledAlong2 = arg2_ext * posZCells;
  }
  curveA = ((s32) (((twiceLat - scaledAlong2) - hyp) << 8)) / (range * range);
  curveB = ((s32) (offsetSum(twiceLat, scaledAlong2, hyp) << 8)) / (range * range);
  absA = abs(curveA);
  absB = abs(curveB);
  curveBest = curveB;
  if (absB < absA)
  {
    curveBest = curveA;
  }
  probe->curvature = curveBest;
  if (curveBest != 0)
  {
    probe->apexDist = (s16) ((range / 2) - ((posZCells << 8) / (curveBest * 2)));
  }
  else
  {
    probe->apexDist = 0x3E8;
  }
  probe->range = range;
  probe->valid = 1;
}

