#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8007B9B0(void) {
  s32 temp;
    temp = *(volatile s32 *)0xA410000C & 0x100;
    return temp != 0;
}
