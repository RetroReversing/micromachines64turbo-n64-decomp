#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
typedef struct {
    u16 f00;
    u16 f02;
    s16 f04;
    s16 f06;
    u8  f08;
    u8  f09;
    u8  f0A;
    u8  f0B;
    u8  f0C;
    u8  pad0D[5];
    u16 f12;
    u16 f14;
    u8  pad16[8];
    u8  f1E;
    u8  f1F;
} Arg1;

s32 setTextDrawParams(s32, s32, s32, s32, s32, s32, s32);
s32 setPrimColor(u8, u8, u8, s32);
s32 getHudLineHeight(s32, s32);
s16 getHudTextHeight(s32, s32, u8 *);
s16 measureTextWidth(s32, s32, u8 *);
s32 drawTextCharAndAdvance(s32, s32, u8, void *, s32);

/* Draws a multi-line text string at the layout's origin: the block is aligned vertically by f09, and each
   line horizontally by f08, advancing one line per newline until the string ends. */
void func_80057B60(u8 *arg0, void *arg1_in, s32 arg2_in)
{
    u8 *cursor;
    Arg1 *layout;
    u8 originX, originY;
    s32 originXs, originYs;
    s32 flags;
    s16 blockWidth, lineWidth;
    s16 lineY;
    s16 lineX;
    u8 alignY;

    cursor = arg0;
    layout = arg1_in;
    flags = arg2_in;
    originX = layout->f1E;
    originY = layout->f1F;
    originXs = originX & 0xFF;
    originYs = originY & 0xFF;
    setTextDrawParams(originXs, originYs, 0, 0, 0, 1, 0);
    setPrimColor(layout->f0A, layout->f0B, layout->f0C, 0xFF);
    blockWidth = getHudTextHeight(originXs, originYs, cursor);
    alignY = layout->f09;
    switch (alignY) {
    case 0:
        lineY = layout->f02 + layout->f14;
        break;
    case 1:
        lineY = layout->f02 + layout->f14 + ((s32)layout->f06 - (s32)blockWidth) / 2;
        break;
    case 2:
        lineY = layout->f02 + layout->f14 + (u16)layout->f06 - blockWidth;
        break;
    default:
        return;
    }
    if (*cursor == 0) return;
    while (1) {
        lineWidth = measureTextWidth(originX & 0xFF, originY & 0xFF, cursor);
        switch (layout->f08) {
        case 0:
            lineX = layout->f00 + layout->f12;
            break;
        case 1:
            lineX = layout->f00 + layout->f12 + ((s32)layout->f04 - (s32)lineWidth) / 2;
            break;
        case 2:
            lineX = layout->f00 + layout->f12 + (u16)layout->f04 - lineWidth;
            break;
        default:
            return;
        }
        while (*cursor != 0xA && *cursor != 0) {
            lineX = drawTextCharAndAdvance((s16)lineX, lineY, *cursor, layout, flags & 0xFFFF);
            cursor++;
        }
        lineY += getHudLineHeight(originX & 0xFF, originY & 0xFF);
        { s32 b = (*cursor != 0); cursor = cursor + b; }
        if (*cursor == 0) break;
    }
}

