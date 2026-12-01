#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s8 func_800319D8();
extern s8 D_80093441;
extern u8 D_80093442;
extern char D_80093A04[];

void func_80031820(s8 arg0, s32 arg1) {
    s8 temp_v0;

    temp_v0 = func_800319D8(arg0, arg1 & 0xFF);
    if (temp_v0 != -1) {
        D_80093441 = temp_v0;
        D_80093442 = *(D_80093A04 + temp_v0);
    }
}

