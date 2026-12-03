#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 bzero();
s32 func_8002FA20();
s32 osInvalDCache();
s32 osInvalICache();
extern char D_8012C880[];
extern char D_80130FA0[];
extern char D_80130FE6[];
extern char D_801328D0[];
extern char D_B00B13F0[];
extern char D_B00B7440[];
extern s32 func_8012C910;

void func_80044738(void) {
    loop_goto_1:
    {
 osInvalICache(&func_8012C910, D_80130FA0 - (s32) &func_8012C910);
    }
    if (0)
    {
        do { goto loop_goto_1; } while (0);
    }
    osInvalDCache(D_80130FA0, D_80130FE6 - (s32) &D_80130FA0);
    func_8002FA20(D_B00B13F0, D_8012C880, D_B00B7440 - (s32) &D_B00B13F0);
    {
        extern char D_801328d0[];
        bzero(D_801328D0, (s32) D_801328d0 - (s32) &D_801328D0);
    }
}

