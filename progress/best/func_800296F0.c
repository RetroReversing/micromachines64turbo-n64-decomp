/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f64 D_80025C70;
extern f32 D_80025C78;
extern f64 D_80025C80;
extern f32 D_80025C88;
extern f32 D_80025C8C;
extern f32 D_80025C90;
extern f64 D_80025C98;
extern f64 D_80025CA0;
extern char D_800921C0[];

f32 func_800296F0(f32 arg0) {
    f32 var_fv1;
    s32 var_v0;
    f64 temp;

    var_fv1 = arg0;
    if (!(arg0 > 0.0f)) {
        var_fv1 = -arg0;
    }
    if (!(D_80025C70 < (f64) var_fv1)) {
        do { temp = (f64) arg0; } while (0);
        if (temp != D_80025C70) {
            if ((f64) arg0 == D_80025C80) {
                return D_80025C88;
            }
            if (arg0 < 0.0f) {
                var_v0 = -(s32) *(u16 *)(D_800921C0 + ((s32) (-arg0 * D_80025C8C) * 2));
            } else {
                var_v0 = (s32) *(u16 *)(D_800921C0 + ((s32) (arg0 * D_80025C90) * 2));
            }
            return (f32) (((f64) (f32) var_v0 * D_80025C98) / D_80025CA0);
        }
        return D_80025C78;
    }
    return 0.0f;
}
