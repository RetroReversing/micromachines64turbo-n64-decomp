#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 D_800B25D1;

s32 func_800385DC(s32 arg0) {
  int temp;
    temp = 1 << arg0;
    return D_800B25D1 & temp;
}
