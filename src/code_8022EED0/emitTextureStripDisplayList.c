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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern s32 D_3074AD0;
extern s32 D_3074CD0;
extern s32 D_3074ED0;
extern struct { void *block; } gfxCursor;
extern u16 stripScrollOffset;
extern u8 stripTint;
extern u8 stripScrollStep;

/* Emits RDP state and texture-rectangle commands for three stacked texture strips, scrolling the strip texture each frame. */ /* Emit RDP state and texture-rectangle commands for three stacked texture strips. */ void emitTextureStripDisplayList(s32 stripStartY, s32 stripStartX, s32 stripHeight) {
    s32 stripEndY;
    s32 endRowBits;
    s32 startRowBits;
    s32 texFlagBits;
    s32 startXMasked;
    u16 temp_t1_2;
    u16 scrolledOffset;
    void *temp_a1;
    void *temp_v0_10;
    void *temp_v0_11;
    void *temp_v0_12;
    void *temp_v0_13;
    void *temp_v0_14;
    void *temp_v0_15;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_8;
    void *temp_v0_9;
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
    void *temp_v1_21;
    void *temp_v1_22;
    void *temp_v1_23;
    void *temp_v1_24;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;
    s32 temp;

    temp_v1 = (gfxCursor.block);
    (gfxCursor.block) = temp_v1 + 8;
    (*(s32 *)((s8 *)temp_v1 + 0)) = 0xE7000000;
    (*(s32 *)((s8 *)temp_v1 + 4)) = 0;
    temp_v1_2 = (gfxCursor.block);
    (gfxCursor.block) = temp_v1_2 + 8;
    (*(s32 *)((s8 *)temp_v1_2 + 0)) = 0xB6000000;
    (*(s32 *)((s8 *)temp_v1_2 + 4)) = -1;
    temp_v1_3 = (gfxCursor.block);
    (gfxCursor.block) = temp_v1_3 + 8;
    (*(s32 *)((s8 *)temp_v1_3 + 0)) = 0xB7000000;
    (*(s32 *)((s8 *)temp_v1_3 + 4)) = 0x205;
    temp_v1_4 = (gfxCursor.block);
    (gfxCursor.block) = temp_v1_4 + 8;
    (*(s32 *)((s8 *)temp_v1_4 + 0)) = 0xBB000001;
    (*(s32 *)((s8 *)temp_v1_4 + 4)) = 0x80008000;
    temp_v1_5 = (gfxCursor.block);
    (gfxCursor.block) = temp_v1_5 + 8;
    (*(s32 *)((s8 *)temp_v1_5 + 0)) = 0xB900031D;
    (*(s32 *)((s8 *)temp_v1_5 + 4)) = 0x5049D8;
    temp_v1_6 = (gfxCursor.block);
    (gfxCursor.block) = temp_v1_6 + 8;
    (*(s32 *)((s8 *)temp_v1_6 + 0)) = 0xFCFFB3FF;
    (*(s32 *)((s8 *)temp_v1_6 + 4)) = 0xFF65FEFF;
    temp_v1_7 = (gfxCursor.block);
    (gfxCursor.block) = temp_v1_7 + 8;
    (*(s32 *)((s8 *)temp_v1_7 + 0)) = 0xBA001301;
    (*(s32 *)((s8 *)temp_v1_7 + 4)) = 0;
    temp_v1_8 = (gfxCursor.block);
    (gfxCursor.block) = temp_v1_8 + 8;
    (*(s32 *)((s8 *)temp_v1_8 + 0)) = 0xBA000E02;
    (*(s32 *)((s8 *)temp_v1_8 + 4)) = 0;
    scrolledOffset = (s8) stripScrollStep + stripScrollOffset;
    stripScrollOffset = scrolledOffset;
    if ((s16) scrolledOffset < 0x64) {
        stripScrollStep = 8;
    }
    if ((s16) stripScrollOffset >= 0xB5) {
        *((s8 *) &stripScrollStep) = -8;
    }
    temp_a1 = (gfxCursor.block);
    (gfxCursor.block) = temp_a1 + 8;
    (*(s32 *)((s8 *)temp_a1 + 0)) = 0xFA000000;
    (*(s32 *)((s8 *)temp_a1 + 4)) = (s32) (stripTint | 0x3232C800);
    temp_v1_9 = (gfxCursor.block);
    (gfxCursor.block) = temp_v1_9 + 8;
    (*(s32 *)((s8 *)temp_v1_9 + 0)) = 0xFD900000;
    (*(s32 **)((s8 *)temp_v1_9 + 4)) = &D_3074AD0;
    temp_v1_10 = (gfxCursor.block);
    (gfxCursor.block) = temp_v1_10 + 8;
    (*(s32 *)((s8 *)temp_v1_10 + 0)) = 0xF5900000;
    (*(s32 *)((s8 *)temp_v1_10 + 4)) = 0x07080200;
    temp_v1_11 = (gfxCursor.block);
    (gfxCursor.block) = temp_v1_11 + 8;
    (*(s32 *)((s8 *)temp_v1_11 + 0)) = 0xE6000000;
    (*(s32 *)((s8 *)temp_v1_11 + 4)) = 0;
    temp_v1_12 = (gfxCursor.block);
    (gfxCursor.block) = temp_v1_12 + 8;
    (*(s32 *)((s8 *)temp_v1_12 + 0)) = 0xF3000000;
    (*(s32 *)((s8 *)temp_v1_12 + 4)) = 0x070FF400;
    temp_v1_13 = (gfxCursor.block);
    (gfxCursor.block) = temp_v1_13 + 8;
    (*(s32 *)((s8 *)temp_v1_13 + 0)) = 0xE7000000;
    (*(s32 *)((s8 *)temp_v1_13 + 4)) = 0;
    temp_v1_14 = (gfxCursor.block);
    (gfxCursor.block) = temp_v1_14 + 8;
    (*(s32 *)((s8 *)temp_v1_14 + 0)) = 0xF5800400;
    (*(s32 *)((s8 *)temp_v1_14 + 4)) = 0x80200;
    temp_v1_15 = (gfxCursor.block);
    (gfxCursor.block) = temp_v1_15 + 8;
    (*(s32 *)((s8 *)temp_v1_15 + 0)) = 0xF2000000;
    (*(s32 *)((s8 *)temp_v1_15 + 4)) = 0x7C07C;
    temp_v1_16 = (gfxCursor.block);
    (gfxCursor.block) = temp_v1_16 + 8;
    {
    s32 startYMasked = stripStartY & 0xFFFF;
    startRowBits = ((startYMasked * 4) & 0xFFF) << 0xC;
    startXMasked = stripStartX & 0xFFFF;
    temp = (startXMasked + 0x20) * 4;
    texFlagBits = (temp & 0xFFF) | 0xE4000000;
    (*(s32 *)((s8 *)temp_v1_16 + 0)) = (s32) (startRowBits | texFlagBits);

    (*(s32 *)((s8 *)temp_v1_16 + 4)) = (s32) (((((startYMasked - 0x20) * 4) & 0xFFF) << 0xC) | ((startXMasked * 4) & 0xFFF));
    }
    temp_v1_17 = (gfxCursor.block);
    (gfxCursor.block) = temp_v1_17 + 8;
    (*(s32 *)((s8 *)temp_v1_17 + 0)) = 0xB4000000;
    (*(s32 *)((s8 *)temp_v1_17 + 4)) = 0;
    temp_v1_18 = (gfxCursor.block);
    (gfxCursor.block) = temp_v1_18 + 8;
    (*(s32 *)((s8 *)temp_v1_18 + 0)) = 0xB3000000;
    (*(s32 *)((s8 *)temp_v1_18 + 4)) = 0x04000400;
    temp_v1_19 = (gfxCursor.block);
    (gfxCursor.block) = temp_v1_19 + 8;
    (*(s32 *)((s8 *)temp_v1_19 + 0)) = 0xFD900000;
    (*(s32 **)((s8 *)temp_v1_19 + 4)) = &D_3074CD0;
    temp_v1_20 = (gfxCursor.block);
    (gfxCursor.block) = temp_v1_20 + 8;
    (*(s32 *)((s8 *)temp_v1_20 + 0)) = 0xF5900000;
    (*(s32 *)((s8 *)temp_v1_20 + 4)) = 0x07014050;
    temp_v0_2 = (gfxCursor.block);
    (gfxCursor.block) = temp_v0_2 + 8;
    (*(s32 *)((s8 *)temp_v0_2 + 0)) = 0xE6000000;
    (*(s32 *)((s8 *)temp_v0_2 + 4)) = 0;
    temp_v0_3 = (gfxCursor.block);
    (gfxCursor.block) = temp_v0_3 + 8;
    (*(s32 *)((s8 *)temp_v0_3 + 0)) = 0xF3000000;
    (*(s32 *)((s8 *)temp_v0_3 + 4)) = 0x070FF400;
    temp_v0_4 = (gfxCursor.block);
    (gfxCursor.block) = temp_v0_4 + 8;
    (*(s32 *)((s8 *)temp_v0_4 + 0)) = 0xE7000000;
    (*(s32 *)((s8 *)temp_v0_4 + 4)) = 0;
    temp_v1_21 = (gfxCursor.block);
    (gfxCursor.block) = temp_v1_21 + 8;
    (*(s32 *)((s8 *)temp_v1_21 + 0)) = 0xF5800400;
    (*(s32 *)((s8 *)temp_v1_21 + 4)) = 0x14050;
    temp_v0_5 = (gfxCursor.block);
    (gfxCursor.block) = temp_v0_5 + 8;
    (*(s32 *)((s8 *)temp_v0_5 + 0)) = 0xF2000000;
    (*(s32 *)((s8 *)temp_v0_5 + 4)) = 0x7C07C;
    temp_v1_22 = (gfxCursor.block);
    (gfxCursor.block) = temp_v1_22 + 8;
    stripEndY = (stripStartY & 0xFFFF) + (stripHeight & 0xFFFF);
    endRowBits = ((stripEndY * 4) & 0xFFF) << 0xC;
    (*(s32 *)((s8 *)temp_v1_22 + 0)) = (s32) (endRowBits | texFlagBits);
    (*(s32 *)((s8 *)temp_v1_22 + 4)) = (s32) (startRowBits | ((startXMasked * 4) & 0xFFF));
    temp_v0_6 = (gfxCursor.block);
    (gfxCursor.block) = temp_v0_6 + 8;
    (*(s32 *)((s8 *)temp_v0_6 + 0)) = 0xB4000000;
    (*(s32 *)((s8 *)temp_v0_6 + 4)) = 0;
    temp_v0_7 = (gfxCursor.block);
    (gfxCursor.block) = temp_v0_7 + 8;
    (*(s32 *)((s8 *)temp_v0_7 + 0)) = 0xB3000000;
    (*(s32 *)((s8 *)temp_v0_7 + 4)) = 0x04000400;
    temp_v1_23 = (gfxCursor.block);
    (gfxCursor.block) = temp_v1_23 + 8;
    (*(s32 *)((s8 *)temp_v1_23 + 0)) = 0xFD900000;
    (*(s32 **)((s8 *)temp_v1_23 + 4)) = &D_3074ED0;
    temp_v0_8 = (gfxCursor.block);
    (gfxCursor.block) = temp_v0_8 + 8;
    (*(s32 *)((s8 *)temp_v0_8 + 0)) = 0xF5900000;
    (*(s32 *)((s8 *)temp_v0_8 + 4)) = 0x07080200;
    temp_v0_9 = (gfxCursor.block);
    (gfxCursor.block) = temp_v0_9 + 8;
    (*(s32 *)((s8 *)temp_v0_9 + 0)) = 0xE6000000;
    (*(s32 *)((s8 *)temp_v0_9 + 4)) = 0;
    temp_v0_10 = (gfxCursor.block);
    (gfxCursor.block) = temp_v0_10 + 8;
    (*(s32 *)((s8 *)temp_v0_10 + 0)) = 0xF3000000;
    (*(s32 *)((s8 *)temp_v0_10 + 4)) = 0x070FF400;
    temp_v0_11 = (gfxCursor.block);
    (gfxCursor.block) = temp_v0_11 + 8;
    (*(s32 *)((s8 *)temp_v0_11 + 0)) = 0xE7000000;
    (*(s32 *)((s8 *)temp_v0_11 + 4)) = 0;
    temp_v0_12 = (gfxCursor.block);
    (gfxCursor.block) = temp_v0_12 + 8;
    (*(s32 *)((s8 *)temp_v0_12 + 0)) = 0xF5800400;
    (*(s32 *)((s8 *)temp_v0_12 + 4)) = 0x80200;
    temp_v0_13 = (gfxCursor.block);
    (gfxCursor.block) = temp_v0_13 + 8;
    (*(s32 *)((s8 *)temp_v0_13 + 0)) = 0xF2000000;
    (*(s32 *)((s8 *)temp_v0_13 + 4)) = 0x7C07C;
    temp_v1_24 = (gfxCursor.block);
    (gfxCursor.block) = temp_v1_24 + 8;
    (*(s32 *)((s8 *)temp_v1_24 + 0)) = (s32) (((((stripEndY + 0x20) * 4) & 0xFFF) << 0xC) | texFlagBits);
    (*(s32 *)((s8 *)temp_v1_24 + 4)) = (s32) (endRowBits | ((startXMasked * 4) & 0xFFF));
    temp_v0_14 = (gfxCursor.block);
    (gfxCursor.block) = temp_v0_14 + 8;
    (*(s32 *)((s8 *)temp_v0_14 + 0)) = 0xB4000000;
    (*(s32 *)((s8 *)temp_v0_14 + 4)) = 0;
    temp_v0_15 = (gfxCursor.block);
    (gfxCursor.block) = temp_v0_15 + 8;
    (*(s32 *)((s8 *)temp_v0_15 + 0)) = 0xB3000000;
    (*(s32 *)((s8 *)temp_v0_15 + 4)) = 0x04000400;
}

