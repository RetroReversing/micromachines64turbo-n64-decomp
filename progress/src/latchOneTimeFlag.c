/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
extern u8 gOneTimeFlag;

/* Sets the one-time flag to 1 the first time it is called; later calls do nothing. */ void latchOneTimeFlag(void) {
    if (gOneTimeFlag == 0) {
        gOneTimeFlag = 1;
    }
}
