/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_80047780(u8 *arg0, s32 arg1) {
    u8 __repair_frame[8];
    s32 temp_a1;
    s32 var_a2;
    s32 var_a3;
    u8 *var_a0;

    var_a0 = arg0;
    var_a2 = 0;
    temp_a1 = arg1 & 0xFFFF;
    var_a3 = 0;
    if (temp_a1 > 0) {
        do {
            var_a3 += *var_a0 << (var_a2 * 8);
            var_a2 += 1;
            var_a0 += 1;
        } while (var_a2 < temp_a1);
    }
    return var_a3;
}
