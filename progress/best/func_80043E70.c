/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8004400C();
s32 func_80044244();
extern u8 D_80093268;
extern s32 D_80093274;
extern s32 D_80094274;
extern char D_800B2DA8[];
extern char D_800B2DAC[];
extern char D_800B2DB0[];
extern char D_800B2DB1[];
extern char D_800B2DB2[];
extern char D_802082C5[];
extern char D_802082C6[];
extern char D_802082DF[];

void func_80043E70(void) {
    s16 temp_a0_2;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_s0;
    s32 temp_v0;
    s32 var_s0;
    
    s32 var_s1;
    s32 var_s1_2;
    s32 var_v0;
    s32 pad[4];

    var_s1 = 0;
    if (D_80093274 > 0) {
        var_s0 = 0 * 2;
        do {
            temp_s0 = (var_s0 + var_s1) * 4;
            temp_v0 = var_s1 * 0x270;
            *(D_800B2DB0 + temp_s0) = *(D_802082C5 + temp_v0);
            *(D_800B2DB1 + temp_s0) = *(D_802082DF + temp_v0);
            var_s1 += 1;
            func_8004400C(D_80094274, *(D_800B2DB0 + temp_s0), *(D_800B2DB1 + temp_s0));
            *(s32 *)(D_800B2DA8 + temp_s0) = D_80094274;
            temp_a0 = D_80094274 + 0x20;
            D_80094274 = temp_a0;
            func_8004400C(temp_a0, *(D_800B2DB0 + temp_s0), *(D_800B2DB1 + temp_s0));
            *(s32 *)(D_800B2DAC + temp_s0) = D_80094274;
            D_80094274 += 0x20;
            *(D_800B2DB2 + temp_s0) = 0;
            var_s0 = var_s1 * 2;
        } while (var_s1 < D_80093274);
    }
    var_s0 = 1;
    if (D_80093268 == 0) {
        var_s0 = D_80093274;
    }
    var_s1_2 = 0;
    if (var_s0 > 0) {
        var_v0 = 0 * 4;
        loop_1: {
            temp_a0_2 = *(s16 *)(D_802082C6 + ((((var_v0 + var_s1_2) * 8) - var_s1_2) * 0x10));
            temp_a1 = *(s32 *)(D_800B2DA8 + (var_s1_2 * 0xC));
            var_s1_2 += 1;
            func_80044244(temp_a0_2, temp_a1);
            var_v0 = var_s1_2 * 4;
        } if (var_s1_2 < var_s0) { goto loop_1; }
    }
}
