#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern u32 D_800BD9C0[];

s32 func_80068578(u16 arg0)
{
    s32 i;
    u32 *table;
    s32 mask;

    i = 0;
    table = D_800BD9C0;
    mask = arg0;
    do {
        if ((mask & table[i]) != 0) {
            return i;
        }
        i++;
    } while (i < 8);
    return -1;
}

