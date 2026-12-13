#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
typedef struct { s16 f[10]; } MotionTable10;
extern MotionTable10 gBobMotionTableA;
extern MotionTable10 gBobMotionTableB;
extern u16 D_80096518;
extern u16 bobBaseOffset;
extern s32 D_801252A0;
extern s8 D_801252E6;
void playSfxAtPosition(s32, s32, s32, void *);
s32 fixedSin12(s32);
void updateRacerModeHandler(void *);

/* Advances a bobbing object's animation phase and motion table, and updates its height, tilt and offset from fixed-point sine. */ void func_80055848(void *object) {
    struct { MotionTable10 a; s32 pad; MotionTable10 b; } sp;
    s16 baseDelta;
    s16 phase;
    
    s32 frameCounter;
    s32 decayedTime;
    s32 stepWord;
    s32 stepOffset;
    s32 sinOffset;
    
    u16 stepValue;
    u16 stepIndex;
    void *animBlock;
    s8 *animState;

    sp.a = gBobMotionTableA;
    sp.b = gBobMotionTableB;
    animBlock = *(void **)((s8 *)object + 0x168);
    frameCounter = *(s16 *)((s8 *)object + 0x16C) + *(s32 *)((s8 *)animBlock + 0x10);
    *(s32 *)((s8 *)animBlock + 0x10) = frameCounter;
    animState = (s8 *)object + 0x168;
    if (frameCounter >= 0x65) {
        *(s16 *)((s8 *)object + 0x16C) = -2;
    }
    D_801252E6 = 0;
    *(s32 *)(animState + 0x14) -= *(s32 *)(animState + 0x18) * 4;
    if (*(s16 *)(animState + 6) < 7) {
        *(s32 *)(animState + 0x18) += 0x104;
    } else {
        decayedTime = *(s32 *)(animState + 0x18) - 0x9C;
        *(s32 *)(animState + 0x18) = decayedTime;
        if (decayedTime < 0) {
            *(s32 *)(animState + 0x18) = 0;
        }
    }
    baseDelta = bobBaseOffset - 0x898;
    if (baseDelta < 0) {
        if (baseDelta >= -0x2F) {
            bobBaseOffset = 0x898;
        } else {
            bobBaseOffset = (bobBaseOffset + 0x30);
        }
    } else if (baseDelta < 0x30) {
        bobBaseOffset = 0x898;
    } else {
        bobBaseOffset = (bobBaseOffset - 0x30);
    }
    if (*(s16 *)(animState + 0xA) == 0) {
        u16 *temp_s3;
        temp_s3 = (u16 *)sp.a.f;
        stepIndex = *(u16 *)(animState + 8);
        do {
            do {
                sinOffset = (s32)((u32)stepIndex << 16);
            } while (0);
        } while (0);
        stepOffset = sinOffset;
        stepValue = *(u16 *)((sinOffset >> 15) + (u32)temp_s3 + 2);
        stepWord = (s32)((u32)stepValue << 16);
        if ((sinOffset = stepWord) < 0) {
            do {
                if ((stepWord >> 16) == -1) {
                    *(u16 *)(animState + 0xE) = *(u16 *)((stepOffset >> 15) + (u32)temp_s3);
                    stepIndex += 2;
                } else {
                    stepIndex = 0;
                    D_80096518 = (u16)-(s32)D_80096518;
                    playSfxAtPosition(0x64, 0, 0x80, (s8 *)object + 0xD4);
                }
                stepOffset = (s32)((u32)stepIndex << 16);
                stepValue = *(u16 *)((stepOffset >> 15) + (u32)temp_s3 + 2);
                stepWord = (s32)((u32)stepValue << 16);
            } while (stepWord < 0);
        }
        *(s16 *)(animState + 0xA) = (s16)stepValue;
        *(u16 *)(animState + 0xC) = temp_s3[(s16)stepIndex];
        if ((s16)stepIndex == 4) {
            playSfxAtPosition(0x65, 0, 0x80, (s8 *)object + 0xD4);
        }
        stepIndex += 2;
        *(u16 *)(animState + 8) = stepIndex;
    }
    stepIndex = *(u16 *)(animState + 0x10) + *(u16 *)(animState + 0xE);
    *(u16 *)(animState + 0x10) = stepIndex;
    *(s32 *)((s8 *)object + 8) = (s16)stepIndex + *(s32 *)(animState + 0x14);
    *(u16 *)(animState + 0xE) += *(u16 *)(animState + 0xC);
    *(s16 *)(animState + 0xA) = (u16)*(s16 *)(animState + 0xA) - 1;
    *(s32 *)((s8 *)object + 0xDC) = *(s32 *)((s8 *)object + 8) / 256;
    D_801252A0 = *(s32 *)(animState + 0x14) / 256;
    *(s16 *)((s8 *)object + 0xCA) = -(fixedSin12((*(s16 *)((s8 *)object + 0x16E) * 0xAB) + 0x800) / 16);
    *(s16 *)((s8 *)object + 0xCE) = bobBaseOffset + (((s16)D_80096518 * (s16)*(u16 *)(animState + 0x10)) / 12);
    sinOffset = fixedSin12(*(s16 *)((s8 *)object + 0x16E) * 0x55);
    { s32 q = sinOffset / 16;
    *(s16 *)((s8 *)object + 0xCE) = bobBaseOffset + q; }
    *(s16 *)((s8 *)object + 0xCC) = fixedSin12(*(s16 *)((s8 *)object + 0x16E) * 0x55) / 12;
    phase = (u16)*(s16 *)((s8 *)object + 0x16E) + 1;
    *(s16 *)((s8 *)object + 0x16E) = phase;
    if (phase == 0x5A) {
        updateRacerModeHandler(object);
    }
}

