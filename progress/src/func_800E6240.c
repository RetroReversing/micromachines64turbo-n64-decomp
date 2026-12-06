/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 dmaHeapCursor;
extern s32 dmaHeapFree;

void func_800E6240(s32 arg0) {
    dmaHeapCursor -= arg0;
    dmaHeapFree += arg0;
}
