#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_8005939C(u8 *);

void func_800E5360(u8 arg0, u8 *arg1, u8 *arg2, s32 arg3, u8 *arg4) {
    volatile u64 scratch;
    s32 n;
    s32 len;
    s32 i;
    s32 j;

    n = arg3 & 0xFFFF;
    len = func_8005939C(arg1);
    j = 0;
    i = 0;
    if (n != 0) {
        do {
            if (!(arg0)) {
                arg4[i] = arg2[i] + arg1[j];
            } else {
                arg4[i] = arg2[i] - arg1[j];
            }
            j = j + 1;
            j = -((len - 1) >= j) & j;
            i += 1;
        } while (i < n);
    }
}

