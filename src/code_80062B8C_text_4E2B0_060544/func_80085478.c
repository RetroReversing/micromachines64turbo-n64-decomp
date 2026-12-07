#include "decompdecomp_sync_c4f6524442afd6f65d9a.h"
#line 1 "func.c"
extern f64 envAttackScale;
extern f64 envDecayScale;
extern f64 envReleaseScale;

typedef struct {
    u8 pad0[0x58];
    f32 attackStep;
    f32 decayStep;
    f32 releaseStep;
    s32 frames;
    u8 pad68[0xBF - 0x68];
    u8 timeScale;
    u8 startLevel;
    u8 peakLevel;
    u8 sustainLevel;
    u8 padC3[3];
    u8 attackTime;
    u8 decayTime;
    u8 releaseTime;
} SndEnvelope;

/* Reads a 7-byte envelope record (scale, start level, attack time, peak level,
 * decay time, sustain level, release time) into env and returns the next byte. */
u8 *func_80085478(SndEnvelope *env, u8 *data) {
    u8 value;
    value = *data++;
    if (value == 0) {
        value = 1;
    }
    env->timeScale = value;
    env->frames = 0x400 / (s32)value;
    env->startLevel = *data++;
    value = *data++;
    env->attackTime = value;
    env->peakLevel = *data++;
    env->attackStep = (f32)((envAttackScale / (f64)(f32)value) * (f64)(f32)(env->peakLevel - env->startLevel));
    value = *data++;
    env->decayTime = value;
    env->sustainLevel = *data++;
    env->decayStep = (f32)((envDecayScale / (f64)(f32)value) * (f64)(f32)(env->sustainLevel - env->peakLevel));
    value = *data++;
    env->releaseTime = value;
    env->releaseStep = (f32)(envReleaseScale / (f64)(f32)value);
    return data;
}
