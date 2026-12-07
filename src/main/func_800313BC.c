#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 currentGroupSlot;
extern s8 D_8009399D;
extern s8 D_8009399E;
extern s8 D_8009399F;
extern s16 D_800AD3F0;

void func_800313BC(void) {
    if (currentGroupSlot != 0) {
        D_8009399D = 1;
        D_8009399E = 1;
        D_800AD3F0 = 0;
        D_8009399F = 1;
    }
}

