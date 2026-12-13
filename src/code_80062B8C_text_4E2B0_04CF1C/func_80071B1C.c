#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 updateSlotFadeOffset(s16, s32);

/* If the racer has a fade slot (index at +0x232 is not -1), computes its fade value from the racer's flag and +0x40 field and passes both to updateSlotFadeOffset. */ void func_80071B1C(void *racer) {
    s16 slot;
    s32 fadeValue;

    slot = *((s16 *) (((char *) racer) + 0x232));
    if (slot != -1) {
        fadeValue = *((u16 *) (((char *) racer) + 0x216)) & 4;
        fadeValue = fadeValue != 0;
        fadeValue += 0x36;
        fadeValue <<= 7;
        fadeValue -= ((s32) (*((u16 *) (((char *) racer) + 0x40)) << 0x10)) >> 0x17;
        updateSlotFadeOffset(slot, fadeValue);
    }
}

