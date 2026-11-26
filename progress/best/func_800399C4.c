/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
f32 func_80075A20(f32, s32, s32, s32);              /* extern */

s32 func_800399C4(s32 arg0, s32 arg1, s32 arg2) {
    f32 temp_fa0;
    f32 var_fv1;
    s32 temp_a0;
    s32 temp_lo;
    s32 temp_lo_2;

    temp_lo = arg1 * arg1;
    temp_lo_2 = arg2 * arg2;
    temp_a0 = (arg0 * arg0) + temp_lo + temp_lo_2;
    temp_fa0 = (f32) temp_a0;
    var_fv1 = sqrtf(temp_fa0);
    if (var_fv1 != var_fv1) {
        var_fv1 = func_80075A20(temp_fa0, temp_a0, temp_lo, temp_lo_2);
    }
    return (s32) var_fv1;
}
