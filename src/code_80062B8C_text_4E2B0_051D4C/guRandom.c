#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u32 randomSeed;

/* Advances randomSeed with the guRandom step function and returns the new seed as a signed value. */ s32 guRandom(void) {
    s32 seedTimes4;
    u32 nextSeed;

    seedTimes4 = randomSeed * 4;
    nextSeed = (u32) ((seedTimes4 + 2) * (seedTimes4 + 3)) >> 2;
    randomSeed = nextSeed;
    return (s32) nextSeed;
}

