/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_801253C0;
extern u32 D_801253C4;

s32 func_800E61EC(u32 arg0) {
    s32 temp_a0;
    s32 temp_a1;
    s32 var_v0;

    var_v0 = 0;
    if ((u32) D_801253C4 >= arg0) {
        temp_a1 = D_801253C0;
        var_v0 = (temp_a1 + 0xF) & ~0xF;
        do { do { temp_a0 = arg0; temp_a0 += var_v0; } while (0);
        do { do { D_801253C0 = temp_a0; } while (0); } while (0);
        D_801253C4 -= temp_a0 - temp_a1; } while (0);
    }
    return var_v0;
}
