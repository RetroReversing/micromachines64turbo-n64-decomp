/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_800DEACC(s32, s32);                        /* extern */

s32 func_800DEB14(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 var_s0;

    var_s0 = 0;
    temp_v0 = func_800DEACC(arg1 - 1, arg2);
    if ((temp_v0 != -1) && ((u8) *(s32 *)(arg0 + temp_v0) >= 0x81U)) {
        var_s0 = 1;
    }
    temp_v0_2 = func_800DEACC(arg1 + 1, arg2);
    if ((temp_v0_2 != -1) && ((u8) *(s32 *)(arg0 + temp_v0_2) >= 0x81U)) {
        var_s0 += 1;
    }
    temp_v0_3 = func_800DEACC(arg1, arg2 + 1);
    if ((temp_v0_3 != -1) && ((u8) *(s32 *)(arg0 + temp_v0_3) >= 0x81U)) {
        var_s0 += 1;
    }
    temp_v0_4 = func_800DEACC(arg1, arg2 - 1);
    if ((temp_v0_4 != -1) && ((u8) *(s32 *)(arg0 + temp_v0_4) >= 0x81U)) {
        var_s0 += 1;
    }
    return ((var_s0 & 0xFF) * 0x32) & 0xFF;
}
