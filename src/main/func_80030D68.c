#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8002FA20();
s32 func_8002FC9C();
s32 func_80088164();
s32 func_8008850C();
s32 func_800886D4();
extern s16 D_800936DC;
extern char D_801CED20[];
extern char D_801D11B0[];
extern char D_B011EDF0[];
extern char D_B0121240[];
extern char D_B016AC60[];
extern char D_B016B1F0[];

void func_80030D68(void) {
    func_8002FA20(D_B011EDF0, D_801CED20, D_B0121240 - (s32) &D_B011EDF0);
    func_8002FA20(D_B016AC60, D_801D11B0, D_B016B1F0 - (s32) &D_B016AC60);
    do { } while (0);
    func_80088164(D_801CED20, D_B0121240);
    func_8008850C(D_801D11B0);
    func_800886D4(D_801D11B0, D_801CED20);
    D_800936DC = func_8002FC9C(D_801D11B0);
}

