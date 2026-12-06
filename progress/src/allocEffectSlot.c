extern s32 effectSpawnLimit;
extern u16 effectSearchStart;
extern char effectPool[];
typedef struct { s16 status; u8 pad[28]; } Slot30;
extern Slot30 effectSlotStatus[];

/* Claims the next free effect slot from effectPool, searching from effectSearchStart, and returns its address, or NULL when effectSpawnLimit is used up. */ void *allocEffectSlot(void) {
    s16 slot;
    s16 nextSlot;

    if (effectSpawnLimit <= 0) {
        return NULL;
    }
    effectSpawnLimit -= 1;
    slot = effectSearchStart;
    nextSlot = slot + 1;
    while (nextSlot < 0x96) {
        if (effectSlotStatus[nextSlot].status == -1) {
            effectSearchStart = nextSlot;
            nextSlot = 0x96;
        }
        nextSlot += 1;
    }
    return effectPool + slot * 0x1E;
}
