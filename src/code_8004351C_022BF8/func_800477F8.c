#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
inline static int __repair_inline(s32 a, s32 b)
{
  return a < b;
}

s32 readBigEndianBytes(u8 *, s32);
void copyStreamBytes(u8 *, u8 *, s32);
extern s32 D_800B3000;
extern s32 D_800B3008;
extern char D_801D59E0[];
extern char D_801DFAE8[];
extern char D_80209D20[];
/* Reads one track grid from the stream: its cols x rows size, the tile code of each cell and the tile entries for each cell. Returns the stream position after it. */ s32 func_800477F8(u8 *stream, void *grid)
{
  s32 rows;
  s32 rowOffset;
  s32 cellCount;
  s32 cols;
  s32 entryCount;
  s32 cellByte;
  void *entry;
  char *gridBytes;
  s32 e;
  s32 col;
  s32 row;
  gridBytes = (char *) grid;
  cols = readBigEndianBytes(stream++, 1);
  rows = readBigEndianBytes(stream++, 1);
  *((s16 *) (gridBytes + 0)) = (s16) cols;
  *((u16 *) (gridBytes + 2)) = (u16) rows;
  *((s32 **) (gridBytes + 0x14)) = (void *) (D_800B3000 + D_801D59E0);
  *((s32 **) (gridBytes + 8)) = (void *) ((D_800B3000 * 4) + D_801DFAE8);
  cellCount = cols * rows;
  D_800B3000 += cellCount;
  *((s16 *) (gridBytes + 4)) = readBigEndianBytes(stream, 2);
  *((s16 *) (gridBytes + 6)) = readBigEndianBytes(stream + 2, 2);
  *((s32 *) (gridBytes + 0xC)) = (s32) (readBigEndianBytes(stream + 4, 2) * 4);
  stream += 6;
  stream += cellCount * 2;
  row = 0;
  if (__repair_inline(0, rows))
  {
    do
    {
      col = 0;
      if (__repair_inline(0, cols))
      {
        rowOffset = cols * row;
        do
        {
          cellByte = readBigEndianBytes(stream++, 1);
          *((u8 *) ((*((u8 **) (gridBytes + 0x14))) + (rowOffset + col))) = (u8) cellByte;
          entryCount = cellByte & 0xFF;
          ((s32 *) (*((s32 **) (gridBytes + 8))))[rowOffset + col] = (s32) ((D_800B3008 * 0xA) + D_80209D20);
          e = 0;
          if (entryCount > e)
          {
            do
            {
              entry = (void *) ((D_800B3008 * 0xA) + D_80209D20);
              copyStreamBytes(entry, stream, 5);
              stream += 5;
              *((s16 *) (((char *) entry) + 6)) = readBigEndianBytes(stream, 2);
              *((s16 *) (((char *) entry) + 8)) = readBigEndianBytes(stream + 2, 2);
              D_800B3008 += 1;
              e += 1;
              stream += 4;
            }
            while (e < entryCount);
          }
          col += 1;
        }
        while (col < cols);
      }
      row += 1;
    }
    while (row < rows);
  }
  return (s32) stream;
}

