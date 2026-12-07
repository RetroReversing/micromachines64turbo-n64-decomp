#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 emitTextureRectDl(s16, s32, s32, s32);
extern s32 D_80100870;
extern s32 D_80100874;
extern s32 D_80100878;
extern u16 D_80125420;

/* For each set bit in bitMask, emits a texture rectangle at the next row position, plus a second rectangle using the per-bit table entry. */ void func_800E67EC(s32 bitMask) {
    s32 rowY;
    u32 bit;
    s32 one;
    s32 rectY;
    s32 *pair;
    s32 tableOffset;
    s32 rectOp;

    rowY = 0x70;
    bit = 0;
    one = 1;
    pair = &D_80100878;
    rectOp = 0x120000;
    do {
        if (bitMask & (one << bit)) {
            rectY = rowY - 0x20;
            rowY = rectY;
            rectY += 0xA0;
            emitTextureRectDl((s16)(D_80125420 + rectY), 0x12, pair[0], pair[1]);
            do { emitTextureRectDl((s16)(D_80125420 + rectY), rectOp >> 16,
                          (tableOffset = (bit + 3) * 8, *(s32 *)((s8 *)&D_80100870 + tableOffset)),
                          *(s32 *)((s8 *)&D_80100874 + tableOffset)); } while (0);
        }
        bit++;
    } while (bit < 0x20U);
}

