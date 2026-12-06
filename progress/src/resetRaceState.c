extern u8 emptyRecord[12];
extern void *memcpy(void *, const void *, unsigned int);

/* Resets the race state: clears per-racer flags and timers (times are set to 0x7FFFFFFF, meaning none) and fills the record table with emptyRecord. */
void resetRaceState(void *state) {
    u8 blank[12];
    s32 i;
    s8 *slotPtr;
    s8 *byteSlot;
    s8 *entryPtr;

    memcpy(blank, emptyRecord, 12);
    *(s8 *)((s8 *)state + 0xB) = 0;
    *(s16 *)((s8 *)state + 0x36E) = 0;
    *(s16 *)((s8 *)state + 0x370) = 0;
    *(s16 *)((s8 *)state + 0x36A) = 0;
    *(s16 *)((s8 *)state + 0x368) = 0;
    *(s16 *)((s8 *)state + 0x36C) = 0;
    i = 0;
    do {
        slotPtr = (s8 *)(i * 4 + (s32)state);
        *(s32 *)(slotPtr + 0xC) = 0x7FFFFFFF;
        *(s32 *)(slotPtr + 0xB8) = 0x7FFFFFFF;
        byteSlot = (s8 *)state + i;
        *(s8 *)(byteSlot + 0x2BC) = 0;
        *(s8 *)(byteSlot + 0x2E7) = 0;
        *(s32 *)(slotPtr + 0x164) = 0x7FFFFFFF;
        *(s32 *)(slotPtr + 0x210) = 0x7FFFFFFF;
        *(s8 *)(byteSlot + 0x312) = 0;
        i++;
        *(s8 *)(byteSlot + 0x33D) = 0;
    } while (i < 0x2B);
    *(s8 *)((s8 *)state + 0x372) = 3;
    *(s8 *)((s8 *)state + 0x373) = 3;
    *(s8 *)((s8 *)state + 0x374) = 3;
    i = 0;
    do {
        *(s8 *)((s8 *)state + i + 0x375) = 0x3F;
        i++;
    } while (i < 0x1D);
    i = 0;
    do {
        *(s8 *)((s8 *)state + i + 0x392) = 0;
        i++;
    } while (i < 8);
    i = 0;
    do {
        entryPtr = (s8 *)(((i * 2) + i) * 4 + (s32)state);
        memcpy(entryPtr + 0x39A, blank, 12);
        i++;
    } while (i != 0x1F);
}
