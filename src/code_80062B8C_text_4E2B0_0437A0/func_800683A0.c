#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
void *func_8002CC90();

s32 func_800683A0(s8 *arg0) {
    s32 i;
    s32 acc;
    u8 *q;

    acc = 0;
    q = func_8002CC90();
    i = 0;
    do {
        if (arg0[i] == -1) {
            acc |= *((u16 *) ((char *) q + 0xA));
        }
        q += 0x18;
        i += 1;
    } while (i < 4);
    return acc;
}

