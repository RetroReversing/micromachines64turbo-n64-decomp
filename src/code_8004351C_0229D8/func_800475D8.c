#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 fixedSin12(s32);                             /* extern */
s32 fixedCos12(s32);                             /* extern */
s32 lookupSin12(s32);                             /* extern */
extern s32 gHeadingAngle;
extern s32 gElevationAngle;
extern s32 forwardVectorX;
extern s32 forwardVectorZ;

/* Recomputes the global forward vector (forwardVectorX/Z) from the heading and elevation angles. */ void func_800475D8(void) {
    s32 sinHeading;
    s32 radialLength;
    s32 cosHeading;

    radialLength = lookupSin12(0x400 - gElevationAngle);
    sinHeading = fixedSin12(gHeadingAngle);
    cosHeading = fixedCos12(gHeadingAngle);
    forwardVectorX = (s32) (-radialLength * sinHeading) / 4096;
    forwardVectorZ = (s32) (radialLength * cosHeading) / 4096;
}

