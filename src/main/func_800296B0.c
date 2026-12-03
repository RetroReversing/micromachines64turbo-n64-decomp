#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u32 D_800931C0;

u32 func_800296B0(u32 arg0) {
    u32 temp_v1;

    temp_v1 = (D_800931C0 * 0x41C64E6D) + 0x3039;
    D_800931C0 = temp_v1;
    return temp_v1 % arg0;
}

