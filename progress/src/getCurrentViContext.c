/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 __osViCurr;

/* Returns the VI context currently being scanned out, as used by the VI manager thread. */ s32 getCurrentViContext(void) {
    return __osViCurr;
}
