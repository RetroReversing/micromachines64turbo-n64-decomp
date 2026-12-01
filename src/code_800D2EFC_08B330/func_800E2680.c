#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
extern s32 D_801005D4;
extern char D_801241E0[];

void *func_800E2680(s32 arg0) {
    char *__base_D_801241E0;
    s32 temp_a1;

    temp_a1 = D_801005D4 * 0x10;
    __base_D_801241E0 = D_801241E0;
    D_801005D4 += arg0;
    return temp_a1 + __base_D_801241E0;
}

