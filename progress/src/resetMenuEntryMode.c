/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 menuEntryMode;

/* Resets the menu entry display mode to 0, the default race-entry layout. */ void resetMenuEntryMode(void) {
    menuEntryMode = 0;
}
