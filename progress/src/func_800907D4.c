extern char soundEntryTable[];

s32 func_800907D4(void)
{
    s32 index;
    s32 result;
    s32 *entry;
    result = 0;
    index = 0;
    while (*(s32 *)((index * 4) + soundEntryTable) != 0) {
        entry = *(s32 **)((index * 4) + soundEntryTable);
        if (*entry > result) {
            result = *entry;
        }
        index++;
    }
    return result;
}

