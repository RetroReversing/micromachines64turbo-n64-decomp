/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void func_8005957C(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 var_a3;
    u8 *var_a0;
    u8 *var_a1;
    int temp;

    var_a0 = arg0;
    var_a1 = arg1;
    var_a3 = 0;
    if (var_a1 != NULL) {
loop_3:
        temp = (var_a3 < arg2) & (*var_a1 != 0);
        if (!(temp)) {
        if (var_a3 < arg2) {
            *var_a0 = *var_a1;
        }
    }
        else {
            var_a3 += 1;
            *var_a0 = *var_a1;
            var_a1 += 1;
            var_a0 += 1;
            goto loop_3;
        }} else {
        *var_a0 = 0;
    }
}
