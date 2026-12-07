#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char D_800964E8[];
extern s32 sequenceCursor;
extern s32 D_800B856C;

/* Starts a race sequence for the given stage: loads its start cursor from the stage table and clears the sequence counter. */ void func_80053248(s32 stage) {
    sequenceCursor = (s32) *(s16 *)(D_800964E8 + (stage * 2));
    D_800B856C = 0;
}

