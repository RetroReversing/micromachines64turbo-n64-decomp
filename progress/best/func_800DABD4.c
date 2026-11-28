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
s32 func_800607FC(s32 *, s32 *);
s32 func_800DA208(void *, u8);
s32 func_800DA5A0(void *);
s32 func_800DA83C(void *);
s32 func_800DAA24(void *, u32);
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
extern u8 D_8010FB68;
extern s32 D_8010FBB0;
extern s32 D_8010FBC0;
extern void *D_80117424;
inline static s32 *inline_fn(s32 *arg0)
{
  return arg0;
}

void func_800DABD4(s16 arg0, s16 arg1)
{
  u8 *__base_D_8010FB68;
  s32 *temp_v0;
  s32 *temp_v0_2;
  s32 *temp_v1;
  s32 *temp_v1_12;
  s32 *temp_v1_13;
  s32 *temp_v1_14;
  s32 *temp_v1_15;
  s32 *temp_v1_16;
  s32 *temp_v1_17;
  s32 *temp_v1_18;
  s32 *temp_v1_19;
  s32 *temp_v1_2;
  s32 *temp_v1_3;
  s32 *temp_v1_4;
  s32 *temp_v1_5;
  s32 *temp_v1_6;
  s32 *temp_v1_7;
  s32 *temp_v1_8;
  s32 *temp_v1_9;
  s32 *var_v0_1;
  s32 *var_v0_2;
  s32 temp_v1_10;
  s32 var_v1_1;
  s32 var_v1_2;
  void *temp_s2;
  void *var_a0;
  Gfx **__base_D_800AD1E4;
  do
  {
    Gfx *gfx = *__base_D_800AD1E4;
    func_800607FC(&D_8010FBB0, &D_8010FBC0);
    __base_D_800AD1E4 = &D_800AD1E4;
    {
      gDPPipeSync(gfx++);
      gRawWords(gfx++, 0xB6000000, -1);
      gDPPipeSync(gfx++);
      gRawWords(gfx++, 0xB900031D, 0x504A50);
      gRawWords(gfx++, 0xB7000000, 0x205);
      gRawWords(gfx++, 0xBA001301, 0x80000);
      gRawWords(gfx++, 0xBA000C02, 0x2000);
      gDPSetCombine(gfx++, 0xffffff, 0xFFFCF279);
      gRawWords(gfx++, 0xBB000001, 0x80008000);
      gRawWords(gfx++, 0xBA000E02, 0x8000);
      gDPPipeSync(gfx++);
      *__base_D_800AD1E4 = gfx;
    }
    var_a0 = D_80117424;
  }
  while (0);
  if (var_a0 != NULL)
  {
    do
    {
      do
      {
        temp_s2 = *((s32 **) (((char *) var_a0) + 0x48)); temp_v1_10 = *((s32 *) (((char *) var_a0) + 0x18));
        if ((temp_v1_10 < arg0) && (temp_v1_10 >= arg1))
        {
          if ((*((u16 *) (((char *) var_a0) + 0x46))) == 0x16)
          {
            __base_D_8010FB68 = &D_8010FB68;
            func_800DA208(var_a0, *__base_D_8010FB68);
            var_a0 = temp_s2;
          }
          else
            if ((*((u16 *) (((char *) var_a0) + 0x46))) == 2)
          {
            if ((*((u8 *) (((char *) var_a0) + 0x54))) == 0)
            {
              temp_v1_12 = *__base_D_800AD1E4;
              *__base_D_800AD1E4 = ((s8 *) temp_v1_12) + 8;
              *((s32 *) (((char *) temp_v1_12) + 0)) = 0xE7000000;
              *((s32 *) (((char *) temp_v1_12) + 4)) = 0; temp_v1_13 = *__base_D_800AD1E4;
              *__base_D_800AD1E4 = ((s8 *) ((s8 *) temp_v1_13)) + 8;
              *((s32 *) (((char *) temp_v1_13) + 0)) = 0xBA000E02;
              *((s32 *) (((char *) temp_v1_13) + 4)) = 0; temp_v1_14 = *__base_D_800AD1E4;
              *__base_D_800AD1E4 = ((s8 *) temp_v1_14) + 8;
              *((s32 *) (((char *) temp_v1_14) + 0)) = 0xFCFFFFFF;
              *((s32 *) (((char *) temp_v1_14) + 4)) = 0xFFFDF2F9;
              __base_D_8010FB68 = &D_8010FB68;
              if ((*__base_D_8010FB68) == 0)
              {
                do
                {
                  var_v0_1 = *__base_D_800AD1E4;
                }
                while (0);
                do
                {
                  do
                  {
                    do
                    {
                      *__base_D_800AD1E4 = ((s8 *) var_v0_1) + 8;
                    }
                    while (0);
                  }
                  while (0);
                }
                while (0);
                do
                {
                  do
                  {
                    do
                    {
                      *((s32 *) (((char *) var_v0_1) + 0)) = 0xFA000000;
                    }
                    while (0);
                  }
                  while (0);
                }
                while (0);
                var_v1_1 = 0xFFD924FF;
                do
                {
                  *((s32 *) (((char *) var_v0_1) + 4)) = var_v1_1;
                }
                while (0);
              }
              else
              {
                var_v0_2 = *__base_D_800AD1E4;
                *__base_D_800AD1E4 = ((s8 *) var_v0_2) + 8;
                *((s32 *) (((char *) var_v0_2) + 0)) = 0xFA000000; var_v1_2 = 0xFF9900FF;
                *((s32 *) (((char *) var_v0_2) + 4)) = var_v1_2;
              }
              temp_v1_15 = *__base_D_800AD1E4;
              *__base_D_800AD1E4 = ((s8 *) temp_v1_15) + 8;
              *((s32 *) (((char *) temp_v1_15) + 0)) = 0xE7000000;
              *((s32 *) (((char *) temp_v1_15) + 4)) = 0;
              func_800DA83C(var_a0 + 0x10);
              temp_v1_16 = *__base_D_800AD1E4;
              *__base_D_800AD1E4 = ((s8 *) temp_v1_16) + 8;
              *((s32 *) (((char *) temp_v1_16) + 0)) = 0xE7000000;
              *((s32 *) (((char *) inline_fn(temp_v1_16)) + 4)) = 0; temp_v1_17 = *__base_D_800AD1E4;
              *__base_D_800AD1E4 = ((s8 *) ((s8 *) temp_v1_17)) + 8;
              *((s32 *) (((char *) temp_v1_17) + 0)) = 0xBA000E02;
              *((s32 *) (((char *) temp_v1_17) + 4)) = 0x8000; temp_v1_18 = *__base_D_800AD1E4;
              *__base_D_800AD1E4 = ((s8 *) temp_v1_18) + 8;
              *((s32 *) (((char *) temp_v1_18) + 0)) = 0xFCFFFFFF;
              *((s32 *) (((char *) temp_v1_18) + 4)) = 0xFFFCF279; temp_v1_19 = *__base_D_800AD1E4;
              *__base_D_800AD1E4 = ((s8 *) temp_v1_19) + 8;
              *((s32 *) (((char *) temp_v1_19) + 0)) = 0xE7000000;
              *((s32 *) (((char *) temp_v1_19) + 4)) = 0;
              goto block_15;
            }
            func_800DAA24(var_a0 + 0x10, ((u8) (*((u8 *) (((char *) var_a0) + 0x55)))) >> 1);
            var_a0 = temp_s2;
          }
          else
          {
            if ((*((u16 *) (((char *) var_a0) + 0x46))) == 1)
            {
              func_800DA5A0(var_a0);
            }
            goto block_15;
          }
        }
        else
        {
          block_15:
          var_a0 = temp_s2;

        }
      }
      while (var_a0 != NULL);
    }
    while (0);
  }
}

