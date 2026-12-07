#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 missileTrackCount;

/* Clears missileTrackCount, called from resetGameSession to start each session with no missile tracks. */ void func_80068C80(void) {
    missileTrackCount = 0;
}

