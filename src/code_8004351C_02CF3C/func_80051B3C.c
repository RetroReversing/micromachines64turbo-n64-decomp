#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 gRacerRunDone;
extern s8 stopOnFirstSelect;
extern s8 bestTargetInitDone;

/* Ends the current racer run: clears the stop and best-target flags and marks the run as done. */ void func_80051B3C(void) {
    stopOnFirstSelect = 0;
    bestTargetInitDone = 0;
    gRacerRunDone = 1;
}

