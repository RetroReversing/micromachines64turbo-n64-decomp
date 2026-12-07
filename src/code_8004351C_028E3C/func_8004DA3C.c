#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern u8 gTextFontIndex[];
extern u8 gFontMaps[];
s32 getTextGlyphIndex(s32, s32);

static inline int glyphAdvanceWidth(u8 *fontMap, s32 glyphIndex)
{
  return fontMap[2] + ((u8 *) (*((s32 *) (fontMap + 0x10))))[glyphIndex];
}

/* Returns the x offset that centers character charIdx of a text entry: half its glyph width, scaled by scaleSign and divided by widthDivisor. */
s16 func_8004DA3C(u16 entryIndex, s32 charIdx, u8 widthDivisor, s8 scaleSign)
{
  u8 *fontMap;
  s32 glyphIndex;
  s32 charWidth;
  s32 signShifted;

  fontMap = gFontMaps + (gTextFontIndex[entryIndex * 0x34] << 5);
  glyphIndex = getTextGlyphIndex(entryIndex, (charIdx + 1) & 0xFF);
  if ((glyphIndex & 0xFF) == 0xFF) {
    charWidth = ((fontMap[2] + fontMap[3]) * 2) / (widthDivisor & 0xFF);
    signShifted = scaleSign << 24;
  } else {
    charWidth = (glyphAdvanceWidth(fontMap, glyphIndex & 0xFF) * 2) / (widthDivisor & 0xFF);
    signShifted = scaleSign << 24;
  }
  charWidth = charWidth * (signShifted >> 24);
  return (s16) (-(((s16) charWidth) / 2));
}
