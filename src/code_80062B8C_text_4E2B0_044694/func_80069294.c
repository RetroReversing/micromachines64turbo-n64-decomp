#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern s32 D_80097460[];
extern s32 D_80097484[];
extern void *activeTriggerList;
s32 playSfxAtPosition(s32, s32, s32, void *);
void releaseSlot(s32);

#define F(p, t, o) (*(t *)((u8 *)(p) + (o)))

/* For each active trigger whose id matches the racer's trigger id, switches it to the effect state, copies the racer's position into it and plays its sound effect. */ void func_80069294(void *racer)
{
    s32 effectIndex;
    s32 slotIndex;
    void *trigger;
    void *effect;

    effectIndex = 0;
    if (F(racer, u8, 0x130) == 0) {
        trigger = activeTriggerList;
        if (trigger != NULL) {
            do {
                if (F(trigger, s16, 8) == F(racer, s16, 0x216)) {
                    effect = F(trigger, void *, 4);
                    F(effect, s16, 0x46) = 9;
                    F(F(F(trigger, void *, 4), void *, 0x58), u8, 0x6E) = 1;
                    F(F(effect, void *, 0x58), s32, 0x68) = F(racer, s32, 0x138);
                    slotIndex = F(F(effect, void *, 0x58), s32, 0x14);
                    if (slotIndex >= 0) {
                        releaseSlot(slotIndex);
                        F(F(effect, void *, 0x58), s32, 0x14) = -1;
                    }
                    F(trigger, u16, 0xA) = (u16) F(trigger, s16, 8);
                    F(trigger, s16, 8) = -1;
                    F(effect, s32, 0) = F(racer, s32, 0xD4) << 8;
                    F(effect, s32, 4) = F(racer, s32, 0xD8) << 8;
                    F(effect, s32, 8) = (F(racer, s32, 0xDC) - 10) << 8;
                    F(effect, s32, 0x10) = F(effect, s32, 0) / 256;
                    F(effect, s32, 0x14) = F(effect, s32, 4) / 256;
                    F(effect, s32, 0x18) = F(effect, s32, 8) / 256;
                    F(effect, s16, 0x30) = D_80097460[effectIndex] * 2;
                    F(effect, s16, 0x32) = D_80097484[effectIndex] * 2;
                    F(effect, s16, 0x34) = -4000;
                    F(effect, u8, 0x44) = 1;
                    effectIndex++;
                    playSfxAtPosition(0x1F, 0, 0x80, (u8 *) racer + 0xD4);
                }
                trigger = F(trigger, void *, 0xC);
            } while (trigger != NULL);
        }
    }
}

