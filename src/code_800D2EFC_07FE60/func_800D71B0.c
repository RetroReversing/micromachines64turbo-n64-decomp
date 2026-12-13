#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 lcgRandomMod();
s32 spawnEffect();
void *allocObjectNode();
extern s32 effectFreeCount;
extern s16 sEffectVelocity[];

/* Spawns one effect object at origin, offset by a random jitter, copying three values from the emitter, while effectFreeCount allows it. */ /* Spawns one effect object at origin, offset by a random jitter, using the emitter's colour and lifetime values, while effectFreeCount allows it. */ void func_800D71B0(void *origin, void *emitter) {
    void *node;
    s32 jitterX;
    s32 jitterY;
    s32 jitterZ;
    s32 baseX;
    s32 baseY;
    s32 baseZ;
    u8 effectType;

    sEffectVelocity[0] = 0;
    sEffectVelocity[1] = 0x400;
    sEffectVelocity[2] = 0;
    if (effectFreeCount > 0) {
        node = allocObjectNode();
        if (node != NULL) {
            *(s32 *)((s8 *)node + 0) = *(s32 *)((s8 *)origin + 0) << 8;
            *(s32 *)((s8 *)node + 4) = *(s32 *)((s8 *)origin + 4) << 8;
            *(s32 *)((s8 *)node + 8) = *(s32 *)((s8 *)origin + 8) << 8;
            jitterX = lcgRandomMod(0x2000);
            baseX = *(s32 *)((s8 *)node + 0) - 0x1000;
            *(s32 *)((s8 *)node + 0) = baseX + jitterX;
            jitterY = lcgRandomMod(0x2000);
            baseY = *(s32 *)((s8 *)node + 4) - 0x1000;
            *(s32 *)((s8 *)node + 4) = baseY + jitterY;
            jitterZ = lcgRandomMod(0x1000);
            baseZ = *(s32 *)((s8 *)node + 8) - 0x1000;
            *(s32 *)((s8 *)node + 8) = baseZ + jitterZ;
            *(s32 *)((s8 *)node + 0x10) = *(s32 *)((s8 *)node + 0) >> 8;
            *(s32 *)((s8 *)node + 0x14) = *(s32 *)((s8 *)node + 4) >> 8;
            *(s32 *)((s8 *)node + 0x18) = *(s32 *)((s8 *)node + 8) >> 8;
            *(u16 *)((s8 *)node + 0x30) = *(u16 *)((s8 *)emitter + 0x3C);
            *(u16 *)((s8 *)node + 0x32) = *(u16 *)((s8 *)emitter + 0x3E);
            *(u16 *)((s8 *)node + 0x34) = *(u16 *)((s8 *)emitter + 0x40);
            *(s16 *)((s8 *)node + 0x3C) = 0;
            *(s16 *)((s8 *)node + 0x46) = 0x1C;
            effectType = lcgRandomMod(8) + 0x26;
            *(s32 *)((s8 *)node + 0x4C) = spawnEffect(origin, sEffectVelocity, 0x50, 0x50, 1, 1, 0xFF, 0xD2, 0x96, 0xFA, effectType);
            *(s16 *)((s8 *)node + 0x50) = 0x14;
        }
    }
}

