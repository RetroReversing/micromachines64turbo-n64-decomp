/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f64 D_80027EF0;
extern s32 D_8009A608;

s32 osAiSetFrequency(s32 arg0) {
    f32 temp_fv1;
    f64 var_fv1;
    s32 var_a3;
    s32 var_v0;
    s32 var_v0_2;
    u32 var_a2;
    f32 temp;

    var_fv1 = (f64) arg0;
    if (arg0 < 0) {
        var_fv1 += D_80027EF0;
    }
    temp = (f32) var_fv1;
    temp_fv1 = ((f32) D_8009A608 / temp) + 0.5f;
    if (temp_fv1 < 2.1474836e9f) {
        do { do { do { var_a2 = (u32) (s32) temp_fv1; } while (0); } while (0); } while (0);
        do { do { do { var_v0_2 = var_a2 < 0x84U; } while (0); } while (0); } while (0);
    } else {
        var_a3 = (s32) (temp_fv1 - 2.1474836e9f) | 0x80000000;
        var_v0_2 = var_a3 < 0x84U;
    }
    var_v0 = -1;
    if (var_v0_2 != 0) {
        return var_v0;
    }
    do { var_a3 = var_a2 / 66; } while (0);
    if ((u32) (var_a3 & 0xFF) >= 0x11U) {
        var_a3 = 0x10;
    }
    *(volatile s32 *)0xA4500010 = var_a2 - 1;
    *(volatile s32 *)0xA4500014 = (var_a3 & 0xFF) - 1;
    *(volatile s32 *)0xA4500008 = 1;
    var_v0 = (s32) D_8009A608 / (s32) var_a2;
    return var_v0;
}
