/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Zeroes the 32-bit word that the pointer refers to. */ void clearSynthWord(s32 *word) {
    *word = 0;
}
