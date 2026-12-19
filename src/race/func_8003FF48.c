#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 fixedSin12();
s32 fixedCos12();
s32 atan2Angle();
s32 respawnCarOnTrack();
s32 vec2LengthSquared();
extern s32 gRaceObjectCount;
extern char gRaceObjects[];
extern char D_802081E4[];
extern char D_802081E6[];
extern char racerPosX[];
extern char racerPosZ[];
extern char racerSlotEntries[];
extern char D_802082D7[];
inline static int inline_fn(s32 arg0, int arg1)
{
  return arg0 * arg1;
}

/* Pulls each race object that trails the target toward it by a distance-scaled step, and respawns any that have fallen too far behind. */
void func_8003FF48(void *targetPos, s32 distanceScale)
{
  s32 recordOffset;
  s32 catchUpFactor;
  s32 xDestOffset;
  s32 zDestOffset;
  s32 xRecordOffset;
  s32 zRecordOffset;
  s32 deltaZ;
  s32 deltaX;
  s32 heading;
  s32 objIndex;
  s32 trigValue;
  s32 xOffset;
  s32 scaledSin;
  objIndex = 0;
  if (objIndex < gRaceObjectCount)
  {
    do
    {
      recordOffset = ((((objIndex * 4) + objIndex) * 8) - objIndex) * 0x10;
      if (((*(racerSlotEntries + recordOffset)) == 0) && ((*(D_802082D7 + recordOffset)) == 0))
      {
        deltaX = (*((s32 *) (((char *) targetPos) + 0))) - (*((s32 *) (racerPosX + recordOffset)));
        deltaZ = (*((s32 *) (((char *) targetPos) + 4))) - (*((s32 *) (racerPosZ + recordOffset)));
        catchUpFactor = vec2LengthSquared(deltaX, deltaZ) / distanceScale;
        if (catchUpFactor == 0)
        {
          catchUpFactor = 0x3E8;
        }
        else
        {
          catchUpFactor = 0x2710 / catchUpFactor;
        }
        if (catchUpFactor >= 0x3E8)
        {
          respawnCarOnTrack((objIndex * 0x270) + gRaceObjects, 1);
          objIndex += 1;
        }
        else
        {
          if (catchUpFactor >= 0x259)
          {
            catchUpFactor = 0x258;
          }
          do
          {
            heading = atan2Angle(deltaX, deltaZ);
          }
          while (0);
          trigValue = fixedCos12(heading);
          xDestOffset = objIndex * 0x270;
          xRecordOffset = objIndex * 0x270;
          xOffset = catchUpFactor * inline_fn(trigValue, 8);
          if (xOffset < 0) { xOffset += 0xFFF; }
          *((u16 *) (D_802081E4 + xDestOffset)) = (*((u16 *) (D_802081E4 + xRecordOffset))) - (xOffset >> 0xC);
          trigValue = fixedSin12(heading);
          zDestOffset = objIndex * 0x270;
          zRecordOffset = objIndex * 0x270;
          scaledSin = catchUpFactor * inline_fn(trigValue, 8);
          if (scaledSin < 0) { scaledSin += 0xFFF; }
          *((u16 *) (D_802081E6 + zDestOffset)) = (*((u16 *) (D_802081E6 + zRecordOffset))) - ((scaledSin >> 2) >> 10);
          goto block_16;
        }
      }
      else
      {
        block_16:
        objIndex += 1;

      }
    }
    while (objIndex < gRaceObjectCount);
  }
}
