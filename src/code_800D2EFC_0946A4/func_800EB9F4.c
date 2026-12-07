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

extern int D_800CDF34;
extern int D_800CDF38;
s32 getRacerAssetIndex();
s32 spawnSceneObject(s32, void *, void *, u16, u16, u8);
void *spawnTableEffect(s32, s16, s16);
typedef struct { u8 b[8]; } Copy8;

/* Resets a racer's HUD entry timers and spawns its marker object and table effect for the given racer and place. */ void func_800EB9F4(void *hudEntry, s32 racerIndex, s32 place) {
    s32 objectId;
    Copy8 posTemplate;

    objectId = 0x56 - ((racerIndex + 1) * 2);
    posTemplate = *(Copy8 *)&D_800CDF34;
    M2C_FIELD(hudEntry, s16 *, 0x4E) = 0;
    M2C_FIELD(hudEntry, s16 *, 0x4C) = 0xB4;
    M2C_FIELD(hudEntry, s32 *, 0x50) = 0;
    M2C_FIELD(hudEntry, s32 *, 0x54) = 0;
    M2C_FIELD(hudEntry, s32 *, 0x58) = 0;
    M2C_FIELD(hudEntry, s32 *, 0x6C) = spawnSceneObject(objectId, &posTemplate, M2C_FIELD(hudEntry, s32 *, 0x74) + 0x14, place, 0, 1);
    M2C_FIELD(hudEntry, s32 *, 0x70) = spawnTableEffect(getRacerAssetIndex(racerIndex) & 0xFFFF, 0x4B, 0x4B);
    M2C_FIELD(hudEntry, s8 *, 0x78) = 0;
    M2C_FIELD(hudEntry, s16 *, 0x7A) = 0;
}

