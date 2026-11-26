/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_800753E0(s32, s32, s32, s32, s32);         /* extern */

s32 func_80078F30(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_ret;
    s32 temp_t1;
    
    s32 var_a0;
    s32 var_a1;
    s32 var_a2;
    s32 var_a3;
    s32 var_s2;
    
    s32 temp;
    s32 temp2;
    s32 temp3;

    var_a0 = arg0;
    var_a1 = arg1;
    var_a2 = arg2;
    var_a3 = arg3;
    var_s2 = 0;
    if (var_a0 < 0) {
        temp2 = -var_a0;
        var_s2 = -1;
        temp = -var_a1;
        temp_t1 = temp;
        var_a0 = temp2 - (temp_t1 != 0);
        var_a1 = temp_t1;
    }
    temp_t1 = -var_a3;
    if (var_a2 < 0) {
        var_s2 = ~var_s2;
        var_a2 = -var_a2 - (temp_t1 != 0);
        var_a3 = temp_t1;
    }
    temp_ret = func_800753E0(var_a0, var_a1, var_a2, var_a3, 0);
    if (var_s2 != 0) {
        temp_t1 = temp_ret;
        temp3 = -temp_t1 - (-(s32) (u32) (u64) temp_ret != 0);
        temp_t1 = temp3;
    }
    return temp_t1;
}
