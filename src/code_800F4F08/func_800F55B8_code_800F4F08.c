#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
extern u8 D_80093298;
extern s16 D_800B2CD8;

s32 func_800F55B8_code_800F4F08(void) {
    s32 temp_v1;

    temp_v1 = D_800B2CD8 * 8;
    if (D_80093298 == 0) {
        return temp_v1 & 0xFF;
    }
    return (temp_v1 | 1) & 0xFF;
}

