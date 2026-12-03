#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
s32 func_80069A5C(s32 arg0, s32 arg1, s32 *arg2) {
    s32 temp_a0;

    temp_a0 = ((s32) (arg0 << 0x10) / arg1) + *arg2;
    *arg2 = temp_a0 & 0xFFFF;
    return temp_a0 >> 0x10;
}

