/* machine draft (m2c) for sn-n64-272-0001 -G0 -mips3 -O1 -mgas -meb -mhard-float, tried by autopilot */
s32 func_800364FC();                                /* extern */

s32 func_802300D0_code_8022EED0(void) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_800364FC();
    if (temp_v0 != 1) {
        var_v0 = 2;
        if (temp_v0 < 2) {
            if (temp_v0 != 0) {
                return 3;
            }
            /* Duplicate return node #9. Try simplifying control flow for better match */
            return var_v0;
        }
        if (temp_v0 != 2) {
            var_v0 = 5;
            if (temp_v0 != 8) {
                return 3;
            }
            /* Duplicate return node #9. Try simplifying control flow for better match */
            return var_v0;
        }
        goto repair_exit;
    }
    return 0;
repair_exit:
    var_v0 = 1;
        return var_v0;
}
