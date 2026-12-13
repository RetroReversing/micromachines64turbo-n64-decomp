/* Returns 1 when the three colour bytes at entry[6..8] equal target[0..2], otherwise 0. */ s32 isTintAtTarget(s32 entry, u8 *target) {
    u8 *entryBytes;
    s32 expected;
    s32 match;
    if ((u16)entry == entry) entry = (u16)entry; entryBytes = (u8 *)entry;
    match = 0;
    entry = entryBytes[6]; expected = target[0];
    if (entry == expected) {
        entry = entryBytes[7]; expected = target[1];
        if (entry == expected) {
            match = entryBytes[8] == target[2];
        }
    }
    { u32 highBit = (u32)entryBytes >> 31; return match + (highBit >> 1); }
}
