/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8005939C(s32);                             /* extern */

void func_800E5360(u8 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    volatile u64 scratch;
    
    s32 temp_s2;
    s32 temp_v0;
    s32 var_a1;
    s32 var_a2;
    s32 temp;

    temp = arg3 & 0xFFFF;
    temp_s2 = temp;
    temp_v0 = func_8005939C(arg1);
    var_a2 = 0;
    var_a1 = 0;
    if (temp_s2 != 0) {
        do {
            if (!(arg0)) {
                *(u8 *)(arg4 + var_a1) = *(s8 *)(arg2 + var_a1) + (*(s32 *)(arg1 + var_a2));
            } else {
                *(u8 *)(arg4 + var_a1) = *(s8 *)(arg2 + var_a1) - *(s32 *)(arg1 + var_a2);
            }
            arg3 = var_a2 + 1;
            var_a2 = -((temp_v0 - 1) >= arg3) & arg3;
            var_a1 += 1;
        } while (var_a1 < temp_s2);
    }
}
