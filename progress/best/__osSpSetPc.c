/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_A4080000;

s32 __osSpSetPc(s32 arg0) {
    if (*(s32 *)0xA4040010 & 1) {
        D_A4080000 = arg0;
        return 0;
    }
    return -1;
}
