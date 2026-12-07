#include "decompdecomp_sync_c4f6524442afd6f65d9a.h"
#line 1 "func.c"
extern s32 D_800CCF98;

typedef struct {
    u8 pad0[0xC];
    u32 time;
    u8 pad10[0x30];
    s32 startTime;
    u8 pad44[0x10];
    u32 releaseTime;
    f32 attackSlope;
    f32 decaySlope;
    f32 releaseSlope;
    s32 timeScale;
    u8 pad68[0x57];
    u8 tickReload;
    u8 startLevel;
    u8 peakLevel;
    u8 sustainLevel;
    u8 stage;
    u8 level;
    u8 tickCount;
    u8 attackTime;
    u8 decayTime;
    u8 releaseDuration;
    u8 padC9[4];
    u8 releaseFrom;
} VoiceEnvelope;

/* Advances a voice's volume envelope (attack/decay/sustain/release) by one tick. */
void updateVoiceEnvelope(VoiceEnvelope *voice) {
    u32 elapsed;

    if ((voice->time >= voice->releaseTime) && (voice->stage < 4)) {
        voice->stage = 4;
        voice->tickCount = 1;
        voice->releaseFrom = voice->level;
    }
    D_800CCF98 = voice->tickCount;
    voice->tickCount--;
    if (voice->tickCount == 0) {
        voice->tickCount = voice->tickReload;
        switch (voice->stage) {
        case 1:
            elapsed = ((voice->time - voice->startTime) >> 8) * voice->timeScale >> 0xA;
            if ((s32)elapsed < (s32)voice->attackTime) {
                voice->level = voice->startLevel + (s32)(voice->attackSlope * (f32)(s32)elapsed);
                return;
            } else {
                voice->stage++;
                voice->level = voice->peakLevel;
                return;
            }
        case 2:
            elapsed = (((voice->time - voice->startTime) >> 8) - voice->attackTime) * voice->timeScale >> 0xA;
            if ((s32)elapsed < (s32)voice->decayTime) {
                voice->level = voice->peakLevel + (s32)(voice->decaySlope * (f32)(s32)elapsed);
                return;
            } else {
                voice->stage++;
                voice->level = voice->sustainLevel;
                return;
            }
        case 3:
            break;
        case 4:
            elapsed = ((voice->time - voice->releaseTime) >> 8) * voice->timeScale >> 0xA;
            if ((s32)elapsed < (s32)voice->releaseDuration) {
                voice->level = voice->releaseFrom - (s32)(voice->releaseSlope * (f32)(s32)elapsed * (f32)voice->releaseFrom);
                return;
            } else {
                voice->stage++;
                voice->level = 0;
                return;
            }
        }
    }
}
