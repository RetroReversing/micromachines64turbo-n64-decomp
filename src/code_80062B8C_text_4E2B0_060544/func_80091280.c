#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
static __inline__ int __repair_inline(s32 a, s32 b) { return a < b; }
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_80091280(void) {
  s32 temp;
    temp = *(volatile s32 *)0xA450000C;
    return __repair_inline(temp, 0);
}

