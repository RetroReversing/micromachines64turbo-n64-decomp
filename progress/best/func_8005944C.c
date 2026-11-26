/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8005939C();                            /* extern */

s32 func_8005944C(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 temp_s5;
    s32 temp_v0;
    s32 var_s0;
    s32 var_s4;
    s32 var_v0;
    s32 var_v0_2;
    u8 *var_s1;
    u8 *var_s2;
    u8 temp_v0_2;
    u8 var_a0;
    u8 var_a0_copy;

    do {
    var_s2 = arg1;
    /*__repair_loop_weight*/do { var_s0 = 0; } while (0);
    var_s4 = 1;
    var_s1 = arg0;
    } while (0);
    temp_s5 = func_8005939C();
    temp_v0 = func_8005939C(var_s2);
    if (((temp_s5 < arg2) | (temp_v0 < arg2)) != 0) {
        if (temp_s5 != temp_v0) {
            return 0;
        }
        goto block_4;
    }
block_4:
    temp_v0_2 = *var_s1;
    var_a0 = temp_v0_2;
loop_6:
    if ((temp_v0_2 != 0) & (var_s0 < arg2)) {
        int temp;
        var_a0_copy = var_a0;
        do { var_s1 += 1; } while (0);
        temp = -(var_a0_copy == *var_s2);
        var_s4 &= temp;
        do { var_s2 += 1; } while (0);
        do { var_s0 += 1; } while (0);
        var_a0 = *var_s1;
        var_v0_2 = var_a0 != 0;
        goto loop_6;
    }
    var_v0 = 0;
    if (var_s0 == arg2) {
        var_v0 = var_s4 & 0xFF;
    }
    return var_v0;
}
