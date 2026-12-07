#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 loadRacerPhysicsParams();
extern char raceObjects[];

/* Loads the physics parameters for racer racerIndex from the raceObjects array, whose records are 0x270 bytes each. */ void func_8003D7D4(s32 racerIndex) {
    loadRacerPhysicsParams((racerIndex * 0x270) + raceObjects);
}

