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

M2C_UNK swapRacerDoubleBuffer(void *);
M2C_UNK freeEffectSlot(void *);
M2C_UNK freeObjectNode(void *);
M2C_UNK spawnRandomDebris(void *, void *);

/* Advances a racer's trail effect each frame: spawns debris while the racer's flag is set, copies its position into the trail block, swaps the double buffer at tick 15 and frees the effect at tick 30. */ void func_800D0858(void *effect) {
    u16 frameCount;
    s32 tick;
    s16 cycleCount;
    void *trailBlock;
    void *racer;

    frameCount = M2C_FIELD(effect, u16 *, 0xC);
    M2C_FIELD(effect, u16 *, 0xC) = (u16) (frameCount + 1);
    tick = (s16) frameCount;
    racer = M2C_FIELD(effect, void **, 0x10);
    if (M2C_FIELD(racer, u8 *, 0x9B) != 0) {
        spawnRandomDebris((s8 *)racer + 0xD4, racer);
        spawnRandomDebris((s8 *)racer + 0xD4, racer);
    }
    if (tick == 0xF) {
        swapRacerDoubleBuffer(racer);
    }
    trailBlock = M2C_FIELD(effect, void **, 0x14);
    M2C_FIELD(trailBlock, u16 *, 0) = (u16) M2C_FIELD(racer, u16 *, 0xD6);
    M2C_FIELD(trailBlock, u16 *, 2) = (u16) M2C_FIELD(racer, u16 *, 0xDA);
    M2C_FIELD(trailBlock, u16 *, 4) = (u16) M2C_FIELD(racer, u16 *, 0xDE);
    cycleCount = M2C_FIELD(effect, s16 *, 0xE) + 1;
    M2C_FIELD(effect, u16 *, 0xE) = (u16) cycleCount;
    if (cycleCount == 0x10) {
        M2C_FIELD(effect, u16 *, 0xE) = 0;
    }
    if (tick == 0x1E) {
        freeObjectNode(effect);
        freeEffectSlot(trailBlock);
        M2C_FIELD(racer, u8 *, 0x9F) = 0;
    }
}

