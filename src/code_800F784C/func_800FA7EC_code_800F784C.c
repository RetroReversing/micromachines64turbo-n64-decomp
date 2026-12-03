#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-272-0001 -G0 -mips3 -O1 -mgas -meb -mhard-float, tried by autopilot */
void func_800FA7EC_code_800F784C(s32 *arg0, s32 arg1, s32 arg2) {
    s32 *var_a0;
    s32 var_v1;

    var_a0 = arg0;
    var_v1 = 0;
    if (arg2 != 0) {
        do {
            var_a0 = &var_a0[var_v1];
            var_v1 += 1;
            *var_a0 = arg1;
        } while (var_v1 != arg2);
    }
}

