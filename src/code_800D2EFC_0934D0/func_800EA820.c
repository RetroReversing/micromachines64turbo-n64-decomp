#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_800EA7B0();
extern char D_80107E94[];
extern char D_801255B0[];

void func_800EA820(void) {
    s16 temp_v0;
    s16 var_s0;
    s32 temp_v0_2;
    s32 var_v0;

    var_s0 = 0;
do {
        func_800EA7B0(*(s32 *)((((var_s0 << 0x10) >> 0x10) * 4) + D_80107E94), (((var_s0 << 0x10) >> 0x10) * 0x1F4) + D_801255B0);
        temp_v0 = var_s0 + 1;
        var_s0 = temp_v0;
    } while (temp_v0 != 5);
}

