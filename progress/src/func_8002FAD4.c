/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 dmaRomToRam();
s32 func_80088164();
s32 relocateVoiceRecord();
s32 func_800886D4();
extern char D_B00D97B0[];
extern char D_B00DB4D0[];
extern char D_B011DDD0[];
extern char segmentARomStart[];

void func_8002FAD4(s32 arg0, s32 arg1) {
    dmaRomToRam(D_B00D97B0, arg0, D_B00DB4D0 - (s32) &D_B00D97B0);
    dmaRomToRam(D_B011DDD0, arg1, segmentARomStart - (s32) &D_B011DDD0);
    do { } while (0);
    func_80088164(arg0, D_B00DB4D0);
    relocateVoiceRecord(arg1);
    func_800886D4(arg1, arg0);
}
