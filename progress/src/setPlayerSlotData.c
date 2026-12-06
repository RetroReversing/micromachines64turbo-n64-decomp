s32 dmaReadFromRom();
void *getSlotTableEntry();
extern char playerDataRomBase[];

/* Binds a racer slot to a segment data block: copies its per-entry header bytes and, when the data address changes, DMAs the new block from ROM and rebuilds the entry vectors. */ void setPlayerSlotData(void *slot, s32 dataSegAddr, s8 flags) {
    s16 entryIndex;
    s16 nextIndex;
    void *entry;
    void *src;

    *(s8 *)((u8 *)slot + 0x879) = flags;
    *(s8 *)((u8 *)slot + 0x87A) = 0;
    *(s8 *)((u8 *)slot + 0x87B) = 0;
    if (*(s32 *)((u8 *)slot + 0x870) != dataSegAddr) {
        *(s32 *)((u8 *)slot + 0x870) = dataSegAddr;
        dmaReadFromRom((dataSegAddr & 0xFFFFFF) + playerDataRomBase, (u8 *)slot + 0x800, 0x70);
        dmaReadFromRom((*(s32 *)((u8 *)slot + 0x800) & 0xFFFFFF) + playerDataRomBase, (u8 *)slot + 0x10, *(s32 *)((u8 *)slot + 0x804) * 8);
    }
    if (*(s32 *)((u8 *)slot + 0x87C) != 0) {
        entryIndex = 0;
        do {
            entry = (u8 *)slot + (entryIndex * 0x30 + 0x880);
            *(s8 *)((u8 *)entry + 1) = 0;
            *(s8 *)((u8 *)entry + 2) = 0;
            src = (u8 *)slot + entryIndex * 2;
            *(u8 *)((u8 *)entry + 0) = *(u8 *)((u8 *)src + 0x809);
            *(s8 *)((u8 *)entry + 5) = 0;
            *(s8 *)((u8 *)entry + 6) = 0;
            *(u8 *)((u8 *)entry + 4) = *(u8 *)((u8 *)src + 0x829);
            *(s8 *)((u8 *)entry + 9) = 0;
            *(s8 *)((u8 *)entry + 0xA) = 0;
            *(u8 *)((u8 *)entry + 8) = *(u8 *)((u8 *)src + 0x849);
            nextIndex = entryIndex + 1;
            entryIndex = nextIndex;
        } while (nextIndex != *(s32 *)((u8 *)slot + 0x87C));
        entryIndex = 0;
        if (*(s32 *)((u8 *)slot + 0x87C) != 0) {
            do {
                entry = (u8 *)slot + (entryIndex * 0x30 + 0x880);
                src = getSlotTableEntry(slot, entryIndex, 0, 0);
                *(f32 *)((u8 *)entry + 0x10) = -*(s16 *)((u8 *)src + 0);
                *(f32 *)((u8 *)entry + 0x14) = -*(s16 *)((u8 *)src + 2);
                *(f32 *)((u8 *)entry + 0x18) = -*(s16 *)((u8 *)src + 4);
                src = getSlotTableEntry(slot, entryIndex, 0, 1);
                *(f32 *)((u8 *)entry + 0x1C) = *(s16 *)((u8 *)src + 0);
                *(f32 *)((u8 *)entry + 0x20) = *(s16 *)((u8 *)src + 2);
                *(f32 *)((u8 *)entry + 0x24) = *(s16 *)((u8 *)src + 4);
                src = getSlotTableEntry(slot, entryIndex, 0, 2);
                *(u16 *)((u8 *)entry + 0x28) = *(u16 *)((u8 *)src + 0);
                *(u16 *)((u8 *)entry + 0x2A) = *(u16 *)((u8 *)src + 2);
                *(u16 *)((u8 *)entry + 0x2C) = *(u16 *)((u8 *)src + 4);
                nextIndex = entryIndex + 1;
                entryIndex = nextIndex;
            } while (nextIndex != *(s32 *)((u8 *)slot + 0x87C));
        }
    }
}
