/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 sortQueueCount;
extern s32 gSortQueueUsed;

/* Clears the sort queue count and the queue-used flag before a new frame is queued. */ void resetSortQueue(void) {
    sortQueueCount = 0;
    gSortQueueUsed = 0;
}
