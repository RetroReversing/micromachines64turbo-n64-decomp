#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
#define PUSH(pp, a, b) do { Gfx2 *g_ = (*(pp))++; g_->w0 = (a); g_->w1 = (b); } while (0)
extern void *gfxCursor;
extern s32 D_205ABF0;
extern s32 D_205A6E0;
extern s32 D_205A6C0;
extern s32 D_2059F50;
extern s32 D_205BBA0;
extern s32 D_205B3A0;
extern s32 D_205B380;
extern s32 D_205AC10;
s32 drawSpriteRect(s32 *, s32, s32, s32, s32);
typedef struct 
{
  u32 w0;
  u32 w1;
} Gfx2;
/* Draws one of four HUD sprite variants at (x, y): each case loads its texture and palette into the display list, then calls drawSpriteRect with that sprite's size. */ void drawTextureVariant(s32 x, s16 y, s32 textureVariant)
{
  Gfx2 **dlCursor;
  Gfx2 **dlCursorAlt;
  s32 *spriteData;
  s32 drawXFixed;
  s32 drawYFixed;
  u32 xPos = x;
  s16 yPos = y;
  int variantIndex = textureVariant & 0xFF;
  if (variantIndex == 1)
  {
    goto c1;
  }
  if (variantIndex < 2)
  {
    if (variantIndex == 0)
    {
      goto c0;
    }
    return;
  }
  if (variantIndex == 2)
  {
    goto c2;
  }
  if (variantIndex == 3)
  {
    goto c3;
  }
  return;
  c0:
  drawXFixed = xPos << 16;

  dlCursor = (Gfx2 **) (&gfxCursor);
  PUSH(dlCursor, 0xFD100000, (u32) (&D_205A6C0));
  PUSH(dlCursor, 0xE8000000, 0);
  PUSH(dlCursor, 0xF5000100, 0x07000000);
  PUSH(dlCursor, 0xE6000000, 0);
  PUSH(dlCursor, 0xF0000000, 0x0703C000);
  PUSH(dlCursor, 0xE7000000, 0);
  drawYFixed = yPos << 16;
  spriteData = &D_2059F50;
  drawSpriteRect(spriteData, drawXFixed >> 16, drawYFixed >> 16, 0x70, 0x22);
  return;
  c1:
  dlCursor = (Gfx2 **) (&gfxCursor);
  PUSH(dlCursor, 0xFD100000, (u32) (&D_205ABF0));
  PUSH(dlCursor, 0xE8000000, 0);
  PUSH(dlCursor, 0xF5000100, 0x07000000);
  PUSH(dlCursor, 0xE6000000, 0);
  PUSH(dlCursor, 0xF0000000, 0x0703C000);
  PUSH(dlCursor, 0xE7000000, 0);
  drawSpriteRect(&D_205A6E0, (s16) xPos, yPos, 0x60, 0x1B);
  return;
  c2:
  dlCursor = (Gfx2 **) (&gfxCursor);
  PUSH(dlCursor, 0xFD100000, (u32) (&D_205BBA0));
  PUSH(dlCursor, 0xE8000000, 0);
  PUSH(dlCursor, 0xF5000100, 0x07000000);
  PUSH(dlCursor, 0xE6000000, 0);
  PUSH(dlCursor, 0xF0000000, 0x0703C000);
  PUSH(dlCursor, 0xE7000000, 0);
  drawSpriteRect(&D_205B3A0, (s16) xPos, yPos, 0x80, 0x20);
  return;
  c3:
  drawXFixed = (x + xPos - x) << 16;

  dlCursorAlt = (Gfx2 **) (&gfxCursor);
  PUSH(dlCursorAlt, 0xFD100000, (u32) (&D_205B380));
  PUSH(dlCursorAlt, 0xE8000000, 0);
  PUSH(dlCursorAlt, 0xF5000100, 0x07000000);
  PUSH(dlCursorAlt, 0xE6000000, 0);
  PUSH(dlCursorAlt, 0xF0000000, 0x0703C000);
  PUSH(dlCursorAlt, 0xE7000000, 0);
  drawYFixed = yPos << 16;
  spriteData = &D_205AC10;
  drawSpriteRect(spriteData, drawXFixed >> 16, drawYFixed >> 16, 0x70, 0x22);
  return;
}

