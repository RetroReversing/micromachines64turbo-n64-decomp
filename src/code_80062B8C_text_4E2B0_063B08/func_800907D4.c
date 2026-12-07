#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
extern char soundEntryTable[];

/* Returns the largest first-word count among the entries of the null-terminated soundEntryTable. */ s32 func_800907D4(void)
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


