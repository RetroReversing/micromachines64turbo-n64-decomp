#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 fixedSin12();
s32 fixedCos12();
s32 atan2Angle();
s32 vec2LengthSquared();
extern s32 gRaceObjectCount;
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

/* Pulls each active race object's stored X/Z position toward the given point, with the pull scaled by distance. */
void func_80040194(void *targetPos)
{
  s32 offset;
  s32 offset_1;
  s32 offset_2;
  s32 offset_3;
  s32 xOffset;
  s32 xOffsetCopy;
  s32 deltaZ;
  s32 deltaX;
  s32 angle;
  s32 objIndex;
  s32 cosVal;
  s32 sinVal;
  s32 cosStep;
  s32 sinStep;
  objIndex = 0;
  if (objIndex < gRaceObjectCount)
  {
    do
    {
      offset = ((((objIndex * 4) + objIndex) * 8) - objIndex) * 0x10;
      if (((*(racerSlotEntries + offset)) == 0) && ((*(D_802082D7 + offset)) == 0))
      {
        deltaX = (*((s32 *) (((char *) targetPos) + 0))) - (*((s32 *) (racerPosX + offset)));
        deltaZ = (*((s32 *) (((char *) targetPos) + 4))) - (*((s32 *) (racerPosZ + offset)));
        offset_1 = vec2LengthSquared(deltaX, deltaZ) / 600;
        if (offset_1 == 0)
        {
          offset_1 = 0x3E8;
        }
        else
        {
          offset_1 = 0xFA0 / offset_1;
        }
        if (offset_1 >= 0x191)
        {
          offset_1 = 0x190;
        }
        do
        {
          angle = atan2Angle(deltaX, deltaZ);
        }
        while (0);
        cosVal = fixedCos12(angle);
        offset_2 = objIndex * 0x270;
        xOffset = objIndex * 0x270;
        cosStep = offset_1 * inline_fn(cosVal, 8);
        if (cosStep < 0) { cosStep += 0xFFF; }
        *((u16 *) (D_802081E4 + offset_2)) = (*((u16 *) (D_802081E4 + xOffset))) - (cosStep >> 0xC);
        sinVal = fixedSin12(angle);
        offset_3 = objIndex * 0x270;
        xOffsetCopy = objIndex * 0x270;
        sinStep = offset_1 * inline_fn(sinVal, 8);
        if (sinStep < 0) { sinStep += 0xFFF; }
        *((u16 *) (D_802081E6 + offset_3)) = (*((u16 *) (D_802081E6 + xOffsetCopy))) - ((sinStep >> 2) >> 10);
        goto block_16;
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

