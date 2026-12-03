#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern s32 D_80093274;
extern void *D_80096A0C;

s32 func_800EB974(void)
{
    u8 *base;
    s32 v, t;
    base = (u8 *)D_80096A0C;
    if (base[0x70] == 0) return 0;
    v = base[0x70];
    if ((u32)(v - 8) < 2 || (u32)(v - 3) < 2) return 1;
    t = v & 0xFF;
    if (t == 2 || t == 0xB || D_80093274 < 5) return 1;
    return 0;
}

