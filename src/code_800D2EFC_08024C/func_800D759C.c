#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

s32 spawnEffect(void *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32, s32);
void *allocObjectNode();
extern s32 effectFreeCount;
extern M2C_UNK D_8010FB28;

/* Spawns an effect object at a source position (scaled to 8.8 fixed point), if the effect limit allows one, and initialises its lifetime, speed and draw fields. */ void *func_800D759C(void *sourcePos) {
    void *effect;

    M2C_FIELD(&D_8010FB28, s16 *, 0) = 0;
    M2C_FIELD(&D_8010FB28, s16 *, 2) = 0;
    M2C_FIELD(&D_8010FB28, s16 *, 4) = 0;
    if (effectFreeCount > 0) {
        effect = allocObjectNode();
        if (effect != NULL) {
            M2C_FIELD(effect, s32 *, 0) = (s32) (M2C_FIELD(sourcePos, s32 *, 0) << 8);
            M2C_FIELD(effect, s32 *, 4) = (s32) (M2C_FIELD(sourcePos, s32 *, 4) << 8);
            M2C_FIELD(effect, s32 *, 8) = (s32) (M2C_FIELD(sourcePos, s32 *, 8) << 8);
            M2C_FIELD(effect, s32 *, 0x10) = (s32) ((s32) M2C_FIELD(effect, s32 *, 0) >> 8);
            M2C_FIELD(effect, s32 *, 0x14) = (s32) ((s32) M2C_FIELD(effect, s32 *, 4) >> 8);
            M2C_FIELD(effect, s32 *, 0x18) = (s32) ((s32) M2C_FIELD(effect, s32 *, 8) >> 8);
            M2C_FIELD(effect, u16 *, 0x58) = (u16) M2C_FIELD(sourcePos, u16 *, 0xA);
            M2C_FIELD(effect, s16 *, 0x56) = (s16) (M2C_FIELD(sourcePos, u16 *, 0xA) + 0x320);
            M2C_FIELD(effect, s16 *, 0x30) = 0;
            M2C_FIELD(effect, s16 *, 0x32) = 0;
            M2C_FIELD(effect, s16 *, 0x34) = 0x64;
            M2C_FIELD(effect, s16 *, 0x3C) = 0;
            M2C_FIELD(effect, s16 *, 0x46) = 0x14;
            M2C_FIELD(effect, s32 *, 0x4C) = spawnEffect(sourcePos, &D_8010FB28, 0x28, 0x28, 1, 1, 0xFF, 0xED, 0x50, 0xC8, 0x26);
            M2C_FIELD(effect, s16 *, 0x50) = 5;
            M2C_FIELD(effect, s16 *, 0x52) = 0x26;
            M2C_FIELD(effect, s16 *, 0x54) = 0x32;
            goto done;
        }
    }
    return NULL;
done:
    return effect;
}

