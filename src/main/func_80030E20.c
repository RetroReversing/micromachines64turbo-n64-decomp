#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8002FA20();
s32 func_8002FC9C();
s32 func_80088164();
s32 func_8008850C();
s32 func_800886D4();
extern s16 D_800936DE;
extern s32 D_800AD440;
extern s32 D_800AD444;
extern char D_B016B1F0[];
extern char D_B016F970[];
extern char D_B01F47A0[];
extern char D_B01F5720[];

void func_80030E20(void) {
    func_8002FA20(D_B016B1F0, D_800AD444, D_B016F970 - (s32) &D_B016B1F0);
    func_8002FA20(D_B01F47A0, D_800AD440, D_B01F5720 - (s32) &D_B01F47A0);
    do { } while (0);
    func_80088164(D_800AD444, D_B016F970);
    func_8008850C(D_800AD440);
    func_800886D4(D_800AD440, D_800AD444);
    D_800936DE = func_8002FC9C(D_800AD440);
}

