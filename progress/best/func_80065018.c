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
s32 func_8004C9D8();
s32 func_8004D03C();
s32 func_800617F0();
s32 func_80061AD4();
s32 func_80062B8C();
s32 func_80062EF4();
s32 func_80063120();
s32 func_80063270();
s32 func_800632E8();
s32 func_80063698();
s32 func_800638D4();
s32 func_80063F94();
u32 func_80064560();
s32 func_80064668();
s32 func_80064B50();
extern char D_205C828[];
extern char D_205C900[];
extern char D_80027154[];
extern char D_80027160[];
extern s32 D_80093264;
extern u8 D_80093268;
extern u8 D_80093277;
extern u8 D_80093284;
extern u8 D_8009328D;
extern u8 D_8009328E;
extern s32 D_80097430;
extern char D_80097448[];
typedef union 
{
  struct 
  {
    unsigned int w0;
    unsigned int w1;
  } words;
  long long force_structure_alignment;
} Gfx;
extern Gfx *D_800AD1E4;
extern u8 D_800BD2A2;
extern char D_800BD2B0[];
extern char D_800BD2D0[];
extern char D_800BD2F0[];
extern s32 D_800BD2F8;
extern s32 D_800BD2FC;
extern u8 D_800BD319;
extern u8 D_800BD31A;
extern s16 D_800BD31C;
extern s16 D_800BD33E;
extern u8 D_800BD350;
extern u8 D_800BD351;
extern u8 D_800BD353;
extern s16 D_800BD358;
extern s16 D_800BD35A;
extern s16 D_800BD35E;
extern s16 D_800BD360;
extern s16 D_800BD362;
extern s16 D_800BD366;
extern char D_800BD368[];
extern char D_800BD370[];
extern char D_800BD390[];
extern u8 D_800BD39D;
extern char D_800BD3A0[];
extern char D_802082DF[];
extern u8 D_802083F3;
extern u8 D_80208663;
void func_80065018(void)
{
    u8 *__base_D_800BD370;
    s32 __index_D_800BD370;
  u8 *__base_D_802082DF;
  s32 __index_D_802082DF;
  u8 *__base_D_800BD3A0;
  s32 __index_D_800BD3A0;
  s32 var_s1;
  s32 var_s1_2;
  s32 var_v0;
  s32 var_v1;
  s8 var_a0_3;
  s8 var_v0_2;
  u32 temp_v0_4;
  u32 var_a0;
  u32 var_a0_2;
  u32 var_t0;
  u32 var_t0_2;
  unsigned long var_a1;
  u8 var_a2;
  u8 var_t1;
  u8 var_t1_2;
  void *temp_v0;
  void *temp_v0_2;
  void *temp_v0_3;
  void *temp_v0_5;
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
  void *temp_v1_2;
  void *temp_v1_3;
  void *temp_v1_4;
  void *temp_v1_5;
  void *temp_v1_6;
  void *temp_v1_7;
  void *temp_v1_8;
  void *temp_v1_9;

    __base_D_800BD370 = 0;
  __base_D_802082DF = 0;
  __base_D_800BD3A0 = 0;
  {
    Gfx *gfx = D_800AD1E4;
    gDPPipeSync(gfx++);
    gRawWords(gfx++, 0xB6000000, -1);
    gRawWords(gfx++, 0xBB000001, 0x80008000);
    gDPPipeSync(gfx++);
    gRawWords(gfx++, 0xB900031D, 0x504240);
    gRawWords(gfx++, 0xBA001301, 0);
    gRawWords(gfx++, 0xBA000C02, 0x2000);
    gRawWords(gfx++, 0xBA000E02, 0x8000);
    gDPSetCombine(gfx++, 0xffb3ff, 0xFF64FE7F);
    gRawWords(gfx++, 0xFA000000, -0x7E);
    gDPPipeSync(gfx++);
    D_800AD1E4 = gfx;
  }
  var_s1 = 0x14;
  if (D_800BD31A == 1)
  {
    func_80063698(D_800BD33E, (s16) (D_800BD31C * 0xE));
  }
  if (D_80093264 != 1)
  {
    func_80062B8C(D_800BD2B0, 0xAF, 0x14);
    var_s1 = 0x2D;
    if (D_800BD2A2 == 1)
    {
      func_80063120(D_800BD2D0);
    }
    if (D_80093264 == 1)
    {
      goto block_6;
    }
    goto block_7;
  }
  block_6:
  if (D_80097430 < 3)
  {
    block_7:
    func_80062EF4(var_s1);

  }

  if ((D_80093268 != 0) && ((D_800BD2F8 != 0) || (D_800BD2FC != 0x7FFFFFFF)))
  {
    temp_v1_10 = D_800AD1E4;
    D_800AD1E4 = temp_v1_10 + 8;
    *((s32 *) (((char *) temp_v1_10) + 0)) = 0xFD100000;
    *((s32 **) (((char *) temp_v1_10) + 4)) = D_205C900;
    temp_v1_11 = D_800AD1E4;
    D_800AD1E4 = temp_v1_11 + 8;
    *((s32 *) (((char *) temp_v1_11) + 0)) = 0xE8000000;
    *((s32 *) (((char *) temp_v1_11) + 4)) = 0;
    temp_v1_12 = D_800AD1E4;
    D_800AD1E4 = temp_v1_12 + 8;
    *((s32 *) (((char *) temp_v1_12) + 0)) = 0xF5000100;
    *((s32 *) (((char *) temp_v1_12) + 4)) = 0x07000000;
    temp_v1_13 = D_800AD1E4;
    D_800AD1E4 = temp_v1_13 + 8;
    *((s32 *) (((char *) temp_v1_13) + 0)) = 0xE6000000;
    *((s32 *) (((char *) temp_v1_13) + 4)) = 0;
    temp_v1_14 = D_800AD1E4;
    D_800AD1E4 = temp_v1_14 + 8;
    *((s32 *) (((char *) temp_v1_14) + 0)) = 0xF0000000;
    *((s32 *) (((char *) temp_v1_14) + 4)) = 0x0703C000;
    temp_v1_15 = D_800AD1E4;
    D_800AD1E4 = temp_v1_15 + 8;
    *((s32 *) (((char *) temp_v1_15) + 0)) = 0xE7000000;
    *((s32 *) (((char *) temp_v1_15) + 4)) = 0;
    func_800617F0(D_205C828, 0x28, 0xBE, 0x30, 9);
    func_80063270(D_800BD2F0, 0x19, 0xCD);
  }
  {
    Gfx *gfx = D_800AD1E4;
    gDPPipeSync(gfx++);
    gRawWords(gfx++, 0xFA000000, -1);
    gDPPipeSync(gfx++);
    D_800AD1E4 = gfx;
  }
  if (D_80093264 == 1)
  {
    if (D_80097430 == 2)
    {
      func_80064B50(&D_800AD1E4, 0xE7000000);
      var_t0 = 0x100;
      if (D_8009328E == 0)
      {
        var_t1 = D_802083F3;
        var_t0 = func_80064560(0);
      }
      else
      {
        var_t1 = 0xC;
      }
      func_800638D4(var_t1 & 0xFF, var_t0 & 0xFF, 8U, (var_t0 >> 8) & 0xFF);
      var_t0_2 = 0x100;
      if (D_8009328E == 0)
      {
        var_t1_2 = D_80208663;
        var_t0_2 = func_80064560(1);
      }
      else
      {
        var_t1_2 = 0xC;
      }
      func_80063F94(var_t1_2 & 0xFF, var_t0_2 & 0xFF, 8, (var_t0_2 >> 8) & 0xFF);
    }
    else
    {
      var_s1_2 = 0;
      if (D_80097430 > 0)
      {
        do
        {
          __index_D_800BD370 = var_s1_2 & 0xFF;
          __base_D_800BD370 = D_800BD370;
          if ((*(__base_D_800BD370 + __index_D_800BD370)) != 0)
          {
            if (((u8) (*(D_800BD368 + (var_s1_2 & 0xFF)))) < 5U)
            {
            }
          }
          if (D_8009328E == 0)
          {
            func_80064560(var_s1_2 & 0xFF);
          }
          if (D_8009328E == 0)
          {
            if (D_80097430 == 3)
            {
              var_a0 = var_s1_2 & 0xFF;
              var_a1 = *(D_802082DF + (var_a0 * 0x270));
              var_a2 = *((u8 *) (((char *) ((var_a0 * 2) + D_800BD3A0)) + 1));
            }
            else
            {
              var_a0_2 = var_s1_2 & 0xFF;
              if (var_s1_2 & 1)
              {
                __index_D_802082DF = var_a0_2 * 0x270;
                __base_D_802082DF = D_802082DF;
                var_a1 = *(__base_D_802082DF + __index_D_802082DF);
                __index_D_800BD3A0 = var_a0_2 * 2;
                __base_D_800BD3A0 = D_800BD3A0;
                var_a2 = *((u8 *) (((char *) (__base_D_800BD3A0 + __index_D_800BD3A0)) + 1));
              }
              else
              {
                var_a1 = *(D_802082DF + (var_a0_2 * 0x270));
                var_v0 = var_a0_2 * 2;
                goto block_42;
              }
              var_a0 = var_a0_2 >> 1;
            }
          }
          else
            if (D_80097430 == 3)
          {
            var_a0 = var_s1_2 & 0xFF;
            var_a1 = *(D_80097448 + var_a0);
            var_a2 = *((u8 *) (((char *) ((var_a0 * 2) + D_800BD3A0)) + 1));
          }
          else
          {
            var_a0_2 = var_s1_2 & 0xFF;
            if (var_s1_2 & 1)
            {
              var_a1 = *(D_80097448 + var_a0_2);
              var_a2 = *((u8 *) (((char *) ((var_a0_2 * 2) + D_800BD3A0)) + 1));
            }
            else
            {
              var_a1 = *(D_80097448 + var_a0_2);
              var_v0 = var_a0_2 * 2;
              block_42:
              var_a2 = *((u8 *) (((char *) (var_v0 + D_800BD3A0)) + 1));

            }
            var_a0 = var_a0_2 >> 1;
          }
          var_s1_2 += 1;
          func_80061AD4(var_a0, var_a1, var_a2, D_800BD39D);
        }
        while ((var_s1_2 & 0xFF) < D_80097430);
      }
    }
    if (D_80093264 != 1)
    {
      goto block_46;
    }
  }
  else
  {
    block_46:
    if ((D_80093268 == 0) && (D_80093284 == 0))
    {
      D_800BD319 = 0;
      var_v0_2 = D_80093277 - 1;
      var_a0_3 = var_v0_2;
      loop_50:
      var_v0_2 = var_a0_3 - 1;

      if (((*(D_800BD390 + var_v0_2)) != 0) & (((u32) (~var_v0_2)) >> 0x1F))
      {
        var_a0_3 = var_v0_2;
        D_800BD319 += 1;
        goto loop_50;
      }
      func_80064668(D_80093277, D_800BD319);
      var_t0_2 = func_80064560(0);
      func_800638D4(D_802083F3, var_t0_2 & 0xFF, D_80093277, (var_t0_2 >> 8) & 0xFF);
    }

  }
  if (D_8009328D != 0)
  {
    func_8004C9D8(2, 1, 0, 0, 0, 0, 0);
    func_8004D03C(D_80027154, 0x6E, 0xA0, 0, 0, 0, 0, 0, 0, 0);
    func_8004D03C(D_80027160, 0x69, 0xB9, 0, 0, 0, 0, 0, 0, 0);
  }
  {
    Gfx *gfx = D_800AD1E4;
    gDPPipeSync(gfx++);
    gRawWords(gfx++, 0xBA000E02, 0x8000);
    gDPSetCombine(gfx++, 0xffffff, 0xFFFCF279);
    gRawWords(gfx++, 0xFA000000, -1);
    gDPPipeSync(gfx++);
    D_800AD1E4 = gfx;
  }
  if (D_800BD351 == 1)
  {
    func_800632E8(D_800BD35A, D_800BD362, 1);
  }
  if (D_800BD350 == 1)
  {
    func_800632E8(D_800BD358, D_800BD360, 0);
  }
  if (D_800BD353 == 1)
  {
    func_800632E8(D_800BD35E, D_800BD366, 3);
  }
}

