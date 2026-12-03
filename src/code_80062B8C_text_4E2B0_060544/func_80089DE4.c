#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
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
} SomeStruct;

/* Advances a voice's volume envelope (attack/decay/sustain/release) by one tick. */
void func_80089DE4(SomeStruct *v) {
    u32 elapsed;

    if ((v->time >= v->releaseTime) && (v->stage < 4)) {
        v->stage = 4;
        v->tickCount = 1;
        v->releaseFrom = v->level;
    }
    D_800CCF98 = v->tickCount;
    v->tickCount--;
    if (v->tickCount == 0) {
        v->tickCount = v->tickReload;
        switch (v->stage) {
        case 1:
            elapsed = ((v->time - v->startTime) >> 8) * v->timeScale >> 0xA;
            if ((s32)elapsed < (s32)v->attackTime) {
                v->level = v->startLevel + (s32)(v->attackSlope * (f32)(s32)elapsed);
                return;
            } else {
                v->stage++;
                v->level = v->peakLevel;
                return;
            }
        case 2:
            elapsed = (((v->time - v->startTime) >> 8) - v->attackTime) * v->timeScale >> 0xA;
            if ((s32)elapsed < (s32)v->decayTime) {
                v->level = v->peakLevel + (s32)(v->decaySlope * (f32)(s32)elapsed);
                return;
            } else {
                v->stage++;
                v->level = v->sustainLevel;
                return;
            }
        case 3:
            break;
        case 4:
            elapsed = ((v->time - v->releaseTime) >> 8) * v->timeScale >> 0xA;
            if ((s32)elapsed < (s32)v->releaseDuration) {
                v->level = v->releaseFrom - (s32)(v->releaseSlope * (f32)(s32)elapsed * (f32)v->releaseFrom);
                return;
            } else {
                v->stage++;
                v->level = 0;
                return;
            }
        }
    }
}

