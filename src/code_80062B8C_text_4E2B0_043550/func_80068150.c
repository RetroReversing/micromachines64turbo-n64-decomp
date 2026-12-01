#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern s32 D_800BD9E0[];
extern s32 D_80096A0C;

void func_80068150(void) {
    s32 i;
    u8 *p;

    for (i = 0; i < 4; i++) {
        D_800BD9E0[i] = -1;
    }
    i = 0;
    p = (u8 *) D_80096A0C;
    for (; i < 4; i++) {
        u8 a = *(u8 *)(p + i + 0x79);
        if (a < 8) {
            D_800BD9E0[(s8) a] = i;
        }
    }
}

