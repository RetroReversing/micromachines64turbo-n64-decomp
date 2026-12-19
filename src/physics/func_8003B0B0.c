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

s32 lcgRandomMod(M2C_UNK);                         /* extern */
M2C_UNK playSfxAtPosition(M2C_UNK, M2C_UNK, s16, void *); /* extern */
M2C_UNK queueRumbleEffect(M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
s32 projectObjectToScreen(void *, void *, void *, void *, void *); /* extern */
M2C_UNK updateObjectPolarOffset(void *);                      /* extern */
M2C_UNK updateCarRespawnState(void *, s32);                 /* extern */
M2C_UNK updateRacerCamera(void *);                      /* extern */
M2C_UNK releaseObjectFade(void *);                      /* extern */
s32 findNearestObjectHit(void *, void *);                  /* extern */
s32 advanceRacerState(void *, s32);                     /* extern */
M2C_UNK advanceRacePhysicsAngle(s32, void *);                 /* extern */
M2C_UNK updateRacerSurface(void *);                      /* extern */
M2C_UNK updateRacerStateMachine(void *);                      /* extern */
M2C_UNK decrementObjectTimer(void *);                      /* extern */
M2C_UNK updateVehicleCollisionState(void *);                      /* extern */
M2C_UNK respawnCarOnTrack(void *, M2C_UNK);             /* extern */
M2C_UNK spawnDustPuff(s16, s16, s16, M2C_UNK);      /* extern */
M2C_UNK emitRacerMarkEdge(void *, s16, M2C_UNK);        /* extern */
M2C_UNK updateHudPagePursuits(void *);                      /* extern */
s32 func_8012DDF0(void *, s32);                     /* extern */
extern u8 gAltSoundMode;
extern s32 gRaceObjectCount;
extern u8 cheatToggle2;
extern u8 racePhysicsActive;
extern s32 D_80094194;
extern s32 D_800941E4;
extern M2C_UNK engineSfxTable;

int abs(int);
/* Runs one frame of racer physics: applies random and track bonuses, updates position and surface, checks collisions and respawn, and queues sound and rumble cues. */ void func_8003B0B0(void *racer) {
  s32 sentinel_const0 = 10; 
    M2C_UNK var_a0_2;
    s32 temp_v0_2;
    s16 temp_v0_4;
    s16 var_a1;
    s16 var_a2;
    s32 var_v0_2;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_hi;
    u32 temp_ret;
    s32 trackBonus;
    s32 surfaceHeight;
    s32 temp_v0;
    s32 racerState;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 var_a2_2;
    u8 var_v0;
    s32 var_v0_3;
    u32 temp_v1_2;
    u32 temp_v1_5;
    void *temp_s1_2;
    void *sensorState;
    void *prevRacer;

    if ((M2C_FIELD(racer, s16 *, 0x11C) == 3) && (M2C_FIELD(racer, s32 *, 0x84) >= 0x1F5)) {
        temp_ret = lcgRandomMod(0x7FFF);
        temp_v0 = temp_ret;
        temp_hi = temp_ret / 32767;
        if ((u32) (temp_v0 - (temp_hi * 0x7FFF)) < 0x6DU) {
            M2C_FIELD(racer, s32 *, 0x84) = (s32) (M2C_FIELD(racer, s32 *, 0x84) + 0x3E8);
            spawnDustPuff(M2C_FIELD(racer, s16 *, 0xD6), M2C_FIELD(racer, s16 *, 0xDA), M2C_FIELD(racer, s16 *, 0xDE), 2);
            playSfxAtPosition(0x13, 0, 0x80, racer + 0xD4);
        }
    }
    if (M2C_FIELD(M2C_FIELD(racer, M2C_UNK **, 0x138), u8 *, 0xAF) != 0) {
        M2C_FIELD(racer, s32 *, 0x8C) = 0;
    } else {
        trackBonus = func_8012DDF0(M2C_FIELD(racer, M2C_UNK **, 0x138), M2C_FIELD(racer, s16 *, 0xCE) - 0x400);
        if (trackBonus == 0) {
            M2C_FIELD(racer, s32 *, 0x8C) = 0;
        } else {
            M2C_FIELD(racer, s32 *, 0x8C) = (s32) ((trackBonus / 100) + M2C_FIELD(racer, s32 *, 0x8C));
        }
    }
    temp_v0_2 = M2C_FIELD(racer, s16 *, 0xB0);
    if (temp_v0_2 != 0) {
        M2C_FIELD(racer, s16 *, 0xB0)--;
    }
    if ((M2C_FIELD(racer, u8 *, 0x99) != 0) && (M2C_FIELD(racer, u8 *, 0x9A) == 0)) {
        updateRacerCamera(racer);
    } else {
        releaseObjectFade(racer);
        M2C_FIELD(racer, u16 *, 0x40) = (u16) (M2C_FIELD(racer, u16 *, 0x40) + 0xC8);
    }
    advanceRacePhysicsAngle(M2C_FIELD(racer, s32 *, 0x84), racer);
    if (racePhysicsActive == 0) {
        M2C_FIELD(racer, s16 *, 0x3C) = 0;
        M2C_FIELD(racer, s16 *, 0x3E) = 0;
        M2C_FIELD(racer, u16 *, 0x40) = 0U;
    }
    M2C_FIELD(racer, s32 *, 0xC) = (s32) M2C_FIELD(racer, s32 *, 0);
    M2C_FIELD(racer, s32 *, 0x10) = (s32) M2C_FIELD(racer, s32 *, 4);
    M2C_FIELD(racer, s32 *, 0x14) = (s32) M2C_FIELD(racer, s32 *, 8);
    if (cheatToggle2 == 0) {
        updateVehicleCollisionState(racer);
    } else {
        M2C_FIELD(racer, s32 *, 0) = (s32) (M2C_FIELD(racer, s16 *, 0x3C) + M2C_FIELD(racer, s32 *, 0));
        M2C_FIELD(racer, s32 *, 4) = (s32) (M2C_FIELD(racer, s16 *, 0x3E) + M2C_FIELD(racer, s32 *, 4));
        M2C_FIELD(racer, s32 *, 8) = (s32) ((s16) M2C_FIELD(racer, u16 *, 0x40) + M2C_FIELD(racer, s32 *, 8));
    }
    M2C_FIELD(racer, s32 *, 0xD4) = (s32) ((s32) M2C_FIELD(racer, s32 *, 0) / 256);
    M2C_FIELD(racer, s32 *, 0xD8) = (s32) ((s32) M2C_FIELD(racer, s32 *, 4) / 256);
    updateRacerSurface(racer);
    updateObjectPolarOffset(racer);
    sensorState = racer + 0xF4;
    surfaceHeight = findNearestObjectHit(racer + 0xD4, sensorState) << 8;
    M2C_FIELD(racer, s32 *, 0x1C) = (s32) (surfaceHeight - M2C_FIELD(racer, s32 *, 8));
    if ((surfaceHeight + 0x64) < M2C_FIELD(racer, s32 *, 8)) {
        void *other = M2C_FIELD(racer, M2C_UNK **, 0x138);
        prevRacer = M2C_FIELD(racer, M2C_UNK **, 0x108);
        if ((other != prevRacer) && (M2C_FIELD(prevRacer, s32 *, 8) == 0)) {
            M2C_FIELD(racer, u16 *, 0x40) = (u16) M2C_FIELD(racer, u16 *, 0x8A);
        }
    }
    M2C_FIELD(racer, M2C_UNK **, 0x138) = (void *) M2C_FIELD(sensorState, M2C_UNK **, 0x14);
    M2C_FIELD(racer, u16 *, 0xB4) = (u16) M2C_FIELD(M2C_FIELD(sensorState, M2C_UNK **, 0x14), u16 *, 0xC);
    if (surfaceHeight < ((s16) M2C_FIELD(racer, u16 *, 0x40) + M2C_FIELD(racer, s32 *, 8))) {
        M2C_FIELD(racer, s32 *, 8) = surfaceHeight;
        if (M2C_FIELD(racer, s32 *, 0xAC) < (surfaceHeight - M2C_FIELD(racer, s32 *, 0x18))) {
            racerState = M2C_FIELD(racer, s32 *, 0x24);
            if ((racerState != 3) & (racerState != 0xD)) {
                playSfxAtPosition(0x13, 0, 0x80, racer + 0xD4);
                respawnCarOnTrack(racer, 1);
            }
        }
        M2C_FIELD(racer, s16 *, 0x96) = 0;
        if (M2C_FIELD(racer, u8 *, 0x99) == 0) {
            if (gAltSoundMode == 0) {
                if (M2C_FIELD(racer, s16 *, 0x120) != 0) {

                } else {
                    goto block_34;
                }
            } else if (M2C_FIELD(racer, s16 *, 0x216) == 0) {
block_34:
                queueRumbleEffect(2, 0, 1, *((M2C_UNK *)((s8 *)&engineSfxTable + (M2C_FIELD(racer, s16 *, 0x216) * 4))), 9);
            }
        }
        M2C_FIELD(racer, u8 *, 0x99) = 1U;
        updateRacerStateMachine(racer);
        updateCarRespawnState(racer, surfaceHeight);
        M2C_FIELD(racer, s32 *, 0x154) = (s32) M2C_FIELD(sensorState, s16 *, 4);
        M2C_FIELD(racer, s32 *, 0x158) = (s32) M2C_FIELD(sensorState, s16 *, 6);
        M2C_FIELD(racer, M2C_UNK **, 0x15C) = (void *) M2C_FIELD(sensorState, M2C_UNK **, 0x14);
        M2C_FIELD(racer, u8 *, 0x9C) = 0U;
        var_v0 = (M2C_FIELD(racer, u8 *, 0xA0) != 0) || ((u8)projectObjectToScreen(racer + 0x3C, racer + 0xC2, racer + 0x99, sensorState, racer + 0xD4) != 0);
        if (var_v0 != 0) {
            if (M2C_FIELD(racer, s32 *, 0x1CC) == 6) {
                if ((M2C_FIELD(racer, u8 *, 0x9B) != 0) && (M2C_FIELD(racer, u8 *, 0x99) != 0) && ((gAltSoundMode == 0) || (M2C_FIELD(racer, s16 *, 0x216) <= 0)) && ((temp_v1_2 = (u16) M2C_FIELD(racer, s16 *, 0x11C), temp_s1_2 = racer + 0xD4, (((u32) (temp_v1_2 - 5) < 2U) != 0)) || ((((s16) temp_v1_2 == 0x11) | ((s16) temp_v1_2 == 10)) != 0))) {
                    playSfxAtPosition(0x37, 0, 0x80, temp_s1_2);
                    var_a1 = 0x1F4;
                    if (gRaceObjectCount >= 3) {
                        emitRacerMarkEdge(temp_s1_2, var_a1, 0);
                    } else {
                        var_a1 = 0x1F4 - (gRaceObjectCount * 0x32);
                        emitRacerMarkEdge((racer + 0xD4), var_a1, 0);
                    }
                }
            } else {
                var_v0_2 = -(s16) M2C_FIELD(racer, u16 *, 0x40);
                temp_v1_3 = var_v0_2 / 0x4;
                D_800941E4 = temp_v1_3;
                var_v0_3 = temp_v1_3 * M2C_FIELD(racer, s32 *, 0x1F4);
                if (var_v0_3 < 0) var_v0_3 += 4095;
                var_v0_3 >>= 12;
                D_800941E4 = var_v0_3;
                var_v0_3 = abs(var_v0_3);
                if (var_v0_3 >= 0x259) {
                    var_a0_2 = 0x11;
                    var_a2 = 0x80;
                  playSfxAtPosition(var_a0_2, 0, var_a2, racer + 0xD4);
                } else {
                    var_a2_2 = abs(D_800941E4 / 10);
                    var_a0_2 = 0x12;
                    var_a2 = var_a2_2 + 0x5A;
                  playSfxAtPosition(var_a0_2, 0, var_a2, racer + 0xD4);
                }
            }
        }
    } else {
        s32 delta = surfaceHeight - M2C_FIELD(racer, s32 *, 0x18);
        temp_a1 = M2C_FIELD(racer, s32 *, 0xAC);
        if (temp_a1 < delta) {
            temp_a0 = M2C_FIELD(racer, s32 *, 0x24);
            if (((temp_a0 != 3) & (temp_a0 != 0xD)) && (((temp_a0 != 6) & (temp_a0 != 2)) || ((surfaceHeight - M2C_FIELD(racer, s32 *, 8)) < (temp_a1 + D_80094194))) && (racePhysicsActive != 0)) {
                if (M2C_FIELD(racer, u8 *, 0x9C) == 0) {
                    M2C_FIELD(racer, u8 *, 0x9C) = 1U;
                }
                goto block_77;
            }
        }
        M2C_FIELD(racer, u8 *, 0x9C) = 0U;
        M2C_FIELD(racer, s8 *, 0x131) = 1;
        temp_v1_4 = advanceRacerState(racer, temp_a1) & 0xFFFF;
        switch (temp_v1_4) {
        case 26:
            M2C_FIELD(racer, s8 *, 0x131) = 0;
            break;
        case 7: case 10:
            temp_v1_5 = M2C_FIELD(racer, u16 *, 0x11C);
            if (temp_v1_5 - 5U >= 2U && (s16)temp_v1_5 != 10) M2C_FIELD(racer, s8 *, 0x131) = 0;
            break;
        default:
            temp_v0_4 = M2C_FIELD(racer, s16 *, 0x11C);
            if ((temp_v0_4 == 6) | (temp_v0_4 == 10)) {
block_77:
                M2C_FIELD(racer, s8 *, 0x131) = 0;
            }
            break;
        }
        M2C_FIELD(racer, s32 *, 8) = (s32) ((s16) M2C_FIELD(racer, u16 *, 0x40) + M2C_FIELD(racer, s32 *, 8));
        M2C_FIELD(racer, u8 *, 0x99) = 0U;
        updateRacerStateMachine(racer);
    }
    M2C_FIELD(racer, s32 *, 0xDC) = (s32) ((s32) M2C_FIELD(racer, s32 *, 8) / 256);
    if ((M2C_FIELD(racer, u16 *, 0x160) == 0) && (racePhysicsActive != 0) && (M2C_FIELD(racer, u8 *, 0x9D) == 0)) {
        updateHudPagePursuits(racer);
    }
    if (M2C_FIELD(racer, s16 *, 0x120) != 0) {
        decrementObjectTimer(racer);
    }
}

