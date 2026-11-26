/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s8 func_8004DB9C(u8, s32);                          /* extern */
extern f64 D_80026E80;

s16 func_800576E4(u8 arg0, s32 arg1, u8 *arg2) {
    f64 temp_fs0;
    s16 var_s1;
    s32 temp_v0_2;
    s32 temp_v1;
    short var_v1;
    u8 *var_s0;
    s32 temp_v0;
    u8 var_a0;

    var_s0 = arg2;
    { u8 *__fence_var_s0; do { __fence_var_s0 = var_s0; } while (0); temp_v0 = *__fence_var_s0; }
    var_a0 = temp_v0;
    temp_v0_2 = temp_v0 & 0xFF;
    /*__repair_loop_weight*/do { var_s1 = 0; } while (0);
    if ((temp_v0_2 != 0xA) & (temp_v0_2 != 0)) {
        
        do { do { temp_fs0 = D_80026E80;
            var_v1 = func_8004DB9C(var_a0, arg0);
            if (!(arg1 & 0xFF)) {
                var_v1 = (s8) (s32) ((2.0 * (f64) (s16) var_v1) / temp_fs0);
            }
            do { var_s1 += var_v1; } while (0);
            do { var_s0 += 1; } while (0);
            var_a0 = *var_s0;
            temp_v1 = var_a0 & 0xFF;
        } while ((temp_v1 != 0xA) & (temp_v1 != 0)); } while (0);
    }
    return var_s1;
}
