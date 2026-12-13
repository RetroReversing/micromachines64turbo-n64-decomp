#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 playSfxAtPosition();
s32 steerRaceObjectsToward();
s32 respawnCarOnTrack();
s32 spawnImpactEffect();
s32 stepProjectile();
s32 freeObject();
s32 spawnProjectileSpark();
extern s32 gRaceObjectCount;
extern s32 sideMarkerCount;
extern char gRaceObjects[];
int abs(int);

/* Checks a projectile against nearby racers; on a hit it plays the hit effect,
 * respawns the racer and removes the projectile. */
void func_800D5BD0(void *projectile) {
    char hitInfo[0x28];
    s16 racerIndex;
    s16 hitIndex;
    s32 hit;
    s32 dx;
    s32 dy;
    s32 dz;
    void *racer;

    stepProjectile(projectile, hitInfo, 1, 1);
    hit = 0;
    racerIndex = 0;
    if (gRaceObjectCount > 0) {
        do {
            racer = (racerIndex * 0x270) + gRaceObjects;
            if (*(u16 *)((s8 *)racer + 0x12E) == 0) {
                hit = 0;
                if (*(u16 *)((s8 *)racer + 0x160) == 0) {
                    dx = abs(*(s32 *)((s8 *)racer + 0) - *(s32 *)((s8 *)projectile + 0));
                    if (dx < 0x3200) {
                        dy = abs(*(s32 *)((s8 *)racer + 4) - *(s32 *)((s8 *)projectile + 4));
                        if (dy < 0x3200) {
                            dz = abs(*(s32 *)((s8 *)racer + 8) - *(s32 *)((s8 *)projectile + 8));
                            if (dz < 0x1400) {
                                hit = 1;
                                hitIndex = racerIndex;
                            }
                        }
                    }
                }
                if (*(u16 *)((s8 *)projectile + 0x4C) == racerIndex) {
                    if ((hit & 0xFF) == 0) {
                        *(u8 *)((s8 *)projectile + 0x50) = 1;
                    } else {
                        { s32 flag = *(u8 *)((s8 *)projectile + 0x50) != 0; hit &= -flag; }
                    }
                }
            }
            if ((hit & 0xFF) != 0) {
                playSfxAtPosition(0x13, 0, 0x80, (projectile + 0x10));
                spawnImpactEffect(*(s32 *)((s8 *)projectile + 0x10), *(s32 *)((s8 *)projectile + 0x10), *(s32 *)((s8 *)projectile + 0x10), 0xC8, 6);
                spawnProjectileSpark((projectile + 0x10));
                respawnCarOnTrack((hitIndex * 0x270) + gRaceObjects, 1);
                steerRaceObjectsToward((projectile + 0x10));
                freeObject(projectile);
                sideMarkerCount -= 1;
            }
            racerIndex += 1;
        } while ((racerIndex < gRaceObjectCount) & !(hit & 0xFF));
    }
}
