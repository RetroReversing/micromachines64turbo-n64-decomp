#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
s32 setTextDrawParams(s32, s32, s32, s32, s32, s32, s32);
s32 addFormattedTextEntry(s32 *, s16, s32, s32, s32, s32, u32, s32, s32, s32);
s8 getGlyphWidth(u8, s32);
s32 stringLength(s32);
s32 getHudString(s16);
s32 emitTextureStripDisplayList(s32, s32, u32);
extern s32 D_8022E3D8;
extern u8 cameraOffsetIndex;
typedef struct 
{
  u16 f0;
  u8 pad[18];
} Slot_802468CC;
extern Slot_802468CC D_802468CC[];
inline static int inline_fn(unsigned short arg0)
{
  return arg0 & 0xFFFF;
}

/* Draws the race end title centered on screen: sums the glyph widths of the current title string, then draws its underline strip and the text. */ void func_80233F64_code_8022EED0(void)
{
  s16 centeredX;
  s32 titleText;
  s32 titleLength;
  unsigned short titleWidth;
  s32 charIndex;
  u32 titleWidthU;
  u16 stripX;
  titleWidth = 0;
  titleText = getHudString(D_802468CC[cameraOffsetIndex].f0);
  titleLength = stringLength(titleText);
  charIndex = 0;
  if ((titleLength & 0xFF))
  {
    do
    {
      titleWidth += getGlyphWidth(*((u8 *)titleText + (charIndex & 0xFF)), 1);
      charIndex += 1;
    }
    while ((charIndex & 0xFF) != (titleLength & 0xFF));
  }
  titleWidthU = inline_fn(titleWidth);
  centeredX = 0xA0 - (titleWidthU >> 1);
  stripX = inline_fn(centeredX);
  emitTextureStripDisplayList(stripX, 0xC6, titleWidthU);
  setTextDrawParams(1, 1, 0, 0, 0, 0, 0);
  addFormattedTextEntry(&D_8022E3D8, centeredX, 0xC8, 0, 0, 0, titleWidthU, (double) 0, 0, titleText);
}

