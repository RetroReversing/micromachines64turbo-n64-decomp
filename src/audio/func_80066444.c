#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char sfxChannelFrameTimers[];
extern char sfxChannelRepeatsLeft[];

/* Clears the frame timer and repeat count of all 8 SFX channels. */ void func_80066444(void) {
    s32 offset;
    s32 channel;

    channel = 0;
    do {
        offset = channel & 0xFF;
        *(sfxChannelFrameTimers + offset) = 0;
        *(sfxChannelRepeatsLeft + offset) = 0;
        channel += 1;
    } while ((u32) (channel & 0xFF) < 8U);
}

