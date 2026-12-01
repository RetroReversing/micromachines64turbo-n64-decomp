#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_80029838(f32);                             /* extern */

s32 func_80029910(f32 arg0, f32 arg1) {
    s32 temp_v1;
    s32 var_v0;
    s32 var_v0_2;

    if (arg1 == 0.0f) {
        var_v0 = 0x4000;
        if (arg0 < 0.0f) {
            return 0xC000;
        }
        /* Duplicate return node #9. Try simplifying control flow for better match */
        return var_v0;
    }
    temp_v1 = func_80029838(arg0 / arg1);
    if (arg0 < 0.0f) {
        var_v0_2 = 0x8000;
        do { if (!(arg1 < 0.0f)) {
            var_v0_2 = 0x10000;
        } } while (0);
        {
var_v0 = (var_v0_2) + (temp_v1);
return var_v0;
}
    }
    var_v0_2 = 0x8000;
    if (!(!(arg1 <= 0.0f))) {

        var_v0 = temp_v1 + var_v0_2;
        return var_v0;
    }
    return temp_v1;
}

