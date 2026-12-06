extern s16 effectSearchStart;
extern char effectSlotStatus[];
extern char effectSlotIndex[];
extern s32 effectSpawnLimit;

/* Marks all 150 effect slots as free (owner -1), records each slot's index, and resets the spawn limit and search start. */ void initEffectSlotPool(void) {
    s32 slot;
    s32 freeMarker;
    s32 offset;

    slot = 0;
    freeMarker = -1;
    do {
        offset = ((slot * 0x10) - slot) * 2;
        *(u16 *)(effectSlotStatus + offset) = freeMarker;
        *(u16 *)(effectSlotIndex + offset) = slot;
        slot += 1;
    } while (slot < 0x96);
    effectSpawnLimit = 0x96;
    effectSearchStart = 0;
}
