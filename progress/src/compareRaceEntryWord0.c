/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* qsort-style comparator: orders two race entries by their first word, ascending. */ s32 compareRaceEntryWord0(s32 *a, s32 *b) {
    return *a - *b;
}
