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
#ifndef gDPSetPrimColor
#define gDPSetPrimColor(pkt, m, l, r, g, b, a) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(0xFA, 24, 8) | _SHIFTL(m, 8, 8) | _SHIFTL(l, 0, 8)); _g->words.w1 = (_SHIFTL(r, 24, 8) | _SHIFTL(g, 16, 8) | _SHIFTL(b, 8, 8) | _SHIFTL(a, 0, 8)); }
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
extern s32 D_800AD188;
extern s32 D_800AD18C;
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
void func_8002E9AC(void)
{
  void *temp_a1;
  void *temp_v1;
  void *temp_v1_2;
  void *temp_v1_3;
  void *temp_v1_4;
  void *temp_v1_5;
  void *temp_v1_6;
  void *temp;
  Gfx **__base_D_800AD1E4;
  do { __base_D_800AD1E4 = &D_800AD1E4; } while (0);
  {
    Gfx *gfx;
    gfx = *__base_D_800AD1E4;
    { Gfx *__fence_gfx; do { __fence_gfx = gfx; } while (0); gDPPipeSync(__fence_gfx++); }
    gRawWords(gfx++, 0xB900031D, 0x5049D8);
    { Gfx *__fence_gfx; do { __fence_gfx = gfx; } while (0); gRawWords(__fence_gfx++, 0xBB000000, 0x80008000); }
    gRawWords(gfx++, 0xBA001301, 0);
    { Gfx *__fence_gfx; __fence_gfx = gfx; gDPSetCombine(__fence_gfx++, 0xffffff, 0xFFFDF6FB); }
    gDPSetPrimColor(gfx++, 0, 0, 0, 0, 0, 0xb4);
 do { gRawWords(gfx++, (((D_800AD188 + D_800AD18C) & 0x3FF) * 4) | 0xF6500000, (D_800AD188 & 0x3FF) * 4); *__base_D_800AD1E4 = gfx; } while (0);
  }
}
