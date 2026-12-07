#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern void *gameState;

/* Returns 1 when an entry in gameState's table has the given id at +0xB2. */ /* Returns 1 when one of the entries in gameState's table (count at +0x84, 0x510 bytes each) has the given id at +0xB2. */ s32 func_80225388_code_80222D60(s32 entryId)
{
    s32 entryIndex;
    s8 *tableBase;
    s32 entryOffset;

    for (entryIndex = 0; entryIndex < *((u8 *)gameState + 0x84); entryIndex++) {
        tableBase = gameState;
        entryOffset = entryIndex * 0x510;
        if (*((u8 *)(tableBase + entryOffset) + 0xB2) == entryId) {
            break;
        }
    }
    return entryIndex < *((u8 *)gameState + 0x84);
}

