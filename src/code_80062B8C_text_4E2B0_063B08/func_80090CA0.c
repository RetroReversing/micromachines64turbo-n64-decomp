#include "decompdecomp_sync_c4f6524442afd6f65d9a.h"
#line 1 "func.c"
void initSndSynthOnce(s32, s32);
s32 *initRomTransferQueue(s32, s32);
s32 audioComputeFrameCount(f32, f32, f32, s32);
s32 audioHeapAlloc(s32);
void *getAudioHeapState(void);
void osStartThread(void *);
s32 osAiSetFrequency(s32);
s32 osCreateThread(void *, s32, void *, s32, s32, s32);
extern s32 D_800CCFE0;
extern s32 D_800CD190;
extern s32 audioFrameBufs;
extern s32 audioCmdBase;
extern s32 sndSynthState;
extern s32 audioThreadLoop;

typedef struct {
    u8 p0[4];
    s32 f4;
    u8 p8[4];
    s32 fC;
    u8 p10[0x28 - 0x10];
    s32 f28;
    s32 f2C;
    s32 f30;
    s32 f34;
    s32 f38;
    s32 f3C;
    u8 p40[0x48 - 0x40];
    s32 f48;
    s32 f4C;
} Rec;
#define R ((Rec *)arg0)

/* Sets up the audio DMA queue and buffers from the audio config record, then creates and starts the audio thread. */ void func_80090CA0(void *arg0, s32 outputFreq, s32 initFlags) {
    s32 i;
    s32 mixParams[3];
    s32 romQueue;
    s32 audioBuffer;
    s32 actualFreq;
    u8 flagsByte;
    s32 pad40;
    s32 pad44;
    s32 bufferSize;
    s32 frameCount;

    (void)&pad40; (void)&pad44;
    mixParams[0] = mixParams[1] = R->f4;
    mixParams[2] = R->f28;
    romQueue = (s32)initRomTransferQueue(R->f38, R->f3C);
    flagsByte = (u8)initFlags;
    actualFreq = osAiSetFrequency(R->f2C);
    audioBuffer = (s32)getAudioHeapState();
    initSndSynthOnce((s32)&sndSynthState, (s32)&mixParams);
    if (R->f2C < 0x5622) {
        bufferSize = 0x50;
    } else {
        bufferSize = 0xF0;
    }
    frameCount = audioComputeFrameCount((f32)R->f34, (f32)actualFreq, (f32)outputFreq, bufferSize);
    audioCmdBase = audioHeapAlloc(R->f30 * 8);
    audioFrameBufs = audioHeapAlloc(0x18);
    for (i = 0; i < 3; i++) {
        *(s32 *)((i * 8) + audioFrameBufs) = audioHeapAlloc(frameCount * 4);
    }
    D_800CD190 = audioHeapAlloc(0x2000);
    osCreateThread(&D_800CCFE0, 3, &audioThreadLoop, 0, D_800CD190 + 0x2000, R->fC);
    osStartThread(&D_800CCFE0);
}

