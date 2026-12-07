#include "decompdecomp_sync_1db695c68d22ea720443.h"
#line 1 "func.c"
typedef struct {
    s32 f00;
    u8 *f04;
    u8 pad08[4];
    s32 f0C;
    u8 pad10[0x24];
    s32 f34;
    s32 f38;
    s32 f3C;
    s32 f40;
    s32 f44;
    u8 pad48[0x2C];
    void *f74;
    u8 pad78[0x22];
    u16 f9A;
    u8 pad9C[0xE];
    s16 fAA;
    u16 fAC;
    u8 padAE[9];
    u8 fB7;
    u8 padB8[3];
    u8 fBB;
    u8 padBC[0x16];
    u8 fD2;
    u8 fD3;
    u8 padD4[0x5C];
} RecF8;

typedef u8 *(*Handler)(void *, u8 *);
typedef struct { u32 p; } HandlerEnt;
extern HandlerEnt D_8009A640[];
extern s32 gObjectSlotCount;
extern void *gObjectSlotPool;
extern s32 queueAnimationEvent(s32);
extern void advanceVoiceStream(void *);
extern void stepVoiceEnvelope(void *);
extern s32 spawnObjectGroup(void *);

/* Advances the animation-script records bound to this vehicle, running opcodes until each record reaches a timed wait, then updates its timing and state. */ /* Advance animation-script records for this vehicle and update their timing and state. */ s32 advanceVehicleAnimationScript(void *vehicle, s32 scriptId)
{
    s32 vehicleSlot;
    u8 opcodeByte;
    u8 *scriptPtr;
    s32 recordIndex;
    s32 delayValue;
    RecF8 *animRecord;

    vehicleSlot = spawnObjectGroup(vehicle);
    recordIndex = 0;
    animRecord = (RecF8 *)gObjectSlotPool;
    while (recordIndex < gObjectSlotCount) {
        if ((animRecord->f44 == vehicleSlot) && (animRecord->f74 == vehicle) && (animRecord->f04 != NULL)) {
            while (animRecord->f04 != NULL) {
                scriptPtr = animRecord->f04;
                if ((u8)*scriptPtr >= 0x80U) {
                    if ((*scriptPtr == 0xAB) && (scriptPtr[1] == scriptId)) {
                        break;
                    }
                    opcodeByte = *scriptPtr++;
                    animRecord->f04 = ((Handler)D_8009A640[opcodeByte & 0x7F & 0xFF].p)(animRecord, scriptPtr);
                    continue;
                }
                delayValue = *animRecord->f04++;
                if (animRecord->fD2 != 0) {
                    animRecord->fBB = *animRecord->f04++;
                    if ((u8)animRecord->fBB >= 0x80U) {
                        animRecord->fBB = animRecord->fBB & 0x7F;
                        animRecord->fD2 = 0U;
                        animRecord->fD3 = animRecord->fBB;
                    }
                } else {
                    animRecord->fBB = animRecord->fD3;
                }
                if ((animRecord->fAC != 0) && (animRecord->fB7 == 0)) {
                    animRecord->f9A = animRecord->fAC;
                } else {
                    animRecord->fB7 = 0U;
                    opcodeByte = *animRecord->f04++;
                    if (opcodeByte < 0x80U) {
                        animRecord->f9A = opcodeByte;
                    } else {
                        animRecord->f9A = (u16)(((opcodeByte & 0x7F & 0xFF) << 8) + *animRecord->f04++);
                    }
                }
                animRecord->f0C = animRecord->f0C + animRecord->f9A * 256;
            }
            animRecord->f3C = animRecord->f0C;
            if (animRecord->f04 != NULL) {
                scriptPtr = animRecord->f04 + 2;
                delayValue = *scriptPtr++;
                if (delayValue >= 0x80) {
                    delayValue &= 0x7F;
                    delayValue = delayValue << 8;
                    delayValue = delayValue | *scriptPtr++;
                }
                animRecord->f0C = animRecord->f0C - delayValue * 256;
                animRecord->fAA = 0;
                animRecord->f9A = (u16)delayValue;
                animRecord->f04 = scriptPtr;
            }
            animRecord->f40 = animRecord->f0C;
            if (animRecord->f38 != 0) advanceVoiceStream(animRecord);
            if (animRecord->f34 != 0) stepVoiceEnvelope(animRecord);
        }
        recordIndex++;
        animRecord++;
    }
    queueAnimationEvent(vehicleSlot);
    return vehicleSlot;
}

