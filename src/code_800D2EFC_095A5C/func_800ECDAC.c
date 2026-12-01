#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_80093278;
extern s8 D_801080CA;
extern u8 D_801080D4;
extern u8 D_801080D5;
extern u8 D_801080D6;
extern char D_80108130[];
extern char D_80108131[];

void func_800ECDAC(void) {
    s32 temp_v0;

    temp_v0 = D_801080D4 * 2;
    D_801080D5 = *(D_80108130 + temp_v0);
    D_801080D6 = *(D_80108131 + temp_v0);
    D_801080CA = D_80093278 / 10;
}

