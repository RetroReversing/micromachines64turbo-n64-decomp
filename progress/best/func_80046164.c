/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_80094430;
extern s32 *D_800B2FF4;
extern s32 D_800B2FF8;
extern char D_801D9220[];
extern u8 D_801D9234[];
extern char D_801D9238[];
extern char D_801D9240[];
extern char D_801D9292[];
extern char D_801D9294[];
extern char D_801D9298[];

void func_80046164(void) {
    s32 temp_v0;
    s32 var_a0;
    s32 var_v0;
    s32 temp;
    s32 temp2;

    var_v0 = 0 * 0x10;
    var_a0 = 0;
    do {
        temp = (var_v0 - var_a0) * 8;
        temp_v0 = temp;
        *(s32 *)(D_801D9240 + temp_v0) = temp_v0 + D_801D9298;
        *(D_801D9234 + temp_v0) = -1;
        *(D_801D9294 + temp_v0) = 0xFF;
        *(D_801D9292 + temp_v0) = 0;
        *(s32 *)(D_801D9238 + temp_v0) = 0x190;
        var_a0 += 1;
        var_v0 = var_a0 * 0x10;
    } while (var_a0 < 0x96);
    temp2 = (var_a0 - 1) * 0x78;
    *(s32 *)(D_801D9240 + temp2) = 0;
    D_800B2FF4 = D_801D9220;
    D_800B2FF8 = 0;
    D_80094430 = 0;
}
