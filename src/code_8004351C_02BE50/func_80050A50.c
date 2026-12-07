#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 fixedSin12();                                /* extern */
extern s16 lateralDampSpeed;
extern s16 dampScale;
extern s16 moveHeading;
extern s16 segmentHeading;
extern s16 headingReversed;

/* Sets lateralDampSpeed from dampScale and the sine of the racer's heading error, and sets headingReversed when that error is past 180 degrees. */ void func_80050A50(void) {
    lateralDampSpeed = (s16) ((s32) (dampScale * fixedSin12()) >> 0xC);
    if ((segmentHeading - moveHeading) & 0x800) {
        headingReversed = 1;
        return;
    }
    headingReversed = 0;
}

