#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
typedef struct
{
  u8 f0[52];
} Slot_800B3C10;

typedef struct
{
  u8 f0;
  u8 pad[51];
} SlotByte;

typedef struct
{
  u8 f0;
  u8 f1;
  u8 f2;
  u8 f3;
  u8 pad[12];
  u8 *f10;
  u8 *f14;
  u8 pad2[8];
} Map_800B8330;

extern Slot_800B3C10 D_800B3C10[];
extern SlotByte D_800B3C33[];
extern SlotByte D_800B3C38[];
extern SlotByte D_800B3C39[];
extern Map_800B8330 D_800B8330[];

s32 func_8004D668(s32 arg0, s32 arg1)
{
  u16 index;
  u16 i;
  u16 divisor;
  s32 total;
  s32 tile;
  Map_800B8330 *map;

  index = arg0;
  map = &D_800B8330[D_800B3C38[index].f0];
  divisor = arg1;
  total = 0;

  switch (D_800B3C39[index].f0)
  {
    case 0:
      divisor = 4;
      break;
    case 1:
      divisor = 2;
      break;
    case 2:
      divisor = 1;
      break;
  }

  for (i = 0; i < D_800B3C33[index].f0; i++)
  {
    tile = D_800B3C10[index].f0[i];
    if ((u32)(tile - 0x20) >= 0x5F)
    {
      tile = 0x20;
    }
    tile -= 0x20;
    tile = map->f14[tile & 0xFF];
    if ((tile & 0xFF) == 0xFF)
    {
      total += ((map->f2 + map->f3) * 2) / divisor;
    }
    else
    {
      total += ((map->f2 + map->f10[tile & 0xFF]) * 2) / divisor;
    }
  }
  return total & 0xFFFF;
}

