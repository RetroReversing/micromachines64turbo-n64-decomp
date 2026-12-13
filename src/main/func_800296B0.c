#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
extern u32 gLcgRandomSeed;

/* Advances the LCG random seed and returns the new value reduced modulo the given limit. */
u32 func_800296B0(u32 limit) {
    u32 nextSeed;

    nextSeed = (gLcgRandomSeed * 0x41C64E6D) + 0x3039;
    gLcgRandomSeed = nextSeed;
    return nextSeed % limit;
}
