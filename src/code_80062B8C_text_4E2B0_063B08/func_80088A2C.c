#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
extern s32 gEventQueueRead;
extern s32 gEventQueueWrite;
extern s32 gEventQueueCapacity;
extern s32 gEventQueueBuffer;

s32 dispatchEventRecord(s32);

/* Dispatches every pending record in the event ring buffer, wrapping the read index at capacity. */ void func_80088A2C(void) {
    if (gEventQueueRead == gEventQueueWrite) return;
start:
    while (gEventQueueRead != gEventQueueWrite) {
        dispatchEventRecord(gEventQueueRead * 8 + gEventQueueBuffer);
        gEventQueueRead++;
        if (gEventQueueRead == gEventQueueCapacity) gEventQueueRead = 0;
    }
}

