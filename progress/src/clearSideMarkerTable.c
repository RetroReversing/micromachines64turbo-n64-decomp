/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
extern char sideMarkerTable[];

/* Clears the eight 32-bit entries of sideMarkerTable to zero. */ void clearSideMarkerTable(void) {
    s32 i;

    i = 0;
    do {
        *(s32 *)((i * 4) + sideMarkerTable) = 0;
        i += 1;
    } while (i < 8);
}
