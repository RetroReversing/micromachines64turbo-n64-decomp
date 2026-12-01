#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 D_80202840;

void func_80044A40(void) {
    s32 var_v0;
    s8 *var_v1;

    var_v1 = &D_80202840;
    var_v0 = 0x55;
    do {
        *var_v1 = 1;
        var_v0 -= 1;
        var_v1 += 1;
    } while (var_v0 > 0);
}

