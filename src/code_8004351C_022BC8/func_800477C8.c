#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void func_800477C8(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 var_a2;
    u8 *var_a0;
    u8 *var_a1;

    var_a0 = arg0;
    var_a1 = arg1;
    var_a2 = arg2;
    if (var_a2 & 0xFFFF) {
        do {
            *var_a0 = *var_a1;
            var_a1 += 1;
            var_a2 -= 1;
            var_a0 += 1;
        } while (var_a2 & 0xFFFF);
    }
}

