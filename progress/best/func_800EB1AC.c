/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char D_80125FA0[];

s32 func_800EB1AC(s32 arg0) {
    s32 var_a0;
    s32 var_a0_old;
    s32 var_v0;
    s32 var_v1;
    s32 var_v2;

    var_a0 = arg0;
    var_v2 = var_a0 + 7;
    if (*(D_80125FA0 + var_a0) == 0) {
        do {
            var_v0 = var_v2;
            if (var_v2 < 0) {
                var_v0 = var_a0 + 0xE;
            }
            var_v1 = var_v2 - ((var_v0 >> 3) * 8);
            var_a0_old = var_v1;
            var_a0 = var_a0 + 7;
            var_v1 = var_a0;
        } while (*(D_80125FA0 + var_a0_old) == 0);
    }
    return var_a0;
}
