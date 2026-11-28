#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gDPNoParam
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#endif
#ifndef gDPPipeSync
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#endif
#ifndef gDPSetCombine
#define gDPSetCombine(pkt, muxs0, muxs1) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(0xFC, 24, 8) | _SHIFTL(muxs0, 0, 24); _g->words.w1 = (unsigned int)(muxs1); }
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
s32 func_800E0300(s32 *, s32 *, s16, s16);
extern u8 D_201BA60[];
extern s32 D_2020A60;
extern s32 D_2020A80;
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
extern s32 D_8010055C;
extern s32 D_80100584;
extern u8 D_8011EB7C;
extern u16 D_8011EB7E;
extern s16 D_8011EB82;
extern u8 D_8011EB84;
extern u16 D_8011EB86;
extern u8 D_80122525;
inline static void *inline_fn(void *arg0)
{
  return arg0 + 8;
}

inline static int inline_fn2()
{
  return D_8011EB7E * 0x10;
}

void func_800E05AC(void)
{
  s16 temp_v0_3;
  s16 var_s0_2;
  s16 var_s4;
  s32 temp_s0;
  s32 temp_v0_2;
  s32 temp_v0_4;
  s32 var_a0;
  s32 var_s0;
  
  void *temp_a1;
  void *temp_v0;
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
  void *temp_v1_2;
  void *temp_v1_3;
  void *temp_v1_4;
  void *temp_v1_5;
  void *temp_v1_6;
  void *temp_v1_7;
  void *temp_v1_8;
  void *temp_v1_9;
  int temp;
  u8 temp2;
  do { temp = D_8011EB86 + 0x14;
  var_s4 = temp;
  {
    Gfx *gfx;
    gfx = D_800AD1E4.block;
    gDPPipeSync(gfx++);
    gRawWords(gfx++, 0xB6000000, -1);
    gRawWords(gfx++, 0xB900031D, 0x504240);
    gRawWords(gfx++, 0xBB000001, 0x80008000);
    gRawWords(gfx++, 0xBA001301, 0);
    gRawWords(gfx++, 0xBA000C02, 0x2000);
    gRawWords(gfx++, 0xBA000E02, 0x8000);
    gDPSetCombine(gfx++, 0x119623, 0xFF2FFFFF);
    D_800AD1E4.block = gfx;
    gDPPipeSync(gfx++);
  }
  if (D_8011EB7C == 4)
  {
    temp_v0_4 = D_8011EB7E * 0xA;
    var_a0 = temp_v0_4;
    temp2 = inline_fn2();
  }
  else
  {
    var_a0 = 0xA0;
    temp2 = 0xFF;
  }
  if (D_8011EB7C == 5)
  {
    do
    {
      do
      {
        do
        {
          do
          {
            temp_v0_4 = inline_fn2();
          }
          while (0);
        }
        while (0);
      }
      while (0);
    }
    while (0);
  }
  else
  {
    temp_v0_4 = 0;
  }
  temp_v0_4 = temp_v0_4 & 0xFF;
  if (D_8011EB7C == 5)
  {
    temp_v1_9 = D_800AD1E4.block;
    D_800AD1E4.block = temp_v1_9 + 8;
    *((s32 *) (((s8 *) temp_v1_9) + 0)) = 0xFA000000;
    *((s32 *) (((s8 *) temp_v1_9) + 4)) = (s32) (temp_v0_4 | (~0xFF));
    temp_v0_2 = D_80122525 * 4;
    func_800E0300(*((s32 *) (((s8 *) (&D_8010055C)) + temp_v0_2)), *((s32 *) (((s8 *) (&D_80100584)) + temp_v0_2)), 0x82, 0x8C);
    temp_v1_10 = D_800AD1E4.block;
    D_800AD1E4.block = temp_v1_10 + 8;
    *((s32 *) (((s8 *) temp_v1_10) + 0)) = 0xFA000000;
    *((s32 *) (((s8 *) temp_v1_10) + 4)) = (s32) ((temp_v0_4 ^ 0xFF) | (~0xFF));
    func_800E0300(D_201BA60, &D_2020A60, 0x82, 0x8C);
    return;
  } } while (0);
  var_s0_2 = 0;
  if (((u8) D_8011EB7C) >= 6U)
  {
    temp_v1_11 = D_800AD1E4.block;
    D_800AD1E4.block = temp_v1_11 + 8;
    *((s32 *) (((s8 *) temp_v1_11) + 0)) = 0xFA000000;
    *((s32 *) (((s8 *) temp_v1_11) + 4)) = -1;
    func_800E0300((D_8011EB84 * 0x500) + D_201BA60, &D_2020A60, 0x82, D_8011EB82);
    return;
  }
  do
  {
    if (D_80122525 == var_s0_2)
    {
do
{
      temp_v1_12 = D_800AD1E4.block;
      D_800AD1E4.block = temp_v1_12 + 8;
      *((s32 *) (((s8 *) temp_v1_12) + 0)) = 0xFA000000;
      *((s32 *) (((s8 *) temp_v1_12) + 4)) = -1;
} while (0);
}
    else
    {
      temp_v1_13 = D_800AD1E4.block;
      D_800AD1E4.block = inline_fn(temp_v1_13);
      *((s32 *) (((s8 *) temp_v1_13) + 0)) = 0xFA000000;
      *((s32 *) (((s8 *) temp_v1_13) + 4)) = (s32) ((var_a0 & 0xFF) | 0xC8C8C800);
    }
    temp_v0_4 = ((s32) (var_s0_2 << 0x10)) >> 0xE;
    do { do { func_800E0300(*((s32 *) (temp_v0_4 + (&D_8010055C))), *((s32 *) (((s8 *) (&D_80100584)) + temp_v0_4)), var_s4, 0x8C); } while (0); } while (0);
    temp_v0_3 = var_s0_2 + 1;
    var_s0_2 = temp_v0_3;
    var_s4 += 0x37;
  }
  while (temp_v0_3 < 5);
  temp_v1_14 = D_800AD1E4.block;
  D_800AD1E4.block = temp_v1_14 + 8;
  *((s32 *) (((s8 *) temp_v1_14) + 0)) = 0xBA000E02;
  *((s32 *) (((s8 *) temp_v1_14) + 4)) = 0;
  temp_v1_15 = D_800AD1E4.block;
  D_800AD1E4.block = temp_v1_15 + 8;
  *((s32 *) (((s8 *) temp_v1_15) + 0)) = 0xFCFF97FF;
  *((s32 *) (((s8 *) temp_v1_15) + 4)) = 0xFF2DFEFF;
  temp_a1 = D_800AD1E4.block;
  D_800AD1E4.block = temp_a1 + 8;
  *((s32 *) (((s8 *) temp_a1) + 0)) = 0xFA000000;
  *((s32 *) (((s8 *) temp_a1) + 4)) = (s32) ((temp2 & 0xFF) | (~0xFF));
  temp_v1_16 = D_800AD1E4.block;
  D_800AD1E4.block = temp_v1_16 + 8;
  *((s32 *) (((s8 *) temp_v1_16) + 0)) = 0xFD900000;
  *((s32 **) (((s8 *) temp_v1_16) + 4)) = &D_2020A80;
  temp_v1_17 = D_800AD1E4.block;
  D_800AD1E4.block = temp_v1_17 + 8;
  *((s32 *) (((s8 *) temp_v1_17) + 0)) = 0xF5900000;
  *((s32 *) (((s8 *) temp_v1_17) + 4)) = 0x07080200;
  temp_v1_18 = D_800AD1E4.block;
  D_800AD1E4.block = temp_v1_18 + 8;
  *((s32 *) (((s8 *) temp_v1_18) + 0)) = 0xE6000000;
  *((s32 *) (((s8 *) temp_v1_18) + 4)) = 0;
  temp_v1_19 = D_800AD1E4.block;
  D_800AD1E4.block = temp_v1_19 + 8;
  *((s32 *) (((s8 *) temp_v1_19) + 0)) = 0xF3000000;
  *((s32 *) (((s8 *) temp_v1_19) + 4)) = 0x071FF100;
  temp_v1_20 = D_800AD1E4.block;
  D_800AD1E4.block = temp_v1_20 + 8;
  *((s32 *) (((s8 *) temp_v1_20) + 0)) = 0xE7000000;
  *((s32 *) (((s8 *) temp_v1_20) + 4)) = 0;
  temp_v1_21 = D_800AD1E4.block;
  D_800AD1E4.block = temp_v1_21 + 8;
  *((s32 *) (((s8 *) temp_v1_21) + 0)) = 0xF5801000;
  *((s32 *) (((s8 *) temp_v1_21) + 4)) = 0x80200;
  temp_v1_22 = D_800AD1E4.block;
  D_800AD1E4.block = temp_v1_22 + 8;
  *((s32 *) (((s8 *) temp_v1_22) + 0)) = 0xF2000000;
  *((s32 *) (((s8 *) temp_v1_22) + 4)) = 0x1FC03C;
  temp_v1_23 = D_800AD1E4.block;
  D_800AD1E4.block = temp_v1_23 + 8;
  *((s32 *) (((s8 *) temp_v1_23) + 0)) = 0xE4390180;
  *((s32 *) (((s8 *) temp_v1_23) + 4)) = 0x190140;
  temp_v1_24 = D_800AD1E4.block;
  D_800AD1E4.block = temp_v1_24 + 8;
  *((s32 *) (((s8 *) temp_v1_24) + 0)) = 0xB4000000;
  *((s32 *) (((s8 *) temp_v1_24) + 4)) = 0;
  temp_v1_25 = D_800AD1E4.block;
  D_800AD1E4.block = temp_v1_25 + 8;
  *((s32 *) (((s8 *) temp_v1_25) + 0)) = 0xB3000000;
  *((s32 *) (((s8 *) temp_v1_25) + 4)) = 0x04000400;
}

