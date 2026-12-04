#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8007BA70();                                /* extern */
s32 func_8007BAB0();                                /* extern */

s32 __scTaskReady(s32 arg0) {
    s32 temp_s0;

    if (arg0 != 0) {
        temp_s0 = func_8007BA70();
        return arg0 & -(temp_s0 == func_8007BAB0());
    }
    return 0;
}

