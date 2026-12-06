/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 sequenceTweenBusy;
extern s32 D_80125350;
extern s32 D_80125358;

void func_800E4950(s32 arg0, s32 arg1) {
    sequenceTweenBusy = 1;
    D_80125358 = arg0;
    D_80125350 = arg1;
}
