#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s16 releaseSlotFade(s16 arg0);
extern s8 slotFadeActive;
extern s8 slotFadeReverse;
extern u8 slotFadeEnabled[];

/* Walks all 24 fade slots: an enabled slot sets the global fade-active and fade-reverse flags, a disabled one is released. */ void func_800307D8(void) {
    s32 slot;

    for (slot = 0; slot < 0x18; slot++) {
        if (slotFadeEnabled[slot] != 0) {
            slotFadeActive = 1;
            slotFadeReverse = 1;
        } else {
            releaseSlotFade(slot);
        }
    }
}

