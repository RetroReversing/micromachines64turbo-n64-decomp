#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_800974C8;

void func_800D19EC(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp;
    temp = (arg1 << 5) + 0x8000;
    D_800974C8 = arg2 + temp + (arg0 << 0xA);
}

