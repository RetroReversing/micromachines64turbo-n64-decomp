typedef struct { u32 w0, w1; } Gwords;
typedef union { Gwords words; long long force_structure_alignment; } Gfx;
extern Gfx *gfxCursor;
extern u8 D_020628A0[];
#define W(a, b) { Gfx **_p = &gfxCursor; Gfx *_g = (*_p)++; ((u32 *)_g)[0] = (a); ((u32 *)_g)[1] = (u32)(b); }

#define TEXRECT(xl, yl, xh, yh, s, t, dsdx, dtdy) \
    W(0xE4000000 | (((xh) & 0xFFF) << 12) | ((yh) & 0xFFF), (((xl) & 0xFFF) << 12) | ((yl) & 0xFFF)); \
    W(0xB4000000, (((s) & 0xFFFF) << 16) | ((t) & 0xFFFF)); \
    W(0xB3000000, (((dsdx) & 0xFFFF) << 16) | ((dtdy) & 0xFFFF));
#define FILLRECT(ulx, uly, lrx, lry) W(0xF6000000 | (((lrx) & 0x3FF) << 14) | (((lry) & 0x3FF) << 2), (((ulx) & 0x3FF) << 14) | (((uly) & 0x3FF) << 2))
void drawScreenFrameDl(void) {
    s32 frameLeft = 32, frameMidX = 160, frameRight = 288, frameTop = 0, frameMidY = 120, frameBottom = 248;
    W(0xE7000000, 0);
    W(0xB6000000, -1);
    W(0xB7000000, 0x204);
    W(0xB900031D, 0x00504240);
    W(0xBB000001, 0x80008000);
    W(0xBA001301, 0);
    W(0xBA000C02, 0x2000);
    W(0xBA000E02, 0);
    W(0xFCFFFFFF, 0xFFFDF2F9);
    W(0xFA000000, 0xFF);
    W(0xFD900000, D_020628A0);
    W(0xF5900000, 0x07080200);
    W(0xE6000000, 0);
    W(0xF3000000, 0x073FF200);
    W(0xE7000000, 0);
    W(0xF5800800, 0x00080200);
    W(0xF2000000, 0x000FC0FC);
    W(0xE7000000, 0);
    TEXRECT(frameLeft << 2, frameTop << 2, frameMidX << 2, frameMidY << 2, 0, 0x80, 0x200, 0x200)
    TEXRECT(frameMidX << 2, frameTop << 2, frameRight << 2, frameMidY << 2, 0x7E0, 0x80, -0x200, 0x200)
    TEXRECT(frameMidX << 2, frameMidY << 2, frameRight << 2, frameBottom << 2, 0x7E0, 0x7E0, -0x200, -0x200)
    TEXRECT(frameLeft << 2, frameMidY << 2, frameMidX << 2, frameBottom << 2, 0, 0x7E0, 0x200, -0x200)
    W(0xE7000000, 0);
    W(0xFCFFFFFF, 0xFFFDF6FB);
    FILLRECT(0, 0, frameLeft, 239);
    FILLRECT(frameRight, 0, 320, 239);
    W(0xE7000000, 0);
}
