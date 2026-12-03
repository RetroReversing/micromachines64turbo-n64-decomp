#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
void func_80059528(u8 *arg0, u8 *arg1) {
    u8 *a0;
    u8 *a1;
    s32 v0;
    s32 v1;

    a0 = arg0;
    a1 = arg1;
    v1 = 0;
    if (*a0 == 0) {
        goto block_7;
    }
loop_1:
    a0 += 1;
    if (*a0 != 0) {
        goto loop_1;
    }
    v0 = v1 & 0xFF;
    goto block_8;
block_3:
    *a0 = *a1;
    if (*a1 != 0) {
        a0 += 1;
        a1 += 1;
        goto block_7;
    }
    v1 = 1;
block_7:
    v0 = v1 & 0xFF;
block_8:
    if (v0 == 0) {
        goto block_3;
    }
}

