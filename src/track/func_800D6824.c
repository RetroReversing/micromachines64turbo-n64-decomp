#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
void *createTrackMarkerObject();
void *allocObjectNode();
extern s32 gRaceHudPage;
extern s32 sTrackMarkerOrigin;
extern s32 trackMarkerTypes;
/* Takes an object node from the free list and sets it up as a track marker at racerPos, using the marker type picked by markerIndex and the race-HUD page. */ void *func_800D6824(void *racerPos, s32 markerIndex, s32 markerArg, s16 markerParam)
{
  u16 markerPos[3];
  s32 var_a0;
  void *node;
  void *temp_v0_copy;
  *((s16 *) (((char *) (&sTrackMarkerOrigin)) + 0)) = 0;
  *((s16 *) (((char *) (&sTrackMarkerOrigin)) + 2)) = 0;
  *((s16 *) (((char *) (&sTrackMarkerOrigin)) + 4)) = 0;
  node = allocObjectNode();
  if (node != NULL)
  {
    markerPos[0] = *((u16 *) (((char *) racerPos) + 2));
    markerPos[1] = *((u16 *) (((char *) racerPos) + 6));
    markerPos[2] = *((u16 *) (((char *) racerPos) + 0xA));
    if (markerIndex >= 12) {
    *((s32 **) (((char *) node) + 0x58)) = createTrackMarkerObject(*((u8 *) (((s8 *) (&trackMarkerTypes)) + (gRaceHudPage / 10))), &sTrackMarkerOrigin, markerPos, markerArg);
    } else {
    *((s32 **) (((char *) node) + 0x58)) = createTrackMarkerObject(1, &sTrackMarkerOrigin, markerPos, markerArg);
    }
    *((s32 *) (((char *) (*((s32 **) (((char *) node) + 0x58)))) + 0x18)) = 0;
    *((s16 *) (((char *) node) + 0x6A)) = markerParam;
    *((s32 *) (((char *) node) + 0)) = (s32) ((*((s32 *) (((char *) racerPos) + 0))) << 8);
    *((s32 *) (((char *) node) + 4)) = (s32) ((*((s32 *) (((char *) racerPos) + 4))) << 8);
    *((s32 *) (((char *) node) + 8)) = (s32) ((*((s32 *) (((char *) racerPos) + 8))) << 8);
    *((s32 *) (((char *) node) + 0x10)) = (s32) (((s32) (*((s32 *) (((char *) node) + 0)))) / 256);
    *((s32 *) (((char *) node) + 0x14)) = (s32) (((s32) (*((s32 *) (((char *) node) + 4)))) / 256);
    *((s32 *) (((char *) node) + 0x18)) = (s32) (((s32) (*((s32 *) (((char *) node) + 8)))) / 256);
    *((s16 *) (((char *) node) + 0x30)) = 0;
    *((s16 *) (((char *) node) + 0x32)) = 0;
    *((s16 *) (((char *) node) + 0x34)) = 0;
    *((s16 *) (((char *) node) + 0x3C)) = 0;
    *((s16 *) (((char *) node) + 0x5E)) = 0;
    *((s16 *) (((char *) node) + 0x60)) = markerIndex;
    *((s32 *) (((char *) node) + 0x64)) = 0;
    *((s16 *) (((char *) node) + 0x68)) = -0x7D0;
    *((s8 *) (((char *) node) + 0x6C)) = 0;
    *((s16 *) (((char *) node) + 0x46)) = 9;
    *((s8 *) (((char *) node) + 0x44)) = 0;
  }
  return node;
}



