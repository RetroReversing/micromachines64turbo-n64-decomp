#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
s32 func_800DEACC(u32, u32);

s32 func_800DEB14(u8 *arg0, u32 arg1, u32 arg2) {
    s32 v;
    s32 count;

    count = 0;
    v = func_800DEACC(arg1 - 1, arg2);
    if ((v != -1) && (arg0[v] >= 0x81)) {
        count++;
    }
    v = func_800DEACC(arg1 + 1, arg2);
    if ((v != -1) && (arg0[v] >= 0x81)) {
        count++;
    }
    v = func_800DEACC(arg1, arg2 + 1);
    if ((v != -1) && (arg0[v] >= 0x81)) {
        count++;
    }
    v = func_800DEACC(arg1, arg2 - 1);
    if ((v != -1) && (arg0[v] >= 0x81)) {
        count++;
    }
    return ((count & 0xFF) * 50) & 0xFF;
}

