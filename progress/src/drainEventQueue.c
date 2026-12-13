extern s32 gEventQueueRead;
extern s32 gEventQueueWriteIndex;
extern s32 gEventQueueCapacity;
extern s32 gEventQueueBuffer;

s32 dispatchEventRecord(s32);

/* Dispatches every pending record in the event ring buffer, wrapping the read index at capacity. */ void drainEventQueue(void) {
    if (gEventQueueRead == gEventQueueWriteIndex) return;
start:
    while (gEventQueueRead != gEventQueueWriteIndex) {
        dispatchEventRecord(gEventQueueRead * 8 + gEventQueueBuffer);
        gEventQueueRead++;
        if (gEventQueueRead == gEventQueueCapacity) gEventQueueRead = 0;
    }
}
