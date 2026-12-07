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
extern u8 D_201BA60[];
extern s32 D_2020A60;
extern s32 D_2020A80;
extern s32 D_8010055C[];
extern s32 D_80100584[];
extern u8 D_8011EB7C;
extern u16 D_8011EB7E;
extern s16 D_8011EB82;
extern u8 D_8011EB84;
extern u16 D_8011EB86;
extern u8 D_80122525;
s32 drawCountdownTile(s32 *, s32 *, s16, s16);

/* Draws the race-start countdown tile row: five tiles with the selected one highlighted, or a single tile in phase 5. */ void func_800E05AC(void)
{
  s16 tileIndex;
  s16 tileX;
  s32 tileAlpha;
  s32 tileShade;
  s32 tileIndexOffset;
  s32 tileY;
  s32 selectedTileValue;
s32 __repair_phase_temp;
  s32 countdownPhase;

  tileY = 0x8C;
  tileX = D_8011EB86 + 0x14;
  gDPPipeSync(gfxCursor[0]++);
  gRawWords(gfxCursor[0]++, 0xB6000000, -1);
  gRawWords(gfxCursor[0]++, 0xB900031D, 0x504240);
  gRawWords(gfxCursor[0]++, 0xBB000001, 0x80008000);
  gRawWords(gfxCursor[0]++, 0xBA001301, 0);
  gRawWords(gfxCursor[0]++, 0xBA000C02, 0x2000);
  gRawWords(gfxCursor[0]++, 0xBA000E02, 0x8000);
  gRawWords(gfxCursor[0]++, 0xFC119623, 0xFF2FFFFF);
  gDPPipeSync(gfxCursor[0]++);

  if (D_8011EB7C == 4) {
    selectedTileValue = D_8011EB7E;
    tileAlpha = selectedTileValue * 0xA;
    tileShade = selectedTileValue * 0x10;
  } else {
    tileAlpha = 0xA0;
    tileShade = 0xFF;
  }
  countdownPhase = D_8011EB7C;
  tileIndexOffset = 0;
  if (countdownPhase == 5) {
    do { tileIndexOffset = D_8011EB7E * 0x10; } while (0);
  }
  tileIndex = 0;
  if (countdownPhase == 5) {
    s32 a;
    gRawWords(gfxCursor[0]++, 0xFA000000, (a = tileIndexOffset & 0xFF) | ~0xFF);
    __repair_phase_temp = D_80122525 * 4;
    drawCountdownTile(*(s32 *)((s8 *)&D_8010055C + __repair_phase_temp), *(s32 *)((s8 *)&D_80100584 + __repair_phase_temp), 0x82, tileY);
    gRawWords(gfxCursor[0]++, 0xFA000000, (a ^= 0xFF) | ~0xFF);
    drawCountdownTile((s32 *)D_201BA60, &D_2020A60, 0x82, tileY);
    return;
  }
  if ((u8)D_8011EB7C >= 6U) {
    gRawWords(gfxCursor[0]++, 0xFA000000, -1);
    drawCountdownTile((s32 *)((D_8011EB84 * 0x500) + D_201BA60), &D_2020A60, 0x82, D_8011EB82);
    return;
  }
  tileIndex = 0;
  do {
    if (D_80122525 == tileIndex) {
      gRawWords(gfxCursor[0]++, 0xFA000000, -1);
    } else {
      gRawWords(gfxCursor[0]++, 0xFA000000, (tileAlpha & 0xFF) | 0xC8C8C800);
    }
    drawCountdownTile(D_8010055C[tileIndex], D_80100584[tileIndex], tileX, tileY);
    tileIndex++;
    tileX += 0x37;
  } while (tileIndex < 5);
  gRawWords(gfxCursor[0]++, 0xBA000E02, 0);
  gRawWords(gfxCursor[0]++, 0xFCFF97FF, 0xFF2DFEFF);
  gRawWords(gfxCursor[0]++, 0xFA000000, (u8)tileShade | ~0xFF);
  gRawWords(gfxCursor[0]++, 0xFD900000, (u32)&D_2020A80);
  gRawWords(gfxCursor[0]++, 0xF5900000, 0x07080200);
  gRawWords(gfxCursor[0]++, 0xE6000000, 0);
  gRawWords(gfxCursor[0]++, 0xF3000000, 0x071FF100);
  gRawWords(gfxCursor[0]++, 0xE7000000, 0);
  gRawWords(gfxCursor[0]++, 0xF5801000, 0x80200);
  gRawWords(gfxCursor[0]++, 0xF2000000, 0x1FC03C);
  gRawWords(gfxCursor[0]++, 0xE4390180, 0x190140);
  gRawWords(gfxCursor[0]++, 0xB4000000, 0);
  gRawWords(gfxCursor[0]++, 0xB3000000, 0x04000400);
}

