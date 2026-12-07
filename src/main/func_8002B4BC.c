#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 timedFadeActive;

/* Returns 1 when no timed screen fade is running (timedFadeActive is 0), otherwise 0. */ s32 func_8002B4BC(void) {
    return timedFadeActive == 0;
}

