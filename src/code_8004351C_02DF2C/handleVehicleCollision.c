#include "decompdecomp_sync_f80712f42119cd8492c9.h"
#line 1 "func.c"
extern s32 clearSecondaryFadeSlot(void);
extern void playSfxAtPosition(s32, s32, s32, void *);
extern void releaseObjectFade(void *);
extern void releaseObjectSecondaryFade(void *);
extern void respawnCarOnTrack(void *, s32);
extern void startVehicleSmokeEffect(void *);
extern void setRacerRecoveryTarget(void *);
extern void setRacerRecoveryTargetAtCurrentXY(void *);
extern void serviceSoundObjectState(void *);
extern void spawnRacerEffectObject(void *);
extern s32 gRaceMode;
extern s32 currentRacerIndex;
extern s32 sequenceState;
extern s32 sequenceTick;
extern s32 scriptTimerStep;
extern u32 raceStage;
extern s32 activeScriptCount;
extern s32 D_800B8644;
extern s32 settleCount;
extern s32 settleTimer;
extern s8 cameraLeashEnabled;

typedef struct {
    s32 m0;
    u8 m4;
    u8 m5;
    s16 m6;
    char pad8[0xC];
    s32 m14;
} IndexedRow;
extern IndexedRow scriptSlotTimers[];

/* Records a collision for one vehicle: queues a script slot when a sequence is running, then applies the per-kind response (spin, sound, respawn or settle timer). */ void handleVehicleCollision(void *vehicle, u32 collisionType) {
    s32 playerIndex;
    u32 collisionKind;
    s32 scriptCountNow;

    playerIndex = *(s16 *)((s8 *)vehicle + 0x216);
    clearSecondaryFadeSlot();
    collisionKind = collisionType;
    if (gRaceMode == 1) {
        if ((sequenceState >= 2) || ((sequenceState == gRaceMode) && (collisionKind != raceStage))) {
            respawnCarOnTrack(vehicle, 1);
            return;
        }
        scriptCountNow = activeScriptCount + 1;
        activeScriptCount = scriptCountNow;
        if (scriptCountNow == 1) {
            settleTimer = 0;
            raceStage = collisionKind;
            sequenceTick = 0;
            sequenceState = scriptCountNow;
        }
        scriptSlotTimers[playerIndex].m4 = 1;
        scriptSlotTimers[playerIndex].m0 = sequenceTick;
        scriptSlotTimers[playerIndex].m6 = (s16) collisionKind;
        scriptSlotTimers[playerIndex].m14 = D_800B8644;
        sequenceTick += scriptTimerStep;
    } else {
        if ((u32)(collisionKind - 9) < 2U) {
            collisionKind += 2;
        }
        if (collisionKind == 5) {
            collisionKind = 0xF;
        }
        playerIndex = *(s16 *)((s8 *)vehicle + 0x216);
        scriptSlotTimers[playerIndex].m4 = 1;
        scriptSlotTimers[playerIndex].m6 = (s16) collisionKind;
        scriptSlotTimers[playerIndex].m14 = D_800B8644;
        scriptSlotTimers[playerIndex].m0 = 0;
    }
    if (collisionKind < 0x10U) {
        switch (collisionKind) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 14:
            *(s8 *)((s8 *)vehicle + 0x12C) = 1;
            *(s8 *)((s8 *)vehicle + 0x98) = 0;
            *(s32 *)((s8 *)vehicle + 0x84) = 0;
            spawnRacerEffectObject(vehicle);
            playSfxAtPosition(0x32, 0, 0x80, (s8 *)vehicle + 0xD4);
            settleCount += 1;
            scriptSlotTimers[playerIndex].m5 = 1;
            break;
        case 4:
            *(s8 *)((s8 *)vehicle + 0x12C) = 1;
            *(s8 *)((s8 *)vehicle + 0x98) = 0;
            *(s32 *)((s8 *)vehicle + 0x84) = 0;
            spawnRacerEffectObject(vehicle);
            playSfxAtPosition(0x35, 0, 0x80, (s8 *)vehicle + 0xD4);
            settleCount += 1;
            scriptSlotTimers[playerIndex].m5 = 1;
            break;
        case 5:
        case 15:
            *(s8 *)((s8 *)vehicle + 0x12C) = 1;
            *(s8 *)((s8 *)vehicle + 0x98) = 1;
            *(s32 *)((s8 *)vehicle + 0x84) = 0;
            scriptSlotTimers[playerIndex].m5 = 0;
            setRacerRecoveryTarget(vehicle);
            break;
        case 6:
            *(s8 *)((s8 *)vehicle + 0x12C) = 1;
            *(s8 *)((s8 *)vehicle + 0x98) = 1;
            *(s32 *)((s8 *)vehicle + 0x84) = 0;
            scriptSlotTimers[playerIndex].m5 = 0;
            serviceSoundObjectState(vehicle);
            *(s8 *)((s8 *)vehicle + 0x254) = 0;
            startVehicleSmokeEffect(vehicle);
            break;
        case 8:
            *(s8 *)((s8 *)vehicle + 0x12C) = 1;
            *(s8 *)((s8 *)vehicle + 0x98) = 1;
            *(s32 *)((s8 *)vehicle + 0x84) = 0;
            scriptSlotTimers[playerIndex].m5 = 0;
            setRacerRecoveryTargetAtCurrentXY(vehicle);
            break;
        case 7:
        case 9:
        case 10:
        case 11:
        case 12:
            *(s8 *)((s8 *)vehicle + 0x12C) = 1;
            *(s8 *)((s8 *)vehicle + 0x98) = 0;
            *(s32 *)((s8 *)vehicle + 0x84) = 0;
            settleCount += 1;
            scriptSlotTimers[playerIndex].m5 = 1;
            break;
        case 13:
            *(s8 *)((s8 *)vehicle + 0x12C) = 1;
            *(s8 *)((s8 *)vehicle + 0x98) = 0;
            *(s32 *)((s8 *)vehicle + 0x84) = 0;
            spawnRacerEffectObject(vehicle);
            settleCount += 1;
            scriptSlotTimers[playerIndex].m5 = 1;
            break;
        }
    }
    releaseObjectFade(vehicle);
    releaseObjectSecondaryFade(vehicle);
    if ((gRaceMode == 1) || (currentRacerIndex == *(s16 *)((s8 *)vehicle + 0x216))) {
        cameraLeashEnabled = 1;
    }
}

