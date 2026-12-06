extern char soundEntryTable[];

/* Returns the largest first-word count among the entries of the null-terminated soundEntryTable. */ s32 getLargestSoundEntryCount(void)
{
    s32 entryIndex;
    s32 largest;
    s32 *entryPtr;
    largest = 0;
    entryIndex = 0;
    while (*(s32 *)((entryIndex * 4) + soundEntryTable) != 0) {
        entryPtr = *(s32 **)((entryIndex * 4) + soundEntryTable);
        if (*entryPtr > largest) {
            largest = *entryPtr;
        }
        entryIndex++;
    }
    return largest;
}

