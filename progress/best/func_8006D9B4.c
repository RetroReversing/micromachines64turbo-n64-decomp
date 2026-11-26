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
void func_8006D9B4(void)
{
  void *temp_v0;
  void *temp_v0_2;
  void *temp_v0_3;
  void *temp_v1;
  void *temp_v1_2;
  void *temp_v1_3;
  void *temp_v1_4;
  void *temp_v1_5;
  void *temp_v1_6;
  void *temp_v1_7;
  void *temp_v1_8;
  void *temp_v1_9;
  Gfx **__base_D_800AD1E4;
  __base_D_800AD1E4 = &D_800AD1E4;
  {
    Gfx *gfx = *__base_D_800AD1E4;
    gDPPipeSync(gfx++);
    gRawWords(gfx++, 0xB6000000, -1);
    gDPPipeSync(gfx++);
    gRawWords(gfx++, 0xB900031D, 0x504A50);
    gRawWords(gfx++, 0xB7000000, 0x205);
 do { gRawWords(gfx++, 0xBA001301, 0x80000); gRawWords(gfx++, 0xBA000C02, 0x2000); gRawWords(gfx++, 0xBA000E02, 0); gDPSetCombine(gfx++, 0xffb3ff, 0xFF65FEFF); gRawWords(gfx++, 0xBB000001, 0x80008000); gRawWords(gfx++, 0xBA000E02, 0); gDPPipeSync(gfx++); } while (0);
    *__base_D_800AD1E4 = gfx;
  }
}
