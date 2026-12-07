#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gDPNoParam
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#endif
#ifndef gDPPipeSync
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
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
extern Gfx *gfxCursor[];
/* Emits render state and texture-tile display-list commands for a rectangular region. */ void drawTiledTextureRegion(u32 width, u32 height, s32 tileX, s32 tileY, s32 textureAddress, s32 textureImage, u8 useAlternateRenderMode)
{
  s32 *temp_a1_2;
  s32 *temp_v1_10;
  s32 *temp_v1_11;
  s32 *temp_v1_12;
  s32 *temp_v1_13;
  s32 *temp_v1_14;
  s32 *temp_v1_15;
  s32 *temp_v1_16;
  s32 *temp_v1_19;
  s32 *temp_v1_20;
  s32 *temp_v1_21;
  s32 *temp_v1_22;
  s32 *temp_v1_23;
  s32 *temp_v1_24;
  s32 *temp_v1_25;
  s32 *temp_v1_26;
  s32 *temp_v1_27;
  s32 *temp_v1_28;
  s32 *temp_v1_29;
  s32 *temp_v1_2;
  s32 *temp_v1_30;
  s32 *temp_v1_31;
  s32 *temp_v1_32;
  s32 *temp_v1_3;
  s32 *temp_v1_4;
  s32 *temp_v1_5;
  s32 *temp_v1_6;
  s32 *temp_v1_7;
  s32 *temp_v1_8;
  s32 *temp_v1_9;
  s32 *renderModeValue;
  s32 tileS;
  s32 tileT;
  s32 tileCoordinate;
  s32 nextTileRow;
  s32 __repair_phase_temp_a1;
  s32 __repair_phase_temp_a1_web;
s32 __repair_phase___repair_phase_temp_a1;
  
  u32 nextTileRowIndex;
  u32 tileRow;
  u32 tileColumn;
  gRawWords(gfxCursor[0]++, 0xE7000000, 0);
  gRawWords(gfxCursor[0]++, 0xBA001402, 0);
  gRawWords(gfxCursor[0]++, 0xBA000602, 0);
  gRawWords(gfxCursor[0]++, 0xBA001301, 0);
  gRawWords(gfxCursor[0]++, 0xBA000C02, 0x2000);
  gRawWords(gfxCursor[0]++, 0xB6000000, -1);
  gRawWords(gfxCursor[0]++, 0xB7000000, 4);
  if (useAlternateRenderMode != 0)
  {
    s32 *var_v1_a1;
    s32 __repair_phase_temp_a1_a1;
    var_v1_a1 = gfxCursor[0];
    gfxCursor[0] = (s32 *) (((s8 *) var_v1_a1) + 8);
    *((s32 *) (((s8 *) var_v1_a1) + 0)) = 0xB900031D;
    __repair_phase_temp_a1_a1 = 0x504240;
    *((s32 *) (((s8 *) var_v1_a1) + 4)) = __repair_phase_temp_a1_a1;
  }
  else
  {
    renderModeValue = gfxCursor[0];
    gfxCursor[0] = (s32 *) ((s8 *) renderModeValue + 8);
    *((s32 *) (((s8 *) renderModeValue) + 0)) = 0xB900031D;
    __repair_phase_temp_a1 = 0x0F0A4000;
    *((s32 *) (((s8 *) renderModeValue) + 4)) = __repair_phase_temp_a1;
  }
  temp_v1_8 = gfxCursor[0];
  gfxCursor[0] = (s32 *) (((s8 *) temp_v1_8) + 8);
  *((s32 *) (((s8 *) temp_v1_8) + 0)) = 0xFCFFFFFF;
  *((s32 *) (((s8 *) temp_v1_8) + 4)) = 0xFFFCF279;
  temp_v1_9 = gfxCursor[0];
  gfxCursor[0] = (s32 *) ((s8 *) temp_v1_9 + 8);
  *((s32 *) (((s8 *) temp_v1_9) + 0)) = 0xBB000001;
  *((s32 *) (((s8 *) temp_v1_9) + 4)) = 0;
  temp_v1_10 = gfxCursor[0];
  gfxCursor[0] = (s32 *) ((s8 *) temp_v1_10 + 8);
  *((s32 *) (((s8 *) temp_v1_10) + 0)) = 0xBA000E02;
  *((s32 *) (((s8 *) temp_v1_10) + 4)) = 0x8000;
  temp_v1_11 = gfxCursor[0];
  gfxCursor[0] = (s32 *) ((s8 *) temp_v1_11 + 8);
  *((s32 *) (((s8 *) temp_v1_11) + 0)) = 0xFD100000;
  *((s32 *) (((s8 *) temp_v1_11) + 4)) = textureImage;
  temp_v1_12 = gfxCursor[0];
  gfxCursor[0] = (s32 *) ((s8 *) temp_v1_12 + 8); *((s32 *) (((s8 *) temp_v1_12) + 0)) = 0xE8000000; *((s32 *) (((s8 *) temp_v1_12) + 4)) = 0; temp_v1_13 = gfxCursor[0]; gfxCursor[0] = (s32 *) ((s8 *) temp_v1_13 + 8); *((s32 *) (((s8 *) temp_v1_13) + 0)) = 0xF5000100; *((s32 *) (((s8 *) temp_v1_13) + 4)) = 0x07000000; temp_v1_14 = gfxCursor[0]; gfxCursor[0] = (s32 *) ((s8 *) temp_v1_14 + 8); *((s32 *) (((s8 *) temp_v1_14) + 0)) = 0xE6000000; *((s32 *) (((s8 *) temp_v1_14) + 4)) = 0; temp_v1_15 = gfxCursor[0]; gfxCursor[0] = (s32 *) ((s8 *) temp_v1_15 + 8); *((s32 *) (((s8 *) temp_v1_15) + 0)) = 0xF0000000; *((s32 *) (((s8 *) temp_v1_15) + 4)) = 0x0703C000; temp_v1_16 = gfxCursor[0]; gfxCursor[0] = (s32 *) ((s8 *) temp_v1_16 + 8); *((s32 *) (((s8 *) temp_v1_16) + 0)) = 0xE7000000; *((s32 *) (((s8 *) temp_v1_16) + 4)) = 0; tileColumn = 0; if (width > tileColumn) { do { tileRow = 0; if (height > tileRow) { do { gRawWords(gfxCursor[0]++, (((width >> 1) - 1) & 0xFFF) | 0xFD480000, textureAddress); gRawWords(gfxCursor[0]++, 0xF5480200, 0x07010040); gRawWords(gfxCursor[0]++, 0xE6000000, 0); temp_v1_22 = gfxCursor[0]; gfxCursor[0] = (s32 *) ((s8 *) temp_v1_22 + 8); tileS = (tileRow * 4) & 0xFFF; __repair_phase_temp_a1_web = tileS | 0xF4000000; *((s32 *) (((s8 *) temp_v1_22) + 0)) = (((tileColumn * 2) & 0xFFF) << 0xC) | __repair_phase_temp_a1_web; nextTileRowIndex = tileRow + 0x10; nextTileRow = (nextTileRowIndex * 4) & 0xFFF; *((s32 *) (((s8 *) temp_v1_22) + 4)) = (s32) ((0x07000000 | ((((tileColumn + 0x10) * 2) & 0xFFF) << 0xC)) | nextTileRow); temp_v1_23 = gfxCursor[0]; gfxCursor[0] = (s32 *) ((s8 *) temp_v1_23 + 8); *((s32 *) (((s8 *) temp_v1_23) + 0)) = 0xE7000000; *((s32 *) (((s8 *) temp_v1_23) + 4)) = 0; temp_v1_24 = gfxCursor[0]; gfxCursor[0] = (s32 *) ((s8 *) temp_v1_24 + 8); *((s32 *) (((s8 *) temp_v1_24) + 0)) = 0xF5400200; *((s32 *) (((s8 *) temp_v1_24) + 4)) = 0x10040; temp_v1_25 = gfxCursor[0]; gfxCursor[0] = (s32 *) ((s8 *) temp_v1_25 + 8); tileT = tileS | 0xF2000000; *((s32 *) (((s8 *) temp_v1_25) + 0)) = (((tileColumn * 4) & 0xFFF) << 0xC) | tileT; *((s32 *) (((s8 *) temp_v1_25) + 4)) = (s32) (((((tileColumn + 0x10) * 4) & 0xFFF) << 0xC) | nextTileRow); temp_a1_2 = gfxCursor[0]; gfxCursor[0] = (s32 *) ((s8 *) temp_a1_2 + 8);do{do{do{do{do{ __repair_phase___repair_phase_temp_a1 = tileY + tileRow;}while(0);}while(0);}while(0);}while(0);}while(0); do { do { tileCoordinate = (((__repair_phase___repair_phase_temp_a1 + 0x10) * 4) & 0xFFF) | 0xE4000000; } while (0); } while (0); *((s32 *) (((s8 *) temp_a1_2) + 0)) = (((((tileX + tileColumn) + 0x10) * 4) & 0xFFF) << 0xC) | tileCoordinate; *((s32 *) (((s8 *) temp_a1_2) + 4)) = (s32) (((((tileX + tileColumn) * 4) & 0xFFF) << 0xC) | ((__repair_phase___repair_phase_temp_a1 * 4) & 0xFFF)); temp_v1_26 = gfxCursor[0]; gfxCursor[0] = (s32 *) ((s8 *) temp_v1_26 + 8); *((s32 *) (((s8 *) temp_v1_26) + 0)) = 0xB4000000; *((s32 *) (((s8 *) temp_v1_26) + 4)) = 0; temp_v1_27 = gfxCursor[0]; gfxCursor[0] = (s32 *) ((s8 *) temp_v1_27 + 8); *((s32 *) (((s8 *) temp_v1_27) + 0)) = 0xB3000000; *((s32 *) (((s8 *) temp_v1_27) + 4)) = 0x04000400; temp_v1_28 = gfxCursor[0]; gfxCursor[0] = (s32 *) ((s8 *) temp_v1_28 + 8); *((s32 *) (((s8 *) temp_v1_28) + 0)) = 0xC0000000; tileRow = nextTileRowIndex; *((s32 *) (((s8 *) temp_v1_28) + 4)) = 0; } while (tileRow < height); } tileColumn += 0x10; } while (tileColumn < width); } temp_v1_29 = gfxCursor[0]; gfxCursor[0] = (s32 *) ((s8 *) temp_v1_29 + 8); *((s32 *) (((s8 *) temp_v1_29) + 0)) = 0xE7000000; *((s32 *) (((s8 *) temp_v1_29) + 4)) = 0; temp_v1_30 = gfxCursor[0]; gfxCursor[0] = (s32 *) ((s8 *) temp_v1_30 + 8); *((s32 *) (((s8 *) temp_v1_30) + 0)) = 0xB900031D; *((s32 *) (((s8 *) temp_v1_30) + 4)) = 0x552078; temp_v1_31 = gfxCursor[0]; gfxCursor[0] = (s32 *) ((s8 *) temp_v1_31 + 8); *((s32 *) (((s8 *) temp_v1_31) + 0)) = 0xBA001301; *((s32 *) (((s8 *) temp_v1_31) + 4)) = 0x80000; temp_v1_32 = gfxCursor[0]; gfxCursor[0] = (s32 *) ((s8 *) temp_v1_32 + 8); *((s32 *) (((s8 *) temp_v1_32) + 0)) = 0xBA000E02; *((s32 *) (((s8 *) temp_v1_32) + 4)) = 0; 
}

