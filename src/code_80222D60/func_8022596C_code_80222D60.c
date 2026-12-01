#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
extern char D_80126972[];

u8 func_8022596C_code_80222D60(s8 arg0) {
  u32 temp;
    temp = (u32) (arg0 & 0xFF);
    if (temp < 8U)
    {
    return *(D_80126972 + (arg0 * 0xB80));
    }
    return 1U;
}

