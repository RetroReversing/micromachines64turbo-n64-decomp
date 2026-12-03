#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
s32 func_800D449C(s32 arg0, s32 arg1) {
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
/* Inferred frame reservation; original purpose unknown. */
char __repair_stack_padding[8];

    var_s1 = 1;
    var_s0 = 0;
    var_s2 = 0;
    if (arg1 > 0) {
        do {
            if (func_800D4408(arg0) != 0) {
                var_s2 |= var_s1;
            }
            var_s0 += 1;
            var_s1 *= 2;
        } while (var_s0 < arg1);
    }
    return var_s2;
}

