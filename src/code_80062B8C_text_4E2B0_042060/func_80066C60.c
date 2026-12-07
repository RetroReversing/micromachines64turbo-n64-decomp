#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u16 D_8009326E;
extern s16 lapDigit;

/* Sets the on-screen lap digit to the total lap count minus the given lap index. */ void func_80066C60(s32 lapIndex) {
    lapDigit = D_8009326E - lapIndex;
}

