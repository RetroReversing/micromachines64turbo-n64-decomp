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

s32 playSfxAtPosition();
s32 updateRaceObjectCatchUp();
s32 spawnImpactEffect();
s32 stepProjectile();
s32 freeObject();
s32 spawnProjectileSpark();
s32 updateRacerScreenMarker();

/* Per-frame update for a projectile: on a hit or a set flag it plays the impact sound, spawns sparks, and frees the object; otherwise it refreshes its screen marker and advances its frame counter. */ void func_800D6040(void *projectile) {
    char hitInfo[0x28];
    s32 posBlock;

    posBlock = projectile + 0x10;
    if ((stepProjectile(projectile, hitInfo, 1, 0) & 0xFF) || (M2C_FIELD(projectile, s16 *, 0x3C) != 0)) {
        playSfxAtPosition(0x13, 0, 0x80, (projectile + 0x10));
        spawnImpactEffect(M2C_FIELD(projectile, s32 *, 0x10), M2C_FIELD(projectile, s32 *, 0x14), M2C_FIELD(projectile, s32 *, 0x18), 0xC8, 1);
        do { do { do { spawnProjectileSpark((projectile + 0x10));
        updateRaceObjectCatchUp((projectile + 0x10), 0x258); } while (0); } while (0); } while (0);
        do { freeObject(projectile); } while (0);
        return;
    }
    updateRacerScreenMarker(projectile, hitInfo);
    M2C_FIELD(projectile, u8 *, 0x55) += 1;
    if ((u8) M2C_FIELD(projectile, u8 *, 0x55) >= 0x10U) {
        M2C_FIELD(projectile, u8 *, 0x55) = 0U;
    }
}

