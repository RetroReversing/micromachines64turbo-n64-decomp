#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 gTimedFadeActive;

/* Returns 1 when no timed screen fade is running (gTimedFadeActive is 0), otherwise 0. */ s32 func_8002B4BC(void) {
    return gTimedFadeActive == 0;
}

