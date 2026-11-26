/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
extern f64 D_80027DC8;
extern f64 D_80027DD0;
extern f64 D_80027DD8;

f64 _frexpf(f64 arg0, s32 *arg2) {
    f32 unset_f1;
    f64 var_f0;
    f64 var_f2;

    *arg2 = 0;
    if (arg0 == unset_f1) {
        return arg0;
    }
    var_f2 = arg0;
    if (!(unset_f1 < arg0)) {
        var_f2 = -arg0;
    }
    if (D_80027DC8 <= var_f2) {
        do {
            var_f2 *= D_80027DD0;
            *arg2 += 1;
        } while (D_80027DC8 <= var_f2);
    }
    if (var_f2 < D_80027DD8) {
        do {
            var_f2 *= 2.0;
            *arg2 -= 1;
        } while (var_f2 < D_80027DD8);
    }
    var_f0 = var_f2;
    if (!(GLUE_F64(0.0, 0U) < arg0)) {
        var_f0 = -var_f0;
    }
    return var_f0;
}
