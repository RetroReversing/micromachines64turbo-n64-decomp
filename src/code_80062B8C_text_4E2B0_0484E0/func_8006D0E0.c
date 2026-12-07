#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 fixedSin12(s32);
s32 fixedCos12(s32);
s32 vec2LengthSquared(s32, s32);
void updateSideMarkers(void *);
f32 sqrtf(f32);
s32 playSfxAtPosition(s32, s32, s32, void *);
s32 atan2Angle(s32, s32);
s32 respawnCarOnTrack(void *, s32);
/* Moves a racer toward its target position while in pursuit range, or runs the stuck-recovery countdown and respawn when it has been wedged. */ void func_8006D0E0(void *arg0, void *arg1)
{
  f32 distF;
  s16 stuckFrames;
  s32 targetDist;
  s32 speedTmp;
  s32 targetAngle;
  s32 heightTmp;
  s32 step;
  s32 stepAdj;
  s32 inRange;
  s32 offsetX;
  s32 offsetZ;
  void *posPtr;
  targetAngle = atan2Angle((*((s32 *) (((char *) arg0) + 0xD4))) - (*((s32 *) (((char *) arg1) + 0))), (*((s32 *) (((char *) arg0) + 0xD8))) - (*((s32 *) (((char *) arg1) + 4))));
  if ((((((u32) ((((*((s32 *) (((char *) arg1) + 0x10))) - targetAngle) & 0xFFF) - 0x201)) >= 0xBFFU) || ((*((s16 *) (((char *) arg0) + 0x1FC))) != 0)) && ((distF = sqrtf((f32) vec2LengthSquared((*((s32 *) (((char *) arg0) + 0xD4))) - (*((s32 *) (((char *) arg1) + 0))), (*((s32 *) (((char *) arg0) + 0xD8))) - (*((s32 *) (((char *) arg1) + 4))))), targetDist = (s32) distF, (targetDist < 0x321) != 0))) && (((u32) ((*((s32 *) (((char *) arg0) + 0xDC))) + 0x320)) < 0x641U))
  {
    if ((*((s16 *) (((char *) arg0) + 0x120))) != 0)
    {
      step = 0x800 - (targetDist / 10);
      if (step >= 0)
      {
        stepAdj = step;
      }
      else
      {
        stepAdj = step + 3;
      }
      step = stepAdj >> 2;
    }
    else
    {
      step = 0x800 - (targetDist / 10);
    }
    updateSideMarkers(arg1);
    if (targetDist < 0x12C)
    {
      heightTmp = *((s32 *) (((char *) arg0) + 8));
      if (heightTmp >= (-0x1387))
      {
        inRange = (targetDist + 1) < (0x82 + 1);
        if (1)
        {
        }
        *((s32 *) (((char *) arg0) + 8)) = (s32) (heightTmp - 0x3E8);
        inRange = targetDist < 0x82;
      }
      else
      {
        inRange = targetDist < 0x82;
      }
      if (inRange != 0)
      {
        if ((*((u8 *) (((char *) arg0) + 0x12D))) == 0)
        {
          targetDist = 0x82;
          *((s32 *) (((char *) arg0) + 0)) = (s32) (((((s32) (fixedCos12(targetAngle) * targetDist)) / 4096) + (*((s32 *) (((char *) arg1) + 0)))) << 8);
          *((s32 *) (((char *) arg0) + 4)) = (s32) (((((s32) (fixedSin12(targetAngle) * targetDist)) / 4096) + (*((s32 *) (((char *) arg1) + 4)))) << 8);
          *((u8 *) (((char *) arg0) + 0x12D)) = 1U;
          *((s16 *) (((char *) arg0) + 0x3C)) = 0;
          *((s16 *) (((char *) arg0) + 0x3E)) = 0;
          *((s16 *) (((char *) arg0) + 0x40)) = 0;
          *((s16 *) (((char *) arg0) + 0x1FC)) = 0x28;
          posPtr = arg0 + 0xD4;
          playSfxAtPosition(0x4F, -0xA, 0x80, posPtr);
          playSfxAtPosition(0x46, 0, 0x80, posPtr);
          return;
        }
        goto block_16;
      }
      if ((*((u8 *) (((char *) arg0) + 0x12D))) != 0)
      {
        block_16:
        *((s32 *) (((char *) arg0) + 8)) = -0x2328;

        *((s16 *) (((char *) arg0) + 0x3C)) = 0;
        *((s16 *) (((char *) arg0) + 0x3E)) = 0;
        *((s16 *) (((char *) arg0) + 0x40)) = 0;
        stuckFrames = ((u16) (*((s16 *) (((char *) arg0) + 0x1FC)))) - 1;
        *((s16 *) (((char *) arg0) + 0x1FC)) = stuckFrames;
        if ((stuckFrames << 0x10) == 0)
        {
          respawnCarOnTrack(arg0, 1);
          playSfxAtPosition(0x28, 0, 0x80, arg0 + 0xD4);
          *((u8 *) (((char *) arg0) + 0x12D)) = 0U;
        }
      }
      else
      {
        if (targetDist < 0xF0)
        {
          step *= 3;
        }
        goto block_20;
      }
    }
    else
    {
      block_20:
      offsetX = fixedCos12(targetAngle) * step;

      if (offsetX < 0)
      {
        offsetX += 0xFFF;
      }
      *((s32 *) (((char *) arg0) + 0)) = (s32) ((*((s32 *) (((char *) arg0) + 0))) - (offsetX >> 0xC));
      offsetZ = fixedSin12(targetAngle) * step;
      if (offsetZ < 0)
      {
        offsetZ += 0xFFF;
      }
      *((s32 *) (((char *) arg0) + 4)) = (s32) ((*((s32 *) (((char *) arg0) + 4))) - (offsetZ >> 0xC));
    }
  }
}


