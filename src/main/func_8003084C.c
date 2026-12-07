#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* adapted from similar verified C in updateSlotFades in MICROMACHINES64TURBO (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s16 releaseSlotFade(s16 arg0);
extern s8 slotFadeActive;
extern s8 slotFadeReverse;
extern u8 slotFadeEnabled[];

/* Same as updateSlotFades, but enabled slots set the fade to run forward (reverse flag cleared). */ void func_8003084C(void) {
    s32 slot;

    for (slot = 0; slot < 0x18; slot++) {
        if (slotFadeEnabled[slot] != 0) {
            slotFadeActive = 1;
            slotFadeReverse = 0;
        } else {
            releaseSlotFade((s16) slot);
        }
    }
}

