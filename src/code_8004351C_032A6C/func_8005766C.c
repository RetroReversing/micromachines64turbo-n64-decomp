#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_80057620(s32, s32);                        /* extern */

s32 func_8005766C(s32 arg0, s32 arg1, u8 *arg2) {
    s32 temp_a1;
    s32 temp_sum;
    s32 var_a0;
    u8 *var_s0;
    u8 temp_v1;

    var_s0 = arg2;
    var_a0 = func_80057620(arg0 & 0xFF, arg1 & 0xFF);
    temp_a1 = var_a0;
    if (var_s0 != NULL) {
loop_1:
        if (*var_s0 != 0) {
            temp_v1 = *var_s0;
            if (((temp_v1 == 0xA) | (temp_v1 == 0)) != 0) {
                temp_sum = temp_a1 + var_a0;
                var_a0 = temp_sum;
            }
            var_s0 += 1;
            if (var_s0 == NULL) {
                goto block_5;
            }
            goto loop_1;
        }
    } else {
block_5:
    }
    return (s16) var_a0;
}


