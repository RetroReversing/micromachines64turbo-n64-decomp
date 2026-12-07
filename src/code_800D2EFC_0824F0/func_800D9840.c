#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
void *spawnEffect(void *, void *, s16, s16, u8, u8, u8, u8, u8, u8, u8);
void *allocObjectNode(void);
s32 advanceMarkerWaypoint(void *);
extern s32 trackMarkers;
extern u8 D_800CD894[];
extern s32 D_800CD89C;
typedef struct 
{
  u32 f[2];
} __attribute__((packed)) Copy8;
typedef struct 
{
  s32 f[4];
} Copy16;
inline static char *inline_fn(char *arg0, int arg1)
{
  return arg0 + arg1;
}

/* Allocates a node for the track marker at markerIndex, fills in its fields and starts its waypoint; returns NULL if no node is free. */
void *func_800D9840(s16 markerIndex, s16 arg1, s16 arg2)
{
  s16 a0 = markerIndex;
  s16 a1 = arg1;
  s16 a2 = arg2;
  u32 sp30[2];
  s32 sp38[4];
  void *temp_v0;
  s16 *tbl;
  *((Copy8 *) sp30) = *((Copy8 *) (&D_800CD894));
  *((Copy16 *) sp38) = *((Copy16 *) (&D_800CD89C));
  tbl = (s16 *) inline_fn((u8 *) (&trackMarkers), ((u16) a0) * 8);
  sp38[0] = tbl[0];
  sp38[1] = tbl[1];
  sp38[2] = tbl[2];
  temp_v0 = allocObjectNode();
  if (temp_v0 != NULL)
  {
    *((s16 *) inline_fn((char *) temp_v0, 0x86)) = a0;
    *((s16 *) inline_fn((char *) temp_v0, 0x88)) = a0;
    *((s16 *) (((char *) temp_v0) + 0x8A)) = a1;
    *((s16 *) (((char *) temp_v0) + 0x58)) = a2;
    *((s32 **) (((char *) temp_v0) + 0x4C)) = spawnEffect(sp38, sp30, 0x64, 0x64, 1U, 1U, 0xFFU, 0xFFU, 0xFFU, 0xDCU, 0x30U);
    *((s16 *) (((char *) temp_v0) + 0x46)) = 0x15;
    advanceMarkerWaypoint(temp_v0);
  }
  return temp_v0;
}

