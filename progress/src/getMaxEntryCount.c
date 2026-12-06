extern s32 soundEntryTable[];

/* Returns the largest count field (offset 4) among the entries of the null-terminated soundEntryTable. */ s32 getMaxEntryCount(void) {
    s32 index;
    s32 maxCount;
    void *entry;

    maxCount = 0;
    index = 0;
    while (soundEntryTable[index] != 0) {
        entry = (void *)soundEntryTable[index];
        if (*(s32 *)((s8 *)entry + 4) > maxCount) {
            maxCount = *(s32 *)((s8 *)entry + 4);
        }
        index++;
    }
    return maxCount;
}
