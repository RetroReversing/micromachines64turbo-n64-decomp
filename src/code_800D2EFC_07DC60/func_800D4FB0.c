#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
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

s32 projectObjectToScreen(void *, M2C_UNK *, void *, void *, void *);
s32 findNearestObjectHit(void *, void *);
M2C_UNK resolveVehicleTrackCollision(void *);
M2C_UNK resolveMoverSurfaceHit(void *);

/* Advances one projectile: moves it by its velocity (unless skipMotion), updates its screen position, and checks for a hit against owner's nearest object within range; returns the hit flag. */
s32 func_800D4FB0(void *projectile, void *owner, s32 skipMotion, s32 deactivateOnMiss) {
    M2C_UNK screenPos;
    s32 hitDist;
    s32 hitFlag;
    void *posBlock;

    hitFlag = 0;
    if (M2C_FIELD(projectile, u8 *, 0x44) == 0) {
        return 0;
    }
    if (M2C_FIELD(projectile, u8 *, 0x45) == 1) {
        M2C_FIELD(projectile, s32 *, 0x20) = (s32) M2C_FIELD(projectile, s32 *, 0);
        M2C_FIELD(projectile, s32 *, 0x24) = (s32) M2C_FIELD(projectile, s32 *, 4);
        do { do { M2C_FIELD(projectile, s32 *, 0x28) = (s32) M2C_FIELD(projectile, s32 *, 8); } while (0); } while (0);
    }
    if (((skipMotion & 0xFF) != 0) && (M2C_FIELD(projectile, s32 *, 0x30) != 0)) {
        do { do { resolveVehicleTrackCollision(projectile); } while (0); } while (0);
    } else {
        do { do { M2C_FIELD(projectile, s32 *, 0) = (s32) (M2C_FIELD(projectile, s16 *, 0x30) + M2C_FIELD(projectile, s32 *, 0)); } while (0); } while (0);
        do { do { M2C_FIELD(projectile, s32 *, 4) = (s32) (M2C_FIELD(projectile, s16 *, 0x32) + M2C_FIELD(projectile, s32 *, 4)); } while (0); } while (0);
    }
    do { do { M2C_FIELD(projectile, s32 *, 0x10) = (s32) ((s32) M2C_FIELD(projectile, s32 *, 0) >> 8); } while (0); } while (0);
    do { do { M2C_FIELD(projectile, s32 *, 0x14) = (s32) ((s32) M2C_FIELD(projectile, s32 *, 4) >> 8); } while (0); } while (0);
    posBlock = projectile + 0x10;
    if (M2C_FIELD(projectile, u8 *, 0x45) == 1) {
        do { do { resolveMoverSurfaceHit(projectile); } while (0); } while (0);
        posBlock = projectile + 0x10;
    }
    hitDist = findNearestObjectHit(posBlock, owner) << 8;
    do { do { M2C_FIELD(projectile, s32 *, 0x40) = (s32) M2C_FIELD(owner, s32 *, 0x14); } while (0); } while (0);
    if (hitDist < (M2C_FIELD(projectile, s16 *, 0x34) + M2C_FIELD(projectile, s32 *, 8))) {
        M2C_FIELD(projectile, s32 *, 8) = hitDist;
        hitFlag = projectObjectToScreen(projectile + 0x30, &screenPos, projectile + 0x3C, owner, posBlock);
        if (!(hitFlag & 0xFF)) {
            if (deactivateOnMiss & 0xFF) {
                M2C_FIELD(projectile, u8 *, 0x44) = 0U;
            }
            if (M2C_FIELD(projectile, s32 *, 0x30) == 0) {
                M2C_FIELD(projectile, u8 *, 0x44) = 0U;
            }
        }
    } else {
        M2C_FIELD(projectile, s16 *, 0x3C) = 0;
        do { do { M2C_FIELD(projectile, s32 *, 8) = (s32) (M2C_FIELD(projectile, s16 *, 0x34) + M2C_FIELD(projectile, s32 *, 8)); } while (0); } while (0);
        do { do { M2C_FIELD(projectile, s16 *, 0x34) = (s16) ((u16) M2C_FIELD(projectile, s16 *, 0x34) + 0xC8); } while (0); } while (0);
    }
    do { do { M2C_FIELD(projectile, s32 *, 0x18) = (s32) ((s32) M2C_FIELD(projectile, s32 *, 8) >> 8); } while (0); } while (0);
    return hitFlag & 0xFF;
}
