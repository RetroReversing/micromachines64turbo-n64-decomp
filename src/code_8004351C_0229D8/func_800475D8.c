#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_800494A0(s32);                             /* extern */
s32 func_80049530(s32);                             /* extern */
s32 func_800495C0(s32);                             /* extern */
extern s32 D_800974B0;
extern s32 D_800974B4;
extern s32 D_800B2FEC;
extern s32 D_800B2FF0;

void func_800475D8(void) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_v1;

    temp_s1 = func_800495C0(0x400 - D_800974B4);
    temp_s0 = func_800494A0(D_800974B0);
    temp_v1 = func_80049530(D_800974B0);
    D_800B2FEC = (s32) (-temp_s1 * temp_s0) / 4096;
    D_800B2FF0 = (s32) (temp_s1 * temp_v1) / 4096;
}

