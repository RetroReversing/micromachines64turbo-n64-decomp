extern void *gameState;
s32 hasSlotWithId(s32);

/* Returns 1 if any slot id from 0 up to the game state's slot count has no matching slot, otherwise 0. */ s32 hasMissingSlotId(void) {
    s8 slotId;

    slotId = 0;
    if (*(u8 *)((s8 *)gameState + 0x84) != 0) {
        for (;;) {
            if ((hasSlotWithId((slotId << 24) >> 24) & 0xFF) == 0) {
                return 1;
            }
            slotId++;
            if ((s8)slotId >= *(u8 *)((s8 *)gameState + 0x84)) {
                return 0;
            }
        }
    }
    return 0;
}
