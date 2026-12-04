#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_8008D8AC(void *arg0, s32 arg1, s32 arg2) {
    s32 *list;
    s32 *slot;
    s32 n;
    s32 next;

    list = *(s32 **)((s8 *)arg0 + 0x1C);
    if (arg1 == 2) {
        n = *(s32 *)((s8 *)arg0 + 0x14);
        next = n + 1;
        slot = (s32 *)(n * 4 + (s32)list);
        *(s32 *)((s8 *)arg0 + 0x14) = next;
        *slot = arg2;
    }
    return 0;
}

