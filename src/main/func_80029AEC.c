#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1 -g, tried by autopilot */
f32 sqrtf(f32); /* matched callee */
f32 func_80029AC8();                                /* extern */

f32 sqrtf(f32);
f32 func_80029AEC(void) {
    f32 var_fa0;
    f32 var_fv0;

    var_fa0 = func_80029AC8();
    if ((f64) var_fa0 != 0.0) {
        var_fv0 = sqrtf(var_fa0);
        var_fa0 = var_fv0;
    }
    return var_fa0;
}

