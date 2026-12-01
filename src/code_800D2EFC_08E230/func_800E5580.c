#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void func_800E5580(s32 arg0, s8 *arg1, s8 *arg2) {
  s8 temp;
    do {
  s32 temp; temp = arg0 & 0xF; *arg2 = temp;
    temp = (s8) ((u32) (arg0 & 0xF0) >> 4);
    *arg1 = temp; } while (0);
}

