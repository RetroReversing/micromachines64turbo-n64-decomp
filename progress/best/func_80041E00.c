/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_80042154();
s32 func_800449BC();
extern s32 D_80094270;
extern s32 D_8009427C;
extern s32 D_801253C4;
extern char D_8038F800[];

void func_80041E00(s32 arg0, s32 arg1) {
    D_80094270 = (func_800449BC((D_8009427C + 0xF) & ~0xF) + 0xF) & ~0xF;
    func_80042154(arg0, arg1);
    D_801253C4 = D_8038F800 - D_80094270;
}
