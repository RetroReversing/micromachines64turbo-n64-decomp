#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 D_80117430;
extern u8 D_80117439;
extern char D_8011ACC0[];

void func_800DC828(s8 arg0, s32 arg1) {
    *(D_8011ACC0 + ((arg1 & 0xFF) * 8)) = arg0;
    D_80117439 += 1;
    D_80117430 += 1;
}

