/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
extern s32 gSortQueueUsed;
extern char gSortQueuePool[];

/* Bump-allocates count 16-byte entries from gSortQueuePool and returns the first one. */ void *allocSortQueueEntries(s32 count) {
    char *pool;
    s32 firstEntry;

    firstEntry = gSortQueueUsed * 0x10;
    pool = gSortQueuePool;
    gSortQueueUsed += count;
    return firstEntry + pool;
}
