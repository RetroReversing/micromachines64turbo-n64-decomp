#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_800B8560;
extern s32 D_800B8578;
extern char D_800B8584[];
extern s32 D_800B8648;

void func_800531E8(s32 arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = arg0 * 0x18;
    if (*(D_800B8584 + temp_v1) != 0) {
        *(D_800B8584 + temp_v1) = 0;
        temp_v0 = D_800B8578 - 1;
        D_800B8578 = temp_v0;
        if (temp_v0 == 0) {
            D_800B8560 = 0;
            D_800B8648 = 0;
        }
    }
}

