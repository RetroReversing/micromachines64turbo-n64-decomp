#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 D_8009399D;
extern s8 D_8009399E;
extern s8 D_8009399F;
extern s16 D_800AD3F0;

/* Stores a request value in D_800AD3F0 and raises the first pending flag, without the second flag armPendingRequest sets. */ void func_80031F38(s16 request) {
    D_8009399D = 1;
    D_8009399E = 0;
    D_800AD3F0 = request;
    D_8009399F = 0;
}

