#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
static __inline__ int __repair_inline(s32 a, s32 b) { return a < b; }
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Reads the PI status register (0xA450000C) and returns whether its sign bit is set, which is used as the DMA-busy flag. */ /* Returns nonzero while a PI DMA transfer is busy (reads PI_STATUS bit 31 via the register at 0xA450000C). */ s32 func_80091280(void) {
  s32 temp;
    temp = *(volatile s32 *)0xA450000C;
    return __repair_inline(temp, 0);
}

