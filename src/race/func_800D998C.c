#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 fixedSin12(s16);
s32 fixedCos12(s16);
s32 loadTransformMatrix(void *);
s32 setTransformOrigin(s32 *);
s32 transformPointByMatrix(s16 *, s32 *);
s32 setSpriteAngle(void *, u16);
s32 advanceMarkerWaypoint(void *);
extern s32 gViewCamera;
extern u16 D_80100460;
/* Advances a marker's rotation angle, wraps it to one turn, places its screen position from the camera transform and blinks it on a timer. */ void func_800D998C(void *marker)
{
  s16 offsetVec[3];
  s32 transformedVec[3];
  s16 angle;
  u16 blinkCount;
  u16 frameCount;
  s32 __repair_temp_v0_q;
  s32 __repair_temp_v0_arm;
  s32 wrapAngle;
  frameCount = *((u16 *) (((s8 *) marker) + 0x82));
  offsetVec[0] = fixedSin12(*((s16 *) (((s8 *) marker) + 0x80))) * 4;
  offsetVec[1] = fixedCos12(*((s16 *) (((s8 *) marker) + 0x80))) * 2;
  offsetVec[2] = 0;
  loadTransformMatrix(marker + 0x60);
  setTransformOrigin(&gViewCamera);
  transformPointByMatrix(offsetVec, transformedVec);
  angle = ((u16) (*((s16 *) (((s8 *) marker) + 0x80)))) + 0x40;
  *((s16 *) (((s8 *) marker) + 0x80)) = angle;
  __repair_temp_v0_q = angle;
  if (angle >= 0x1001)
  {
    __repair_temp_v0_arm = __repair_temp_v0_q;
    wrapAngle = __repair_temp_v0_arm;
    if (__repair_temp_v0_q < 0)
    {
      wrapAngle = __repair_temp_v0_q + 0xFFF;
    }
    *((s16 *) (((s8 *) marker) + 0x80)) = (s16) (__repair_temp_v0_q - ((wrapAngle >> 0xC) << 0xC));
  }
  if (((((frameCount << 0x10) >> 0x10) - ((((frameCount << 0x10) >> 16) / 5) * 5)) << 0x10) == 0)
  {
    setSpriteAngle(*((s32 **) (((s8 *) marker) + 0x4C)), D_80100460);
    blinkCount = D_80100460 + 1;
    D_80100460 = blinkCount;
    if (((s16) blinkCount) >= 0x40)
    {
      D_80100460 = 0x30;
    }
  }
  if (((s16) frameCount) >= 0x41)
  {
    *((s32 *) (((s8 *) marker) + 0)) = (s32) ((*((s16 *) (((s8 *) marker) + 0x30))) + (*((s32 *) (((s8 *) marker) + 0))));
    *((s32 *) (((s8 *) marker) + 4)) = (s32) ((*((s16 *) (((s8 *) marker) + 0x32))) + (*((s32 *) (((s8 *) marker) + 4))));
    *((s32 *) (((s8 *) marker) + 8)) = (s32) ((*((s16 *) (((s8 *) marker) + 0x34))) + (*((s32 *) (((s8 *) marker) + 8))));
    *((s32 *) (((s8 *) marker) + 0x10)) = (s32) (((s32) ((*((s32 *) (((s8 *) marker) + 0))) + transformedVec[0])) / 256);
    *((s32 *) (((s8 *) marker) + 0x14)) = (s32) (((s32) ((*((s32 *) (((s8 *) marker) + 4))) + transformedVec[1])) / 256);
    *((s32 *) (((s8 *) marker) + 0x18)) = (s32) (((s32) ((*((s32 *) (((s8 *) marker) + 8))) + transformedVec[0])) / 256);
    *((u16 *) (((s8 *) (*((s32 **) (((s8 *) marker) + 0x4C)))) + 0)) = (u16) (*((u16 *) (((s8 *) marker) + 0x12)));
    *((u16 *) (((s8 *) (*((s32 **) (((s8 *) marker) + 0x4C)))) + 2)) = (u16) (*((u16 *) (((s8 *) marker) + 0x16)));
    *((u16 *) (((s8 *) (*((s32 **) (((s8 *) marker) + 0x4C)))) + 4)) = (u16) (*((u16 *) (((s8 *) marker) + 0x1A)));
  }
  if (((s16) frameCount) < 0x41)
  {
    *((s32 *) (((s8 *) marker) + 0)) = (s32) (*((s32 *) (((s8 *) marker) + 0)));
    *((s32 *) (((s8 *) marker) + 4)) = (s32) (*((s32 *) (((s8 *) marker) + 4)));
    *((s32 *) (((s8 *) marker) + 8)) = (s32) (*((s32 *) (((s8 *) marker) + 8)));
    *((s32 *) (((s8 *) marker) + 0x10)) = (s32) (((s32) ((*((s32 *) (((s8 *) marker) + 0))) + transformedVec[0])) / 256);
    *((s32 *) (((s8 *) marker) + 0x14)) = (s32) (((s32) ((*((s32 *) (((s8 *) marker) + 4))) + transformedVec[1])) / 256);
    *((s32 *) (((s8 *) marker) + 0x18)) = (s32) (((s32) ((*((s32 *) (((s8 *) marker) + 8))) + transformedVec[0])) / 256);
    *((u16 *) (((s8 *) (*((s32 **) (((s8 *) marker) + 0x4C)))) + 0)) = (u16) (*((u16 *) (((s8 *) marker) + 0x12)));
    *((u16 *) (((s8 *) (*((s32 **) (((s8 *) marker) + 0x4C)))) + 2)) = (u16) (*((u16 *) (((s8 *) marker) + 0x16)));
    *((u16 *) (((s8 *) (*((s32 **) (((s8 *) marker) + 0x4C)))) + 4)) = (u16) (*((u16 *) (((s8 *) marker) + 0x1A)));
  }
  if (((s16) frameCount) == (*((s16 *) (((s8 *) marker) + 0x58))))
  {
    advanceMarkerWaypoint(marker);
  }
  if (((s16) frameCount) > (*((s16 *) (((s8 *) marker) + 0x58))))
  {
    *((u16 *) (((s8 *) marker) + 0x82)) = (u16) ((*((u16 *) (((s8 *) marker) + 0x82))) - 1);
  }
}

