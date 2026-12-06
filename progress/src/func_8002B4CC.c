/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 fadeDuration;
extern s32 fadeScale;
extern s8 fadeReverse;
extern s8 D_8009B5FD;
extern s8 D_8009B5FE;
extern u8 D_8009B5FF;

void func_8002B4CC(s8 arg0, s32 arg1, s8 arg2, s8 arg3, u8 arg4, u8 arg5) {
    fadeDuration = (f32) arg5;
    D_8009B5FD = arg2;
    D_8009B5FE = arg3;
    D_8009B5FF = arg4;
    fadeReverse = arg0;
    fadeScale = arg1;
}
