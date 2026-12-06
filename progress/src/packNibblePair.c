/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void packNibblePair(s32 arg0, s32 arg1, s8 *arg2) {
    *arg2 = (arg0 * 0x10) + arg1;
}
