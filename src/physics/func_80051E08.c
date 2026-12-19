#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 loadTransformMatrix();
s32 setTransformOrigin(s32 *, s32, s32);
s32 transformPointByMatrix(s32 *, s32 *);
s32 updateVehicleTrackPosition(s32, s32 *, s32 *);
s32 updateScratchTarget();
s32 playImpactSound(void *, s32);
extern s32 gViewCamera;
extern void *collisionNodeList;
extern s32 D_800B8400;
extern s16 D_800B8402;
extern s32 D_800B8410;
extern u16 D_800B8412;
extern s16 lateralDampSpeed;
extern s32 trackScale;
extern s16 gDampedValue;
extern void *lastCollidedNode;
extern s32 identityMatrix;
extern s32 inverseScaleMatrix;
extern s32 scratchPosX;
extern s32 scratchPosZ;
extern s16 trackInRangeFlag;
extern s32 vehicleMoveDelta;
extern void *segmentGrid;
extern s16 D_800B8536;
extern s16 D_800B8550;
extern void *trackObjectList;
extern s32 D_80209528;
inline static s32 inline_fn(s32 arg0)
{
  return arg0 >> 4;
}

/* Moves a vehicle by its pending delta, pushing it out of any track collision nodes and segment grid cells it overlaps; sets the impact sound and bounce when it hits. */
void func_80051E08(void *vehicle)
{
  s16 *__base_D_800B8402;
  s32 temp_a1_2;
  s32 temp_a0;
  s32 __repair_phase_temp_a0;
  s32 temp_a0_2;
  s32 temp_a1;
  s32 temp_a2;
  s32 __repair_phase_temp_s3;
  s32 temp_s4;
  s32 temp_s4_2;
  s32 temp_v1;
  void *temp_v0;
  void *node;
  s32 temp;
  *((u16 *) (((s8 *) (&vehicleMoveDelta)) + 0)) = (u16) (*((u16 *) (((s8 *) vehicle) + 0x30)));
  *((u16 *) (((s8 *) (&vehicleMoveDelta)) + 2)) = (u16) (*((u16 *) (((s8 *) vehicle) + 0x32)));
  scratchPosX = *((s32 *) (((s8 *) vehicle) + 0));
  scratchPosZ = *((s32 *) (((s8 *) vehicle) + 4));
  gDampedValue = 0;
  D_800B8536 = 0;
  node = collisionNodeList;
  if (node != NULL)
  {
    do
    {
#define __base_D_800B8402 ((s16 *)&D_800B8400 + 1)
      if ((((*((s32 *) (((s8 *) vehicle) + 0x40))) == (*((s32 *) (((s8 *) node) + 0x68)))) && (((*((s32 *) (((s8 *) vehicle) + 0x18))) - (*((s16 *) (((s8 *) node) + 0xC)))) >= (-0x9F))) && ((*((u8 *) (((s8 *) node) + 0x73))) != 0))
      {
        trackInRangeFlag = 0;
        temp_s4 = (*((s16 *) (((s8 *) node) + 8))) << 8;
        temp = scratchPosX - temp_s4;
        temp_a2 = temp;
        scratchPosX = temp_a2;
        temp_a0 = (*((s16 *) (((s8 *) node) + 0xA))) << 8;
        temp_a1 = scratchPosZ - temp_a0;
        scratchPosZ = temp_a1;
        temp_v1 = (*((s32 *) (((s8 *) node) + 0x18))) << 8;
        __repair_phase_temp_a0 = -temp_v1;
        if (__repair_phase_temp_a0 < temp_a2) if (temp_a2 < temp_v1) if (__repair_phase_temp_a0 < temp_a1) if (temp_a1 < temp_v1)
        {
          temp_v0 = ((*((s32 *) (((s8 *) node) + 0x10))) * 0x18) + ((u8 *)&D_80209528);
          segmentGrid = temp_v0;
          if ((*((s32 *) (((s8 *) temp_v0) + 0x14))) != 0)
          {
            *((s16 *) (((s8 *) (&D_800B8400)) + 0)) = (s16) inline_fn(temp_a2);
            *((s16 *) (((s8 *) (&D_800B8400)) + 2)) = (s16) inline_fn(temp_a1);
            setTransformOrigin(&gViewCamera, temp_a1, temp_a2);
            loadTransformMatrix(node + 0x24);
            transformPointByMatrix(&D_800B8400, &D_800B8410);
            scratchPosX = (((*((s16 *) (((s8 *) segmentGrid) + 4))) * 8) + (*((s32 *) (((s8 *) (&D_800B8410)) + 0)))) * 0x10;
            scratchPosZ = (((*((s16 *) (((s8 *) segmentGrid) + 6))) * 8) + (*((s32 *) (((s8 *) (&D_800B8410)) + 4)))) * 0x10;
            transformPointByMatrix(&vehicleMoveDelta, &D_800B8410);
            *((u16 *) (((s8 *) (&vehicleMoveDelta)) + 0)) = (u16) D_800B8412;
            *((u16 *) (((s8 *) (&vehicleMoveDelta)) + 2)) = (u16) (*((u16 *) (((s8 *) (&D_800B8410)) + 6)));
            gDampedValue = 0;
            if (updateScratchTarget() & 0xFF)
            {
              D_800B8536 = 1;
              trackInRangeFlag = 1;
            }
            { s32 v = gDampedValue; v *= *(s32 *)((s8 *)segmentGrid + 0xC); gDampedValue = v >> 12; }
            temp_a1_2 = inline_fn((s32) scratchPosX) - (((u16) (*((s16 *) (((s8 *) segmentGrid) + 4)))) * 8);
            *((s16 *) (((s8 *) (&D_800B8400)) + 0)) = temp_a1_2;
            *((s16 *) (((s8 *) (&D_800B8400)) + 2)) = (s16) (inline_fn((s32) scratchPosZ) - (((u16) (*((s16 *) (((s8 *) segmentGrid) + 6)))) * 8));
            if (trackInRangeFlag != 0)
            {
              *((s16 *) (((s8 *) (&D_800B8400)) + 0)) = (s16) (((s32) ((s16)temp_a1_2 * 0x1064)) / 4096);
              *__base_D_800B8402 = (s16) (((s32) ((*__base_D_800B8402) * 0x1064)) / 4096);
            }
            loadTransformMatrix(node + 0x44, temp_a1_2);
            transformPointByMatrix(&D_800B8400, &D_800B8410);
            { s32 p = *((s32 *) (((s8 *) (&D_800B8410)) + 0)) * 16; p *= *((s32 *) (((s8 *) segmentGrid) + 0x10)); p >>= 12; scratchPosX = p; }
            { s32 p = *((s32 *) (((s8 *) (&D_800B8410)) + 4)) * 16; p *= *(s32 *)((u8 *)segmentGrid + 0x10); p >>= 12; scratchPosZ = p; }
            transformPointByMatrix(&vehicleMoveDelta, &D_800B8410);
            { u8 *info = segmentGrid; s32 p = *((s32 *) (((s8 *) (&D_800B8410)) + 0)); p *= *(s32 *)(info + 0x10); p >>= 12; *((u16 *) (((s8 *) (&vehicleMoveDelta)) + 0)) = p; }
            { s32 p = *((s32 *) (((s8 *) (&D_800B8410)) + 4)); p *= *((s32 *) (((s8 *) segmentGrid) + 0x10)); p >>= 12; *((u16 *) (((s8 *) (&vehicleMoveDelta)) + 2)) = p; }
          }
          if (trackInRangeFlag != 0)
          {
            s32 p;
            lastCollidedNode = node;
            p = lateralDampSpeed;
            p *= *(s32 *)((s8 *)node + 0x1C);
            D_800B8550 = p >> 12;
          }
        }
        scratchPosX += temp_s4;
        scratchPosZ += temp_a0;
      }
      node = *((s32 **) (((s8 *) node) + 0x20));
    }
    while (node != NULL);
  }
#define temp_s4_2 temp_s4
#define temp_v0 node
#define __repair_phase_temp_s3 temp_a1
  temp_v0 = trackObjectList;
  if (temp_v0 != NULL)
  {
    do
    {
      if (((*((s32 *) (((s8 *) vehicle) + 0x18))) - (*((s16 *) (((s8 *) temp_v0) + 4)))) >= (-0x63))
      {
        trackInRangeFlag = 0;
        temp_s4_2 = (*((s16 *) (((s8 *) temp_v0) + 0))) << 8;
        __repair_phase_temp_s3 = scratchPosX - temp_s4_2;
        scratchPosX = __repair_phase_temp_s3;
        temp_a0 = (*((s16 *) (((s8 *) temp_v0) + 2))) << 8;
        temp_a0_2 = scratchPosZ - temp_a0;
        scratchPosZ = temp_a0_2;
        { temp_v1 = 0x9600;
          if (-temp_v1 < __repair_phase_temp_s3)
            if (__repair_phase_temp_s3 < temp_v1)
              if (-temp_v1 < temp_a0_2)
                if (temp_a0_2 < temp_v1)
                {
                  updateVehicleTrackPosition(0, &inverseScaleMatrix, &identityMatrix);
                  if (trackInRangeFlag != 0)
                  {
                    s32 p = lateralDampSpeed; p *= trackScale; D_800B8550 = p >> 12;
                  }
                }
        }
        scratchPosX += temp_s4_2;
        scratchPosZ += temp_a0;
      }
      temp_v0 = *((s32 **) (((s8 *) temp_v0) + 8));
    }
    while (temp_v0 != NULL);
  }
  if (D_800B8536 != 0)
  {
    *((s32 *) (((s8 *) vehicle) + 0)) = (s32) scratchPosX;
    *((s32 *) (((s8 *) vehicle) + 4)) = (s32) scratchPosZ;
  }
  else
  {
    *((s32 *) (((s8 *) vehicle) + 0)) = (s32) (((s16) (*((u16 *) (((s8 *) (&vehicleMoveDelta)) + 0)))) + (*((s32 *) (((s8 *) vehicle) + 0))));
    *((s32 *) (((s8 *) vehicle) + 4)) = (s32) (((s16) (*((u16 *) (((s8 *) (&vehicleMoveDelta)) + 2)))) + (*((s32 *) (((s8 *) vehicle) + 4))));
  }
  if (D_800B8536 != 0)
  {
    playImpactSound(vehicle + 0x10, 0xC00);
    *((s16 *) (((s8 *) vehicle) + 0x34)) = -0x4B0;
  }
  *((u16 *) (((s8 *) vehicle) + 0x30)) = (u16) (*((u16 *) (((s8 *) (&vehicleMoveDelta)) + 0)));
  *((u16 *) (((s8 *) vehicle) + 0x32)) = (u16) (*((u16 *) (((s8 *) (&vehicleMoveDelta)) + 2)));
}

