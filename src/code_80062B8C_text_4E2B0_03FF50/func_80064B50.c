#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
extern char D_20594D0[];
extern char D_2059E50[];
extern u8 D_8009328E;
extern u8 D_80097444;
typedef union 
{
  struct 
  {
    unsigned int w0;
    unsigned int w1;
  } words;
  long long force_structure_alignment;
} Gfx;
extern struct 
{
  Gfx *block;
} D_800AD1E4;
extern s16 D_800BD342;
extern u8 D_800BD348;
extern s16 D_800BD3A0;
extern u8 D_802082DF;
extern u8 D_8020854F;


void func_80064B50(void)
{
  int late_zero;
  volatile u64 scratch[1];
  s16 var_t2;
  s32 var_a3;
  s32 var_t0;
  u8 var_t1;
  u8 var_t3;
  void *temp_a1;
  void *temp_a1_2;
  void *temp_t1;
  void *temp_v0;
  void *temp_v0_2;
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
  void *temp_v1_21;
  void *temp_v1_22;
  void *temp_v1_23;
  void *temp_v1_24;
  void *temp_v1_25;
  void *temp_v1_26;
  void *temp_v1_27;
  void *temp_v1_28;
  void *temp_v1_29;
  void *temp_v1_2;
  void *temp_v1_30;
  void *temp_v1_3;
  void *temp_v1_4;
  void *temp_v1_5;
  void *temp_v1_6;
  void *temp_v1_7;
  void *temp_v1_8;
  void *temp_v1_9;
  do { } while (0);
  var_t0 = 0;
  if (D_8009328E != 0)
  {
    var_t1 = 3;
    var_t3 = 4;
  }
  else
  {
    var_t1 = D_802082DF;
    var_t3 = D_8020854F;
  }
  temp_v1 = D_800AD1E4.block;
  D_800AD1E4.block = temp_v1 + 8;
  *((s32 *) (((s8 *) temp_v1) + 0)) = 0xFD500000;
  *((s32 **) (((s8 *) temp_v1) + 4)) = D_20594D0;
  temp_v1_2 = D_800AD1E4.block;
  D_800AD1E4.block = temp_v1_2 + 8;
  *((s32 *) (((s8 *) temp_v1_2) + 0)) = 0xF5500000;
  *((s32 *) (((s8 *) temp_v1_2) + 4)) = 0x07080200;
  temp_v1_3 = D_800AD1E4.block;
  D_800AD1E4.block = temp_v1_3 + 8;
  *((s32 *) (((s8 *) temp_v1_3) + 0)) = 0xE6000000;
  *((s32 *) (((s8 *) temp_v1_3) + 4)) = 0;
  temp_v1_4 = D_800AD1E4.block;
  D_800AD1E4.block = temp_v1_4 + 8;
  *((s32 *) (((s8 *) temp_v1_4) + 0)) = 0xF3000000;
  *((s32 *) (4 + ((s8 *) temp_v1_4))) = 0x0702F800;
  temp_v1_5 = D_800AD1E4.block;
  D_800AD1E4.block = temp_v1_5 + 8;
  *((s32 *) (((s8 *) temp_v1_5) + 0)) = 0xE7000000;
  *((s32 *) (((s8 *) temp_v1_5) + 4)) = 0;
  temp_v1_6 = D_800AD1E4.block;
  D_800AD1E4.block = temp_v1_6 + 8;
  *((s32 *) (((s8 *) temp_v1_6) + 0)) = 0xF5400200;
  *((s32 *) (((s8 *) temp_v1_6) + 4)) = 0x80200;
  temp_v1_7 = D_800AD1E4.block;
  D_800AD1E4.block = temp_v1_7 + 8;
  *((s32 *) (((s8 *) temp_v1_7) + 0)) = 0xF2000000;
  *((s32 *) (((s8 *) temp_v1_7) + 4)) = 0x3C02C;
  temp_a1 = D_800AD1E4.block;
  D_800AD1E4.block = temp_a1 + 8;
  *((s32 *) (((s8 *) temp_a1) + 0)) = 0xFD100000;
  *((s32 **) (((s8 *) temp_a1) + 4)) = (void *) ((var_t1 << 5) + D_2059E50);
  temp_v1_8 = D_800AD1E4.block;
  D_800AD1E4.block = temp_v1_8 + 8;
  *((s32 *) (((s8 *) temp_v1_8) + 0)) = 0xE8000000;
  *((s32 *) (((s8 *) temp_v1_8) + 4)) = 0;
  temp_v1_9 = D_800AD1E4.block;
  D_800AD1E4.block = temp_v1_9 + 8;
  *((s32 *) (((s8 *) temp_v1_9) + 0)) = 0xF5000100;
  *((s32 *) (((s8 *) temp_v1_9) + 4)) = 0x07000000;
  temp_v0 = D_800AD1E4.block;
  D_800AD1E4.block = temp_v0 + 8;
  *((s32 *) (((s8 *) temp_v0) + 0)) = 0xE6000000;
  *((s32 *) (((s8 *) temp_v0) + 4)) = 0;
  temp_v1_10 = D_800AD1E4.block;
  {
    void *__fence_temp_v1_10;
    {
      __fence_temp_v1_10 = temp_v1_10;
    }
    D_800AD1E4.block = __fence_temp_v1_10 + 8;
  }
  *((s32 *) (((s8 *) temp_v1_10) + 0)) = 0xF0000000;
  *((s32 *) (((s8 *) temp_v1_10) + 4)) = 0x0703C000;
  temp_v0_2 = D_800AD1E4.block;
  D_800AD1E4.block = temp_v0_2 + 8;
  *((s32 *) (((s8 *) temp_v0_2) + 0)) = 0xE7000000;
  *((s32 *) (((s8 *) temp_v0_2) + 4)) = 0;
  {
    var_t2 = 0x28;
 { var_a3 = 0; }
  }
  temp_t1 = (var_t3 << 5) + D_2059E50;
  do
  {
    {
      {
        {
          {
            if ((var_t0 & 0xFF) == ((int) (1)))
            {
              temp_v1_11 = D_800AD1E4.block;
              D_800AD1E4.block = temp_v1_11 + 8;
              *((s32 *) (((s8 *) temp_v1_11) + 0)) = 0xFD100000;
              *((s32 **) (((s8 *) temp_v1_11) + 4)) = (var_t3 << 5) + D_2059E50;
              temp_v1_12 = D_800AD1E4.block;
              D_800AD1E4.block = temp_v1_12 + 8;
              *((s32 *) (((s8 *) temp_v1_12) + 0)) = 0xE8000000;
              *((s32 *) (((s8 *) temp_v1_12) + 4)) = 0;
              temp_v1_13 = D_800AD1E4.block;
              D_800AD1E4.block = temp_v1_13 + 8;
              *((s32 *) (((s8 *) temp_v1_13) + 0)) = 0xF5000100;
              *((s32 *) (((s8 *) temp_v1_13) + 4)) = 0x07000000;
              temp_v1_14 = D_800AD1E4.block;
              D_800AD1E4.block = temp_v1_14 + 8;
              *((s32 *) (((s8 *) temp_v1_14) + 0)) = 0xE6000000;
              *((s32 *) (((s8 *) temp_v1_14) + 4)) = 0;
              temp_v1_15 = D_800AD1E4.block;
              D_800AD1E4.block = temp_v1_15 + 8;
              *((s32 *) (((s8 *) temp_v1_15) + 0)) = 0xF0000000;
              *((s32 *) (((s8 *) temp_v1_15) + 4)) = 0x0703C000;
              temp_v1_16 = D_800AD1E4.block;
              D_800AD1E4.block = temp_v1_16 + 8;
              *((s32 *) (((s8 *) temp_v1_16) + 0)) = 0xE7000000;
              *((s32 *) (((s8 *) temp_v1_16) + 4)) = 0;
              var_t0 = 0;
            }
          }
        }
      }
    }
    {
      {
        late_zero = 0;
        if (D_800BD342 > late_zero)
        {
          if (((var_a3 & 0xFF) + 1) == D_800BD348)
          {
            if (D_80097444 == 0)
            {
              D_800BD342 -= 1; D_80097444 = 0x14; var_t0 = 1;
            }
            else
              if (((u8) D_80097444) < 0xAU)
            {
              var_t0 = 1;
            }
            else
            {
              temp_v1_17 = D_800AD1E4.block; D_800AD1E4.block = temp_v1_17 + 8;
              *((s32 *) (((s8 *) temp_v1_17) + 0)) = 0xFD100000;
              *((s32 **) (((s8 *) temp_v1_17) + 4)) = (var_t3 << 5) + D_2059E50; temp_v1_18 = D_800AD1E4.block; D_800AD1E4.block = temp_v1_18 + 8;
              *((s32 *) (((s8 *) temp_v1_18) + 0)) = 0xE8000000;
              *((s32 *) (((s8 *) temp_v1_18) + 4)) = 0; temp_v1_19 = D_800AD1E4.block; D_800AD1E4.block = temp_v1_19 + 8;
              *((s32 *) (((s8 *) temp_v1_19) + 0)) = 0xF5000100;
              *((s32 *) (((s8 *) temp_v1_19) + 4)) = 0x07000000; temp_v1_20 = D_800AD1E4.block; D_800AD1E4.block = temp_v1_20 + 8;
              *((s32 *) (((s8 *) temp_v1_20) + 0)) = 0xE6000000;
              *((s32 *) (((s8 *) temp_v1_20) + 4)) = 0; temp_v1_21 = D_800AD1E4.block; D_800AD1E4.block = temp_v1_21 + 8;
              *((s32 *) (((s8 *) temp_v1_21) + 0)) = 0xF0000000;
              *((s32 *) (((s8 *) temp_v1_21) + 4)) = 0x0703C000; temp_v1_22 = D_800AD1E4.block; D_800AD1E4.block = temp_v1_22 + 8;
              *((s32 *) (((s8 *) temp_v1_22) + 0)) = 0xE7000000;
              *((s32 *) (((s8 *) ((void *) (((void *) (temp_v1_22))))) + 4)) = 0;
            }
            D_80097444 -= 1;
          }
        }
        else
          if ((var_a3 & 0xFF) == D_800BD3A0)
        {
          temp_v1_23 = D_800AD1E4.block; D_800AD1E4.block = temp_v1_23 + 8;
          *((s32 *) (((s8 *) temp_v1_23) + 0)) = 0xFD100000;
          *((s32 **) (((s8 *) temp_v1_23) + 4)) = (var_t3 << 5) + D_2059E50; temp_v1_24 = D_800AD1E4.block; D_800AD1E4.block = temp_v1_24 + 8;
          *((s32 *) (((s8 *) temp_v1_24) + 0)) = 0xE8000000;
          {
            *((s32 *) (((s8 *) temp_v1_24) + 4)) = 0; temp_v1_25 = D_800AD1E4.block; D_800AD1E4.block = temp_v1_25 + 8;
            *((s32 *) (((s8 *) temp_v1_25) + 0)) = 0xF5000100;
          }
          *((s32 *) (((s8 *) temp_v1_25) + 4)) = 0x07000000; temp_v1_26 = D_800AD1E4.block; D_800AD1E4.block = temp_v1_26 + 8;
          *((s32 *) (((s8 *) temp_v1_26) + 0)) = 0xE6000000;
          *((s32 *) (((s8 *) temp_v1_26) + 4)) = 0; temp_v1_27 = D_800AD1E4.block; D_800AD1E4.block = temp_v1_27 + 8;
          *((s32 *) (((s8 *) temp_v1_27) + 0)) = 0xF0000000;
          *((s32 *) (((s8 *) temp_v1_27) + 4)) = 0x0703C000; temp_v1_28 = D_800AD1E4.block; D_800AD1E4.block = temp_v1_28 + 8;
          *((s32 *) (((s8 *) temp_v1_28) + 0)) = 0xE7000000;
          *((s32 *) (((s8 *) temp_v1_28) + 4)) = 0;
        }
      }
      {
        u32 wide = (u32)var_t1; u32 z0=wide>>8;
        u32 var_v0 = 0xD0000U + z0;
        u32 var_v1 = 0x90000U + z0;
        Gfx *gfx = D_800AD1E4.block;
        D_800AD1E4.block = gfx + 1; gfx->words.w0 = (var_v0 | ((0xE4000000 | (((var_t2 + 0xC) * 4) & 0xFFF)) & ~0xD0000U)); late_zero = (var_t2 * 4); late_zero &= 0xFFF; { u32 lower=(u32)late_zero; late_zero=var_v1|lower; gfx->words.w1=late_zero; }
        gRawWords(D_800AD1E4.block++, 0xB4000000, 0);
        gRawWords(D_800AD1E4.block++, 0xB3000000, 0x04000400);
      }
    }
    var_a3 += 1;
    var_t2 += 0xE;
  }
  while (((u32) (var_a3 & 0xFF)) < 8U);
}

