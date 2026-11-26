/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_80044120();
s32 func_800449BC();
extern s32 D_80094270;
extern s32 D_8009427C;
extern s32 D_800AD44C;
extern s32 D_800AD450;
extern s32 D_801253C4;
extern char D_8038F800[];

void func_80041D78(void) {
    s32 temp_v0;

    temp_v0 = (func_800449BC((D_8009427C + 0xF) & ~0xF) + 0xF) & ~0xF;
    D_800AD450 = temp_v0;
    D_800AD44C = temp_v0 + 0x1D58;
    D_80094270 = (temp_v0 + 0x2DBF) & ~0xF;
    func_80044120(1);
    D_801253C4 = D_8038F800 - D_80094270;
}
