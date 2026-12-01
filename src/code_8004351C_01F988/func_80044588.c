#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
s32 bzero();
s32 func_8002FA20();
s32 osInvalDCache();
s32 osInvalICache();
extern char D_8022E1B0[];
extern char D_80243F70[];
extern char D_80247DE4[];
extern char D_80247E40[];
extern char D_8025C160[];
extern char D_B00BFB20[];
extern char D_B00D97B0[];
extern s32 func_8022EED0_code_8022EED0;
extern s32 func_80243F00_code_80243F00;

void func_80044588(void) {
    s32 *__base_func_80243F00_code_80243F00;
    char *__base_D_80247DE4;
    s32 *temp;
    __base_func_80243F00_code_80243F00 = &func_80243F00_code_80243F00;
    temp = __base_func_80243F00_code_80243F00 + 0x3;
    osInvalICache(&func_8022EED0_code_8022EED0, (s32) temp - (s32) &func_8022EED0_code_8022EED0);
    __base_D_80247DE4 = D_80247DE4;
    osInvalDCache(D_80243F70, (s32) __base_D_80247DE4 - (s32) &D_80243F70);
    func_8002FA20(D_B00BFB20, D_8022E1B0, (s32) D_B00D97B0 - (s32) &D_B00BFB20);
    bzero(D_80247E40, (s32) D_8025C160 - (s32) &D_80247E40);
}


