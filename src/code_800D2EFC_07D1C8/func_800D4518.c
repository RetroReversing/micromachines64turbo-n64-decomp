#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern s16 D_800FFCA0[];
extern s16 D_80108760[];
extern s16 D_80108C50[];
extern s16 D_80109140[];
extern s16 D_80109B20[];
extern s32 D_8010A500[];
extern s32 D_8010A520[];
extern s32 D_8010A538;
extern s32 D_8010A53C;

void func_800D4518(void)
{
    s32 i;
    s32 total;

    for (i = 2; i < 0x4EA; i++) {
        D_80109140[i] = i / 2;
        D_80109B20[i] = 1;
    }
    for (i = 1; i < 0x275; i++) {
        D_80108760[i] = i * 2;
        D_80108C50[i] = i * 2 + 1;
    }
    total = 0;
    for (i = 0; i < 6; i++) {
        D_8010A500[i] = total;
        total += 1 << D_800FFCA0[i];
        D_8010A520[i] = total - 1;
    }
    D_8010A538 = total - 1;
    D_8010A53C = total + 0x3F;
}
