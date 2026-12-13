#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char dampStiffnessPerLevel[];
extern char dampShiftPerLevel[];
extern s16 gDampedValue;
extern s16 gDampLevel;
extern u16 gDampVelocity;
extern s16 gDampTarget;
extern s16 gDampDirection;

/* Advances the damped spring one step: pulls the value toward gDampTarget by a per-level stiffness, then adds or subtracts a shifted share of the force from the velocity. */ void func_800509BC(void) {
    s32 levelOffset;
    s32 springForce;
    s32 velocityDelta;
    

     __repair_rows: { do { do { do { levelOffset = gDampLevel * 2; } while (0); } while (0); } while (0); }
if (0) goto __repair_rows; 
    do { springForce = (s32) (*(s16 *)(dampStiffnessPerLevel + levelOffset) * (gDampTarget - gDampedValue)) >> 8;
    gDampedValue += springForce; } while (0);
    velocityDelta = springForce >> *(s16 *)(dampShiftPerLevel + levelOffset);
    do { if (gDampDirection != 0) {
        gDampVelocity = gDampVelocity - velocityDelta;
    } else {
        gDampVelocity = gDampVelocity + velocityDelta;
    } } while (0);

}

