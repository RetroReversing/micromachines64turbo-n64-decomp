#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern volatile u32 D_800933C4;
extern s32 D_800933C8[];

s32 func_8002FC9C(s32 arg0) {
    u32 i;
    if (D_800933C4 >= 30U) return -1;
    i = D_800933C4;
    D_800933C8[i] = arg0;
    D_800933C4 = i + 1;
    return i;
}

