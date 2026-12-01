#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
extern u8 D_800270E0[12];
extern u8 D_800270EC[20];
extern void func_80059360(u8 *arg0, u8 *arg1);
extern s32 sprintf(u8 *s, u8 *fmt, ...);

void func_800591A0(s32 arg0, u8 *arg1) {
    s32 s, q, r, m;
    if (arg0 == 0x7FFFFFFF) {
        func_80059360(arg1, D_800270E0);
        return;
    }
    m = arg0 / 100;
    s = arg0 % 100;
    arg0 = m;
    q = arg0 / 60;
    r = arg0 % 60;
    sprintf(arg1, D_800270EC, q, (u8)r, (u8)s);
}

