/* machine draft (m2c) for sn-n64-272-0001 -G0 -mips3 -O1 -mgas -meb -mhard-float, tried by autopilot */
void func_80130904(s32 arg0, s32 arg1) {
    s32 temp_a3;
    s32 temp_v0;
    s32 var_a2;
    s32 var_t0;
    s32 var_v0;

    var_t0 = 0;
    do {
        var_a2 = 0;
        temp_a3 = var_t0 * 2;
        var_v0 = 0 * 2;
loop_2:
        temp_v0 = (var_v0 + var_a2) * 2;
        *(s32 *)(temp_a3 + (temp_v0 + arg0)) = *(s32 *)(temp_a3 + (temp_v0 + arg1));
        var_a2 += 1;
        var_v0 = var_a2 * 2;
        if (var_a2 < 3) {
            goto loop_2;
        }
        var_t0 += 1;
    } while (var_t0 < 3);
}
