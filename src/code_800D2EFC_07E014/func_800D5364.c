#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern s32 trackTileMap;
typedef struct {
    s8 pad0[0x4];
    s16 f4;
    s16 f6;
    s8 pad8[4];
    s16 fC;
    s16 fE;
    s8 pad10[0x14 - 0x10];
    s32 **f14;
    s8 pad18[4];
    s32 *f1C;
} A;
typedef struct {
    s8 pad0[0x78];
    s32 f78;
    s32 f7C;
    s32 f80;
    s32 f84;
    s8 pad88[0x9C - 0x88];
    s32 f9C;
} B;
/* Returns nonzero if the track cell next to the object (dx, dy cells away) is drivable (tile type 1 or 0x20). */ s32 func_800D5364(void *obj, s32 dx, s32 dy)
{
  s32 *tileMapBase;
  s32 tileX;
  s32 tileY;
  s32 cellX;
  s32 mapPage;
  u8 tileType;
  B *trackGrid;
  s32 cellY;
  s32 nextTileIndex2;
  s32 prevTileIndex;
  s32 __repair_phase_sum;

  tileX = ((A *)obj)->f4 / (*((B **)((char *)obj + 0x14)))->f80;
  tileY = ((A *)obj)->f6 / (*((B **)((char *)obj + 0x14)))->f84;
  trackGrid = *((B **)((char *)obj + 0x14));
  mapPage = *(u16 *)((char *)((A *)obj)->f1C + 2);
  cellX = (((s32)((A *)obj)->fC * 8) / (*((B **)((char *)obj + 0x14)))->f80) + dx;

  if (cellX < 0)
  {
    s32 armTileIndex;
    if (tileX == 0) return 0;
    tileX -= 1;
    armTileIndex = tileY + (tileX * trackGrid->f7C);
    mapPage = *(u16 *)((char *)((armTileIndex * 0xA) + trackGrid->f9C) + 2);
    cellX = 7;
    goto block_8;
  }
  if (cellX >= 8)
  {
    s32 __repair_phase_sum_a1;
    s32 nextTileIndex;
    s32 lastTileX;
    lastTileX = trackGrid->f78 - 1;
    if (tileX == lastTileX) return 0;
    tileX += 1;
    __repair_phase_sum_a1 = (tileX * trackGrid->f7C); nextTileIndex = tileY + __repair_phase_sum_a1;
    mapPage = *(u16 *)((char *)((nextTileIndex * 0xA) + trackGrid->f9C) + 2);
    cellX = 0;
    goto block_8;
  }
  goto block_8;

block_8:
  cellY = (((s32)((A *)obj)->fE * 8) / (*((B **)((char *)obj + 0x14)))->f84) + dy;
  if (cellY < 0)
  {
    if (tileY == 0) return 0;
    tileY -= 1;
    prevTileIndex = tileY + (tileX * trackGrid->f7C);
    mapPage = *(u16 *)((char *)((prevTileIndex * 0xA) + trackGrid->f9C) + 2);
    cellY = 7;
    goto block_15;
  }
  if (((cellY - 1) + 1) > 7)
  {
    if (tileY == (trackGrid->f7C - 1)) return 0;
    tileY += 1;
    nextTileIndex2 = tileY + (tileX * trackGrid->f7C);
    mapPage = *(u16 *)((char *)((nextTileIndex2 * 0xA) + trackGrid->f9C) + 2);
    cellY = 0;
    goto block_15;
  }
  tileMapBase = &trackTileMap;
block_15:
  tileMapBase = &trackTileMap;
  __repair_phase_sum = ((mapPage << 6) + (s32)tileMapBase) + ((cellX * 8) + cellY);
  tileType = *(u8 *)__repair_phase_sum;
  return (tileType == 1) | (tileType == 0x20);
}

