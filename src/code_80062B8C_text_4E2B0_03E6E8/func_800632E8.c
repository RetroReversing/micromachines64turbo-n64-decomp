#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
#define PUSH(pp, a, b) do { Gfx2 *g_ = (*(pp))++; g_->w0 = (a); g_->w1 = (b); } while (0)
extern void *D_800AD1E4;
extern s32 D_205ABF0;
extern s32 D_205A6E0;
extern s32 D_205A6C0;
extern s32 D_2059F50;
extern s32 D_205BBA0;
extern s32 D_205B3A0;
extern s32 D_205B380;
extern s32 D_205AC10;
s32 func_800617F0(s32 *, s32, s32, s32, s32);
typedef struct 
{
  u32 w0;
  u32 w1;
} Gfx2;
void func_800632E8(s32 x, s16 y, s32 textureVariant)
{
  Gfx2 **displayList;
  Gfx2 **displayListForLastVariant;
  s32 *textureData;
  s32 drawX;
  s32 drawY;
  u32 xCopy = x;
  s16 yCopy = y;
  int variant = textureVariant & 0xFF;
  if (variant == 1)
  {
    goto c1;
  }
  if (variant < 2)
  {
    if (variant == 0)
    {
      goto c0;
    }
    return;
  }
  if (variant == 2)
  {
    goto c2;
  }
  if (variant == 3)
  {
    goto c3;
  }
  return;
  c0:
  drawX = xCopy << 16;

  displayList = (Gfx2 **) (&D_800AD1E4);
  PUSH(displayList, 0xFD100000, (u32) (&D_205A6C0));
  PUSH(displayList, 0xE8000000, 0);
  PUSH(displayList, 0xF5000100, 0x07000000);
  PUSH(displayList, 0xE6000000, 0);
  PUSH(displayList, 0xF0000000, 0x0703C000);
  PUSH(displayList, 0xE7000000, 0);
  drawY = yCopy << 16;
  textureData = &D_2059F50;
  func_800617F0(textureData, drawX >> 16, drawY >> 16, 0x70, 0x22);
  return;
  c1:
  displayList = (Gfx2 **) (&D_800AD1E4);
  PUSH(displayList, 0xFD100000, (u32) (&D_205ABF0));
  PUSH(displayList, 0xE8000000, 0);
  PUSH(displayList, 0xF5000100, 0x07000000);
  PUSH(displayList, 0xE6000000, 0);
  PUSH(displayList, 0xF0000000, 0x0703C000);
  PUSH(displayList, 0xE7000000, 0);
  func_800617F0(&D_205A6E0, (s16) xCopy, yCopy, 0x60, 0x1B);
  return;
  c2:
  displayList = (Gfx2 **) (&D_800AD1E4);
  PUSH(displayList, 0xFD100000, (u32) (&D_205BBA0));
  PUSH(displayList, 0xE8000000, 0);
  PUSH(displayList, 0xF5000100, 0x07000000);
  PUSH(displayList, 0xE6000000, 0);
  PUSH(displayList, 0xF0000000, 0x0703C000);
  PUSH(displayList, 0xE7000000, 0);
  func_800617F0(&D_205B3A0, (s16) xCopy, yCopy, 0x80, 0x20);
  return;
  c3:
  drawX = (x + xCopy - x) << 16;

  displayListForLastVariant = (Gfx2 **) (&D_800AD1E4);
  PUSH(displayListForLastVariant, 0xFD100000, (u32) (&D_205B380));
  PUSH(displayListForLastVariant, 0xE8000000, 0);
  PUSH(displayListForLastVariant, 0xF5000100, 0x07000000);
  PUSH(displayListForLastVariant, 0xE6000000, 0);
  PUSH(displayListForLastVariant, 0xF0000000, 0x0703C000);
  PUSH(displayListForLastVariant, 0xE7000000, 0);
  drawY = yCopy << 16;
  textureData = &D_205AC10;
  func_800617F0(textureData, drawX >> 16, drawY >> 16, 0x70, 0x22);
  return;
}

