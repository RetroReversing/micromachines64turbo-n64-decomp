#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern volatile s32 D_8009AC00;

void func_80027FDC(s32 arg0) {
    D_8009AC00 = 0;
    while (D_8009AC00 < arg0) {
        D_8009AC00++;
    }
}

