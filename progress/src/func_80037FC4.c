/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 rumbleMotorMask;
extern s8 rumbleEffectMask;
extern s8 D_800B2681;

void func_80037FC4(s8 arg0) {
    rumbleEffectMask = 0;
    rumbleMotorMask = 0;
    D_800B2681 = arg0;
}
