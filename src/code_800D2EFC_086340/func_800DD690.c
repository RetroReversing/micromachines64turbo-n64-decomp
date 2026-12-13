#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s16 allocPolySlot(s32, s32);
s32 removePolyFromDrawList(s32, s32);
extern u8 circleCosTable[];
extern u8 circleSinTable[];
extern f32 circleRadius;
extern u8 D_80117438;
extern u8 polyVertRows[];
extern u8 drawListEntries[];
extern u8 polySlotStarts[];
extern u8 drawListPolyCount[];

/* Writes a 0x24-byte polygon row placed on a circle of circleRadius around
 * (baseX, baseY, baseZ), at the heading offset by a quarter turn to the given side. */
void func_800DD690(s32 headingIn, s32 baseXIn, s32 baseYIn, s32 baseZIn, u8 *colorIn, u16 extraIn, u8 listIndexIn, u8 sideIn)
{
  s32 heading;
  s32 baseX;
  s32 baseY;
  s32 baseZ;
  s16 x;
  s32 index;
  s16 slot;
  u8 *row;
  s32 tableOffset;
  s32 offsetX;
  s32 offsetY;
  u8 *color;
  u16 extra;
  u8 listIndex;
  u8 side;
  color = colorIn;
  heading = headingIn;
  baseX = baseXIn;
  baseY = baseYIn;
  baseZ = baseZIn;
  extra = extraIn;
  listIndex = listIndexIn;
  do { side = sideIn; } while (0);
 do { index = listIndex & 0xFF; if (index == 0xFD) { return; } if ((*(drawListEntries + (index * 8))) != 3) { return; } if ((*((s16 *) (drawListPolyCount + (index * 8)))) == D_80117438) { removePolyFromDrawList(*((s16 *) (polySlotStarts + (index * 8))), listIndex & 0xFF); } slot = allocPolySlot(listIndex & 0xFF, 4); if (slot == (-1)) { return; } row = (u8 *) (polyVertRows + (slot * 0x24)); if (side == 0) { x = heading - 0x200; } else { x = heading + 0x200; } if (x < 0) { do { x += 0x1000; } while (x < 0); } while (x >= 0x1000) { x -= 0x1000; } tableOffset = (((s16) (0x47 - (x / 57))) << 16) >> 13; offsetX = (s32) ((*((f32 *) (circleCosTable + tableOffset))) * circleRadius); offsetY = (s32) ((*((f32 *) (circleSinTable + tableOffset))) * circleRadius); ((s16 *) row)[0] = baseX + offsetX; ((s16 *) row)[1] = baseY + offsetY; ((s16 *) row)[2] = baseZ - 6; row[6] = color[0]; row[7] = color[1]; } while (0);
  row[8] = color[2];
  row[9] = color[3];
  ((u16 *) row)[5] = extra;
}
