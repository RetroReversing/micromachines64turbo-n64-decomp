#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* Counts down the racer's effect timer, dispatches the effect when it expires, plays a periodic positioned sound while it runs, and updates the channel volume. */ void func_800712B4(void *arg0) {
    u16 remaining = *(u16 *)((s8 *)arg0 + 0x258) - 1;
    *(u16 *)((s8 *)arg0 + 0x258) = remaining;
    {
        u16 *timer = (u16 *)((s8 *)arg0 + 0x258);
        s32 soundVolume;
        if ((remaining << 16) == 0) {
            dispatchRacerEffectState(arg0);
        } else if ((s16)*timer >= 0x1F) {
            u16 elapsed = *(u16 *)((s8 *)timer + 2) + *(u16 *)((s8 *)arg0 + 0x8A);
            *(u16 *)((s8 *)timer + 2) = elapsed;
            if ((s16)elapsed >= 0x1F41) {
                s32 soundPos[3];
                *(u16 *)((s8 *)timer + 2) = 0;
                soundPos[0] = *(s32 *)((s8 *)arg0 + 0xD4);
                soundPos[1] = *(s32 *)((s8 *)arg0 + 0xD8);
                soundPos[2] = *(s32 *)((s8 *)arg0 + 0xDC);
                {
                    volatile u16 sp20 = 0, sp22 = 0, sp24 = 0;
                    if ((s16)*timer >= 0x65) {
                        soundVolume = 20;
                    } else {
                        soundVolume = (s16)*timer / 5;
                    }
                    spawnPositionedSound(soundPos, arg0, (s16)soundVolume);
                }
            }
        }
    }
    updateSoundChannelVolume(*(s16 *)((s8 *)arg0 + 0x236), (s8 *)arg0 + 0xD4, *(s16 *)((s8 *)arg0 + 0x252));
}

