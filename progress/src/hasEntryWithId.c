extern void *gameState;

/* Returns 1 when one of the entries in gameState's table (count at +0x84, 0x510 bytes each) has the given id at +0xB2. */ s32 hasEntryWithId(s32 id)
{
    s32 entryIndex;
    s8 *base;
    s32 entryOffset;

    for (entryIndex = 0; entryIndex < *((u8 *)gameState + 0x84); entryIndex++) {
        base = gameState;
        entryOffset = entryIndex * 0x510;
        if (*((u8 *)(base + entryOffset) + 0xB2) == id) {
            break;
        }
    }
    return entryIndex < *((u8 *)gameState + 0x84);
}
