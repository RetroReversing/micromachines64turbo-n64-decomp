#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8003155C();
s32 func_80031594();
s32 func_80031D70();
s32 func_80087044();
extern s16 D_800936D8;
extern s8 D_800939A0;
extern s8 D_800939A2;
extern char D_800AD220[];
extern char D_800AD300[];
extern s32 D_800AD400;

void func_8002FC0C(void) {
    s32 var_v1;

    func_80031D70();
    var_v1 = 0;
    do {
        *(D_800AD220 + var_v1) = 0;
        *(s32 *)((var_v1 * 4) + D_800AD300) = 0;
        var_v1 += 1;
    } while (var_v1 < 0x18);
    D_800936D8 = 1;
    D_800AD400 = 0;
    D_800939A0 = 0;
    D_800939A2 = 0;
    func_80087044(1, 0x7FFF);
    func_8003155C(0);
    func_80031594();
}

