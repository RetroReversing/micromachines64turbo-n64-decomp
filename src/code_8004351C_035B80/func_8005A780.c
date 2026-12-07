#include "decompdecomp_sync_504187d70e36a4da210d.h"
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

extern void *gfxCursor;

/* Emits an RDP display list that draws one 32x32 textured-rectangle sprite at (x, y) into gfxCursor. */ void func_8005A780(s32 x, s32 y, s32 width, s32 height, s32 ciTexAddr, s32 rgbaTexAddr, u32 colorWord) {
    void **cursor;
    s32 yCopy;
    s16 x4;
    s32 x8;
    s32 xEnd;
    s32 yScaled;
    s32 negX;
    void *texRectCmd;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v1;
    void *temp_v1_10;
    void *temp_v1_11;
    void *temp_v1_12;
    void *temp_v1_13;
    void *temp_v1_14;
    void *temp_v1_15;
    void *temp_v1_16;
    void *temp_v1_17;
    void *temp_v1_18;
    void *temp_v1_19;
    void *temp_v1_20;
    void *temp_v1_22;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;

    u8 alpha;
    do { yCopy = y; alpha = ((u8 *)&colorWord)[sizeof(colorWord) - 1]; } while (0);

    cursor = &gfxCursor;
    { void **headCursor = &gfxCursor;
    temp_v1 = (*headCursor);
    (*headCursor) = temp_v1 + 8; }
    (*(s32 *)((s8 *)temp_v1 + 0)) = 0xE7000000;
    (*(s32 *)((s8 *)temp_v1 + 4)) = 0;
    temp_v1_2 = (*cursor);
    (*cursor) = temp_v1_2 + 8;
    (*(s32 *)((s8 *)temp_v1_2 + 0)) = 0xB6000000;
    (*(s32 *)((s8 *)temp_v1_2 + 4)) = -1;
    { void **__fence___base_D_800AD1E4; __fence___base_D_800AD1E4 = cursor; temp_v1_3 = (*__fence___base_D_800AD1E4); }
    (*cursor) = temp_v1_3 + 8;
    (*(s32 *)((s8 *)temp_v1_3 + 0)) = 0xB900031D;
    (*(s32 *)((s8 *)temp_v1_3 + 4)) = 0x504240;
    temp_v1_4 = (*cursor);
    (*cursor) = temp_v1_4 + 8;
    (*(s32 *)((s8 *)temp_v1_4 + 0)) = 0xBB000001;
    (*(s32 *)((s8 *)temp_v1_4 + 4)) = 0x80008000;
    temp_v1_5 = (*cursor);
    (*cursor) = temp_v1_5 + 8;
    (*(s32 *)((s8 *)temp_v1_5 + 0)) = 0xBA001301;
    (*(s32 *)((s8 *)temp_v1_5 + 4)) = 0;
    temp_v1_6 = (*cursor);
    (*cursor) = temp_v1_6 + 8;
    (*(s32 *)((s8 *)temp_v1_6 + 0)) = 0xBA000C02;
    (*(s32 *)((s8 *)temp_v1_6 + 4)) = 0x2000;
    temp_v1_7 = (*cursor);
    (*cursor) = temp_v1_7 + 8;
    (*(s32 *)((s8 *)temp_v1_7 + 0)) = 0xBA000E02;
    (*(s32 *)((s8 *)temp_v1_7 + 4)) = 0x8000;
    temp_v1_8 = (*cursor);
    (*cursor) = temp_v1_8 + 8;
    (*(s32 *)((s8 *)temp_v1_8 + 0)) = 0xFCFF97FF;
    (*(s32 *)((s8 *)temp_v1_8 + 4)) = 0xFF2CFE7F;
    temp_v1_9 = (*cursor);
    (*cursor) = temp_v1_9 + 8;
    (*(s32 *)((s8 *)temp_v1_9 + 0)) = 0xFA000000;
    (*(s32 *)((s8 *)temp_v1_9 + 4)) = (s32) (alpha | ~0xFF);
    temp_v0 = (*cursor);
    (*cursor) = temp_v0 + 8;
    (*(s32 *)((s8 *)temp_v0 + 0)) = 0xE7000000;
    (*(s32 *)((s8 *)temp_v0 + 4)) = 0;
    temp_v1_10 = (*cursor);
    (*cursor) = temp_v1_10 + 8;
    (*(s32 *)((s8 *)temp_v1_10 + 0)) = 0xFD100000;
    (*(s32 *)((s8 *)temp_v1_10 + 4)) = rgbaTexAddr;
    temp_v1_11 = (*cursor);
    (*cursor) = temp_v1_11 + 8;
    (*(s32 *)((s8 *)temp_v1_11 + 0)) = 0xE8000000;
    (*(s32 *)((s8 *)temp_v1_11 + 4)) = 0;
    temp_v1_12 = (*cursor);
    (*cursor) = temp_v1_12 + 8;
    (*(s32 *)((s8 *)temp_v1_12 + 0)) = 0xF5000100;
    (*(s32 *)((s8 *)temp_v1_12 + 4)) = 0x07000000;
    temp_v1_13 = (*cursor);
    (*cursor) = temp_v1_13 + 8;
    (*(s32 *)((s8 *)temp_v1_13 + 0)) = 0xE6000000;
    (*(s32 *)((s8 *)temp_v1_13 + 4)) = 0;
    temp_v1_14 = (*cursor);
    (*cursor) = temp_v1_14 + 8;
    (*(s32 *)((s8 *)temp_v1_14 + 0)) = 0xF0000000;
    (*(s32 *)((s8 *)temp_v1_14 + 4)) = 0x0703C000;
    temp_v0_2 = (*cursor);
    (*cursor) = temp_v0_2 + 8;
    (*(s32 *)((s8 *)temp_v0_2 + 0)) = 0xE7000000;
    (*(s32 *)((s8 *)temp_v0_2 + 4)) = 0;
    temp_v1_15 = (*cursor);
    (*cursor) = temp_v1_15 + 8;
    (*(s32 *)((s8 *)temp_v1_15 + 0)) = 0xFD500000;
    (*(s32 *)((s8 *)temp_v1_15 + 4)) = ciTexAddr;
    temp_v1_16 = (*cursor);
    (*cursor) = temp_v1_16 + 8;
    (*(s32 *)((s8 *)temp_v1_16 + 0)) = 0xF5500000;
    (*(s32 *)((s8 *)temp_v1_16 + 4)) = 0x07014050;
    temp_v0_3 = (*cursor);
    (*cursor) = temp_v0_3 + 8;
    (*(s32 *)((s8 *)temp_v0_3 + 0)) = 0xE6000000;
    (*(s32 *)((s8 *)temp_v0_3 + 4)) = 0;
    temp_v1_17 = (*cursor);
    (*cursor) = temp_v1_17 + 8;
    (*(s32 *)((s8 *)temp_v1_17 + 0)) = 0xF3000000;
    (*(s32 *)((s8 *)temp_v1_17 + 4)) = 0x070FF400;
    temp_v0_4 = (*cursor);
    (*cursor) = temp_v0_4 + 8;
    (*(s32 *)((s8 *)temp_v0_4 + 0)) = 0xE7000000;
    (*(s32 *)((s8 *)temp_v0_4 + 4)) = 0;
    temp_v1_18 = (*cursor);
    (*cursor) = temp_v1_18 + 8;
    (*(s32 *)((s8 *)temp_v1_18 + 0)) = 0xF5400400;
    (*(s32 *)((s8 *)temp_v1_18 + 4)) = 0x14050;
    temp_v1_19 = (*cursor);
    (*cursor) = temp_v1_19 + 8;
    (*(s32 *)((s8 *)temp_v1_19 + 0)) = 0xF2000000;
    (*(s32 *)((s8 *)temp_v1_19 + 4)) = 0x7C07C;
    texRectCmd = (*cursor);
    (*cursor) = texRectCmd + 8;
    xEnd = x + width;
    (*(s32 *)((s8 *)texRectCmd + 0)) = (s32) (0xE4000000 | ((xEnd * 4) & ((s32) ~(s16) (xEnd * 4) >> 0x1F) & 0xFFF) << 0xC | ((y + height) * 4) & ((s32) ~(s16) ((y + height) * 4) >> 0x1F) & 0xFFF);
    x4 = x * 4;
    (*(s32 *)((s8 *)texRectCmd + 4)) = (s32) ((((x * 4) & ((s32) ~x4 >> 0x1F) & 0xFFF) << 0xC) | ((y * 4) & ((s32) ~(s16) (y * 4) >> 0x1F) & 0xFFF));
    temp_v1_20 = (*cursor);
    (*cursor) = temp_v1_20 + 8;
    {
        void *texRectStCmd = temp_v1_20;
        (*(s32 *)((s8 *)texRectStCmd + 0)) = 0xB4000000;
        if (x4 < 0) {
            x8 = x4 * 8;
            negX = (-(-(x8 < 1) & x8)) * 0x10000;
        } else {
            negX = 0;
        }
        (*(s32 *)((s8 *)texRectStCmd + 4)) = negX;
        if ((s16) yCopy < 0) {
            yScaled = (s32) (yCopy << 0x12) >> 0xD;
            (*(s32 *)((s8 *)texRectStCmd + 4)) = (s32) ((-(-(yScaled < 1) & yScaled) & 0xFFFF) | negX);
        }
    }
    { void **tailCursor = &gfxCursor;
    temp_v1_22 = (*tailCursor);
    (*tailCursor) = temp_v1_22 + 8; }
    (*(s32 *)((s8 *)temp_v1_22 + 0)) = 0xB3000000;
    (*(s32 *)((s8 *)temp_v1_22 + 4)) = 0x04000400;
}

