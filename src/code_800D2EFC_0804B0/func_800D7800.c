#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
static __inline__ s32 __repair_inline(s32 a) { return a; }
u32 lcgRandomMod();
s32 atan2Angle();
extern char trackMarkers[];
extern char trackMarkerY[];
extern u16 D_8010FB30;
/* Advances the racer's track-marker index, sets its target position and steering delta toward the next marker. */ void func_800D7800(u8 *racer)
{
  s32 targetPos[3];
  s32 nextMarker;
  s16 steerDelta;
  s32 markerOffset;
  s32 nextMarkerOffset;
  s32 angleDelta;
  s32 progress;
  u16 steerTarget;
  u16 markerIdx;
  u32 markerIdxU;
  s32 dz;
  s32 dx;
  markerIdx = (*((u16 *) (racer + 0x56))) + 1;
  *((u16 *) (racer + 0x56)) = markerIdx;
  markerIdxU = (u32) (markerIdx & 0xFFFF);
  if ((*((u16 *) (racer + 0x58))) < markerIdxU)
  {
    *((u16 *) (racer + 0x56)) = *((u16 *) (racer + 0x54));
  }
  { s16 nx = *(u16 *)(racer + 0x56) + 1;
  if (nx > *(u16 *)(racer + 0x58)) nx = *(u16 *)(racer + 0x54); nextMarker = nx; }
  markerOffset = (*((u16 *) (racer + 0x56))) * 8;
  {
    dz = (*((s16 *) (trackMarkerY + markerOffset))) - (*((s16 *) (((u8 *) (*((s32 **) (racer + 0x4C)))) + 0xA))); dx = (*((s16 *) (trackMarkers + markerOffset))) - (*((s16 *) (((u8 *) (*((s32 **) (racer + 0x4C)))) + 8))); targetPos[0] = dx * 0x12; targetPos[1] = dz * 0x12; targetPos[2] = -0x578;
    *((u16 *) (racer + 0x30)) = (u16) targetPos[0];
    *((u16 *) (racer + 0x32)) = (u16) targetPos[1];
    *((u16 *) (racer + 0x34)) = (u16) targetPos[2]; nextMarkerOffset = ((s16) nextMarker) * 8; dz = (*((s16 *) (trackMarkerY + nextMarkerOffset))); angleDelta = (*((s16 *) (trackMarkerY + ((*((u16 *) (racer + 0x56))) * 8)))) - dz; dx = (*((s16 *) (trackMarkers + nextMarkerOffset))) - (*((s16 *) (trackMarkers + ((*((u16 *) (racer + 0x56))) * 8)))); progress = (*((s16 *) (((u8 *) (*((s32 **) (racer + 0x4C)))) + 4))) + 0xFFF; progress = progress % 4095;
    *((s16 *) (((u8 *) (*((s32 **) (racer + 0x4C)))) + 4)) = progress; angleDelta = atan2Angle(angleDelta, dx); steerTarget = (angleDelta + 0xFFF) % 4095; D_8010FB30 = steerTarget; steerDelta = steerTarget - (*((u16 *) (((u8 *) (*((s32 **) (racer + 0x4C)))) + 4)));
    *((s16 *) (racer + 0x5A)) = steerDelta;
    if (steerDelta >= 0x800)
    {
      steerDelta = (steerTarget - 0xFFF) - (*((u16 *) (((u8 *) (*((s32 **) (racer + 0x4C)))) + 4)));
      *((s16 *) (racer + 0x5A)) = steerDelta;
    }
    else
    {
      steerDelta = D_8010FB30 - (*((u16 *) (((u8 *) (*((s32 **) (racer + 0x4C)))) + 4)));
      *((s16 *) (racer + 0x5A)) = steerDelta;
      if (steerDelta < (-0x7FF))
      {
        steerDelta = D_8010FB30 - ((*((u16 *) (((u8 *) (*((s32 **) (racer + 0x4C)))) + 4))) - 0xFFF);
        *((s16 *) (racer + 0x5A)) = steerDelta;
      }
    }
    *((s16 *) (racer + 0x5A)) = (*((s16 *) (racer + 0x5A))) / 7;
    *((s32 *) (racer + 0x0)) = ((s32) (*((s16 *) (((u8 *) (*((s32 **) (racer + 0x4C)))) + 8)))) << 8;
    *((s32 *) (racer + 0x4)) = ((s32) (*((s16 *) (((u8 *) (*((s32 **) (racer + 0x4C)))) + 0xA)))) << 8;
  }
  *((s32 *) (racer + 0x8)) = ((s32) (*((s16 *) (((u8 *) (*((s32 **) (racer + 0x4C)))) + 0xC)))) << 8;
  *((s32 *) (racer + 0x10)) = (*((s32 *) (racer + 0x0))) >> 8;
  *((s32 *) (racer + 0x14)) = (*((s32 *) (racer + 0x4))) >> 8;
  *((s32 *) (racer + 0x18)) = (*((s32 *) (racer + 0x8))) >> 8;
  *((s16 *) (racer + 0x3C)) = 0;
  *((s16 *) (racer + 0x50)) = (s16) ((lcgRandomMod(0x7FFF) >> 8) + 0xF0);
}


