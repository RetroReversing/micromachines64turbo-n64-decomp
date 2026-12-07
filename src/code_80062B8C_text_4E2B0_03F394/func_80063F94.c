#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
#ifndef gDPNoParam
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#endif
#ifndef gDPPipeSync
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#endif
s32 drawSpriteRect(s32 *, s32, s32, s32, s32);
s32 drawIndexedSprite(s32, s32, s32);
extern s32 D_2059390;
extern s32 D_20594B0;
extern s32 D_2059D10;
extern s32 D_2059D90;
extern u8 D_8009328E;
typedef union
{
  struct
  {
    unsigned int w0;
    unsigned int w1;
  } words;
  long long force_structure_alignment;
} Gfx;
extern Gfx *gfxCursor[];
typedef struct { s32 * v; } Field_s32;
static inline u32 packRect(u32 cmd,u32 x,s32 y) { return (((y*4)&0xFFF)|cmd)|x; }
static inline u32 packX(s32 x,s32 off) { return (x + off) << 14; }
#define packX(x, off) ((u32)((x) + (off)) << 14)

/* Appends the display-list commands that draw one race HUD slot: the icon sprite, then either a single highlight bar (arg3 == 0) or arg1 stacked entry bars, all at the slot's row. */
void func_80063F94(s32 iconIndex, u8 entryCount, s32 slotIndex, u8 listMode)
{
    int named_sum;
  s32 unksp36;
  u16 rowY16;
  s32 rowYFull;
  s32 temp_s0;
  s32 __repair_phase_temp_s0;
  void *temp_a0;
  void *temp_v0;
  void *temp_v0_10;
  void *temp_v0_11;
  void *temp_v0_12;
  void *temp_v0_2;
  void *temp_v0_3;
  void *temp_v0_4;
  void *temp_v0_5;
  void *temp_v0_6;
  void *temp_v0_7;
  void *temp_v0_8;
  void *temp_v0_9;
  void *temp_v1;
  void *temp_v1_10;
  void *temp_v1_11;
  void *temp_v1_12;
  void *temp_v1_13;
  void *temp_v1_14;
  void *temp_v1_15;
  void *temp_v1_16;
  void *temp_v1_17;
  void *temp_v1_18;
  void *temp_v1_19;
  void *temp_v1_20;
  void *temp_v1_22;
  void *temp_v1_23;
  void *temp_v1_24;
  void *temp_v1_25;
  void *temp_v1_26;
  void *temp_v1_27;
  void *temp_v1_2;
  void *temp_v1_3;
  void *temp_v1_4;
  void *temp_v1_5;
  void *temp_v1_6;
  void *temp_v1_7;
  void *temp_v1_8;
  void *temp_v1_9;
  do
  {
    __repair_phase_temp_s0 = (slotIndex & 0xFF) * 0xE;
  }
  while (0);
  rowYFull = __repair_phase_temp_s0 + 0x19;
  rowY16 = (u16)rowYFull;
  temp_v1 = gfxCursor[0];
  gfxCursor[0] = temp_v1 + 8;
  (((Field_s32 *) (((s8 *) temp_v1) + 0))->v) = 0xFD100000;
  (((Field_s32 *) (((s8 *) temp_v1) + 4))->v) = &D_20594B0;
  temp_v1_2 = gfxCursor[0];
  gfxCursor[0] = temp_v1_2 + 8;
  *((s32 *) (((s8 *) temp_v1_2) + 0)) = 0xE8000000;
  *((s32 *) (((s8 *) temp_v1_2) + 4)) = 0;
  temp_v1_3 = gfxCursor[0];
  gfxCursor[0] = temp_v1_3 + 8;
  *((s32 *) (((s8 *) temp_v1_3) + 0)) = 0xF5000100;
  *((s32 *) (((s8 *) temp_v1_3) + 4)) = 0x07000000;
  temp_v1_4 = gfxCursor[0];
  gfxCursor[0] = temp_v1_4 + 8;
  *((s32 *) (((s8 *) temp_v1_4) + 0)) = 0xE6000000;
  *((s32 *) (((s8 *) temp_v1_4) + 4)) = 0;
  temp_v1_5 = gfxCursor[0];
  gfxCursor[0] = temp_v1_5 + 8;
  *((s32 *) (((s8 *) temp_v1_5) + 0)) = 0xF0000000;
  *((s32 *) (((s8 *) temp_v1_5) + 4)) = 0x0703C000;
  temp_v1_6 = gfxCursor[0];
  gfxCursor[0] = temp_v1_6 + 8;
  *((s32 *) (((s8 *) temp_v1_6) + 0)) = 0xE7000000;
  *((s32 *) (((s8 *) temp_v1_6) + 4)) = 0;
  drawSpriteRect(&D_2059390, 0x20, __repair_phase_temp_s0 + 0x24, 0x20, 0x12);
  drawIndexedSprite(0x26, __repair_phase_temp_s0 + 0x29, iconIndex & 0xFF);
  temp_v1_7 = gfxCursor[0];
  gfxCursor[0] = temp_v1_7 + 8;
  *((s32 *) (((s8 *) temp_v1_7) + 0)) = 0xFD100000;
  *((s32 **) (((s8 *) temp_v1_7) + 4)) = &D_2059D90;
  temp_v0 = gfxCursor[0];
  gfxCursor[0] = temp_v0 + 8;
  *((s32 *) (((s8 *) temp_v0) + 0)) = 0xE8000000;
  *((s32 *) (((s8 *) temp_v0) + 4)) = 0;
  temp_v0_2 = gfxCursor[0];
  gfxCursor[0] = temp_v0_2 + 8;
  *((s32 *) (((s8 *) temp_v0_2) + 0)) = 0xF5000100;
  *((s32 *) (((s8 *) temp_v0_2) + 4)) = 0x07000000;
  temp_v0_3 = gfxCursor[0];
  gfxCursor[0] = temp_v0_3 + 8;
  *((s32 *) (((s8 *) temp_v0_3) + 0)) = 0xE6000000;
  *((s32 *) (((s8 *) temp_v0_3) + 4)) = 0;
  temp_v0_4 = gfxCursor[0];
  gfxCursor[0] = temp_v0_4 + 8;
  *((s32 *) (((s8 *) temp_v0_4) + 0)) = 0xF0000000;
  *((s32 *) (((s8 *) temp_v0_4) + 4)) = 0x0703C000;
  temp_v0_5 = gfxCursor[0];
  gfxCursor[0] = temp_v0_5 + 8;
  *((s32 *) (((s8 *) temp_v0_5) + 0)) = 0xE7000000;
  *((s32 *) (((s8 *) temp_v0_5) + 4)) = 0;
  temp_v1_8 = gfxCursor[0];
  gfxCursor[0] = temp_v1_8 + 8;
  *((s32 *) (((s8 *) temp_v1_8) + 0)) = 0xFD500000;
  *((s32 **) (((s8 *) temp_v1_8) + 4)) = &D_2059D10;
  temp_v1_9 = gfxCursor[0];
  gfxCursor[0] = temp_v1_9 + 8;
  *((s32 *) (((s8 *) temp_v1_9) + 0)) = 0xF5500000;
  *((s32 *) (((s8 *) temp_v1_9) + 4)) = 0x07080200;
  temp_v0_6 = gfxCursor[0];
  gfxCursor[0] = temp_v0_6 + 8;
  *((s32 *) (((s8 *) temp_v0_6) + 0)) = 0xE6000000;
  *((s32 *) (((s8 *) temp_v0_6) + 4)) = 0;
  temp_v1_10 = gfxCursor[0];
  gfxCursor[0] = temp_v1_10 + 8;
  *((s32 *) (((s8 *) temp_v1_10) + 0)) = 0xF3000000;
  *((s32 *) (((s8 *) temp_v1_10) + 4)) = 0x0703F800;
  temp_v0_7 = gfxCursor[0];
  gfxCursor[0] = temp_v0_7 + 8;
  *((s32 *) (((s8 *) temp_v0_7) + 0)) = 0xE7000000;
  *((s32 *) (((s8 *) temp_v0_7) + 4)) = 0;
  temp_v1_11 = gfxCursor[0];
  gfxCursor[0] = temp_v1_11 + 8;
  *((s32 *) (((s8 *) temp_v1_11) + 0)) = 0xF5400200;
  *((s32 *) (((s8 *) temp_v1_11) + 4)) = 0x80200;
  temp_v1_12 = gfxCursor[0];
  gfxCursor[0] = temp_v1_12 + 8;
  *((s32 *) (((s8 *) temp_v1_12) + 0)) = 0xF2000000;
  *((s32 *) (((s8 *) temp_v1_12) + 4)) = 0x3C03C;
  temp_v1_13 = gfxCursor[0];
  gfxCursor[0] = temp_v1_13 + 8;
  *((s32 *) (((s8 *) temp_v1_13) + 0)) = 0xFA000000;
  *((s32 *) (((s8 *) temp_v1_13) + 4)) = 0x8FF;
  temp_v0_8 = gfxCursor[0];
  gfxCursor[0] = temp_v0_8 + 8;
  *((s32 *) (((s8 *) temp_v0_8) + 0)) = 0xE7000000;
  *((s32 *) (((s8 *) temp_v0_8) + 4)) = 0;
  temp_v1_14 = gfxCursor[0];
  gfxCursor[0] = temp_v1_14 + 8;
  { u32 x = 0x10C000;
    s32 y = (((temp_s0 = (s16)rowY16) + 0x10) * 4) & 0xFFF;
    u32 cmd = 0xE4000000;
    *((s32 *) (((s8 *) temp_v1_14) + 0)) = (y | cmd) | x; }
  *((s32 *) (((s8 *) temp_v1_14) + 4)) = 0xCC0C4;
  temp_v1_15 = gfxCursor[0];
  gfxCursor[0] = temp_v1_15 + 8;
  *((s32 *) (((s8 *) temp_v1_15) + 0)) = 0xB4000000;
  *((s32 *) (((s8 *) temp_v1_15) + 4)) = 0;
  temp_v1_16 = gfxCursor[0];
  gfxCursor[0] = temp_v1_16 + 8;
  *((s32 *) (((s8 *) temp_v1_16) + 0)) = 0xB3000000;
  *((s32 *) (((s8 *) temp_v1_16) + 4)) = 0x04000000;
  temp_v0_9 = gfxCursor[0];
  gfxCursor[0] = temp_v0_9 + 8;
  *((s32 *) (((s8 *) temp_v0_9) + 0)) = 0xE7000000;
  *((s32 *) (((s8 *) temp_v0_9) + 4)) = 0;
  temp_v1_17 = gfxCursor[0];
  gfxCursor[0] = temp_v1_17 + 8;
  *((s32 *) (((s8 *) temp_v1_17) + 0)) = 0xFCFFFFFF;
  *((s32 *) (((s8 *) temp_v1_17) + 4)) = 0xFFFDF6FB;
  temp_v1_18 = gfxCursor[0];
  gfxCursor[0] = temp_v1_18 + 8;
  *((s32 *) (((s8 *) temp_v1_18) + 0)) = 0xFA000000;
  *((s32 *) (((s8 *) temp_v1_18) + 4)) = 0xEBEBEBFF;
  if (D_8009328E == 0)
  {
    gDPPipeSync(gfxCursor[0]++);
    { u8 i;
    if (listMode == 0)
    {
      Gfx *pkt = gfxCursor[0]++;
      u32 xhi = 0xDC000;
      u32 xlo;
      pkt->words.w0 = packRect(0xE4000000, xhi, temp_s0 + 0xB);
      xlo = 0xD4000;
      pkt->words.w1 = (((temp_s0 - (s16)(entryCount - 0xB)) * 4) & 0xFFF) | xlo;
      gRawWords(gfxCursor[0]++, 0xB4000000, 0);
      gRawWords(gfxCursor[0]++, 0xB3000000, 0x04000400);
    }
    else
    {
      s32 sp34;
      u8 left = 20;
      for (i = 0; i < entryCount; i++)
#define temp_s0 i
      {
        temp_a0 = gfxCursor[0];
        gfxCursor[0] = temp_a0 + 8;
        sp34 = (temp_s0 & 0xFF) * 4;
        { s32 off = sp34 - 0xB;
          u32 x = (left + 35) << 14;
          u32 y = ((((s16)rowY16 - off) * 4) & 0xFFF) | 0xE4000000;
          *((s32 *) (((s8 *) temp_a0) + 0)) = x | y; }
        { s32 off = sp34 - 8;
          *((s32 *) (((s8 *) temp_a0) + 4)) = ((left + 33) << 14) | ((((s16) rowY16 - off) * 4) & 0xFFF); }
        temp_v1_22 = gfxCursor[0];
        gfxCursor[0] = temp_v1_22 + 8;
        *((s32 *) (((s8 *) temp_v1_22) + 0)) = 0xB4000000;
        *((s32 *) (((s8 *) temp_v1_22) + 4)) = 0;
        temp_v1_23 = gfxCursor[0];
        gfxCursor[0] = temp_v1_23 + 8;
        *((s32 *) (((s8 *) temp_v1_23) + 0)) = 0xB3000000;
        *((s32 *) (((s8 *) temp_v1_23) + 4)) = 0x04000400;
      }

    }
  }
  }
#undef temp_s0
finish:
  temp_v1_24 = gfxCursor[0];
  gfxCursor[0] = temp_v1_24 + 8;
  *((s32 *) (((s8 *) temp_v1_24) + 0)) = 0xE7000000;
  *((s32 *) (((s8 *) temp_v1_24) + 4)) = 0;
  temp_v1_25 = gfxCursor[0];
  gfxCursor[0] = temp_v1_25 + 8;
  *((s32 *) (((s8 *) temp_v1_25) + 0)) = 0xFCFFB3FF;
  *((s32 *) (((s8 *) temp_v1_25) + 4)) = 0xFF64FE7F;
  temp_v1_26 = gfxCursor[0];
  gfxCursor[0] = temp_v1_26 + 8;
  *((s32 *) (((s8 *) temp_v1_26) + 0)) = 0xFA000000;
  *((s32 *) (((s8 *) temp_v1_26) + 4)) = -1;
  temp_v1_27 = gfxCursor[0];
  gfxCursor[0] = temp_v1_27 + 8;
  *((s32 *) (((s8 *) temp_v1_27) + 0)) = 0xB900031D;
  *((s32 *) (((s8 *) temp_v1_27) + 4)) = 0x504240;
  temp_v0_12 = gfxCursor[0];
  gfxCursor[0] = temp_v0_12 + 8;
  *((s32 *) (((s8 *) temp_v0_12) + 0)) = 0xE7000000;
  *((s32 *) (((s8 *) temp_v0_12) + 4)) = 0;
}

