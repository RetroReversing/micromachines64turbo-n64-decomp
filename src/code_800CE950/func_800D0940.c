#include "decompdecomp_sync_504187d70e36a4da210d.h"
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

M2C_UNK playSfxAtPosition(M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
s32 spawnEffect(s32, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32, s32); /* extern */
void *popFreeObjectNode();                              /* extern */
extern M2C_UNK trailEffectParams;
extern M2C_UNK updateRacerTrailEffect;

/* Creates a trail effect for a racer, links it back to the racer, starts the trail sound and sets the racer's trail flag. */ void func_800D0940(void *racer) {
    s32 racerPos;
    void *effect;
    s32 effectFlags;

    effect = popFreeObjectNode();
    M2C_FIELD(effect, s16 *, 0) = 0xB;
    M2C_FIELD(effect, M2C_UNK **, 4) = &updateRacerTrailEffect;
    M2C_FIELD(effect, s16 *, 0xC) = 0;
    M2C_FIELD(effect, M2C_UNK **, 0x10) = racer;
    M2C_FIELD(effect, s16 *, 0xE) = 0;
    effectFlags = 0x46;
    racerPos = racer + 0xD4;
    M2C_FIELD(effect, s32 *, 0x14) = spawnEffect(racerPos, &trailEffectParams, 0x64, 0x64, 1, 1, 0xFF, 0xE3, 0x4F, 0xFF, effectFlags);
    M2C_FIELD(racer, s8 *, 0x9F) = 1;
    playSfxAtPosition(0x39, 0, 0x80, racerPos);
}


