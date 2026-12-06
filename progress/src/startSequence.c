/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char D_800964E8[];
extern s32 sequenceCursor;
extern s32 D_800B856C;

void startSequence(s32 arg0) {
    sequenceCursor = (s32) *(s16 *)(D_800964E8 + (arg0 * 2));
    D_800B856C = 0;
}
