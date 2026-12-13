#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 queueRumbleEffect();
s32 updateRacerPhysicsFrame();
s32 smoothRumbleOffset();
s32 updateRaceObjectMotion();
s32 updateRaceObjectMarker();
s32 releaseObjectFade();
s32 releaseObjectSecondaryFade();
s32 findNearestObjectHit();
s32 checkRacerCollision();
s32 updateRacerProgress();
s32 updateCarEngineSound();
s32 updateRacerSkidSound();
s32 updateCarTrackCollision();
s32 updateRacerStartPhase();
s32 updateEffectEmitter();
s32 updateRacerCountdown();
s32 updateRaceObjectAnim();
s32 updateRacerBobEffect();
s32 updateRacerIntroPhase();
s32 updateBobbingAnimation();
s32 updateRacerDynamics();
s32 scanTriggersNearObject();
s32 dispatchRacerState();
extern u8 gAltSoundMode;
extern s32 gRaceObjectCount;
extern s32 engineSfxTable[];
extern char gRaceObjects[];
extern char D_802081AC[];
extern char D_802081B0[];
extern char D_802081E4[];
extern char D_802081E6[];
extern char D_802081E8[];
extern char D_802081EC[];
extern char D_802081F0[];
extern char D_802081F4[];
extern char D_802081F8[];
extern char D_802081FC[];
extern char D_8020824A[];

extern u32 racerPairDistance[][8];

/* Runs per-frame logic for each race object, saves and restores each object's snapshot around the pairwise distance pass, and advances its timers. */ void updateRaceObjects(void) {
    volatile u64 scratch[3];
    s32 objectCount;
    s32 saveOffset;
    s32 objectCountCheck;
    s32 restoreOffset;
    s32 otherIndex;
    s32 objectIndex;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 objectType;
    void *objectTail;
    void *raceObject;

    objectIndex = 0;
    objectCount = gRaceObjectCount;
    if (objectCount > 0) {
        for (;;)
        {
        {
            raceObject = (((((objectIndex * 4) + objectIndex) * 8) - objectIndex) * 0x10) + gRaceObjects;
            objectType = (*(u16 *)((s8 *)raceObject + 0x160));
            if (objectType == 0) {
                if ((*(u8 *)((s8 *)raceObject + 0x12C)) == 0) {
                updateRacerPhysicsFrame(raceObject);
                smoothRumbleOffset(raceObject);
                updateRaceObjectMotion(raceObject);
                updateRaceObjectMarker(raceObject, raceObject + 0xF4);
                updateRacerProgress(raceObject);
                dispatchRacerState(raceObject);
            }
            } else {
                switch (objectType) {
                case 1:
                    updateRacerCountdown(raceObject);
                    break;
                case 2:
                    updateRacerStartPhase(raceObject);
                    break;
                case 3:
                    updateBobbingAnimation(raceObject);
                    objectTail = raceObject + 0xF4;
                    findNearestObjectHit(raceObject + 0xD4, objectTail);
                    updateRaceObjectMarker(raceObject, objectTail);
                    dispatchRacerState(raceObject);
                    break;
                case 5:
                    updateEffectEmitter(raceObject);
                    break;
                case 6:
                    updateRaceObjectAnim(raceObject);
                    break;
                case 7:
                    updateRacerBobEffect(raceObject);
                    break;
                case 8:
                    updateRacerIntroPhase(raceObject);
                    break;
                case 9:
                    updateRacerDynamics(raceObject);
                    dispatchRacerState(raceObject);
                    break;
                }
                releaseObjectFade(raceObject);
                releaseObjectSecondaryFade(raceObject);
            }
            updateCarEngineSound(raceObject);
            updateRacerSkidSound(raceObject);
            objectIndex += 1;
        }
        if (objectIndex < gRaceObjectCount)
        {
            continue;
        }
        break;
        }
    }
    
    for (objectIndex = 0; objectIndex < gRaceObjectCount; objectIndex += 1) {

            saveOffset = ((((objectIndex * 4) + objectIndex) * 8) - objectIndex) * 0x10;
            *(u16 *)(D_802081EC + saveOffset) = *(u16 *)(D_802081E4 + saveOffset);
            *(u16 *)(D_802081EC + 2 + saveOffset) = *(u16 *)(D_802081E6 + saveOffset);
            *(u16 *)(D_802081F0 + saveOffset) = *(u16 *)(D_802081E8 + saveOffset);
            *(s32 *)(D_802081F4 + saveOffset) = *(s32 *)(gRaceObjects + saveOffset);
            *(s32 *)(D_802081F8 + saveOffset) = *(s32 *)(D_802081AC + saveOffset);
            *(s32 *)(D_802081FC + saveOffset) = *(s32 *)(D_802081B0 + saveOffset);
            *(D_8020824A + saveOffset) = 0;
}
    objectIndex = 0;
    objectCountCheck = gRaceObjectCount;
    if (objectCountCheck > 0) {
        do {
            scanTriggersNearObject((((((objectIndex * 4) + objectIndex) * 8) - objectIndex) * 0x10) + gRaceObjects);
            if (gAltSoundMode == 0) {
                otherIndex = objectIndex;
                if (objectIndex < gRaceObjectCount) {
                    do {
                        if (objectIndex != otherIndex) {
                            racerPairDistance[objectIndex][otherIndex] = checkRacerCollision((objectIndex * 0x270) + gRaceObjects, (otherIndex * 0x270) + gRaceObjects);
                        }
                        otherIndex += 1;
                    } while (otherIndex < gRaceObjectCount);
                }
            }
            objectIndex += 1;
        } while (objectIndex < gRaceObjectCount);
    }
    objectIndex = 0;
    if (gRaceObjectCount > 0) {
        do {
            restoreOffset = ((((objectIndex * 4) + objectIndex) * 8) - objectIndex) * 0x10;
            *(u16 *)(D_802081E4 + restoreOffset) = *(u16 *)(D_802081EC + restoreOffset);
            *(u16 *)(D_802081E6 + restoreOffset) = *(u16 *)(D_802081EC + 2 + restoreOffset);
            *(u16 *)(D_802081E8 + restoreOffset) = *(u16 *)(D_802081F0 + restoreOffset);
            *(s32 *)(gRaceObjects + restoreOffset) = *(s32 *)(D_802081F4 + restoreOffset);
            *(s32 *)(D_802081AC + restoreOffset) = *(s32 *)(D_802081F8 + restoreOffset);
            *(s32 *)(D_802081B0 + restoreOffset) = *(s32 *)(D_802081FC + restoreOffset);
            raceObject = restoreOffset + gRaceObjects;
            (*(u16 *)((s8 *)raceObject + 0xC0)) += 1;
            if ((*(u8 *)((s8 *)raceObject + 0xA2)) != 0) {
                (*(s32 *)((s8 *)raceObject + 0xD4)) = (s32) ((s32) (*(s32 *)((s8 *)raceObject + 0)) >> 8);
                (*(s32 *)((s8 *)raceObject + 0xD8)) = (s32) ((s32) (*(s32 *)((s8 *)raceObject + 4)) >> 8);
                (*(s32 *)((s8 *)raceObject + 0xDC)) = (s32) ((s32) (*(s32 *)((s8 *)raceObject + 8)) >> 8);
                findNearestObjectHit(raceObject + 0xD4, raceObject + 0xF4);
                if ((*(u16 *)((s8 *)raceObject + 0x11A)) == 1) {
                    updateCarTrackCollision(raceObject);
                }
                if (gAltSoundMode == 0) {
                    if ((*(s16 *)((s8 *)raceObject + 0x120)) != 0) {
                        objectIndex += 1;
                    } else {
                        goto block_43;
                    }
                } else {
                    if ((*(s16 *)((s8 *)raceObject + 0x216)) == 0) {
block_43:
                        if ((s16) (*(u16 *)((s8 *)raceObject + 0xC0)) >= 0xB) {
                            queueRumbleEffect(2, 0, 1, engineSfxTable[*(s16 *)((s8 *)raceObject + 0x216)], 0xB);
                            (*(u16 *)((s8 *)raceObject + 0xC0)) = 0U;
                        }
                    }
                    goto block_45;
                }
            } else {
block_45:
                objectIndex += 1;
            }
            
        } while (objectIndex < gRaceObjectCount);
    }
}

