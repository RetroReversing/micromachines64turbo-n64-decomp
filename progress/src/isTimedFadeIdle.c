/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 gTimedFadeActive;

/* Returns 1 when no timed screen fade is running (gTimedFadeActive is 0), otherwise 0. */ s32 isTimedFadeIdle(void) {
    return gTimedFadeActive == 0;
}
