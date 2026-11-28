/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 D_80027718;
extern f64 D_80027720;
extern f64 D_80027728;
extern f64 D_80027730;
extern f64 D_80027738;
extern f64 D_80027740;
extern f64 D_80027748;
extern f64 D_80027750;
extern f64 D_80027758;
extern f64 D_80027760;
extern f64 D_80027768;
extern f64 D_80027770;
extern f64 D_80027778;
extern f64 D_80027780;
extern f64 D_80027788;
extern f64 D_80027790;

f32 func_8008A7D0(f32 arg0) {
    f32 sp0;
    f32 temp;

    if (arg0 == 0.0f) {
        return D_80027718;
    }
    if (arg0 > 0.0f) {
        temp = arg0 * arg0;
        sp0 = temp;
        temp = (f32) ((((f64) arg0 * D_80027720) + D_80027728 + ((f64) sp0 * D_80027730) + ((f64) (sp0 * arg0) * D_80027738) + ((f64) (sp0 * sp0) * D_80027740) + ((f64) (sp0 * sp0 * arg0) * D_80027748)) + ((f64) (sp0 * sp0 * sp0) * D_80027750));
    } else {
        do { arg0 = -arg0; } while (0);
        do { do { do { sp0 = arg0; } while (0); } while (0); } while (0);
        do { do { do { sp0 *= arg0; } while (0); } while (0); } while (0);
        temp = (f32) (D_80027790 / (((f64) arg0 * D_80027758) + D_80027760 + ((f64) sp0 * D_80027768) + ((f64) (sp0 * arg0) * D_80027770) + ((f64) (sp0 * sp0) * D_80027778) + ((f64) (sp0 * sp0 * arg0) * D_80027780) + ((f64) (sp0 * (sp0 * sp0)) * D_80027788)));
    }
    return temp;
}
