/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 activeSoundBank;

/* Records which sound bank (1 or 2) subsequent sound lookups should use. */ void setActiveSoundBank(s16 bank) {
    activeSoundBank = bank;
}
