#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* adapted from similar verified C in func_800307D8 in MICROMACHINES64TURBO (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s16 func_80030A40(s16 arg0);
extern s8 D_800939A0;
extern s8 D_800939A2;
extern u8 D_800AD220[];

void func_8003084C(void) {
    s32 i;

    for (i = 0; i < 0x18; i++) {
        if (D_800AD220[i] != 0) {
            D_800939A0 = 1;
            D_800939A2 = 0;
        } else {
            func_80030A40((s16) i);
        }
    }
}

