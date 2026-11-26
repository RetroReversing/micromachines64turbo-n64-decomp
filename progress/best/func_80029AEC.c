/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
f32 func_80029AC8();                                /* extern */
f32 func_80075A20(f32);                             /* extern */

f32 func_80029AEC(void) {
    f32 var_f0;
    f32 var_f12;

    var_f12 = func_80029AC8();
    if ((f64) var_f12 != GLUE_F64(0.0, 0U)) {
        var_f0 = sqrtf(var_f12);
        if (var_f0 != var_f0) {
            var_f0 = func_80075A20(var_f12);
        }
        var_f12 = var_f0;
    }
    return var_f12;
}
