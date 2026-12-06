/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 sequenceTweenBusy;
extern s32 tweenDefaultFrames;
extern s32 tweenDefaultEase;

void func_800E4950(s32 arg0, s32 arg1) {
    sequenceTweenBusy = 1;
    tweenDefaultEase = arg0;
    tweenDefaultFrames = arg1;
}
