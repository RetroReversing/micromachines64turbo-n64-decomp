#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 addFormattedTextEntry(s32 *, s32, s16, s32, s32, s32, s32, s32, s32, s8 *);
s8 getGlyphWidth(s32, s32);
extern s32 gFmtPercentS;
extern f64 gTextWidthDivisor;

/* Draws one character of HUD text at pen position (xIn, y) using the style record at style, then returns the pen x advanced by the glyph width. Width is scaled by 2 / gTextWidthDivisor when the style's width mode is 0. */
s16 func_80057A4C(s32 xIn, s32 y, s8 chIn, void *style) {
    s8 ch;
    s16 penX;
    s8 strBuf[2];
    int drawX;
    s32 drawY;
    u8 fontIndex;
    u8 widthMode;

    penX = xIn;
    ch = chIn;
    do {
        fontIndex = (*(u8 *)((s8 *)style + 0x1E));
    } while (0);
    widthMode = (*(u8 *)((s8 *)style + 0x1F));
    strBuf[0] = ch;
    strBuf[1] = 0;
    if (style != NULL) {
        if (((*(s32 *)((s8 *)style + 0x18)) == 0) && ((*(s16 *)((s8 *)style + 0x1C)) == 0x1000)) {
            drawX = (xIn + 0xA0) << 0x10;
            drawY = y + 0x78;
        } else {
            drawX = ((*(u16 *)((s8 *)style + 0xE)) + 0xA0) << 0x10;
            drawY = (*(u16 *)((s8 *)style + 0x10)) + 0x78;
        }
        addFormattedTextEntry(&gFmtPercentS, drawX >> 0x10, drawY, 0, 0, 0, 0, 0, 0, strBuf);
        {
          s16 advance = getGlyphWidth(ch & 0xFF, fontIndex & 0xFF);
          if (widthMode == 0) {
              s16 rawWidth = (s16)advance;
              advance = (s32) ((2.0 * (f64) rawWidth) / gTextWidthDivisor);
          }
          penX = advance + penX;
        }
    }
    return penX;
}
