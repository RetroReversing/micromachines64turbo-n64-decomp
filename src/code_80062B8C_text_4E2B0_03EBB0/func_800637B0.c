#include "decompdecomp_sync_c4f6524442afd6f65d9a.h"
#line 1 "func.c"
void drawSpriteRect(void *, s16, s16, s32, s32);
extern u8 spriteFrames[];
extern u8 spriteTextures[];
extern u8 spriteIndexMap[];
extern u32 *gfxCursor;

void func_800637B0(s32 arg0, s32 arg1, s32 arg2) {
    u32 **base;
    u32 *g;
    u8 t;
    u32 *g2;

    t = spriteIndexMap[arg2 & 0xFF];
    base = &gfxCursor;
    g2 = *base;
    *base = g2 + 2;
    g2[0] = 0xFD100000;
    g2[1] = (u32)(spriteTextures + (t << 5));
    g = *base;
    *base = g + 2;
    g[0] = 0xE8000000;
    g[1] = 0;
    g = *base;
    *base = g + 2;
    g[0] = 0xF5000100;
    g[1] = 0x07000000;
    g = *base;
    *base = g + 2;
    g[0] = 0xE6000000;
    g[1] = 0;
    g = *base;
    *base = g + 2;
    g[0] = 0xF0000000;
    g[1] = 0x0703C000;
    g = *base;
    *base = g + 2;
    g[0] = 0xE7000000;
    g[1] = 0;
    drawSpriteRect(spriteFrames + t * 0x70, (s16)(arg0 - 1), (s16)(arg1 - 1), 0x10, 0xE);
}

