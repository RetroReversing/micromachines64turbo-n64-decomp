u8 getHudSlotReady(s8 slot);

/* Returns TRUE when every HUD slot from 0 to 7 reports ready, FALSE as soon as one does not. */
s32 areAllHudSlotsReady(void) {
    s32 slot;
    s32 slotCount;
    s32 slotByte;

    do { slot = 0; } while (0);
    slotCount = 8;
    slotByte = slot << 24;

    for (;;) {
        if ((getHudSlotReady(slotByte >> 24) & 0xFF) == 0) {
            slot++;
            return 0;
        }
        slot++;
        if ((slot & 0xFF) == slotCount) {
            return 1;
        }
        slotByte = slot << 24;
    }
}
