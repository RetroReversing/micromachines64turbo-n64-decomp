#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern char D_2059250[];
extern char D_2059DB0[];
extern char spritePaletteTable[];
extern struct 
{
  void *block;
} gfxCursor;
extern u8 blinkLevel;
extern char racerRankOrder[];
typedef struct 
{
  s16 f0;
  u8 pad[622];
} Slot_802082DE;
extern Slot_802082DE D_802082DE[];
inline static int inline_fn(s32 arg0, int arg1)
{
  return (arg0 + 0x38) * arg1;
}

/* Draws the race rank list: a header texture rect, then one row per racer in rank order, each with a palette-tinted badge and a text rect. */ void func_80064668(s32 arg0, s32 arg1)
{
  s16 rowX = 0x22;
  s16 rowY = 0x26;
  s32 rowScratch;
  s32 rectCmd;
  s32 __repair_var_t0_1;
  s32 rowIndex;
  s32 racerCount;
  void *gfxPtrA1;
  u8 racerCountByte;
  u32 racerCountWide;
  void *gfxPtrA0;
  void *gfxPtrV0;
  void *gfxPtrV2;
  void *gfxPtrV3;
  void *gfxPtrV4;
  void *gfxPtrV5;
  void *gfxPtrV6;
  void *gfxPtr1;
  void *gfxPtr11;
  void *gfxPtr12;
  void *gfxPtr13;
  void *gfxPtr14;
  void *gfxPtr15;
  void *gfxPtr16;
  void *gfxPtr17;
  void *gfxPtr18;
  void *gfxPtr19;
  void *gfxPtr20;
  void *gfxPtr21;
  void *gfxPtr22;
  void *gfxPtr23;
  void *gfxPtr24;
  void *gfxPtr25;
  void *gfxPtr26;
  void *gfxPtr2;
  void *gfxPtr3;
  void *gfxPtr4;
  void *gfxPtr5;
  void *gfxPtr6;
  void *gfxPtr7;
  void *gfxPtr8;
  void *gfxPtr9;
  gfxPtr1 = gfxCursor.block;
  gfxCursor.block = gfxPtr1 + 8;
  *((s32 *) (((s8 *) gfxPtr1) + 0)) = 0xE7000000;
  *((s32 *) (((s8 *) gfxPtr1) + 4)) = 0;
  gfxPtr2 = gfxCursor.block;
  rowY = 0x26;
  gfxCursor.block = gfxPtr2 + 8;
  *((s32 *) (((s8 *) gfxPtr2) + 0)) = 0xBA000E02;
  *((s32 *) (((s8 *) gfxPtr2) + 4)) = 0;
  gfxPtr3 = gfxCursor.block;
  gfxCursor.block = gfxPtr3 + 8;
  *((s32 *) (((s8 *) gfxPtr3) + 0)) = 0xFCFFB3FF;
  *((s32 *) (((s8 *) gfxPtr3) + 4)) = 0xFF65FEFF;
  rowScratch = (u32) gfxCursor.block;
  gfxCursor.block = ((void *) rowScratch) + 8;
  *((s32 *) (((s8 *) ((void *) rowScratch)) + 0)) = 0xFA000000;
  *((s32 *) (((s8 *) ((void *) rowScratch)) + 4)) = (s32) (blinkLevel | 0x96FF9600);
  gfxPtr4 = gfxCursor.block;
  gfxCursor.block = gfxPtr4 + 8;
  *((s32 *) (((s8 *) gfxPtr4) + 0)) = 0xFD900000;
  *((s32 **) (((s8 *) gfxPtr4) + 4)) = D_2059250;
  gfxPtr5 = gfxCursor.block;
  gfxCursor.block = gfxPtr5 + 8;
  *((s32 *) (((s8 *) gfxPtr5) + 0)) = 0xF5900000;
  *((s32 *) (((s8 *) gfxPtr5) + 4)) = 0x07080200;
  gfxPtr6 = gfxCursor.block;
  gfxCursor.block = gfxPtr6 + 8;
  *((s32 *) (((s8 *) gfxPtr6) + 0)) = 0xE6000000;
  *((s32 *) (((s8 *) gfxPtr6) + 4)) = 0;
  gfxPtr7 = gfxCursor.block;
  gfxCursor.block = gfxPtr7 + 8;
  *((s32 *) (((s8 *) gfxPtr7) + 0)) = 0xF3000000;
  *((s32 *) (((s8 *) gfxPtr7) + 4)) = 0x0709F400;
  gfxPtrV0 = gfxCursor.block;
  gfxCursor.block = gfxPtrV0 + 8;
  *((s32 *) (((s8 *) gfxPtrV0) + 0)) = 0xE7000000;
  *((s32 *) (((s8 *) gfxPtrV0) + 4)) = 0;
  gfxPtr8 = gfxCursor.block;
  gfxCursor.block = gfxPtr8 + 8;
  *((s32 *) (((s8 *) gfxPtr8) + 0)) = 0xF5800400;
  *((s32 *) (((s8 *) gfxPtr8) + 4)) = 0x80200;
  gfxPtr9 = gfxCursor.block;
  gfxCursor.block = gfxPtr9 + 8;
  *((s32 *) (((s8 *) gfxPtr9) + 0)) = 0xF2000000;
  *((s32 *) (((s8 *) gfxPtr9) + 4)) = 0x7C04C;
  gfxPtrV2 = gfxCursor.block;
  gfxCursor.block = gfxPtrV2 + 8;
  *((s32 *) (((s8 *) gfxPtrV2) + 0)) = 0xE7000000;
  *((s32 *) (((s8 *) gfxPtrV2) + 4)) = 0;
  rectCmd = (u32) gfxCursor.block;
  gfxCursor.block = ((void *) rectCmd) + 8;
  {
    u32 xl = 59 << 2;
    u32 w0;
    u32 xbits;
    xbits = (xl & 0xFFF) << 12;
    __repair_var_t0_1 = arg1 & 0xFF; rowScratch = __repair_var_t0_1 * 0xE;
    if (((s32) xl) < 0)
    {
      xl = 0;
    }
    w0 = (inline_fn(rowScratch, 4) & 0xFFF) | 0xE4000000;
    *((s32 *) (((s8 *) ((void *) rectCmd)) + 0)) = w0 | ((xl & 0xFFF) << 12);
  }
  {
    u32 x = 27 << 2;
    if (((s32) x) < 0)
    {
      x = 0;
    }
    *((s32 *) (((s8 *) ((void *) rectCmd)) + 4)) = ((x & 0xFFF) << 12) | (((rowScratch + 0x24) * 4) & 0xFFF);
  }
  gfxPtr11 = gfxCursor.block;
  gfxCursor.block = gfxPtr11 + 8;
  *((s32 *) (((s8 *) gfxPtr11) + 0)) = 0xB4000000;
  *((s32 *) (((s8 *) gfxPtr11) + 4)) = 0;
  gfxPtr12 = gfxCursor.block;
  gfxCursor.block = gfxPtr12 + 8;
  *((s32 *) (((s8 *) gfxPtr12) + 0)) = 0xB3000000;
  *((s32 *) (((s8 *) gfxPtr12) + 4)) = 0x04000400;
  gfxPtrV3 = gfxCursor.block;
  gfxCursor.block = gfxPtrV3 + 8;
  *((s32 *) (((s8 *) gfxPtrV3) + 0)) = 0xE7000000;
  *((s32 *) (((s8 *) gfxPtrV3) + 4)) = 0;
  gfxPtr13 = gfxCursor.block;
  gfxCursor.block = gfxPtr13 + 8;
  *((s32 *) (((s8 *) gfxPtr13) + 0)) = 0xBA000E02;
  *((s32 *) (((s8 *) gfxPtr13) + 4)) = 0x8000;
  gfxPtr14 = gfxCursor.block;
  gfxCursor.block = gfxPtr14 + 8;
  *((s32 *) (((s8 *) gfxPtr14) + 0)) = 0xFCFFFFFF;
  *((s32 *) (((s8 *) gfxPtr14) + 4)) = 0xFFFCF279;
  gfxPtrV4 = gfxCursor.block;
  gfxCursor.block = gfxPtrV4 + 8;
  *((s32 *) (((s8 *) gfxPtrV4) + 0)) = 0xE7000000;
  *((s32 *) (((s8 *) gfxPtrV4) + 4)) = 0;
  gfxPtr15 = gfxCursor.block;
  gfxCursor.block = gfxPtr15 + 8;
  *((s32 *) (((s8 *) gfxPtr15) + 0)) = 0xFD500000;
  *((s32 **) (((s8 *) gfxPtr15) + 4)) = D_2059DB0;
  gfxPtr16 = gfxCursor.block;
  gfxCursor.block = gfxPtr16 + 8;
  *((s32 *) (((s8 *) gfxPtr16) + 0)) = 0xF5500000;
  *((s32 *) (((s8 *) gfxPtr16) + 4)) = 0x07080200;
  gfxPtrV5 = gfxCursor.block;
  gfxCursor.block = gfxPtrV5 + 8;
  *((s32 *) (((s8 *) gfxPtrV5) + 0)) = 0xE6000000;
  *((s32 *) (((s8 *) gfxPtrV5) + 4)) = 0;
  gfxPtr17 = gfxCursor.block;
  gfxCursor.block = gfxPtr17 + 8;
  *((s32 *) (((s8 *) gfxPtr17) + 0)) = 0xF3000000;
  *((s32 *) (((s8 *) gfxPtr17) + 4)) = 0x0703F800;
  gfxPtrV6 = gfxCursor.block;
  gfxCursor.block = gfxPtrV6 + 8;
  *((s32 *) (((s8 *) gfxPtrV6) + 0)) = 0xE7000000;
  *((s32 *) (((s8 *) gfxPtrV6) + 4)) = 0;
  gfxPtr18 = gfxCursor.block;
  gfxCursor.block = gfxPtr18 + 8;
  *((s32 *) (((s8 *) gfxPtr18) + 0)) = 0xF5400200;
  *((s32 *) (((s8 *) gfxPtr18) + 4)) = 0x80200;
  gfxPtr19 = gfxCursor.block;
  gfxCursor.block = gfxPtr19 + 8;
  *((s32 *) (((s8 *) gfxPtr19) + 0)) = 0xF2000000;
  *((s32 *) (((s8 *) gfxPtr19) + 4)) = 0x3C03C;
  rowIndex = 0;
  arg0 &= 0xFF;
  racerCountByte = arg0;
  racerCountWide = arg0;
  if (racerCountByte != 0)
  {
    do
    {
      gfxPtrA0 = gfxCursor.block;
      gfxCursor.block = gfxPtrA0 + 8;
      *((s32 *) (((s8 *) gfxPtrA0) + 0)) = 0xFD100000;
      {
        s32 offset;
        do
        {
          racerCount = racerCountWide; offset = (rowIndex & 0xFF) + 1;
        }
        while (0);
        *((s32 **) (((s8 *) gfxPtrA0) + 4)) = (void *) ((D_802082DE[*(racerRankOrder + (racerCount - offset))].f0 << 5) + spritePaletteTable);
      }
      gfxPtr20 = gfxCursor.block;
      gfxCursor.block = gfxPtr20 + 8;
      *((s32 *) (((s8 *) gfxPtr20) + 0)) = 0xE8000000;
      *((s32 *) (((s8 *) gfxPtr20) + 4)) = 0;
      gfxPtr21 = gfxCursor.block;
      gfxCursor.block = gfxPtr21 + 8;
      *((s32 *) (((s8 *) gfxPtr21) + 0)) = 0xF5000100;
      *((s32 *) (((s8 *) gfxPtr21) + 4)) = 0x07000000;
      do
      {
        gfxPtr22 = gfxCursor.block;
        gfxCursor.block = gfxPtr22 + 8;
        *((s32 *) (((s8 *) gfxPtr22) + 0)) = 0xE6000000;
        *((s32 *) (((s8 *) gfxPtr22) + 4)) = 0;
        gfxPtr23 = gfxCursor.block;
        gfxCursor.block = gfxPtr23 + 8;
        *((s32 *) (((s8 *) gfxPtr23) + 0)) = 0xF0000000;
        *((s32 *) (((s8 *) gfxPtr23) + 4)) = 0x0703C000;
        gfxPtr24 = gfxCursor.block;
        gfxCursor.block = gfxPtr24 + 8;
      }
      while (0);
      *((s32 *) (((s8 *) gfxPtr24) + 0)) = 0xE7000000;
      *((s32 *) (((s8 *) gfxPtr24) + 4)) = 0;
      do { do {
      gfxPtrA1 = gfxCursor.block;
      gfxCursor.block = gfxPtrA1 + 8;
      *((s32 *) (((s8 *) gfxPtrA1) + 0)) = (s32) ((0xE4000000 | ((rowX + 0x10) << 0xE)) | (((rowY + 0x10) * 4) & 0xFFF));
      *((s32 *) (((s8 *) gfxPtrA1) + 4)) = (s32) ((rowX << 0xE) | ((rowY * 4) & 0xFFF));
      } while (0); } while (0);
      gfxPtr25 = gfxCursor.block;
      gfxCursor.block = gfxPtr25 + 8;
      *((s32 *) (((s8 *) gfxPtr25) + 0)) = 0xB4000000;
      *((s32 *) (((s8 *) gfxPtr25) + 4)) = 0;
      gfxPtr26 = gfxCursor.block;
      gfxCursor.block = gfxPtr26 + 8;
      gfxCursor.block = gfxPtr26 + 8;
      *((s32 *) (((s8 *) gfxPtr26) + 0)) = 0xB3000000;
      *((s32 *) (((s8 *) gfxPtr26) + 4)) = 0x04000400;
      rowY += 0xE;
      rowIndex += 1;
    }
    while (((u32) (rowIndex & 0xFF)) < ((u32) (racerCountWide = racerCount)));
  }
}


