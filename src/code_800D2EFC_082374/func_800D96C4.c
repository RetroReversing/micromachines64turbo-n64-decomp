#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
s16 atan2Angle();
s32 buildRotationMatrix();
extern char trackMarkers[];
extern char trackMarkerY[];
extern char trackMarkerZ[];
/* Moves a marker to its next track waypoint (wrapping its range), aims it at the waypoint, and resets its velocity and angle. */ void func_800D96C4(void *marker)
{
  s32 velocity[3];
  struct
  {
    s16 f20;
    s16 f22;
    s16 f24;
  } __repair_frame;
  s32 deltaX;
  s32 deltaZ;
  s32 deltaY;
  s32 tableOffset;
  u16 waypointIndex;
  void *temp_a0;
  waypointIndex = (*((u16 *) (((s8 *) marker) + 0x88))) + 1;
  *((u16 *) (((s8 *) marker) + 0x88)) = waypointIndex;
  if (((u32) (waypointIndex & 0xFFFF)) > ((u16) (*((u16 *) (((s8 *) marker) + 0x8A)))))
  {
    *((u16 *) (((s8 *) marker) + 0x88)) = (u16) (*((u16 *) (((s8 *) marker) + 0x86)));
  }
  tableOffset = (*((u16 *) (((s8 *) marker) + 0x88))) * 8;
  deltaY = (*(s16 *)(trackMarkerY + tableOffset)) - (*(s16 *)((s8 *)*(s32 **)((s8 *)marker + 0x4C) + 2));
  deltaX = (*(s16 *)(trackMarkers + tableOffset)) - (*(s16 *)((s8 *)*(s32 **)((s8 *)marker + 0x4C) + 0));
  deltaZ = (*(s16 *)(trackMarkerZ + tableOffset)) - (*(s16 *)((s8 *)*(s32 **)((s8 *)marker + 0x4C) + 4));
  __repair_frame.f20 = 0;
  __repair_frame.f22 = 0;
  __repair_frame.f24 = atan2Angle(-deltaY, deltaX);
  buildRotationMatrix(&__repair_frame, marker + 0x60);
  *((s16 *) (((s8 *) marker) + 0x80)) = 0;
  velocity[0] = deltaX * 2;
  velocity[1] = deltaY * 2;
  velocity[2] = deltaZ * 2;
  *((u16 *) (((s8 *) marker) + 0x30)) = ((u16 *) velocity)[1];
  *((u16 *) (((s8 *) marker) + 0x32)) = ((u16 *) velocity)[3];
  *((u16 *) (((s8 *) marker) + 0x34)) = ((u16 *) velocity)[5];
  *((s32 *) (((s8 *) marker) + 0)) = (s32) ((*((s16 *) (((s8 *) (*((s32 **) (((s8 *) marker) + 0x4C)))) + 0))) << 8);
  *((s32 *) (((s8 *) marker) + 4)) = (s32) ((*((s16 *) (((s8 *) (*((s32 **) (((s8 *) marker) + 0x4C)))) + 2))) << 8);
  *((s32 *) (((s8 *) marker) + 8)) = (s32) ((*((s16 *) (((s8 *) (*((s32 **) (((s8 *) marker) + 0x4C)))) + 4))) << 8);
  *((s32 *) (((s8 *) marker) + 0x10)) = (s32) (((s32) (*((s32 *) (((s8 *) marker) + 0)))) / 256);
  *((s32 *) (((s8 *) marker) + 0x14)) = (s32) (((s32) (*((s32 *) (((s8 *) marker) + 4)))) / 256);
  *((s32 *) (((s8 *) marker) + 0x18)) = (s32) (((s32) (*((s32 *) (((s8 *) marker) + 8)))) / 256);
  *((s16 *) (((s8 *) marker) + 0x3C)) = 0;
  *((s16 *) (((s8 *) marker) + 0x82)) = 0x80;
}

