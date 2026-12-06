extern char sfxFrameTimers[];
extern char sfxRepeatsLeft[];

/* Counts down each of the 8 SFX channels: when a channel's frame timer runs out with repeats left, it uses one repeat and reloads the timer to 10 frames. */ void tickSfxCooldowns(void) {
    u8 channel = 0;
    while (channel < 8U) {
        if (sfxRepeatsLeft[channel] != 0) {
            if (sfxFrameTimers[channel] != 0) {
                sfxFrameTimers[channel]--;
            } else {
                sfxRepeatsLeft[channel]--;
                sfxFrameTimers[channel] = 10;
            }
        }
        channel++;
    }
}
