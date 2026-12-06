extern void *gameState;
s32 resetRaceState(void *);

/* Resets each race state entry in the game state, then clears the entry count */ void resetAllRaceStates(void) {
    s32 entryIndex;

    for (entryIndex = 0; entryIndex < *((u8 *)gameState + 0x84); entryIndex++) {
        resetRaceState((s8 *)gameState + (entryIndex * 0x510 + 0xA8));
    }
    *((u8 *)gameState + 0x84) = 0;
}
