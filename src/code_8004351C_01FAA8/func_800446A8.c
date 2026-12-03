#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
s32 bzero();
s32 func_8002FA20();
s32 osInvalDCache();
s32 osInvalICache();
extern char D_80222C30[];
extern char D_80228350[];
extern char D_80228888[];
extern char D_802288C0[];
extern char D_802288D0[];
extern char D_B00B7440[];
extern char D_B00BD0D0[];
extern s32 func_80222D60_code_80222D60;
extern s32 func_80227A24_code_80222D60;

void func_800446A8(void) {
    s32 *__base_func_80227A24_code_80222D60;
    char *__base_D_80228888;
    s32 *temp;
    __base_func_80227A24_code_80222D60 = &func_80227A24_code_80222D60;
    temp = __base_func_80227A24_code_80222D60 + 0x241;
    osInvalICache(&func_80222D60_code_80222D60, (s32) temp - (s32) &func_80222D60_code_80222D60);
    __base_D_80228888 = D_80228888;
    osInvalDCache(D_80228350, (s32) __base_D_80228888 - (s32) &D_80228350);
    func_8002FA20(D_B00B7440, D_80222C30, (s32) D_B00BD0D0 - (s32) &D_B00B7440);
    bzero(D_802288C0, (s32) D_802288D0 - (s32) &D_802288C0);
}


