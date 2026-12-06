s32 func_80091E60(void);
extern s32 audioFrameLenAligned;
extern s32 audioFrameLenBody;
extern s32 audioSamplesPerFrame;

s32 func_80091DC8(void) {
    s32 temp_v0;
    temp_v0 = (0x10 + (audioFrameLenAligned + audioSamplesPerFrame) - ((u32)func_80091E60() >> 2)) & ~0xF;
    if (temp_v0 < audioFrameLenBody) {
        return audioFrameLenBody;
    }
    return temp_v0;
}
