/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 D_800B84A8;
extern s8 stopOnFirstSelect;
extern s8 bestTargetInitDone;

void func_80051B3C(void) {
    stopOnFirstSelect = 0;
    bestTargetInitDone = 0;
    D_800B84A8 = 1;
}
