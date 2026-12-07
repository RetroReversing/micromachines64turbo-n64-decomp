#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern void freeObject(void *);
extern void recycleListNode(void *);
extern void clearRacerSoundState(void *);
extern void enableAudioObjectMode(void *);
extern void func_800603A8(s16, s16, s16, s32);
extern s32 spawnEffectParticle(void *, void *, s16, u8);

/* Runs one tick of an effect emitter: spawns child effects every other tick up to a cap, steps its timer, and frees all children when its lifetime ends. */ void func_80054B5C(void *arg0)
{
    s32 slotIndex;
    s32 emitterTimer;
    s32 clampedTimer;
    s32 spawnedChild;
    s16 timerStep;
    u16 tickCount;
    void *slotChild;
    void * loopChild;
    void *slotPtr;
    s32 pad[2];

    if (*(u8 *)((char *)arg0 + 0x12E) != 0) {
        slotIndex = 0;
        if (*(s16 *)((char *)arg0 + 0x1C0) > 0) {
            do {
                slotPtr = (char *)((slotIndex * 4) + (s32)arg0);
                slotChild = *(void **)((char *)slotPtr + 0x168);
                slotIndex++;
                if (slotChild != 0) {
                    freeObject(slotChild);
                    *(void **)((char *)slotPtr + 0x168) = 0;
                }
            } while (slotIndex < *(s16 *)((char *)arg0 + 0x1C0));
        }
        recycleListNode(*(void **)((char *)arg0 + 0x1B8));
        *(s16 *)((char *)arg0 + 0x160) = 0;
        *(u8 *)((char *)arg0 + 0x9D) = 0;
        *(s32 *)((char *)arg0 + 0x84) = 0;
        clearRacerSoundState(arg0);
        return;
    }

    emitterTimer = *(s32 *)(*(char **)((char *)arg0 + 0x1B8) + 0x10) + *(s16 *)((char *)arg0 + 0x1C4);
    *(s32 *)(*(char **)((char *)arg0 + 0x1B8) + 0x10) = emitterTimer;
    if (*(s16 *)((char *)arg0 + 0x1C6) < emitterTimer) {
        *(s32 *)(*(char **)((char *)arg0 + 0x1B8) + 0x10) = *(s16 *)((char *)arg0 + 0x1C6);
        if (*(s16 *)((char *)arg0 + 0x1C4) == 2) {
            *(s16 *)((char *)arg0 + 0x1C4) = -3;
        } else {
            *(s16 *)((char *)arg0 + 0x1C4) = -0x14;
        }
    } else {
        if (*(s32 *)(*(char **)((char *)arg0 + 0x1B8) + 0x10) < 0) {
            *(s32 *)(*(char **)((char *)arg0 + 0x1B8) + 0x10) = 0;
        }
    }

    if (*(s16 *)((char *)arg0 + 0x1C0) < 0x14 && *(u8 *)((char *)arg0 + 0x98) == 0) {
        tickCount = *(u16 *)((char *)arg0 + 0x1BC) + 1;
        *(u16 *)((char *)arg0 + 0x1BC) = tickCount;
        if ((s16)tickCount == 1) {
            spawnedChild = spawnEffectParticle((char *)arg0 + 0xD4, arg0, *(s16 *)((char *)arg0 + 0x1C8), *(u8 *)((char *)arg0 + 0x137));
            timerStep = *(s16 *)((char *)arg0 + 0x1C0);
            tickCount = timerStep + 1;
            *(s16 *)((char *)arg0 + 0x1C0) = tickCount;
            *(s32 *)((char *)arg0 + timerStep * 4 + 0x168) = spawnedChild;
            *(u16 *)((char *)arg0 + 0x1BC) = 0;
        }
    }

    tickCount = *(u16 *)((char *)arg0 + 0x1BE) + 1;
    *(u16 *)((char *)arg0 + 0x1BE) = tickCount;
    if ((s16)tickCount == 0x35) {
        recycleListNode(*(void **)((char *)arg0 + 0x1B8));
        *(s16 *)((char *)arg0 + 0x222) = 0x9C4;
        *(s16 *)((char *)arg0 + 0x160) = 0;
        *(u8 *)((char *)arg0 + 0x9D) = 0;
        *(s32 *)((char *)arg0 + 0x84) = 0;
        *(s16 *)((char *)arg0 + 0x3C) = 0;
        *(s16 *)((char *)arg0 + 0x3E) = 0;
        *(s16 *)((char *)arg0 + 0x40) = 0;
        return;
    }
    if ((s16)*(u16 *)((char *)arg0 + 0x1BE) == 0x2B) {
        *(s16 *)((char *)arg0 + 0x1C4) = 0x14;
        *(s16 *)((char *)arg0 + 0x1C6) = 0x64;
        return;
    }
    if ((s16)*(u16 *)((char *)arg0 + 0x1BE) == 0x30) {
        func_800603A8(*(s16 *)((char *)arg0 + 0xD6), *(s16 *)((char *)arg0 + 0xDA), *(s16 *)((char *)arg0 + 0xDE), 3);
        enableAudioObjectMode(arg0);
        for (slotIndex = 0; slotIndex < *(s16 *)((char *)arg0 + 0x1C0); slotIndex++) {
            loopChild = *(void **)((char *)arg0 + slotIndex * 4 + 0x168);
            if (loopChild != 0) {
                freeObject(loopChild);
                *(void **)((char *)arg0 + slotIndex * 4 + 0x168) = 0;
            }
        }
        *(s16 *)((char *)arg0 + 0x1C0) = 0;
        return;
    }
    if ((s16)*(u16 *)((char *)arg0 + 0x1BE) >= 0xB) {
        timerStep = *(s16 *)((char *)arg0 + 0x1C8) - 6;
        *(s16 *)((char *)arg0 + 0x1C8) = timerStep;
        clampedTimer = timerStep;
        if (clampedTimer < 0x1E) {
            clampedTimer = 0x1E;
        }
        for (slotIndex = 0; slotIndex < *(s16 *)((char *)arg0 + 0x1C0); slotIndex++) {
            void *childEntry = *(void **)((char *)arg0 + slotIndex * 4 + 0x168);
            if (childEntry != 0) {
                *(s16 *)((char *)childEntry + 0x54) = clampedTimer;
            }
        }
    }
}

