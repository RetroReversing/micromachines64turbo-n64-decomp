#include "decompdecomp_sync_e612b2487cc6dc254902.h"
#line 1 "func.c"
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
extern u32 gTextureAddrTable[];
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
extern Gfx *gfxCursor[];

/* Emits the display list that sets up the RDP and loads the texture texId from gTextureAddrTable into TMEM. */ void func_8002C12C(s32 texId)
{
    u32 texAddr;
    texId &= 0xFF;
    texAddr = gTextureAddrTable[texId];
    gRawWords(gfxCursor[0]++, 0xE7000000, 0);
    gRawWords(gfxCursor[0]++, 0xBA001402, 0);
    gRawWords(gfxCursor[0]++, 0xB6000000, 0x3000);
    gRawWords(gfxCursor[0]++, 0xB7000000, 0x22205);
    gRawWords(gfxCursor[0]++, 0xB7000000, 0x40000);
    gDPSetCombine(gfxCursor[0]++, 0xffffff, 0xFFFCF87C);
    gRawWords(gfxCursor[0]++, 0xB900031D, 0x552078);
    gRawWords(gfxCursor[0]++, 0xBA000602, 0x40);
    gRawWords(gfxCursor[0]++, 0xBA001301, 0x80000);
    gRawWords(gfxCursor[0]++, 0xBA001001, 0);
    gRawWords(gfxCursor[0]++, 0xBA000C02, 0x2000);
    gRawWords(gfxCursor[0]++, 0xBA000E02, 0);
    gRawWords(gfxCursor[0]++, 0xBB000001, 0x07C007C0);
    gDPSetTextureImage(gfxCursor[0]++, 0, 2, 1, texAddr);
    gDPSetTile(gfxCursor[0]++, 0, 2, 0, 0, 7, 0, 0, 5, 0, 0, 5, 0);
    gDPLoadSync(gfxCursor[0]++);
    gDPLoadBlock(gfxCursor[0]++, 7, 0, 0, 0x3ff, 0x100);
    gRawWords(gfxCursor[0]++, 0xE7000000, 0);
    gDPSetTile(gfxCursor[0]++, 0, 2, 8, 0, 0, 0, 0, 5, 0, 0, 5, 0);
    gDPSetTileSize(gfxCursor[0]++, 0, 0, 0, 0x7c, 0x7c);
}

