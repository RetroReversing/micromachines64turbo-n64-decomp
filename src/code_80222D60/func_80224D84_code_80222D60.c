#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 drawHudText(u8 *, void *, s32);
s32 drawAnimatedArrow(u8 *, s16, s16, u8);
s32 drawFillRect(s16 *, s32, s16, s16);
s32 emitFillRectDl(s16, s16, s16, s16);
extern void *gfxCursor;

/* Draws a menu item's highlight: an animated arrow for arrow glyphs, otherwise a filled cursor rectangle, then the item text. */
void func_80224D84_code_80222D60(u8 *text, u8 *item, s32 drawFlags)
{
    struct {
        s16 f10;
        s16 f12;
        u8 f14;
        u8 f15;
        u8 f16;
        u8 f17;
    } frame;
    void **gdlPtr;
    s32 *dl0;
    s32 *dl1;
    s32 *dl2;
    s32 *dl3;
    s32 *dl4;
    s32 baseY;
    s32 baseX;
    s32 arrowY;
    unsigned long arrowYU;
    s32 arrowX;
    s16 x0;
    s16 y0;
    s16 x1;
    s16 y1;
    s32 flags;
    s32 ch;

    do { baseY = *(u16 *)(item + 0x16) + *(u16 *)(item + 0x6);
    flags = baseY + 1;
    arrowYU = flags;
    arrowX = baseX = *(u16 *)(item + 0x14) + *(u16 *)(item + 0x4); } while (0);
    y0 = baseY + 0x79;
    { y1 = flags + (*(u16 *)(item + 0x1A) + 0x78); }
    x1 = baseX + (*(u16 *)(item + 0x18) + 0xA0);
    x0 = baseX + 0xA0;
    ch = *text;
    if (ch == 0x5E) {
        goto mode1;
    }
    if (ch < 0x5F) {
        if (ch == 0x3C) {
            goto mode1;
        }
        if (ch == 0x3E) {
            goto mode1;
        }
        goto mode2;
    }
    if (ch == 0x76) {
        goto mode1;
    }
    goto mode2;

mode1:
    drawAnimatedArrow(text, (s16)(arrowX + 0xA0), (s16)(arrowYU + 0xA0), *(u8 *)(item + 0x36));
    return;

mode2:
    flags = *(u8 *)(item + 0x36);
    flags = (flags != 0);
    flags = -flags;
    flags &= 0xFF;
    gdlPtr = &gfxCursor;
    dl0 = *gdlPtr;
    *gdlPtr = dl0 + 2;
    dl0[0] = 0xE7000000;
    dl0[1] = 0;
    dl1 = *gdlPtr;
    *gdlPtr = dl1 + 2;
    dl1[0] = 0xB6000000;
    dl1[1] = 1;
    dl2 = *gdlPtr;
    *gdlPtr = dl2 + 2;
    dl2[0] = 0xFCFFFFFF;
    dl2[1] = 0xFFFDF6FB;
    dl3 = *gdlPtr;
    *gdlPtr = dl3 + 2;
    dl3[0] = 0xB900031D;
    dl3[1] = 0x5041C8;
    arrowYU = (unsigned long)*gdlPtr;
    dl4 = (s32 *)arrowYU;
    *gdlPtr = dl4 + 2;
    dl4[0] = 0xFA000000;
    {
        u32 borderColor = ((u32)*(u8 *)(item + 0x1E) << 24)
                 | ((u32)*(u8 *)(item + 0x1F) << 16)
                 | ((u32)*(u8 *)(item + 0x20) << 8);
        flags |= 0xAA;
        dl4[1] = borderColor | flags;
    }

    { emitFillRectDl(x0, x1, y1, y0); }
    frame.f10 = (x1 - x0) + 1;
    frame.f12 = (y1 - y0) + 1;
    {
        u8 hidden = 0;
        if (*(u8 *)(item + 0x13) != 0 || *(u8 *)(item + 0x36) == 0) {
            hidden = 1;
        }
        frame.f17 = hidden;
    }
    frame.f14 = *(u8 *)(item + 0x10);
    frame.f15 = *(u8 *)(item + 0x11);
    frame.f16 = *(u8 *)(item + 0x12);
    if (*(u8 *)(item + 0xA) < 0x80) {
        frame.f14 = 0xC8;
        frame.f15 = 0;
        frame.f16 = 0;
    }
    { { drawFillRect((s16 *)&frame, drawFlags & 0xFFFF, x0, y0); } }
    if (*(u8 *)(item + 0x36) != 0) {
        *(u8 *)(item + 0x1E) = 0xFF;
        *(u8 *)(item + 0x1F) = 0xFF;
        *(u8 *)(item + 0x20) = 0xFF;
    }
    { { drawHudText(text, item + 0x14, drawFlags & 0xFFFF); } }
}
