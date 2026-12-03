#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
extern s32 D_800CCF74;
extern s32 D_800CCF78;
extern s32 D_800CCF7C;
extern s32 D_800CCF80;

s32 func_80088B00(s32);

void func_80088A2C(void) {
    if (D_800CCF74 == D_800CCF78) return;
start:
    while (D_800CCF74 != D_800CCF78) {
        func_80088B00(D_800CCF74 * 8 + D_800CCF80);
        D_800CCF74++;
        if (D_800CCF74 == D_800CCF7C) D_800CCF74 = 0;
    }
}

