#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
typedef struct { void (*init)(void); void (*wait)(void); void (*submit)(); } AudioTaskOps;
typedef struct { s32 p0; s32 p4; } AudioFrameBuf;
typedef struct { u32 w0,w1; } Cmd;
s32 osVirtualToPhysical(s32);
Cmd *alAudioFrame(Cmd *, s32 *, s32, s32);
s32 readAiStatus(void);
void piStartDma(s32, s32);
void tickAudioTimers(void);
s32 audioGetDmaLength(void);
extern s32 D_800742D0, D_800985D0;
extern AudioTaskOps *audioTaskOps;
extern AudioFrameBuf *prevAudioFrame, *audioFrameBufs;
extern Cmd *audioCmdBase;

/* Audio thread loop: waits for each task to finish, then builds the next frame of
 * commands into the frame ring and submits it. */
void func_80090EB0(s32 arg0) {
    Cmd *frameEnd;
    s32 frameWords;
    s32 frameCount;
    AudioFrameBuf *buf;
    Cmd *cmdStart;
    s32 cmdBytes;
    s32 *frameWordsPtr;
    s32 *unusedPtr;

    frameWordsPtr = &D_800742D0;
    unusedPtr = &D_800985D0;
    cmdStart = audioCmdBase;
    frameCount = 0;
    audioTaskOps->init();
    while (1) {
        audioTaskOps->wait();
        tickAudioTimers();
        if (readAiStatus() & 0x80000000) continue;
        if (prevAudioFrame != NULL)
            piStartDma(prevAudioFrame->p0, prevAudioFrame->p4 << 2);
        buf = &audioFrameBufs[frameCount % 3];
        buf->p4 = audioGetDmaLength();
        frameEnd = alAudioFrame(audioCmdBase, &frameWords, osVirtualToPhysical(buf->p0), buf->p4);
        if (frameWords != 0) {
            cmdBytes = (unsigned int)(frameEnd - audioCmdBase) * sizeof(Cmd);
            audioTaskOps->submit(&cmdStart);
            prevAudioFrame = buf;
        }
        frameCount++;
    }
}

