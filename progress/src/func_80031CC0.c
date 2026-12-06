/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 dmaRomToRam();
s32 loadAssetSegments();
s32 func_80031DA8();
s32 func_80088164();
s32 relocateVoiceRecord();
s32 func_800886D4();
extern char D_801D1790[];
extern char D_801D20D0[];
extern char D_B03D1330[];
extern char D_B03E7850[];
extern char D_B03E8150[];
extern char D_B03E8320[];

void func_80031CC0(void) {
    loop_goto_1:
    {
 dmaRomToRam(D_B03E7850, D_801D1790, D_B03E8150 - (s32) &D_B03E7850);
    }
    if (0)
    {
        do { goto loop_goto_1; } while (0);
    }
    dmaRomToRam(D_B03E8150, D_801D20D0, D_B03E8320 - (s32) &D_B03E8150);
    func_80088164(D_801D1790, D_B03D1330);
    relocateVoiceRecord(D_801D20D0);
    func_800886D4(D_801D20D0, D_801D1790);
    loadAssetSegments();
    func_80031DA8(0);
}
