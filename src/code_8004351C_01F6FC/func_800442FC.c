#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char D_800B2DB2[];

void func_800442FC(s32 arg0) {
    s32 temp_v0;

    temp_v0 = arg0 * 0xC;
    *(D_800B2DB2 + temp_v0) = 1 - *(D_800B2DB2 + temp_v0);
}

