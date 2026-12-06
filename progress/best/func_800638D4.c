#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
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
inline static int inline_fn(int arg0)
{
  return arg0 | 0x7C000;
}

inline static int inline_fn2()
{
  return 4;
}

void func_800638D4(s32 arg0, u8 arg1, u8 arg2, u8 arg3)
{
  s32 key;
  s16 var_14 = 0x14;
  u8 sp1F;
  s32 var_a1;
  void *temp_a0;
  void *temp_v0;
  void *temp_v0_10;
  void *temp_v0_11;
  void *temp_v0_12;
  void *temp_v0_13;
  void *temp_v0_14;
  void *temp_v0_15;
  void *temp_v0_16;
  void *temp_v0_17;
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
  void *temp_v1_21;
  void *temp_v1_22;
  void *temp_v1_23;
  void *temp_v1_24;
  void *temp_v1_25;
  void *temp_v1_26;
  void *temp_v1_28;
  void *temp_v1_29;
  void *temp_v1_2;
  void *temp_v1_30;
  void *temp_v1_31;
  void *temp_v1_32;
  void *temp_v1_33;
  void *temp_v1_3;
  void *temp_v1_4;
  void *temp_v1_5;
  void *temp_v1_6;
  void *temp_v1_7;
  void *temp_v1_8;
  void *temp_v1_9;
  var_a1 = arg0;
  do
  {
    sp1F = arg3;
  }
  while (0);
  temp_v1 = gfxCursor[0];
  gfxCursor[0] = temp_v1 + 8;
  *((s32 *) (((char *) temp_v1) + 0)) = 0xFD100000;
  *((s32 **) (((char *) temp_v1) + inline_fn2())) = &D_20594B0;
  temp_v1_2 = gfxCursor[0];
  gfxCursor[0] = temp_v1_2 + 8;
  *((s32 *) (((char *) temp_v1_2) + 0)) = 0xE8000000;
  *((s32 *) (((char *) temp_v1_2) + inline_fn2())) = 0;
  temp_v1_3 = gfxCursor[0];
  gfxCursor[0] = temp_v1_3 + 8;
  *((s32 *) (((char *) temp_v1_3) + 0)) = 0xF5000100;
  *((s32 *) (((char *) temp_v1_3) + inline_fn2())) = 0x07000000;
  temp_v1_4 = gfxCursor[0];
  gfxCursor[0] = temp_v1_4 + 8;
  *((s32 *) (((char *) temp_v1_4) + 0)) = 0xE6000000;
  *((s32 *) (((char *) temp_v1_4) + 4)) = 0;
  temp_v1_5 = gfxCursor[0];
  gfxCursor[0] = temp_v1_5 + 8;
  *((s32 *) (((char *) temp_v1_5) + 0)) = 0xF0000000;
  *((s32 *) (((char *) temp_v1_5) + inline_fn2())) = 0x0703C000;
  temp_v1_6 = gfxCursor[0];
  gfxCursor[0] = temp_v1_6 + 8;
  *((s32 *) (((char *) temp_v1_6) + 0)) = 0xE7000000;
  *((s32 *) (((char *) temp_v1_6) + 4)) = 0;
  temp_v1_7 = gfxCursor[0];
  gfxCursor[0] = temp_v1_7 + 8;
  *((s32 *) (((char *) temp_v1_7) + 0)) = 0xFD500000;
  *((s32 **) (((char *) temp_v1_7) + 4)) = &D_2059390;
  temp_v1_8 = gfxCursor[0];
  gfxCursor[0] = temp_v1_8 + 8;
  *((s32 *) (((char *) temp_v1_8) + 0)) = 0xF5500000;
  *((s32 *) (((char *) temp_v1_8) + inline_fn2())) = 0x07080200;
  temp_v0 = gfxCursor[0];
  gfxCursor[0] = temp_v0 + 8;
  *((s32 *) (((char *) temp_v0) + 0)) = 0xE6000000;
  *((s32 *) (((char *) temp_v0) + inline_fn2())) = 0;
  temp_v1_9 = gfxCursor[0];
  gfxCursor[0] = temp_v1_9 + 8;
  *((s32 *) (((char *) temp_v1_9) + 0)) = 0xF3000000;
  *((s32 *) (((char *) temp_v1_9) + 4)) = 0x0708F400;
  temp_v0_2 = gfxCursor[0];
  gfxCursor[0] = temp_v0_2 + 8;
  *((s32 *) (((char *) temp_v0_2) + 0)) = 0xE7000000;
  *((s32 *) (((char *) temp_v0_2) + 4)) = 0;
  temp_v1_10 = gfxCursor[0];
  gfxCursor[0] = temp_v1_10 + 8;
  *((s32 *) (((char *) temp_v1_10) + 0)) = 0xF5400400;
  *((s32 *) (((char *) temp_v1_10) + 4)) = 0x80200;
  temp_v1_11 = gfxCursor[0];
  gfxCursor[0] = temp_v1_11 + 8;
  *((s32 *) (((char *) temp_v1_11) + 0)) = 0xF2000000;
  *((s32 *) (((char *) temp_v1_11) + inline_fn2())) = 0x7C044;
  temp_v1_12 = gfxCursor[0];
  gfxCursor[0] = temp_v1_12 + 8;
  *((s32 *) (((char *) temp_v1_12) + 0)) = 0xE40D00A0;
  *((s32 *) (((char *) temp_v1_12) + inline_fn2())) = 0x50060;
  temp_v1_13 = gfxCursor[0];
  gfxCursor[0] = temp_v1_13 + 8;
  *((s32 *) (((char *) temp_v1_13) + 0)) = 0xB4000000;
  *((s32 *) (((char *) temp_v1_13) + inline_fn2())) = 0x03E00220;
  temp_v1_14 = gfxCursor[0];
  gfxCursor[0] = temp_v1_14 + 8;
  *((s32 *) (((char *) temp_v1_14) + 0)) = 0xB3000000;
  *((s32 *) (((char *) temp_v1_14) + 4)) = 0xFC00FC00;
  drawIndexedSprite(0x20, 0x19, var_a1 & 0xFF);
  temp_v0_3 = gfxCursor[0];
  gfxCursor[0] = temp_v0_3 + 8;
  *((s32 *) (((char *) temp_v0_3) + 0)) = 0xE7000000;
  *((s32 *) (((char *) temp_v0_3) + inline_fn2())) = 0;
  temp_v1_15 = gfxCursor[0];
  gfxCursor[0] = temp_v1_15 + 8;
  *((s32 *) (((char *) temp_v1_15) + 0)) = 0xFD100000;
  *((s32 **) (((char *) temp_v1_15) + 4)) = &D_2059D90;
  temp_v0_4 = gfxCursor[0];
  gfxCursor[0] = temp_v0_4 + 8;
  *((s32 *) (((char *) temp_v0_4) + 0)) = 0xE8000000;
  *((s32 *) (((char *) temp_v0_4) + 4)) = 0;
  temp_v0_5 = gfxCursor[0];
  gfxCursor[0] = temp_v0_5 + 8;
  *((s32 *) (((char *) temp_v0_5) + 0)) = 0xF5000100;
  *((s32 *) (((char *) temp_v0_5) + 4)) = 0x07000000;
  temp_v0_6 = gfxCursor[0];
  gfxCursor[0] = temp_v0_6 + 8;
  *((s32 *) (((char *) temp_v0_6) + 0)) = 0xE6000000;
  *((s32 *) (((char *) temp_v0_6) + inline_fn2())) = 0;
  temp_v0_7 = gfxCursor[0];
  gfxCursor[0] = temp_v0_7 + 8;
  *((s32 *) (((char *) temp_v0_7) + 0)) = 0xF0000000;
  *((s32 *) (((char *) temp_v0_7) + inline_fn2())) = 0x0703C000;
  temp_v0_8 = gfxCursor[0];
  gfxCursor[0] = temp_v0_8 + 8;
  *((s32 *) (((char *) temp_v0_8) + 0)) = 0xE7000000;
  *((s32 *) (((char *) temp_v0_8) + inline_fn2())) = 0;
  temp_v1_16 = gfxCursor[0];
  gfxCursor[0] = temp_v1_16 + 8;
  *((s32 *) (((char *) temp_v1_16) + 0)) = 0xFD500000;
  *((s32 **) (((char *) temp_v1_16) + inline_fn2())) = &D_2059D10;
  temp_v0_9 = gfxCursor[0];
  gfxCursor[0] = temp_v0_9 + 8;
  *((s32 *) (((char *) temp_v0_9) + 0)) = 0xF5500000;
  *((s32 *) (((char *) temp_v0_9) + inline_fn2())) = 0x07080200;
  temp_v0_10 = gfxCursor[0];
  gfxCursor[0] = temp_v0_10 + 8;
  *((s32 *) (((char *) temp_v0_10) + 0)) = 0xE6000000;
  *((s32 *) (((char *) temp_v0_10) + inline_fn2())) = 0;
  temp_v1_17 = gfxCursor[0];
  gfxCursor[0] = temp_v1_17 + 8;
  *((s32 *) (((char *) temp_v1_17) + 0)) = 0xF3000000;
  *((s32 *) (((char *) temp_v1_17) + 4)) = 0x0703F800;
  temp_v0_11 = gfxCursor[0];
  gfxCursor[0] = temp_v0_11 + 8;
  *((s32 *) (((char *) temp_v0_11) + 0)) = 0xE7000000;
  *((s32 *) (((char *) temp_v0_11) + 4)) = 0;
  temp_v1_18 = gfxCursor[0];
  gfxCursor[0] = temp_v1_18 + 8;
  *((s32 *) (((char *) temp_v1_18) + 0)) = 0xF5400200;
  *((s32 *) (((char *) temp_v1_18) + 4)) = 0x80200;
  temp_v1_19 = gfxCursor[0];
  gfxCursor[0] = temp_v1_19 + 8;
  *((s32 *) (((char *) temp_v1_19) + 0)) = 0xF2000000;
  *((s32 *) (((char *) temp_v1_19) + 4)) = 0x3C03C;
  temp_v1_20 = gfxCursor[0];
  gfxCursor[0] = temp_v1_20 + 8;
  arg0 = 0xFA000000;
  *((s32 *) (((char *) temp_v1_20) + 0)) = arg0;
  *((s32 *) (((char *) temp_v1_20) + 4)) = 0x8FF;
  temp_v0_12 = gfxCursor[0];
  gfxCursor[0] = temp_v0_12 + 8;
  *((s32 *) (((char *) temp_v0_12) + 0)) = 0xE7000000;
  *((s32 *) (((char *) temp_v0_12) + inline_fn2())) = 0;
  temp_v1_21 = gfxCursor[0];
  gfxCursor[0] = temp_v1_21 + 8;
  *((s32 *) (((char *) temp_v1_21) + 0)) = (  {
    u32 b = 0xAC000;
    (((((arg2 & 0xFF) * 0x38) + 0x74) & 0xFFF) | ({ u32 op = 0xE4000000; op; })) | b;
  }
);
  *((s32 *) (((char *) temp_v1_21) + inline_fn2())) = 0x6C094;
  temp_v0_13 = gfxCursor[0];
  gfxCursor[0] = temp_v0_13 + 8;
  *((s32 *) (((char *) temp_v0_13) + 0)) = 0xB4000000;
  *((s32 *) (((char *) temp_v0_13) + 4)) = 0;
  temp_v1_22 = gfxCursor[0];
  gfxCursor[0] = temp_v1_22 + 8;
  *((s32 *) (((char *) temp_v1_22) + 0)) = 0xB3000000;
  *((s32 *) (((char *) temp_v1_22) + 4)) = 0x04000000;
  temp_v0_14 = gfxCursor[0];
  gfxCursor[0] = temp_v0_14 + 8;
  *((s32 *) (((char *) temp_v0_14) + 0)) = 0xE7000000;
  *((s32 *) (((char *) temp_v0_14) + inline_fn2())) = 0;
  temp_v1_23 = gfxCursor[0];
  gfxCursor[0] = temp_v1_23 + 8;
  *((s32 *) (((char *) temp_v1_23) + 0)) = 0xFA000000;
  *((s32 *) (((char *) temp_v1_23) + inline_fn2())) = 0xEBEBEBFF;
  temp_v1_24 = gfxCursor[0];
  gfxCursor[0] = temp_v1_24 + 8;
  *((s32 *) (((char *) temp_v1_24) + 0)) = 0xFCFFFFFF;
  *((s32 *) (((char *) temp_v1_24) + inline_fn2())) = 0xFFFDF6FB;
  if (D_8009328E == 0)
  {
    temp_v0_15 = gfxCursor[0];
    gfxCursor[0] = temp_v0_15 + 8;
    *((s32 *) (((char *) temp_v0_15) + 0)) = 0xE7000000;
    *((s32 *) (((char *) temp_v0_15) + 4)) = 0;
    var_a1 = 0;
    if (sp1F == 0)
    {
      {
        gRawWords(gfxCursor[0]++, (        {
          u32 _x = 0x7C000;
          u32 _y = (arg1 + 0x28) * inline_fn2();
          key = 0xE4000000;
          _y |= key;
          _y | _x;
        }
), 0x740A0);
        gRawWords(gfxCursor[0]++, 0xB4000000, 0);
        gRawWords(gfxCursor[0]++, 0xB3000000, 0x04000400);
      }
    }
    else
      if (arg1 != 0)
    {
      s16 var_19 = 0x19;
      key = arg1;
      do
      {
        temp_a0 = gfxCursor[0];
        gfxCursor[0] = temp_a0 + 8;
        {
          s32 arg0 = (var_a1 & 0xFF) * inline_fn2();
          *((s32 *) (((char *) temp_a0) + 0)) = (          {
            u32 _x = (var_14 + 0xB) << 0xE;
            u32 _y = (((var_19 + ((short) (arg0 + 0x12))) * 4) & 0xFFF) | 0xE4000000;
            _x | _y;
          }
);
          do
          {
            *((s32 *) (((char *) temp_a0) + inline_fn2())) = (((var_14 + 9) << 5) << 9) | (((var_19 + ((short) (arg0 + 0xF))) * 4) & 0xFFF);
          }
          while (0);
          temp_v1_28 = gfxCursor[0];
          gfxCursor[0] = temp_v1_28 + 8;
          *((s32 *) (((char *) temp_v1_28) + 0)) = 0xB4000000;
          *((s32 *) (((char *) temp_v1_28) + 4)) = 0;
        }
        while (0)
        {
          ;
        }

        temp_v1_29 = gfxCursor[0];
        gfxCursor[0] = temp_v1_29 + 8;
        *((s32 *) (((char *) temp_v1_29) + 0)) = 0xB3000000;
        var_a1 += 1;
        *((s32 *) (((char *) temp_v1_29) + 4)) = 0x04000400;
      }
      while (((u32) (var_a1 & 0xFF)) < key);
    }
  }
  temp_v1_30 = gfxCursor[0];
  gfxCursor[0] = temp_v1_30 + 8;
  *((s32 *) (((char *) temp_v1_30) + 0)) = 0xE7000000;
  *((s32 *) (((char *) temp_v1_30) + 4)) = 0;
  temp_v1_31 = gfxCursor[0];
  gfxCursor[0] = temp_v1_31 + 8;
  *((s32 *) (((char *) temp_v1_31) + 0)) = 0xFCFFB3FF;
  *((s32 *) (((char *) temp_v1_31) + 4)) = 0xFF64FE7F;
  temp_v1_32 = gfxCursor[0];
  gfxCursor[0] = temp_v1_32 + 8;
  *((s32 *) (((char *) temp_v1_32) + 0)) = 0xFA000000;
  *((s32 *) (((char *) temp_v1_32) + 4)) = -1;
  temp_v1_33 = gfxCursor[0];
  gfxCursor[0] = temp_v1_33 + 8;
  *((s32 *) (((char *) temp_v1_33) + 0)) = 0xB900031D;
  *((s32 *) (((char *) temp_v1_33) + 4)) = 0x504240;
  temp_v0_17 = gfxCursor[0];
  gfxCursor[0] = temp_v0_17 + 8;
  *((s32 *) (((char *) temp_v0_17) + 0)) = 0xE7000000;
  *((s32 *) (((char *) temp_v0_17) + inline_fn2())) = 0;
}

