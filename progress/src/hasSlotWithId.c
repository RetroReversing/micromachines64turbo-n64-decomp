extern void *gameState;

/* Returns nonzero when any slot entry in gameState (16 bytes each, count at +0x86) has the given id at +0x298A. */ s32 hasSlotWithId(s32 slotId)
{
    s32 index;
    s8 *entryBase;
    s32 entryOffset;

    for (index = 0; index < *((u8 *)gameState + 0x86); index++) {
        entryBase = gameState;
        entryOffset = index * 0x10;
        if (*((u8 *)(entryBase + entryOffset) + 0x298A) == slotId) {
            break;
        }
    }
    return index < *((u8 *)gameState + 0x86);
}
