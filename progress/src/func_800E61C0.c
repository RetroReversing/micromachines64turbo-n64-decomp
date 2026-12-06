/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 *D_801253C0;
extern s32 D_801253C4;
extern char gHeapBase[];
extern char D_8038F800[];

void func_800E61C0(void) {
    D_801253C4 = D_8038F800 - (s32) &gHeapBase;
    D_801253C0 = gHeapBase;
}
