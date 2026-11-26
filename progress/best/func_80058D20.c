/* machine draft (m2c) for sn-n64-272-0001 -G0 -mips3 -O1 -mgas -meb -mhard-float, tried by autopilot */
void func_80058D20(s32 arg0, s32 arg1, u32 arg2, s32 (*arg3)(s32, s32)) {
    s32 temp_lo;
    s32 var_s0;
    s32 var_s3;
    u32 var_a2;
    u8 *temp_a0;
    u8 *temp_v1;
    u8 temp_a1;
    s32 pad[4];

    var_s3 = 0;
    if (arg1 > 0) {
        var_s0 = arg1 - 1;
        __repair_rows: {
            if (var_s3 < var_s0) {
                temp_lo = var_s3 * arg2;
                do {
                    if (arg3(arg0 + temp_lo, arg0 + (var_s0 * arg2)) > 0) {
                        var_a2 = 0;
                        if (arg2 != 0) {
                            do {
                                temp_a0 = arg0 + ((var_s0 * arg2) + var_a2);
                                temp_a1 = *temp_a0;
                                temp_v1 = arg0 + (temp_lo + var_a2);
                                *temp_a0 = *temp_v1;
                                var_a2 += 1;
                                *temp_v1 = temp_a1;
                            } while (var_a2 < arg2);
                        }
                    }
                    var_s0 -= 1;
                } while (var_s3 < var_s0);
            }
            var_s3 += 1;
            var_s0 = arg1 - 1;
        }
if (var_s3 < arg1) goto __repair_rows;
    }
}
