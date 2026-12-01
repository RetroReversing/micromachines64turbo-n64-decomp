#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
extern s32 D_80096A0C;

s32 func_80058F10(void *arg0, void *arg1) {
    u8 t0;
    u8 t1;
    s32 g;
    s32 a;
    s32 b;

    t0 = *(u8 *)((s8 *)arg0 + 0xA);
    t1 = *(u8 *)((s8 *)arg1 + 0xA);
    g = D_80096A0C;
    a = *(u16 *)((s8 *)((t1 & 0xFE) + g) + 0x295A);
    b = *(u16 *)((s8 *)((t0 & 0xFE) + g) + 0x295A);
    return a - b;
}

