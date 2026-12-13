#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK setTextDrawParams(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK addFormattedTextEntry(M2C_UNK *, s16, s16, M2C_UNK, s32, s32, s32, s32, s32, M2C_UNK *); /* extern */
M2C_UNK drawTextureVariant(M2C_UNK, s16, M2C_UNK);       /* extern */
extern M2C_UNK gFormatStrPercentS;
extern void *gfxCursor;
extern M2C_UNK fadeMessageBuf;

/* Draws a HUD banner: a fixed texture at x=100 whose y is clamped to 0x8C, plus a "%s" label at the bottom position, framed by two display-list colour commands. */
void func_80063698(s16 x, s16 y) {
    void *temp_v1;
    s16 clampedY;

    clampedY = y;
    {
        void **b = &gfxCursor;
        void *g = *b;
        *b = g + 8;
        M2C_FIELD(g, s32 *, 0) = 0xFA000000;
        M2C_FIELD(g, s32 *, 4) = -1;
    }
    if (y >= 0x8D) {
        clampedY = 0x8C;
    }
    drawTextureVariant(0x64, clampedY, 2);
    if (clampedY == 0x8C) {
        setTextDrawParams(2, 1, 0, 0, 0, 0, 0);
        addFormattedTextEntry(&gFormatStrPercentS, x, (s16) (clampedY + 0x2D), 0, 0, 0, 0, 0, 0, &fadeMessageBuf);
    }
    {
        void **b = &gfxCursor;
        void *g = *b;
        *b = g + 8;
        M2C_FIELD(g, s32 *, 0) = 0xFA000000;
        M2C_FIELD(g, s32 *, 4) = -0x7E;
    }
}

