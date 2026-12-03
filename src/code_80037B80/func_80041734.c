#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
extern char D_208DFF0[];
extern char D_B03E8320[];
extern char D_B04D35D0[];

s32 *func_80041734(s32 arg0) {
  s32 temp;
    temp = arg0 & 0xFF;
    if (temp) {
        return D_B04D35D0;
    }
    return ((s32) &D_208DFF0 & 0xFFFFFF) + D_B03E8320;
    return D_B04D35D0;
}

