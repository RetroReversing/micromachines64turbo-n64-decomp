extern s32 gEventQueueRead;
extern s32 gEventQueueWrite;
extern s32 gEventQueueCapacity;
extern s32 gEventQueueBuffer;

s32 func_80088B00(s32);

void func_80088A2C(void) {
    if (gEventQueueRead == gEventQueueWrite) return;
start:
    while (gEventQueueRead != gEventQueueWrite) {
        func_80088B00(gEventQueueRead * 8 + gEventQueueBuffer);
        gEventQueueRead++;
        if (gEventQueueRead == gEventQueueCapacity) gEventQueueRead = 0;
    }
}
