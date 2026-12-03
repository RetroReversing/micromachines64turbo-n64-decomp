#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern s32 D_800B2824;
s32 func_80028C44(s32, u8 *, s32);
s32 func_80039D2C(u8);

s32 func_80039BEC(u8 arg0) {
    char sp10[16];
    u8 sp20;
    s32 result;
    s32 scale;
    s32 n;
    s32 neg;
    s32 i;

    sp20 = arg0;
    result = 0;
    scale = 1;
    n = 0;
    neg = 0;
    if (sp20 == 0x2D) {
        func_80028C44(D_800B2824, &sp20, 1);
        neg = 1;
    }
    do {
        sp10[n] = sp20 - 0x30;
        n++;
        func_80028C44(D_800B2824, &sp20, 1);
        scale *= 10;
    } while (func_80039D2C(sp20) & 0xFF);
    scale = scale / 10;
    for (i = 0; i < n; i++) {
        result += scale * sp10[i];
        scale = scale / 10;
    }
    if (neg & 0xFF) {
        result = -result;
    }
    return result;
}

