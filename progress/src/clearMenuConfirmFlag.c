/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 menuConfirmFlag;

/* Clears the menu confirm flag. */ void clearMenuConfirmFlag(void) {
    menuConfirmFlag = 0;
}
