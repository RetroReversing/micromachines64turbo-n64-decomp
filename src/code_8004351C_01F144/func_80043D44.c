#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
s32 bzero();
s32 func_8002FA20();
s32 osInvalDCache();
s32 osInvalICache();
extern char D_800CD350[];
extern char D_800FFC70[];
extern char D_801086C1[];
extern char D_80108740[];
extern char D_8012C880[];
extern char D_B0076000[];
extern char D_B00B13F0[];
extern s32 func_800CE950;
extern s32 func_800FF7E8_code_800F784C;

void func_80043D44(void) {
    s32 *__base_func_800FF7E8_code_800F784C;
    char *__base_D_801086C1;
    s32 *temp;
    __base_func_800FF7E8_code_800F784C = &func_800FF7E8_code_800F784C;
    temp = __base_func_800FF7E8_code_800F784C + 0xF6;
    osInvalICache(&func_800CE950, (s32) temp - (s32) &func_800CE950);
    __base_D_801086C1 = D_801086C1;
    osInvalDCache(D_800FFC70, (s32) __base_D_801086C1 - (s32) &D_800FFC70);
    func_8002FA20(D_B0076000, D_800CD350, (s32) D_B00B13F0 - (s32) &D_B0076000);
    bzero(D_80108740, (s32) D_8012C880 - (s32) &D_80108740);
}


