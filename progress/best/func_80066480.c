/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char D_800BD368[];
extern char D_800BD370[];

void func_80066480(void) {
    s32 var_a0;
    s32 lit_A;
    s32 var_v1;

    do { var_a0 = 0; } while (0);
    lit_A = 0xA;
    var_v1 = var_a0 & 0xFF;
    do {
        do { if (*(D_800BD370 + var_v1) == 0) {
            var_a0 += 1;
        } else {
            var_a0 += 1;
            if (*(D_800BD368 + var_v1) != 0) {
                *(D_800BD368 + var_v1) = *(D_800BD368 + var_v1) - 1;
            } else {
                *(D_800BD370 + var_v1) = *(D_800BD370 + var_v1) - 1;
                *(D_800BD368 + var_v1) = lit_A;
            }
        }
        var_v1 = var_a0 & 0xFF; } while (0);
    } while ((u32) (var_a0 & 0xFF) < 8U);
}
