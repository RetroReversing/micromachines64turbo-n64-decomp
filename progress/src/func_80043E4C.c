/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 dmaHeapTop;
extern s32 racerAssetHeapCursor;

void func_80043E4C(void) {
    racerAssetHeapCursor = (dmaHeapTop + 7) & ~7;
}
