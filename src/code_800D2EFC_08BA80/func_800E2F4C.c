#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_800E2F4C(f32 *arg0, f32 *arg1) {
    f32 temp_fv0;
    f32 temp_fv1;
    s32 var_v0;

    temp_fv1 = *arg0;
    temp_fv0 = *arg1;
    if (temp_fv1 < temp_fv0) {
        return 1;
    }
    var_v0 = -1;
    if (!(temp_fv0 < temp_fv1)) {
        var_v0 = 0;
    }
    return var_v0;
}

