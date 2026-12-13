#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char dampSnapThresholdPerLevel[];
extern char dampGainPerLevel[];
extern char dampVelocityShiftPerLevel[];
extern s16 gDampedValue;
extern s16 gDampLevel;
extern s16 gDampVelocity;
extern s16 gDampDirection;

int abs(int);
/* Eases the damped value toward the signed velocity target: snaps when close enough, otherwise moves by a table-scaled step and updates the velocity in the current direction. */ void func_80051C28(void) {
    s32 target;
    
    
    
    s32 tableOffset;
    
    int step;
int __repair_phase_temp;

    if (gDampDirection != 0) {
        target = gDampVelocity;
    } else {
        step = -gDampVelocity;
        target = step;
    }
    __repair_phase_temp = abs(target - gDampedValue);
    if (__repair_phase_temp < (s32) *(u16 *)(dampSnapThresholdPerLevel + (gDampLevel * 2))) {
        gDampedValue = target;
        return;
    }
    tableOffset = gDampLevel * 2;
    step = (s32) (target * *(u16 *)(dampGainPerLevel + tableOffset)) >> 8;
    gDampedValue = (u16) gDampedValue + step;
    target = step >> *(u16 *)(dampVelocityShiftPerLevel + tableOffset);
    if (gDampDirection != 0) {
        s32 decayedVelocity;
        decayedVelocity = (u16) gDampVelocity - target;
        gDampVelocity = decayedVelocity;
    } else {
        s32 acceleratedVelocity;
        acceleratedVelocity = (u16) gDampVelocity + target;
        gDampVelocity = acceleratedVelocity;
    }
}

