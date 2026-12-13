/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 gSoundBanksReady;

/* Sets the flag that tells the sound code whether its banks are loaded and usable. */ void setSoundBanksReady(s8 ready) {
    gSoundBanksReady = ready;
}
