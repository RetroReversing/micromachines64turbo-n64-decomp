#include "decompdecomp_sync_dcaf447a13bb8b4f0579.h"
#line 1 "func.c"
extern s32 gEventQueueRead;
extern s32 gEventQueueWriteIndex;
extern s32 gEventQueueCapacity;
extern s32 gEventQueueBuffer;

s32 dispatchEventRecord(s32);

/* Dispatches every pending record in the event ring buffer, wrapping the read index at capacity. */ void func_80088A2C(void) {
    if (gEventQueueRead == gEventQueueWriteIndex) return;
start:
    while (gEventQueueRead != gEventQueueWriteIndex) {
        dispatchEventRecord(gEventQueueRead * 8 + gEventQueueBuffer);
        gEventQueueRead++;
        if (gEventQueueRead == gEventQueueCapacity) gEventQueueRead = 0;
    }
}

