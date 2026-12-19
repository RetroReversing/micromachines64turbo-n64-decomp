#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 setTextDrawParams();
s32 addFormattedTextEntry(s32 *, s16, s16, f32, f32, f32, s32, s32, s32, u8 *);
s32 getGlyphWidth();
s32 measureTextLineWidth();
extern s32 D_800CDC28;
extern u16 gMenuWobbleTable[];
extern s16 textCenterX;
extern u8 D_80125430;
/* Draws one line of text centred on textCenterX, wobbling each glyph by gMenuWobbleTable and advancing textCenterX; glyphs are only emitted when doDraw is set. */ void func_800E6438(u8 *text, s16 charCount, u16 targetWidth, u8 wobbleOffset, u8 doDraw)
{
  u8 chr[2];
  s32 remWidth;
  s32 widthSlack;
  s32 glyphXBase;
  s32 glyphYBase;
  s32 oldCenterX;
  s32 glyphX;
  s32 glyphY;
  char wobbleIndex;
  s32 naturalWidth;
  s32 newCenterX;
  s32 wobble;
  u8 glyph;
  f32 zeroF;
    naturalWidth = measureTextLineWidth(text, charCount);
  oldCenterX = textCenterX;
  if (D_80125430)
  {
    s32 measuredW = (s16) naturalWidth;
    newCenterX = oldCenterX + ((measuredW + ((((s32) (targetWidth & 65535)) - measuredW) / 2)) / 2);
  }
  else
  {
    newCenterX = oldCenterX + 17;
  }
  textCenterX = newCenterX;
  D_80125430 = 0;
  {
    s32 expected = (u16) targetWidth;
    s32 measured = (s16) naturalWidth;
    widthSlack = expected - measured;
  }
  remWidth = naturalWidth;
  {
    s32 half = widthSlack / 2;
    glyphXBase = half - 148;
  }
  {
    s32 quarter = widthSlack / 4;
    s32 vertical = ((u16) textCenterX) - quarter;
    glyphXBase += 3; glyphYBase = vertical + 3;
  }
  remWidth = naturalWidth;
  if (((s16) charCount) > 0)
  {
    u8 wobbleBase = wobbleOffset;
    zeroF = 0.0f;
    do
    {
      s32 rowY;
      s32 halfGlyphH;
      glyph = text[((s16) charCount) - ((unsigned long long) 1)];
      wobbleIndex = (charCount + wobbleBase) - 1;
      {
        s32 nextRem = remWidth - ((s8) getGlyphWidth(glyph, 0));
        s32 baseX;
        remWidth = nextRem;
        baseX = glyphXBase + nextRem;
        wobble = gMenuWobbleTable[(s8) wobbleIndex];
        glyphX = baseX - wobble;
        rowY = glyphYBase - (((s16) nextRem) / 2);
        halfGlyphH = (((s16) wobble) / 2) - 32;
      }
      {
        
        if (1)
        {
        }
        glyphY = rowY + halfGlyphH;
        if (doDraw)
        {
          chr[0] = glyph;
          if (1)
          {
            chr[1] = 0;
          }
          setTextDrawParams(0, 0, 0, 0, 0, 0, 0);
          addFormattedTextEntry(&D_800CDC28, glyphX + 160, glyphY + 120, zeroF, zeroF, zeroF, 0, 0, 0, chr);
        }
      }
      --charCount;
    }
    while (((s16) charCount) > 0);
  }
}


