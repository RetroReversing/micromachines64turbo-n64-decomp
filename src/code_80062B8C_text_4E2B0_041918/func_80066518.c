#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char D_800BD390[];

void func_80066518(void) {
    s8 var_v1;
    int temp;

    var_v1 = 0;
    do {
        do { temp = var_v1 & 0xFF;
        *(D_800BD390 + temp) = var_v1;
        var_v1 += 1; } while (0);
    } while ((u32) (var_v1 & 0xFF) < 8U);
}

