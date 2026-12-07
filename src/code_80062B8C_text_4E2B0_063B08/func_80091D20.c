#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
extern s32 audioFrameLenAligned;
extern s32 audioFrameLenBody;
extern s32 audioSamplesPerFrame;

/* Computes the audio frame layout from the resampled sample count and the AI/output rates: sets the padded frame length and samples-per-frame globals, and returns the total frame count used to size the DMA buffers. */ s32 func_80091D20(f32 sampleCount, f32 aiFreq, f32 outFreq, s32 samplesPerFrame)
{
    f32 scaledLen;

    scaledLen = (sampleCount * aiFreq) / outFreq;
    audioFrameLenAligned = ((s32)scaledLen + 0xF) & ~0xF;
    audioFrameLenBody = audioFrameLenAligned - 0x10;
    audioSamplesPerFrame = samplesPerFrame;
    return (s32)((s64)audioFrameLenAligned + (samplesPerFrame + 0x10));
}
