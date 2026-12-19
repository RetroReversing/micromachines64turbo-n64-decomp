#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
inline static u16 __repair_inline(u16 a) { return a; }
inline static u16 inline_fn(u16 *arg0) { return *arg0; }

extern u16 paletteA;
extern u16 paletteB;
extern u16 paletteAOut;
extern u16 swappedPaletteBOdd;

/* Swaps red and blue in the first eight RGBA5551 palette entries, writing the results to the output palettes; the first palette is nudged by 0x22 and the second is set to 0x8000 before the swap. */ void func_80040C44(void) {
    s32 index;
    u16 *srcB;
    s32 offset;
    u16 *srcA;
    u16 colorA;
    u16 colorB;
    u16 *dstA;
    u16 *dstB;
    int highA;
    int highB;
    int lowA;
    int lowB;
    int alphaA;
    int alphaB;

    offset = 0;
    do {
        index = offset;
        srcA = index + &paletteA;
        *srcA += 0x22;
        srcB = index + &paletteB;
        *srcB = 0x8000;
        lowA = (*(volatile u16 *)srcA) & 0x1F;
        colorA = __repair_inline(*srcA);
        highA = (colorA) >> 9;
        alphaA = (colorA) >> 0xF;
        dstA = index + &paletteAOut;
        *dstA = alphaA | (((lowA << 0xB) | ((colorA) & 0x3E0)) | (highA & 0x3E));
        lowB = (*(volatile u16 *)srcB) & 0x1F;
        colorB = __repair_inline(*srcB);
        highB = (colorB) >> 9;
        alphaB = (colorB) >> 0xF;
        dstB = index + &swappedPaletteBOdd;
        *dstB = alphaB | (((lowB << 0xB) | ((colorB) & 0x3E0)) | (highB & 0x3E));
        offset += 2;
    } while (offset < 0x10);
}

