#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1 -g, tried by autopilot */
s32 func_800E52A0();
s32 func_800E5300();

void func_800E5520(s32 arg0, s32 arg1, s32 arg2) {
    u8 sp10[0x100];
    u8 sp110[0x100];
    s32 temp_s0;
    s32 temp_s1;

    temp_s0 = arg2 & 0xFF;
    temp_s1 = arg1 & 0xFFFF;
    func_800E52A0(temp_s0, arg0, temp_s1, sp10);
    func_800E5300(temp_s0, sp10, temp_s1, sp110);
}

