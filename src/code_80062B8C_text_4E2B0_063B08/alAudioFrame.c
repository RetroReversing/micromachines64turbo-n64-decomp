#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

typedef struct AlResampler {
    s32 unk00;
    void *(*buildFrame)(void *, s16 *, s32, s32, void *); /* +4 */
    void (*setBuffer)(void *, s32, s32);                  /* +8 */
} AlResampler;

typedef struct AlTimedVoice {
    s32 unk00;
    s32 unk04;
    s32 (*getSamples)(struct AlTimedVoice *); /* +8 */
    s32 unk0C;
    s32 samplesOut;                           /* +10 */
} AlTimedVoice;

typedef struct AlSynth {
    s32 running;               /* +00: nonzero while audio is active */
    s32 pad04[6];
    s32 clockAligned;          /* +1C: sample clock, kept on 16-sample steps */
    s32 sampleCount;           /* +20: samples already written to the command list */
    s32 pad24[5];
    AlResampler *resampler;    /* +38 */
    s32 pad3C[2];
    s32 rateScale;             /* +44: converts time to sample counts */
    s32 maxBlock;              /* +48: largest sample block per command */
} AlSynth;

typedef struct {
    s32 w0;
    s32 w1;
} AudioCmd;

s32 __nextSampleTime();       /* extern */
void collectPVoices(AlSynth *);                       /* extern */
s32 _timeToSamplesNoRound(AlSynth *, s32);             /* extern */
extern s32 *sndSynthPtr;

/* Appends audio commands for up to samplesNeeded samples to cmdList, writes the
 * command count to *cmdLenOut, and returns the position after the last command. */
void *alAudioFrame(void *cmdList, s32 *cmdLenOut, s32 outAddr, s32 samplesNeeded) {
    AlSynth *synth;
    AlTimedVoice *timed;
    AlResampler *resampler;
    void *cmd;
    s16 resultFlags;
    s32 now;
    s32 nextTime;
    s32 chunk;
    s32 samplesLeft;
    s32 curAddr;

    synth = (AlSynth *)sndSynthPtr;
    samplesLeft = samplesNeeded;
    cmd = cmdList;
    curAddr = outAddr;
    resultFlags = 0;
    if (synth->running == 0) {
        *cmdLenOut = 0;
    } else {
        now = __nextSampleTime(synth, &timed);
        synth->clockAligned = now;
        if ((now - synth->sampleCount) < samplesLeft) {
            do {
                synth->clockAligned = (s32)(synth->clockAligned & ~0xF);
                timed->samplesOut = (s32)(timed->samplesOut + _timeToSamplesNoRound(synth, timed->getSamples(timed)));
                nextTime = __nextSampleTime(synth, &timed, timed);
                synth->clockAligned = nextTime;
            } while ((nextTime - synth->sampleCount) < samplesLeft);
        }
        synth->clockAligned = (s32)(synth->clockAligned & ~0xF);
        if (samplesLeft > 0) {
            do {
                chunk = synth->maxBlock;
                if (samplesLeft < chunk) {
                    chunk = samplesLeft;
                }
                ((AudioCmd *)cmd)->w0 = 0x07000000;
                ((AudioCmd *)cmd)->w1 = 0;
                resampler = synth->resampler;
                resampler->setBuffer(resampler, 6, curAddr);
                samplesLeft -= chunk;
                cmd = resampler->buildFrame(resampler, &resultFlags, chunk, synth->sampleCount, cmd + 8);
                curAddr += chunk * 4;
                synth->sampleCount = synth->sampleCount + chunk;
            } while (samplesLeft > 0);
        }
        *cmdLenOut = (s32)(cmd - cmdList) >> 3;
        collectPVoices(synth);
    }
    return cmd;
}
