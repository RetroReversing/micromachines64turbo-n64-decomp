/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_800406D0();
extern s32 D_80093274;
extern u32 D_8009402C;
extern u32 D_800B2D78;
extern char D_80202840[];
extern char D_802081A8[];

void func_8004077C(void) {
    volatile u64 scratch;
    s32 var_a0;
    s32 var_s0;
    u32 temp_v0;

    var_s0 = 0;
    if (D_80093274 > 0) {
        do {
            func_800406D0((((((var_s0 * 4) + var_s0) * 8) - var_s0) * 0x10) + D_802081A8, D_8009402C);
            var_s0 += 1;
            
        } while (var_s0 < D_80093274);
    }
    do {
        temp_v0 = D_8009402C + 1;
        D_8009402C = temp_v0;
        do { if (temp_v0 >= (u32) D_800B2D78) {
            D_8009402C = 2;
        } } while (0);
    } while (*(D_80202840 + D_8009402C) != 0);
}
