/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 getSortEntryIndex();
extern s32 gRaceHudPage;
extern s16 hudSortBias;

/* Returns the sort key for an entry, raised by hudSortBias when the HUD is on page 0x21 and the entry is one of the HUD slots. */ f32 adjustSortKey(s32 entry, f32 sortKey) {
    f32 adjustedKey;
    s32 entryIndex;

    entryIndex = getSortEntryIndex(entry);
    adjustedKey = sortKey;
    if ((gRaceHudPage == 0x21) && ((((u32) (entryIndex - 0xB) < 3U) | (entryIndex == 0x10)) != 0)) {
        adjustedKey = (f32) (hudSortBias + 5);
    }
    return adjustedKey;
}
