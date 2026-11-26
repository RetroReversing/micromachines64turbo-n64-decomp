#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef MIN
#define MIN(a, b) ((a) < (b) ? (a) : (b))
#endif
#ifndef gDPLoadBlock
#define gDPLoadBlock(pkt, tile, uls, ult, lrs, dxt) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(0xF3, 24, 8) | _SHIFTL(uls, 12, 12) | _SHIFTL(ult, 0, 12)); _g->words.w1 = (_SHIFTL(tile, 24, 3) | _SHIFTL((MIN(lrs, 2047)), 12, 12) | _SHIFTL(dxt, 0, 12)); }
#endif
#ifndef gDPNoParam
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#endif
#ifndef gDPLoadSync
#define gDPLoadSync(pkt) gDPNoParam(pkt, 0xE6)
#endif
#ifndef gDPPipeSync
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#endif
#ifndef gDPSetCombine
#define gDPSetCombine(pkt, muxs0, muxs1) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(0xFC, 24, 8) | _SHIFTL(muxs0, 0, 24); _g->words.w1 = (unsigned int)(muxs1); }
#endif
#ifndef gSetImage
#define gSetImage(pkt, cmd, fmt, siz, width, i) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL((width) - 1, 0, 12); _g->words.w1 = (unsigned int)(i); }
#endif
#ifndef gDPSetTextureImage
#define gDPSetTextureImage(pkt, f, s, w, i) gSetImage(pkt, 0xFD, f, s, w, i)
#endif
#ifndef gDPSetTile
#define gDPSetTile(pkt, fmt, siz, line, tmem, tile, palette, cmt, maskt, shiftt, cms, masks, shifts) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(0xF5, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL(line, 9, 9) | _SHIFTL(tmem, 0, 9); _g->words.w1 = _SHIFTL(tile, 24, 3) | _SHIFTL(palette, 20, 4) | _SHIFTL(cmt, 18, 2) | _SHIFTL(maskt, 14, 4) | _SHIFTL(shiftt, 10, 4) | _SHIFTL(cms, 8, 2) | _SHIFTL(masks, 4, 4) | _SHIFTL(shifts, 0, 4); }
#endif
#ifndef gDPLoadTileGeneric
#define gDPLoadTileGeneric(pkt, c, tile, uls, ult, lrs, lrt) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(c, 24, 8) | _SHIFTL(uls, 12, 12) | _SHIFTL(ult, 0, 12); _g->words.w1 = _SHIFTL(tile, 24, 3) | _SHIFTL(lrs, 12, 12) | _SHIFTL(lrt, 0, 12); }
#endif
#ifndef gDPSetTileSize
#define gDPSetTileSize(pkt, t, uls, ult, lrs, lrt) gDPLoadTileGeneric(pkt, 0xF2, t, uls, ult, lrs, lrt)
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
extern char D_800931D0[];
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

void func_8002C12C(s32 arg0)
{
    Gfx **__base_D_800AD1E4;
  void *temp_v0;
  void *temp_v1;
  void *temp_v1_10;
  void *temp_v1_11;
  void *temp_v1_12;
  void *temp_v1_14;
  void *temp_v1_15;
  void *temp_v1_16;
  void *temp_v1_17;
  void *temp_v1_18;
  void *temp_v1_19;
  void *temp_v1_2;
  void *temp_v1_3;
  void *temp_v1_4;
  void *temp_v1_5;
  void *temp_v1_6;
  void *temp_v1_13;
  void *temp_v1_7;
  void *temp_v1_8;
  void *temp_v1_9;
  arg0 &= 0xFF;
  for (;;)
  {
  {
    do {
        __base_D_800AD1E4 = &D_800AD1E4;
        gDPPipeSync((*__base_D_800AD1E4)++);
    } while (0);
    do
    {
      gRawWords((*__base_D_800AD1E4)++, 0xBA001402, 0);
      gRawWords((*__base_D_800AD1E4)++, 0xB6000000, 0x3000);
      do
      {
        gRawWords((*__base_D_800AD1E4)++, 0xB7000000, 0x22205);
        gRawWords((*__base_D_800AD1E4)++, 0xB7000000, 0x40000);
        gDPSetCombine((*__base_D_800AD1E4)++, 0xffffff, 0xFFFCF87C);
        gRawWords((*__base_D_800AD1E4)++, 0xB900031D, 0x552078);
        gRawWords((*__base_D_800AD1E4)++, 0xBA000602, 0x40);
      }
      while (0);
      gRawWords((*__base_D_800AD1E4)++, 0xBA001301, 0x80000);
      gRawWords((*__base_D_800AD1E4)++, 0xBA001001, 0);
      gRawWords((*__base_D_800AD1E4)++, 0xBA000C02, 0x2000);
      gRawWords((*__base_D_800AD1E4)++, 0xBA000E02, 0);
    }
    while (0);
    gRawWords((*__base_D_800AD1E4)++, 0xBB000001, 0x07C007C0);
    do
    {
      gDPSetTextureImage((*__base_D_800AD1E4)++, 0, 2, 1, *(D_800931D0 + (arg0 * 4)));
    }
    while (0);
    gDPSetTile((*__base_D_800AD1E4)++, 0, 2, 0, 0, 7, 0, 0, 5, 0, 0, 5, 0);
    gDPLoadSync((*__base_D_800AD1E4)++);
    gDPLoadBlock(((Gfx *) (D_800AD1E4++)), 7, 0, 0, 0x3ff, 0x100);
    gDPPipeSync((*__base_D_800AD1E4)++);
    gDPSetTile((*__base_D_800AD1E4)++, 0, 2, 8, 0, 0, 0, 0, 5, 0, 0, 5, 0);
  }
  if (0)
  {
      continue;
  }
  break;
  }
  gDPSetTileSize((*__base_D_800AD1E4)++, 0, 0, 0, 0x7c, 0x7c);
}

