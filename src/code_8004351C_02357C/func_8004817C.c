#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 playSfxAtPosition(s32, s32, s32, void *); /* extern */
s16 startPositionalSound(s16, s32, s32, s32, void *); /* extern */
s32 updateSoundChannelVolume(s16, void *, s32);            /* extern */
s32 decrementRacerCounter(void *, s32);                 /* extern */
s32 approachHeadingSpeed(void *, void *, s32, s32); /* extern */
s32 advanceRacerState();                                /* extern */
s32 releaseRacerFade(void *);                      /* extern */
s32 applyCrashDamage(void *, s32);             /* extern */
s32 stepObjectByHeading(void *, s32);             /* extern */
s32 updateCarTrackCollision(void *, s32);                 /* extern */
s32 updateCarPhysics(void *, s32);                 /* extern */
s32 fixedSin12(s16);                             /* extern */
s32 fixedCos12();                        /* extern */
s32 handleVehicleCollision(void *, s32);                 /* extern */
s32 respawnCarOnTrack(void *, s32);             /* extern */
s32 dispatchRacerEffectState(void *);                      /* extern */
s32 startActorEventSequence(void *);                      /* extern */
s32 startRacerEffect(void *);                      /* extern */
s32 queueRacerEvent(void *, s32);                 /* extern */
s32 spawnRacerTrailEffect(void *);                      /* extern */
extern u8 gAltSoundMode;
extern s32 gRaceHudPage;
extern s16 D_800936DA;
extern u8 racePhysicsActive;

/* Runs the racer's per-frame state machine: dispatches on the state code from advanceRacerState, sets the target speed and sound for each state, and respawns the racer when it has fallen off the track. */ void func_8004817C(void *arg0) {
    s32 targetSpeed;
    s32 heading;
    s32 headingCopy;
    s16 timer;
    s32 racerStateCmd;
    s32 volumeStep;
    s32 speedValue;
    s32 temp_s1_3;
    s32 speed;
    s32 stateCode;
    s32 maxSpeed;
    s32 boostSpeed;
    s32 cappedSpeed;
    s32 forwardSpeed;
    s32 clampedSpeed;
    s32 var_s1_2;

    (*(u16 *)((s8 *)arg0 + 0x164)) = (u16) (*(u16 *)((s8 *)arg0 + 0x162));
    racerStateCmd = advanceRacerState();
    timer = (*(s16 *)((s8 *)arg0 + 0xAA));
    if (timer != 0) {
        (*(s16 *)((s8 *)arg0 + 0xAA)) = (s16) (timer - 1);
    }
    speed = (*(s32 *)((s8 *)arg0 + 0x1D0));
    (*(s32 *)((s8 *)arg0 + 0x200)) = (s32) (speed * speed);
    (*(s32 *)((s8 *)arg0 + 0x204)) = (s32) (*(s32 *)((s8 *)arg0 + 0x1D4));
    (*(s8 *)((s8 *)arg0 + 0x9A)) = 0;
    (*(s8 *)((s8 *)arg0 + 0x9E)) = 0;
    (*(s8 *)((s8 *)arg0 + 0xA0)) = 0;
    (*(s32 *)((s8 *)arg0 + 0x1CC)) = (s32) (*(s32 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x138)) + 0xBC));
    if ((*(u8 *)((s8 *)arg0 + 0x99)) != 0) {
        (*(s32 *)((s8 *)arg0 + 0xAC)) = 0x1ADB0;
    }
    stateCode = racerStateCmd & 0xFFFF;
    switch (stateCode) {
    case 1:
        updateCarTrackCollision(arg0, racerStateCmd);
        break;
    case 2:
        if ((*(u8 *)((s8 *)arg0 + 0x99)) != 0) {
            (*(s32 *)((s8 *)arg0 + 0x1CC)) = 1;
            (*(s32 *)((s8 *)arg0 + 0x200)) = (s32) ((s32) (*(s32 *)((s8 *)arg0 + 0x200)) / 8);
            (*(s32 *)((s8 *)arg0 + 0x204)) = (s32) ((s32) (*(s32 *)((s8 *)arg0 + 0x204)) / 4);
        }
        break;
    case 3:
    case 17:
        if ((*(u8 *)((s8 *)arg0 + 0x99)) != 0) {
            if ((*(u16 *)((s8 *)arg0 + 0x164)) != (racerStateCmd & 0xFFFF)) {
                playSfxAtPosition(5, 0, 0x80, arg0 + 0xD4);
            }
            (*(s32 *)((s8 *)arg0 + 0x1CC)) = 2;
            approachHeadingSpeed(arg0, arg0 + 0x3C, 0x258, 0x3E8);
            if ((*(s32 *)((s8 *)arg0 + 0x84)) >= 0x259) {
                (*(s32 *)((s8 *)arg0 + 0x84)) = 0x258;
            }
        }
        break;
    case 4:
        if ((*(u8 *)((s8 *)arg0 + 0x99)) != 0) {
            (*(s32 *)((s8 *)arg0 + 0x1CC)) = 3;
            targetSpeed = 0xBB8;
block_95:
            approachHeadingSpeed(arg0, arg0 + 0x3C, targetSpeed, 0x3E8);
        }
        break;
    case 6:
        if ((*(u8 *)((s8 *)arg0 + 0x99)) != 0) {
            approachHeadingSpeed(arg0, arg0 + 0x3C, 0x7D0, 0x5A);
            (*(s32 *)((s8 *)arg0 + 0x1CC)) = 8;
        }
        break;
    case 7:
        if ((*(u8 *)((s8 *)arg0 + 0x99)) == 0) {
            break;
        }
        goto block_116;
    case 9:
        (*(s8 *)((s8 *)arg0 + 0x9E)) = 1;
        if ((*(u8 *)((s8 *)arg0 + 0x99)) != 0) {
            (*(s32 *)((s8 *)arg0 + 0x1CC)) = 5;
        }
        break;
    case 10:
        if ((*(u8 *)((s8 *)arg0 + 0x99)) != 0) {
            (*(s32 *)((s8 *)arg0 + 0x1CC)) = 6;
        }
        approachHeadingSpeed(arg0, arg0 + 0x3C, 0x3E8, 0x190);
        forwardSpeed = (*(s32 *)((s8 *)arg0 + 0x88));
        if (forwardSpeed < 0) {
            forwardSpeed += 0xF;
        }
        volumeStep = forwardSpeed >> 4;
        if ((*(s16 *)((s8 *)arg0 + 0x22E)) != 4) {
            releaseRacerFade(arg0);
            (*(s16 *)((s8 *)arg0 + 0x22E)) = 4;
            (*(s16 *)((s8 *)arg0 + 0x230)) = startPositionalSound(D_800936DA, 0x4E, 0, volumeStep, arg0 + 0xD4);
        } else {
            updateSoundChannelVolume((*(s16 *)((s8 *)arg0 + 0x230)), arg0 + 0xD4, volumeStep << 7);
        }
        break;
    case 11:
        speedValue = (*(s32 *)((s8 *)arg0 + 0x88));
        if (speedValue >= 0x7D1) {
            if ((*(u16 *)((s8 *)arg0 + 0x164)) != 0xB) {
                playSfxAtPosition(4, 0, 0x80, arg0 + 0xD4);
            }
            clampedSpeed = speedValue + 0x2BC;
            if (clampedSpeed >= 0x3A99) {
                clampedSpeed = 0x3A98;
            }
            heading = (*(s16 *)((s8 *)arg0 + 0x90));
            (*(s16 *)((s8 *)arg0 + 0x3C)) = (s16) ((s32) (clampedSpeed * fixedCos12(heading)) / 4096);
            (*(s16 *)((s8 *)arg0 + 0x3E)) = (s16) ((s32) (clampedSpeed * fixedSin12(heading)) / 4096);
            maxSpeed = (*(s32 *)((s8 *)arg0 + 0x1DC));
            if (maxSpeed < clampedSpeed) {
                (*(s32 *)((s8 *)arg0 + 0x84)) = maxSpeed;
            } else {
                (*(s32 *)((s8 *)arg0 + 0x84)) = clampedSpeed;
            }
        }
        break;
    case 13:
        if ((*(u8 *)((s8 *)arg0 + 0x99)) != 0) {
            (*(s32 *)((s8 *)arg0 + 0x1CC)) = 7;
        }
        break;
    case 14:
        if (((*(u8 *)((s8 *)arg0 + 0x99)) != 0) && ((*(u8 *)((s8 *)arg0 + 0x12F)) == 0) && ((*(u16 *)((s8 *)arg0 + 0x160)) == 0)) {
            respawnCarOnTrack(arg0, 0x63);
            if ((gRaceHudPage / 10) == 2) {
                playSfxAtPosition(0x32, 0, 0x80, arg0 + 0xD4);
            }
        }
        break;
    case 15:
        (*(s8 *)((s8 *)arg0 + 0x9E)) = 1;
        if ((*(u8 *)((s8 *)arg0 + 0x99)) != 0) {
            (*(s32 *)((s8 *)arg0 + 0xAC)) = 0x61A8;
            (*(s32 *)((s8 *)arg0 + 0x1CC)) = 9;
        }
        break;
    case 16:
        if ((*(u16 *)((s8 *)arg0 + 0x160)) == 0) {
            boostSpeed = (*(s32 *)((s8 *)arg0 + 0x88));
            
            if (boostSpeed >= 6) {
      boostSpeed = boostSpeed + 0x12C;
                if (boostSpeed >= 0x1389) {
                    boostSpeed = 0x1388;
                }
                headingCopy = (*(s16 *)((s8 *)arg0 + 0x90));
                (*(s16 *)((s8 *)arg0 + 0x3C)) = (s16) ((s32) (boostSpeed * fixedCos12(headingCopy, racerStateCmd)) / 4096);
                (*(s16 *)((s8 *)arg0 + 0x3E)) = (s16) ((s32) (boostSpeed * fixedSin12(headingCopy)) / 4096);
                cappedSpeed = (*(s32 *)((s8 *)arg0 + 0x1DC));
                if (cappedSpeed < boostSpeed) {
                    (*(s32 *)((s8 *)arg0 + 0x84)) = cappedSpeed;
                } else {
                    (*(s32 *)((s8 *)arg0 + 0x84)) = boostSpeed;
                }
            }
            if ((*(u8 *)((s8 *)arg0 + 0x9F)) == 0) {
                spawnRacerTrailEffect(arg0);
            }
        }
        break;
    case 5:
    case 18:
        if ((*(u8 *)((s8 *)arg0 + 0x99)) != 0) {
            (*(s32 *)((s8 *)arg0 + 0x1CC)) = 4;
        }
        break;
    case 19:
        if (((*(u8 *)((s8 *)arg0 + 0x99)) != 0) && ((gAltSoundMode == 0) || ((*(s16 *)((s8 *)arg0 + 0x216)) <= 0))) {
            if ((*(u16 *)((s8 *)arg0 + 0x24A)) != 5) {
                queueRacerEvent(arg0, racerStateCmd);
                dispatchRacerEffectState(arg0);
                startActorEventSequence(arg0);
                (*(s16 *)((s8 *)arg0 + 0x258)) = 0x5A;
                (*(s8 *)((s8 *)arg0 + 0x260)) = 0;
            } 
            (*(s32 *)((s8 *)arg0 + 0x1CC)) = 1;
        }
        break;
    case 20:
        if (((*(u8 *)((s8 *)arg0 + 0x99)) != 0) && ((gAltSoundMode == 0) || ((*(s16 *)((s8 *)arg0 + 0x216)) <= 0))) {
            if ((*(u16 *)((s8 *)arg0 + 0x24A)) != 6) {
                queueRacerEvent(arg0, racerStateCmd);
                dispatchRacerEffectState(arg0);
                startRacerEffect(arg0);
                (*(s16 *)((s8 *)arg0 + 0x258)) = 0xF0;
            }
            (*(s32 *)((s8 *)arg0 + 0x1CC)) = 1;
        }
        break;
    case 22:
        if ((*(u8 *)((s8 *)arg0 + 0x99)) != 0) {
            applyCrashDamage(arg0, 0xFA0);
        }
        break;
    case 23:
        if ((*(u8 *)((s8 *)arg0 + 0x99)) == 0) {
            break;
        }
            goto block_94;
    case 24:
        if (((*(u8 *)((s8 *)arg0 + 0x99)) == 0) && ((*(s32 *)((s8 *)arg0 + 0xDC)) < -0x64) && ((*(s32 *)((s8 *)arg0 + 0x1F4)) >= 0x961) && ((*(u8 *)((s8 *)arg0 + 0x9D)) == 0) && ((*(u16 *)((s8 *)arg0 + 0x160)) == 0) && (racePhysicsActive != 0) && ((*(u8 *)((s8 *)arg0 + 0x12F)) == 0)) {
            handleVehicleCollision(arg0, 6);
        }
        break;
    case 25:
        if (((*(u8 *)((s8 *)arg0 + 0x12F)) == 0) && ((*(u16 *)((s8 *)arg0 + 0x160)) == 0)) {
            handleVehicleCollision(arg0, 5);
        }
        break;
    case 26:
        (*(s8 *)((s8 *)arg0 + 0x9E)) = 1;
        if ((*(u8 *)((s8 *)arg0 + 0x99)) != 0) {
            (*(s16 *)((s8 *)arg0 + 0x40)) = 0;
        }
        break;
    case 27:
        if (((*(u8 *)((s8 *)arg0 + 0x99)) != 0) && ((*(u8 *)((s8 *)arg0 + 0x12F)) == 0)) {
            handleVehicleCollision(arg0, 7);
        }
        break;
    case 28:
    case 29:
        stepObjectByHeading(arg0, 0x64);
        (*(s32 *)((s8 *)arg0 + 0x200)) = (s32) ((s32) (*(s32 *)((s8 *)arg0 + 0x200)) / 8);
        (*(s32 *)((s8 *)arg0 + 0x204)) = (s32) ((s32) (*(s32 *)((s8 *)arg0 + 0x204)) / 4);
        goto block_94;
block_94:
        targetSpeed = 0x7D0;
        {
        approachHeadingSpeed(arg0, arg0 + 0x3C, targetSpeed, 0x3E8);break;}
        break;
    case 30:
        if (((*(u8 *)((s8 *)arg0 + 0x99)) != 0) && ((*(u8 *)((s8 *)arg0 + 0x12F)) == 0) && (racePhysicsActive != 0)) {
            handleVehicleCollision(arg0, 8);
        }
        break;
    case 31:
        if ((*(u8 *)((s8 *)arg0 + 0x12F)) == 0) {
            handleVehicleCollision(arg0, 9);
        }
        break;
    case 32:
        updateCarPhysics(arg0, racerStateCmd);
        break;
    case 33:
        if ((*(u8 *)((s8 *)arg0 + 0x12F)) == 0) {
            handleVehicleCollision(arg0, 0xA);
        }
        break;
    case 34:
        (*(s8 *)((s8 *)arg0 + 0x9E)) = 1;
    case 39:
        goto block_116;
    case 35:
        if ((*(u8 *)((s8 *)arg0 + 0x99)) != 0) {
            (*(s32 *)((s8 *)arg0 + 0x1CC)) = 0xA;
        }
        break;
    case 36:
        if ((*(u8 *)((s8 *)arg0 + 0x99)) != 0) {
            applyCrashDamage(arg0, 0x1F40);
        }
        break;
    case 37:
        if (((*(u8 *)((s8 *)arg0 + 0x99)) != 0) && ((*(u8 *)((s8 *)arg0 + 0x12F)) == 0)) {
            handleVehicleCollision(arg0, 0xD);
        }
        break;
    case 38:
        if ((*(u8 *)((s8 *)arg0 + 0x99)) != 0) {
            applyCrashDamage(arg0, 0x1C20);
        }
        break;
block_116:
        (*(s32 *)((s8 *)arg0 + 0x1CC)) = 6;
        break;
    case 40:
    case 41:
    case 42:
    case 43:
    case 44:
        if (((*(u8 *)((s8 *)arg0 + 0x99)) != 0) && ((*(u8 *)((s8 *)arg0 + 0x9D)) == 0) && ((*(u8 *)((s8 *)arg0 + 0x12F)) == 0)) {
            if ((racerStateCmd & 0xFFFF) == 0x2C) {
                handleVehicleCollision(arg0, 0xE);
            } else {
                handleVehicleCollision(arg0, (racerStateCmd & 0xFFFF) - 0x28);
            }
        }
        break;
    case 45:
        if ((*(u8 *)((s8 *)arg0 + 0x99)) != 0) {
            (*(s32 *)((s8 *)arg0 + 0x1CC)) = 4;
        }
        /* fallthrough */
    case 12:
        (*(s8 *)((s8 *)arg0 + 0x9E)) = 1;
        (*(s32 *)((s8 *)arg0 + 0x1CC)) = (s32) (*(s32 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x138)) + 0xBC));
        break;
    case 46:
        if (((*(s16 *)((s8 *)arg0 + 0x120)) != 0) && ((*(u8 *)((s8 *)arg0 + 0x99)) != 0)) {
            decrementRacerCounter(arg0, racerStateCmd);
            (*(s8 *)((s8 *)arg0 + 0xA0)) = 1;
        }
        break;
    }
    if (((*(u8 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x110)) + 6)) == 7) && ((*(u8 *)((s8 *)arg0 + 0x12F)) == 0) && ((*(u16 *)((s8 *)arg0 + 0x160)) == 0)) {
        respawnCarOnTrack(arg0, 1);
    }
}

