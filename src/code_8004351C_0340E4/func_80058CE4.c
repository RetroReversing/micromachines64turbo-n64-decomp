#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_80096B00;
extern s32 D_800B8670;
extern s16 D_800B8674;
extern s32 D_800B8678;

/* Clears the race-transition globals to their idle values (two zeros, a 0xFFFF sentinel and a zero). */ void func_80058CE4(void) {
    D_800B8670 = 0;
    D_800B8678 = 0;
    (*(u16 *)&D_800B8674) = 0xFFFF;
    D_80096B00 = 0;
}

