extern s16 D_800BD0B0[];
extern s16 D_800BD0C0[];

/* Zeroes the two s16 scratch tables used during a race (8 entries and 28 entries). */ void clearRaceScratchTables(void) {
    u8 index;

    for (index = 0; index < 8; index++) {
        D_800BD0B0[index] = 0;
    }
    for (index = 0; index < 28; index++) {
        D_800BD0C0[index] = 0;
    }
}
