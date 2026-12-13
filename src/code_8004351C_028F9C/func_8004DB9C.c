#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
extern f64 gGlyphAdvanceDivisor;
extern f64 gGlyphAdvanceDivisorAlt;
extern u8 D_80095940[];
extern char D_80095980[];
extern char D_800959A8[];
extern char D_800959F8[];
extern char D_80095A5C[];
extern char D_80095ABC[];
extern char D_80095B1C[];
extern char D_80095B7C[];
extern char gFontMaps[];
/* Returns the advance width of one printable ASCII character in the given font style (-1 outside 0x20..0x7E, 3 for an unknown style). */ s32 func_8004DB9C(s32 charCode, s32 fontStyle)
{
  s32 styleIdx;
  s32 advance;
  s32 advanceAlt;
  u8 entry0;
  u8 entry1;
  u8 entry2;
  u8 entry3;
  void *glyphInfo;
  u32 charOffset;
  u32 charIdx;
  u32 tableIdx;
  do { charIdx = charCode; } while (0);
  glyphInfo = ((fontStyle & 0xFF) << 5) + gFontMaps;
  charOffset = (u32) ((charCode - 0x20) & 0xFF);
  if (charOffset >= 0x5FU)
  {
    return -1;
  }
  charIdx -= 0x20;
  if (!(fontStyle & 0xFF))
  {
    tableIdx = charIdx & 0xFF;
    entry0 = *(D_80095A5C + tableIdx);
    if ((entry0 & 0xFF) == 0xFF)
    {
      do
      {
        advance = ((s32) (((f64) (((s32) (((*((u8 *) (((char *) glyphInfo) + 2))) + 0xC) << 0x18)) >> 0x17)) / gGlyphAdvanceDivisor)) << 0x18;
      }
      while (0);
    }
    else
    {
      { s32 t = ((s32) (((f64) (((s32) (((*(D_80095940 + (entry0 & 0xFF))) + (*((u8 *) (((char *) glyphInfo) + 2)))) << 0x18)) >> 0x17)) / gGlyphAdvanceDivisorAlt));
      advance = t << 0x18; }
    }
    goto block_26;
  }
  styleIdx = fontStyle & 0xFF;
  if (styleIdx == 1)
  {
    tableIdx = charIdx & 0xFF;
    entry1 = *(D_80095ABC + tableIdx);
    if ((entry1 & 0xFF) == 0xFF)
    {
      advance = ((*((u8 *) (((char *) glyphInfo) + 2))) + 8) << 0x18;
      goto block_26;
    }
    else
    {
      advance = *(D_800959A8 + (entry1 & 0xFF));
      styleIdx = (*((u8 *) (((char *) glyphInfo) + 2)));
      advance = (advance + styleIdx) << 0x18;
      goto block_26;
    }
  }
  if (styleIdx == 2)
  {
    tableIdx = charIdx & 0xFF;
    entry2 = *(D_80095B1C + tableIdx);
    if ((entry2 & 0xFF) == 0xFF)
    {
      advance = ((*((u8 *) (((char *) glyphInfo) + 2))) + 9) << 0x18;
      goto block_26;
    }
    else
    {
      advance = *(D_80095980 + (entry2 & 0xFF));
      styleIdx = (*((u8 *) (((char *) glyphInfo) + 2)));
      advance = (advance + styleIdx) << 0x18;
      goto block_26;
    }
  }
  if ((fontStyle & 0xFF) != 3) {
        return 3;
    }
entry3 = *(D_80095B7C + (charIdx & 0xFF));
if ((entry3 & 0xFF) == 0xFF)
{
  advance = ((*((u8 *) (((char *) glyphInfo) + 2))) + 4) << 0x18;
}
else
{
  advance = *(D_800959F8 + (entry3 & 0xFF));
      styleIdx = (*((u8 *) (((char *) glyphInfo) + 2)));
      advance = (advance + styleIdx) << 0x18;
}
block_26:
return advance >> 0x18;
}

