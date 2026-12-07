#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
s32 guRandom();                                     /* extern */

/* Returns a pseudo-random value in the range 0..31999 from the libultra generator guRandom. */ s32 func_80058C94(void) {
    return guRandom() % 32000;
}

