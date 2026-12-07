#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 sortQueueCount;
extern s32 gSortQueueUsed;

/* Clears the sort queue count and the queue-used flag before a new frame is queued. */ void func_800E26A8(void) {
    sortQueueCount = 0;
    gSortQueueUsed = 0;
}

