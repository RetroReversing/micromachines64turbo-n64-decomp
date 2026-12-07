#include "decompdecomp_sync_c4f6524442afd6f65d9a.h"
#line 1 "func.c"
s32 osAiGetLength(void);
extern s32 audioFrameLenAligned;
extern s32 audioFrameLenBody;
extern s32 audioSamplesPerFrame;

/* Returns the length of the next audio DMA: the audio frame size plus one
 * frame of samples, less the bytes the AI still has queued (AI_LEN >> 2 samples),
 * rounded down to 16 bytes, but never below the body frame length. */
s32 func_80091DC8(void) {
    s32 len;
    len = (0x10 + (audioFrameLenAligned + audioSamplesPerFrame) - ((u32)osAiGetLength() >> 2)) & ~0xF;
    if (len < audioFrameLenBody) {
        return audioFrameLenBody;
    }
    return len;
}
