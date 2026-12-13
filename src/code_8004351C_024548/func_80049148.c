#include "decompdecomp_sync_f80712f42119cd8492c9.h"
#line 1 "func.c"
s32 playSfxAtPosition(s32, s32, s32, void *);
s32 queueRumbleEffect(s32, s32, s32, s32, s32);
s32 updateRacerSurface(void *);
s32 isNeighbourTrackCellOpen(void *, s32, s32);
s32 updateRecoveryTimer(void *);
s32 fixedSin12(s32);
s32 fixedCos12(s32);
s32 respawnCarOnTrack(void *, s32);
extern u8 gAltSoundMode;
extern u8 racePhysicsActive;
extern s32 gEngineSoundRate;
extern s32 engineSfxTable[];

int abs(int);

/* Per-frame car motion: engine sound, position step along the heading, wall bounces, and damage-driven respawn. */
void func_80049148(void *car) {
    s32 heading;
    s32 probeX;
    s32 probeY;
    s32 pitchValue;
    s32 absSpeed;
    u16 damage;
    s32 hitXOnly;
    int temp2;
    int hitYOnly;

    if (racePhysicsActive != 0) {
        absSpeed = abs(*(s32 *)((s8 *)car + 0x1DC));
        gEngineSoundRate = *(s32 *)((s8 *)car + 0x88) / (s32) (absSpeed / 5);
        if (gAltSoundMode == 0) {
            if (*(s16 *)((s8 *)car + 0x120) != 0) {
            } else {
                goto block_7;
            }
        } else if (*(s16 *)((s8 *)car + 0x216) == 0) {
block_7:
            queueRumbleEffect(gEngineSoundRate, 0, 1, engineSfxTable[*(s16 *)((s8 *)car + 0x216)], 0xA);
        }
        updateRacerSurface(car);
        heading = ((*(u16 *)((s8 *)car + 0x166) << 8) - *(s16 *)((s8 *)(*(void **)((s8 *)car + 0x138)) + 0xC)) - 0x400;
        *(s32 *)((s8 *)car + 0) = (s32) ((fixedCos12(heading) >> 4) + *(s32 *)((s8 *)car + 0));
        *(s32 *)((s8 *)car + 4) = (s32) ((fixedSin12(heading) >> 4) + *(s32 *)((s8 *)car + 4));
        if ((u32) (((*(s16 *)((s8 *)car + 0x90) - heading) & 0xFFF) - 0x401) < 0x7FFU) {
            if (*(s16 *)((s8 *)car + 0x3C) > 0) {
                probeX = isNeighbourTrackCellOpen(car, (-1), 0);
            } else {
                probeX = isNeighbourTrackCellOpen(car, 1, 0);
            }
            if (*(s16 *)((s8 *)car + 0x3E) > 0) {
                probeY = isNeighbourTrackCellOpen(car, 0, -1);
            } else {
                probeY = isNeighbourTrackCellOpen(car, 0, 1);
            }
            hitXOnly = ((probeX & 0xFF) != 0) & ((probeY & 0xFF) == 0);
            if (!hitXOnly) {
                hitYOnly = ((u8)(probeY & 0xFF) != 0) & ((probeX & 0xFF) == 0);
                if (hitYOnly) {
                    *(s16 *)((s8 *)car + 0x3C) = (s16) -(s16) (u16) *(s16 *)((s8 *)car + 0x3C);
                } else {
                    *(s16 *)((s8 *)car + 0x3C) = (s16) -(s16) (u16) *(s16 *)((s8 *)car + 0x3C);
                    goto block_19;
                }
            } else {
block_19:
                *(s16 *)((s8 *)car + 0x3E) = (s16) -(s16) (u16) *(s16 *)((s8 *)car + 0x3E);
            }
            *(s32 *)((s8 *)car + 0) = *(s32 *)((s8 *)car + 0xC);
            *(s32 *)((s8 *)car + 4) = *(s32 *)((s8 *)car + 0x10);
            *(s32 *)((s8 *)car + 8) = *(s32 *)((s8 *)car + 0x14);
            damage = *(u16 *)((s8 *)car + 0xAA) + 2;
            *(u16 *)((s8 *)car + 0xAA) = damage;
            if ((s16) damage >= 0x15) {
                playSfxAtPosition(0x28, 0, 0x80, (s8 *)car + 0xD4);
                respawnCarOnTrack(car, 1);
            }
            if (*(s16 *)((s8 *)car + 0x120) != 0) {
                updateRecoveryTimer(car);
            }
            if (*(s16 *)((s8 *)car + 0xA8) == 0) {
                pitchValue = *(s32 *)((s8 *)car + 0x88);
                if (pitchValue < 0) {
                    pitchValue += 0xF;
                }
                playSfxAtPosition(0x46, 0, pitchValue >> 4, (s8 *)car + 0xD4);
                *(s16 *)((s8 *)car + 0xA8) = 0x14;
            }
        }
    }
}
