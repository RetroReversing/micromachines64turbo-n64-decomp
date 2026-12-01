#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
u8 func_8022596C_code_80222D60(s8 arg0);

s32 func_802259B4_code_80222D60(void) {
    s32 var_s0;
    s32 var_a0;
    s32 var_s1;

    do { var_s0 = 0; } while (0);
    var_s1 = 8;
    var_a0 = var_s0 << 24;

    for (;;) {
        if ((func_8022596C_code_80222D60(var_a0 >> 24) & 0xFF) == 0) {
            var_s0++;
            return 0;
        }
        var_s0++;
        if ((var_s0 & 0xFF) == var_s1) {
            return 1;
        }
        var_a0 = var_s0 << 24;
    }
}

