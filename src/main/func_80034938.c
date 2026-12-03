#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
extern s32 D_800B00B0[];
extern s8 D_800B00C0;
extern s32 D_800B01C8[];
extern s8 D_800B01D8[4][0x10];
extern s32 D_800B0228[];

void func_80034938(void)
{
    s32 sp0;
    s32 sp4;

    D_800B00C0 = 0;
    sp0 = 0;
    while (sp0 < 4) {
        D_800B00B0[sp0] = -1;
        D_800B0228[sp0] = -1;
        D_800B01C8[sp0] = -1;
        sp4 = 0;
        while (sp4 < 0x10) {
            D_800B01D8[sp0][sp4] = 0;
            sp4++;
        }
        sp0++;
    }
}

