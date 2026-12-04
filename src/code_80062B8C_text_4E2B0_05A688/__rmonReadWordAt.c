#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_800834E0();

s32 __rmonReadWordAt(s32 arg0) {
    s32 sp10;

    if ((u32) (arg0 + 0xFC000000) <= 0xFFFFFFU) {
    func_800834E0(arg0, &sp10);
    return sp10;
    }
    return 0;
}

