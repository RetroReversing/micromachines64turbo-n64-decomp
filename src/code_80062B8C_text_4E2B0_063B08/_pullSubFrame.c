#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} AcmdWords;

typedef union {
    AcmdWords words;
    long long force_union_align;
} AcmdU;

typedef struct ALFilterW {
    struct ALFilterW *source;
    AcmdU *(*handler)(void *, s16 *, s32, s32, AcmdU *);
    void *setParam;
    s16 inp;
    s16 outp;
    s32 type;
} ALFilterW;

typedef struct {
    ALFilterW filter;
    void *state;
    s16 pan;
    s16 volume;
    s16 cvolL;
    s16 cvolR;
    s16 dryamt;
    s16 wetamt;
    u16 lratl;
    s16 lratm;
    s16 ltgt;
    u16 rratl;
    s16 rratm;
    s16 rtgt;
    s32 delta;
    s32 segEnd;
    s32 first;
    void *ctrlList;
    void *ctrlTail;
    ALFilterW **sources;
    s32 motion;
} ALEnvMixerW;

#define _SHIFTL(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define A_INIT 0x01
#define A_CONTINUE 0x00
#define A_LEFT 0x02
#define A_RIGHT 0x00
#define A_VOL 0x04
#define A_RATE 0x00
#define A_AUX 0x08
#define A_MAIN 0x00
#define A_SETBUFF 8
#define A_SETVOL 9
#define A_ENVMIXER 3
#define AL_MAIN_L_OUT 0x440
#define AL_MAIN_R_OUT 0x580
#define AL_AUX_L_OUT 0x6C0
#define AL_AUX_R_OUT 0x800
#define EQPOWER_LENGTH 128
#define AL_PLAYING 1

#define aEnvMixer(pkt, f, s) \
    { \
        AcmdU *_a = (AcmdU *)pkt; \
        _a->words.w0 = _SHIFTL(A_ENVMIXER, 24, 8) | _SHIFTL(f, 16, 8); \
        _a->words.w1 = (unsigned int)(s); \
    }
#define aSetBuffer(pkt, f, i, o, c) \
    { \
        AcmdU *_a = (AcmdU *)pkt; \
        _a->words.w0 = (_SHIFTL(A_SETBUFF, 24, 8) | _SHIFTL(f, 16, 8) | _SHIFTL(i, 0, 16)); \
        _a->words.w1 = _SHIFTL(o, 16, 16) | _SHIFTL(c, 0, 16); \
    }
#define aSetVolume(pkt, f, v, t, r) \
    { \
        AcmdU *_a = (AcmdU *)pkt; \
        _a->words.w0 = (_SHIFTL(A_SETVOL, 24, 8) | _SHIFTL(f, 16, 16) | _SHIFTL(v, 0, 16)); \
        _a->words.w1 = _SHIFTL(t, 16, 16) | _SHIFTL(r, 0, 16); \
    }

extern s16 D_8009A8A0[];
s16 computeStepRate(f64 vol, f64 tgt, s32 count, u16 *ratel);
u32 osVirtualToPhysical(void *);

/* Queues the audio commands for one envelope-mixer sub-frame: pulls the source filter, routes the output to the main and aux buffers, and on the first sub-frame sets the start volumes and rates. */
AcmdU *_pullSubFrame(void *filter, s16 *inOffsetPtr, s16 *outOffsetPtr, s32 outCount, s32 sampleOffset, AcmdU *cmdList) {
    AcmdU *ptr = cmdList;
    ALEnvMixerW *envMixer = (ALEnvMixerW *)filter;
    ALFilterW *sourceFilter = envMixer->filter.source;

    if (envMixer->motion != AL_PLAYING || !outCount) {
        return ptr;
    }

    ptr = (*sourceFilter->handler)(sourceFilter, inOffsetPtr, outCount, sampleOffset, cmdList);

    aSetBuffer(ptr++, A_MAIN, *inOffsetPtr, AL_MAIN_L_OUT + *outOffsetPtr, outCount << 1);
    aSetBuffer(ptr++, A_AUX, AL_MAIN_R_OUT + *outOffsetPtr, AL_AUX_L_OUT + *outOffsetPtr, AL_AUX_R_OUT + *outOffsetPtr);

    if (envMixer->first) {
        envMixer->first = 0;
        envMixer->ltgt = (envMixer->volume * D_8009A8A0[envMixer->pan]) >> 15;
        envMixer->lratm = computeStepRate((f64)envMixer->cvolL, (f64)envMixer->ltgt, envMixer->segEnd, &(envMixer->lratl));
        envMixer->rtgt = (envMixer->volume * D_8009A8A0[EQPOWER_LENGTH - envMixer->pan - 1]) >> 15;
        envMixer->rratm = computeStepRate((f64)envMixer->cvolR, (f64)envMixer->rtgt, envMixer->segEnd, &(envMixer->rratl));

        aSetVolume(ptr++, A_LEFT | A_VOL, envMixer->cvolL, 0, 0);
        aSetVolume(ptr++, A_RIGHT | A_VOL, envMixer->cvolR, 0, 0);
        aSetVolume(ptr++, A_LEFT | A_RATE, envMixer->ltgt, envMixer->lratm, envMixer->lratl);
        aSetVolume(ptr++, A_RIGHT | A_RATE, envMixer->rtgt, envMixer->rratm, envMixer->rratl);
        aSetVolume(ptr++, A_AUX, envMixer->dryamt, 0, envMixer->wetamt);
        aEnvMixer(ptr++, A_INIT | A_AUX, osVirtualToPhysical(envMixer->state));
    } else {
        aEnvMixer(ptr++, A_CONTINUE | A_AUX, osVirtualToPhysical(envMixer->state));
    }

    *inOffsetPtr += (outCount << 1);
    envMixer->delta += outCount;

    return ptr;
}

