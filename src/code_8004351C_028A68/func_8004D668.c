#include "decompdecomp_sync_504187d70e36a4da210d.h"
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

extern Slot_800B3C10 textEntries[];
extern SlotByte gTextLength[];
extern SlotByte gTextFontIndex[];
extern SlotByte gTextScaleMode[];
extern Map_800B8330 gFontMaps[];

/* Sums the on-screen pixel width of a text entry's characters using its font map, scaled by a per-entry divisor. */ s32 func_8004D668(s32 entryIndex, s32 defaultDivisor)
{
  u16 entryIdx;
  u16 charIdx;
  u16 widthDivisor;
  s32 totalWidth;
  s32 glyph;
  Map_800B8330 *fontMap;

  entryIdx = entryIndex;
  fontMap = &gFontMaps[gTextFontIndex[entryIdx].f0];
  widthDivisor = defaultDivisor;
  totalWidth = 0;

  switch (gTextScaleMode[entryIdx].f0)
  {
    case 0:
      widthDivisor = 4;
      break;
    case 1:
      widthDivisor = 2;
      break;
    case 2:
      widthDivisor = 1;
      break;
  }

  for (charIdx = 0; charIdx < gTextLength[entryIdx].f0; charIdx++)
  {
    glyph = textEntries[entryIdx].f0[charIdx];
    if ((u32)(glyph - 0x20) >= 0x5F)
    {
      glyph = 0x20;
    }
    glyph -= 0x20;
    glyph = fontMap->f14[glyph & 0xFF];
    if ((glyph & 0xFF) == 0xFF)
    {
      totalWidth += ((fontMap->f2 + fontMap->f3) * 2) / widthDivisor;
    }
    else
    {
      totalWidth += ((fontMap->f2 + fontMap->f10[glyph & 0xFF]) * 2) / widthDivisor;
    }
  }
  return totalWidth & 0xFFFF;
}

