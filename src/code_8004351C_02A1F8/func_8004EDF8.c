#include "decompdecomp_sync_c4f6524442afd6f65d9a.h"
#line 1 "func.c"
s32 updateVehicleTrackPosition(s32, s32 *, s32 *);
extern s16 lateralDampSpeed;
extern s32 trackScale;
extern s32 identityMatrix;
extern s32 inverseScaleMatrix;
extern s32 scratchPosX;
extern s32 scratchPosZ;
extern s16 trackInRangeFlag;
extern s16 D_800B8550;
extern void *trackObjectList;

/* Walks the track object list and, for each object whose footprint contains the scratch position (in 8.8 fixed point), runs the vehicle track-position update. The scratch position is moved relative to each object and restored after it. */
void func_8004EDF8(void)
{
  s32 objX;
  s32 objZ;
  s32 relX;
  s32 relZ;
  s32 rangeMax;
  s32 rangeMin;
  void *node;
  node = trackObjectList;
  if (node != NULL)
  {
    rangeMax = 0x9600;
    rangeMin = -0x9600;
    do
    {
      trackInRangeFlag = 0;
      objX = (*((s16 *) (((char *) node) + 0))) << 8;
      relX = scratchPosX - objX;
      scratchPosX = relX;
      objZ = (*((s16 *) (((char *) node) + 2))) << 8;
      relZ = scratchPosZ - objZ;
      scratchPosZ = relZ;
      if (relX > rangeMin)
      {
        if (relX < rangeMax)
        {
          if (relZ > rangeMin)
          {
            if (relZ < rangeMax)
            {
              updateVehicleTrackPosition(0, &inverseScaleMatrix, &identityMatrix);
              if (trackInRangeFlag != 0)
              {
                D_800B8550 = (s16) ((lateralDampSpeed * trackScale) >> 0xC);
              }
            }
          }
        }
      }
      scratchPosX += objX;
      scratchPosZ += objZ;
      node = *((s32 **) (((char *) node) + 8));
    }
    while (node != NULL);
  }
}
