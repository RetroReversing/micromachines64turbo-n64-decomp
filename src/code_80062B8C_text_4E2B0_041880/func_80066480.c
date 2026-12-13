#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
extern char sfxChannelFrameTimers[];
extern char sfxChannelRepeatsLeft[];

/* Counts down each of the 8 SFX channels: when a channel's frame timer runs out with repeats left, it uses one repeat and reloads the timer to 10 frames. */ void func_80066480(void) {
    u8 channel = 0;
    while (channel < 8U) {
        if (sfxChannelRepeatsLeft[channel] != 0) {
            if (sfxChannelFrameTimers[channel] != 0) {
                sfxChannelFrameTimers[channel]--;
            } else {
                sfxChannelRepeatsLeft[channel]--;
                sfxChannelFrameTimers[channel] = 10;
            }
        }
        channel++;
    }
}

