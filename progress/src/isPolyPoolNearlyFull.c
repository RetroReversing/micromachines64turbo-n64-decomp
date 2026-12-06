/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 activePolyCount;

/* Returns 1 when activePolyCount has reached 251 (0xFB), meaning the poly pool is nearly full; otherwise 0. */ s32 isPolyPoolNearlyFull(void) {
    return activePolyCount >= 0xFB;
}
