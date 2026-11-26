/* machine draft (m2c) for sn-n64-272-0001 -G0 -mips3 -O1 -mgas -meb -mhard-float, tried by autopilot */
extern f64 D_80025CB0;
extern f32 D_80025CB8;
extern f32 D_80025CBC;
extern char D_800929C0[];

s32 func_80029838(f32 arg0) {
    f32 var_ft0;
    f64 temp_fv1;
    u16 var_v0;
    s32 var_v0_1;

    var_ft0 = arg0;
    if (!(arg0 > 0.0f)) {
        var_ft0 = -arg0;
    }
    temp_fv1 = (f64) var_ft0;
    if (D_80025CB0 < temp_fv1) {
        var_v0 = 0x4000 - *(u16 *)(D_800929C0 + ((s32) ((f32) (D_80025CB0 / temp_fv1) * D_80025CB8) * 2));
        goto block_8;
    }
    if (temp_fv1 == D_80025CB0) {
        var_v0_1 = -0x2000U;
        if (arg0 > 0.0f) {
            return 0x2000;
        }
        /* Duplicate return node #10. Try simplifying control flow for better match */
        return (s32) var_v0_1;
    }
    var_v0 = *(u16 *)(D_800929C0 + ((s32) (var_ft0 * D_80025CBC) * 2));
block_8:
    if (!(arg0 > 0.0f)) {
        var_v0 = (u16) -(s32) var_v0;
    }
    return (s32) var_v0;
}
