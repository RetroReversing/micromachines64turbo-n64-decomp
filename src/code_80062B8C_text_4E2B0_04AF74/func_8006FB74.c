#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* Advances the object's pulse effect: picks a target value from its flags, then steps a 0-31 phase counter (faster when the effect is active). */ void func_8006FB74(void *object) {
    volatile u8 sp0;
    volatile u8 sp1;
    volatile u8 sp2;
    s16 targetValue;
    u8 *effect;

    sp0 = *((u8 *) ((char *) object + 0x269));
    sp1 = *((u8 *) ((char *) object + 0x269));
    sp2 = *((u8 *) ((char *) object + 0x269));
    effect = (u8 *) object + 0x258;
    if (*((s16 *) ((char *) object + 0x260)) == 0 || *((u8 *) ((char *) object + 0x264)) != 0) {
        targetValue = 0x64;
    } else {
        targetValue = 0xFA;
    }
    *((s16 *) (effect + 0x10)) = targetValue;
    if (*((s16 *) (effect + 8)) != 0) {
        *((u16 *) (effect + 0xE)) += 4;
    } else {
        *((u16 *) (effect + 0xE)) += 1;
    }
    if ((s16) *((u16 *) (effect + 0xE)) >= 0x20) {
        *((u16 *) (effect + 0xE)) = 0;
    }
}

