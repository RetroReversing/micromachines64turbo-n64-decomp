#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 stringsEqual(char *, s32);
extern u16 pakEntryCount;
extern char pakEntryNames[];
extern char pakEntryIds[];

/* Returns 0 if a stored pak entry already has this name and id, otherwise 1. */ s32 func_802400F0_code_8022EED0(s32 name, s32 id)
{
    s8 entryIndex;

    for (entryIndex = 0; entryIndex < pakEntryCount; entryIndex++) {
        if ((stringsEqual(pakEntryNames + entryIndex * 0x16, name) & 0xFF) &&
            (stringsEqual(pakEntryIds + entryIndex * 4, id) & 0xFF)) {
            return 0;
        }
    }
    return 1;
}

