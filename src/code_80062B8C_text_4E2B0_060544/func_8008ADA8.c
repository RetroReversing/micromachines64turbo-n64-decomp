#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
extern f32 D_800277A0;
extern f32 D_800277A4;
extern s32 D_800CCF54;

s32 func_8008ADA8(s32 arg0) {
    s32 temp;
    s32 i;
    f32 sp8;
    for (i = 0; i < 8; i++) {
        temp = D_800CCF54 & 0x48000000;
        D_800CCF54 <<= 1;
        if ((temp == 0x48000000) || (temp == 0x08000000)) {
            D_800CCF54 |= 1;
        }
    }
    sp8 = (f32) D_800CCF54 / D_800277A0;
    sp8 = sp8 / D_800277A4;
    return (s32) ((f32) arg0 * sp8);
}

