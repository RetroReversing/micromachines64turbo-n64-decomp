/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_A4040010;

s32 __rmonRCPrunning(void) {
    s32 var_v0;
    s32 temp;

    var_v0 = 0;
    temp = D_A4040010 & 3;
    if (temp) {
        return var_v0;
    }
    var_v0 = 1;
    return var_v0;
}
