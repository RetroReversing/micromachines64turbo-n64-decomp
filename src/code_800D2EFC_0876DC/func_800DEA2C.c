#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_800DEA2C(s32 arg0, s32 arg1, s32 arg2) {
    char *var_a0;
    s32 temp_v0;
    s32 var_a3;
    s32 var_v1;
    u32 var_a1;
    u32 var_a2;

    var_v1 = 1;
    var_a3 = 1;
    var_a0 = arg0 + ((arg1 << 5) + (arg2 * 0x2C00));
    var_a2 = 0;
    do {
        var_a1 = 0;
loop_2:
        temp_v0 = *(s32 *)var_a0;
        if (temp_v0 != 0) {
            var_v1 = 0;
        } else {
            int temp;
            temp = -(~temp_v0 == 0);
            var_a3 &= temp;
        }
        var_a1 += 1;
        var_a0 += 4;
        if (var_a1 < 8U) {
            goto loop_2;
        }
        var_a2 += 1;
        var_a0 += 0x140;
    } while (var_a2 < 0x20U);
    if ((var_v1 & 0xFF) == 1) {
        return 0;
    }
    if ((var_a3 & 0xFF) == 1) {
        return 2;
    } else {
        return 1;
    }
}

