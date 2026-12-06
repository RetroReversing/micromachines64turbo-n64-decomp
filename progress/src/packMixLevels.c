/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gMixLevelWord;

/* Packs three mix levels into gMixLevelWord: levelHigh at bit 10, levelMid at bit 5 with a 0x8000 bias, and levelLow in the low bits. */ void packMixLevels(s32 levelHigh, s32 levelMid, s32 levelLow) {
    s32 packed;
    packed = (levelMid << 5) + 0x8000;
    gMixLevelWord = levelLow + packed + (levelHigh << 0xA);
}
