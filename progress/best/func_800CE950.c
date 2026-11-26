/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 *D_80108744;
extern s32 D_80108748;
extern s32 D_8010874C;
extern s32 D_80108750;
extern char D_801DF458[];
extern char D_801DF460[];
extern char D_801DF490[];

void func_800CE950(void) {
    s32 temp_v0;
    s32 var_a0;
    s32 var_v0;
    s32 temp;

    var_v0 = 0 * 8;
    var_a0 = 0;
    do {
        temp = (var_v0 - var_a0) * 8;
        temp_v0 = temp;
        *(s32 *)(D_801DF460 + temp_v0) = temp_v0 + D_801DF490;
        var_a0 += 1;
        var_v0 = var_a0 * 8;
    } while (var_a0 < 0x1D);
    *(s32 *)(D_801DF460 + (var_a0 * 0x38)) = 0;
    D_80108744 = D_801DF458;
    D_80108750 = 0x1E;
    D_80108748 = 0;
    D_8010874C = 0;
}
