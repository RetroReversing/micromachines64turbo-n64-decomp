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
void queueRumbleEffect(s32, s32, s32, s32, u8); /* extern */
s32 findNearestObjectHit(void *, void *);           /* extern */
s32 isNeighbourTrackCellOpen(void *, s32, s32);                /* extern */
void updateRecoveryTimer(void *);                      /* extern */
s32 fixedSin12(s32);                             /* extern */
s32 fixedCos12(s32);                             /* extern */
void respawnCarOnTrack(void *, s16);             /* extern */
extern u8 gAltSoundMode;
extern u8 racePhysicsActive;
extern s32 gEngineSoundPitch;
extern s32 engineSfxTable[];
int abs(int);

/* Per-frame update for one car: probes the track tiles ahead and to the side, reverses direction when blocked, finds the nearest track object hit, and plays engine, bump and recovery sounds. */ void func_80048D94(void *car) {
    s32 hitInfo[10];
    s32 angleCopy;

    s32 sideX;
    s32 frontBlocked;
    s32 sideBlocked;
    s32 speedValue;
    s32 frontX;
    s32 var_v0;
    s32 frontZ;
    s32 sideZ;
    u16 bumpCounter;
    void *carPos;
    s32 speedMagnitude;
    s32 angle;

    if (racePhysicsActive != 0) {
        speedMagnitude = abs(*(s32 *)((s8 *)car + 0x1DC));
        gEngineSoundPitch = (s32) (*(s32 *)((s8 *)car + 0x88)) / (s32) (speedMagnitude / 5);
        if (gAltSoundMode == 0) {
            if ((*(s16 *)((s8 *)car + 0x120)) != 0) {

            } else {
                goto block_7;
            }
        } else {
            if ((*(s16 *)((s8 *)car + 0x216)) == 0) {
block_7:
                queueRumbleEffect(gEngineSoundPitch, 0, 1, *((s32 *)((s8 *)&engineSfxTable + ((*(s16 *)((s8 *)car + 0x216)) * 4))), 0xA);
            }
        }
        angle = 0xC00;
        angle &= (((*(u16 *)((s8 *)(*(s32 **)((s8 *)car + 0x138)) + 0xC)) + 0x200));
        angleCopy = angle;
        if ((*(s16 *)((s8 *)car + 0x3C)) > 0) {
            frontX = fixedCos12(angle + 0x800) >> 0xC;
            frontZ = -fixedSin12(angle);
        } else {
            angle = angleCopy;
            frontX = fixedCos12(angle) >> 0xC;
            frontZ = fixedSin12(angle);
        }
        frontBlocked = isNeighbourTrackCellOpen(car, frontX, frontZ >> 0xC);
        if ((*(s16 *)((s8 *)car + 0x3E)) > 0) {
            angle = angleCopy;
            do { do { sideX = fixedSin12(angle) >> 0xC; } while (0); } while (0);
            sideZ = fixedCos12(angle + 0x800);
            sideBlocked = isNeighbourTrackCellOpen(car, sideX, sideZ >> 0xC);
        } else {
            sideX = angleCopy;
            angle = (s32) -fixedSin12(sideX) >> 0xC;
            sideZ = fixedCos12(sideX);
            sideBlocked = isNeighbourTrackCellOpen(car, angle, sideZ >> 0xC);
        }
        if (((frontBlocked & 0xFF) != 0) & ((sideBlocked & 0xFF) == 0)) {
            (*(s16 *)((s8 *)car + 0x3E)) = (s16) ((s32) ((-(*(s16 *)((s8 *)car + 0x3E))) * 0xC80) / 4096);
            goto block_19;
        }
        if (((sideBlocked & 0xFF) != 0) & ((frontBlocked & 0xFF) == 0)) {
            (*(s16 *)((s8 *)car + 0x3C)) = (s16) ((s32) ((-(*(s16 *)((s8 *)car + 0x3C))) * 0xC80) / 4096);
            (*(s32 *)((s8 *)car + 0)) = (s32) (*(s32 *)((s8 *)car + 0xC));
        } else {
            (*(s16 *)((s8 *)car + 0x3C)) = (s16) ((s32) ((-(*(s16 *)((s8 *)car + 0x3C))) * 0xC80) / 4096);
            (*(s16 *)((s8 *)car + 0x3E)) = (s16) ((s32) ((-(*(s16 *)((s8 *)car + 0x3E))) * 0xC80) / 4096);
            (*(s32 *)((s8 *)car + 0)) = (s32) (*(s32 *)((s8 *)car + 0xC));
block_19:
            (*(s32 *)((s8 *)car + 4)) = (s32) (*(s32 *)((s8 *)car + 0x10));
        }
        (*(s32 *)((s8 *)car + 0xD4)) = (s32) ((s32) (*(s32 *)((s8 *)car + 0)) / 256);
        (*(s32 *)((s8 *)car + 0xD8)) = (s32) ((s32) (*(s32 *)((s8 *)car + 4)) / 256);
        (*(s32 *)((s8 *)car + 0xDC)) = (s32) ((s32) (*(s32 *)((s8 *)car + 8)) / 256);
        carPos = car + 0xD4;
        findNearestObjectHit(carPos, hitInfo);
        if (((u16 *)hitInfo)[19] == 1) {
            bumpCounter = (*(u16 *)((s8 *)car + 0xAA)) + 2;
            (*(u16 *)((s8 *)car + 0xAA)) = bumpCounter;
            if ((s16) bumpCounter >= 0x15) {
                playSfxAtPosition(0x28, 0, 0x80, carPos);
                respawnCarOnTrack(car, 1);
            }
        }
        if ((*(s16 *)((s8 *)car + 0x120)) != 0) {
            updateRecoveryTimer(car);
        }
        if ((*(s16 *)((s8 *)car + 0xA8)) == 0) {
            speedValue = (*(s32 *)((s8 *)car + 0x88));
            if (speedValue < 0) {
                speedValue += 0xF;
            }
            playSfxAtPosition(0x46, 0, speedValue >> 4, car + 0xD4);
            (*(s16 *)((s8 *)car + 0xA8)) = 0x14;
        }
    }
}

