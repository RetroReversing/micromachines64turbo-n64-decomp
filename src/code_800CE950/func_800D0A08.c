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

M2C_UNK freeEffectSlot(void *);                      /* extern */
M2C_UNK setSpriteAlpha(void *, s32);                 /* extern */
M2C_UNK setObjectColor(void *, s32, s32, M2C_UNK);   /* extern */
M2C_UNK freeObjectNode(void *);                      /* extern */
M2C_UNK spawnJitteredEffect(void *, void *);              /* extern */

/* Advances a racer's jitter effect each frame: spawns a jittered effect while the racer's flag is set, copies its position into the effect block, updates its colour and fade, and frees the effect at tick 30. */ void func_800D0A08(void *effect) {
    s32 tick;
    u16 frameCount;
    void *racer;
    void *trailBlock;
    int fade;

    frameCount = M2C_FIELD(effect, u16 *, 0xC);
    M2C_FIELD(effect, u16 *, 0xC) = (u16) (frameCount + 1);
    tick = (s16) frameCount;
    racer = M2C_FIELD(effect, M2C_UNK **, 0x10);
    if (M2C_FIELD(racer, u8 *, 0x9B) != 0) {
        spawnJitteredEffect(racer + 0xD4, racer);
    }
    trailBlock = M2C_FIELD(effect, M2C_UNK **, 0x14);
    M2C_FIELD(trailBlock, u16 *, 0) = (u16) M2C_FIELD(racer, u16 *, 0xD6);
    M2C_FIELD(trailBlock, u16 *, 2) = (u16) M2C_FIELD(racer, u16 *, 0xDA);
    M2C_FIELD(trailBlock, u16 *, 4) = (u16) M2C_FIELD(racer, u16 *, 0xDE);
    fade = 0xFF - (tick * 5);
    setObjectColor(trailBlock, ~tick & 0xFF, (-0x24 - tick) & 0xFF, 0x64);
    setSpriteAlpha(trailBlock, fade & 0xFF);
    M2C_FIELD(trailBlock, u16 *, 0xC) = (u16) (M2C_FIELD(trailBlock, u16 *, 0xC) + 0x46);
    if (tick == 0x1E) {
        freeObjectNode(effect);
        freeEffectSlot(trailBlock);
    }
}

