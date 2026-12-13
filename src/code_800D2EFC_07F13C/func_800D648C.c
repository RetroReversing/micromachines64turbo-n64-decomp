#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 fixedSin12(s32);
s32 fixedCos12(s32);
s32 spawnEffect(void *, void *, s16, s16, s32, s32, s32, s32, s32, s32, s32);
void *allocObjectNode(void);
extern s32 effectFreeCount;
extern s16 dustEffectScratchVec[];
extern s16 sLastDustEffectHeading;

/* Spawns a dust effect behind a racer: fills the effect record's position, velocity and lifetime, then starts the effect emitter. */ void func_800D648C(void *racer, s32 heading, s32 speed, s8 sideFlag) {
    s32 signedOffset;
    s32 effectSpeed;
    s32 offsetY;
    s32 speedDivisor;
    s32 angle;
    s32 trig;
    void *effect;

    effectSpeed = 0x7D0;
    dustEffectScratchVec[0] = 0;
    dustEffectScratchVec[1] = 0;
    dustEffectScratchVec[2] = 0;
    speedDivisor = 0x10 - (speed / 500);
    if (speedDivisor <= 0) {
        speedDivisor = 1;
    } else if (speedDivisor >= 0x11) {
        speedDivisor = 0x10;
    }
    if (effectFreeCount > 0) {
        effect = allocObjectNode();
        if (effect != NULL) {
            angle = heading;
            if (sideFlag & 0xFF) {
                angle = heading + 0x800;
            }
            trig = fixedCos12(angle);
            offsetY = *(s32 *)((s8 *)racer + 0);
            *(s32 *)((s8 *)effect + 0) = (offsetY << 8) + (trig * effectSpeed) / 0x1000;
            trig = fixedSin12(angle);
            *(s32 *)((s8 *)effect + 4) = (*(s32 *)((s8 *)racer + 4) << 8) + (trig * effectSpeed) / 0x1000;
            *(s32 *)((s8 *)effect + 8) = (*(s32 *)((s8 *)racer + 8) - 1) << 8;
            *(s32 *)((s8 *)effect + 0x10) = *(s32 *)((s8 *)effect + 0) >> 8;
            *(s32 *)((s8 *)effect + 0x14) = *(s32 *)((s8 *)effect + 4) >> 8;
            *(s32 *)((s8 *)effect + 0x18) = *(s32 *)((s8 *)effect + 8) >> 8;
            *(s16 *)((s8 *)effect + 0x30) = fixedCos12(angle) / speedDivisor;
            *(s16 *)((s8 *)effect + 0x32) = fixedSin12(angle) / speedDivisor;
            *(s16 *)((s8 *)effect + 0x34) = 0;
            *(s16 *)((s8 *)effect + 0x3C) = 0;
            *(s16 *)((s8 *)effect + 0x46) = 6;
            sLastDustEffectHeading = heading - 0x400;
            offsetY = (speed / 250) + 0x14;
            if (offsetY >= 0x29) {
                offsetY = 0x28;
            }
            signedOffset = offsetY;
            if (sideFlag & 0xFF) {
                signedOffset = -signedOffset;
            }
            *(s16 *)((s8 *)effect + 0x50) = 0x96;
            *(s32 *)((s8 *)effect + 0x4C) = spawnEffect(racer, dustEffectScratchVec, (s16)(offsetY + 0x1E), signedOffset, 0, 1, 0xFF, 0xFF, 0xFF, *(u8 *)((s8 *)effect + 0x51), 0x2E);
            *(s8 *)((s8 *)effect + 0x52) = sideFlag;
        }
    }
}

