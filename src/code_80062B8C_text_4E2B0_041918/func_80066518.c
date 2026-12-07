#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char racerRankOrder[];

/* Fills the racer rank order table with the identity permutation: entry i holds i for all eight racers. */ void func_80066518(void) {
    s8 i;
    int index;

    i = 0;
    do {
        do { index = i & 0xFF;
        *(racerRankOrder + index) = i;
        i += 1; } while (0);
    } while ((u32) (i & 0xFF) < 8U);
}

