#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 fixedCos12();                                /* extern */
extern s16 dampScale;
extern s16 movingAgainstSegment;
extern s16 moveHeading;
extern s16 gDampVelocity;
extern s16 segmentHeading;

int abs(int);
/* Sets gDampVelocity from the scaled absolute heading cosine, and flags movingAgainstSegment when the car faces away from the segment. */ void func_80050AC4(void) {
    s32 cosAbs;
    s32 scaled;

    do { cosAbs = abs(fixedCos12());
    scaled = (s32) (dampScale * cosAbs) >> 0xC;
    gDampVelocity = (s16) scaled; } while (0);
    if (((segmentHeading - moveHeading) + 0x400) & 0x800) {
        movingAgainstSegment = 1;
        return;
    }
    movingAgainstSegment = 0;
}

