#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

u32 lcgRandomMod(u32); /* matched callee */
s32 randomRoll32000(void); /* matched callee */
void * takeFreeListNode(void *); /* matched callee */
void emitSparkleRenderModes(void); /* matched callee */
M2C_UNK forEachListNode(void *, M2C_UNK *);           /* extern */
M2C_UNK buildPaletteDisplayList();              /* extern */
extern void *sparkleFreeList;
extern M2C_UNK updateSparkleParticle;

/* Updates the HUD sparkle emitter. When spawnRequested is set, it takes a free particle and gives it a random position inside a small box, a fixed upward speed and a random palette and frame. Then it refreshes the palette display list and runs the emitter, and returns whether the emitter is still active. */
s32 func_8022B190_code_8022B190(s32 spawnRequested) {
    s32 roll;
    s32 rollBias;
    s32 roll2;
    s32 roll2Bias;
    void *particle;

    if (spawnRequested != 0) {
        particle = takeFreeListNode(sparkleFreeList);
        if (particle != NULL) {
            M2C_FIELD(particle, s16 *, 4) = (s16) (randomRoll32000() % 20480);
            M2C_FIELD(particle, s16 *, 6) = -0x400;
            rollBias = randomRoll32000();
            roll = rollBias;
            if (roll < 0) {
                rollBias = roll + 0x3F;
            }
            M2C_FIELD(particle, s16 *, 8) = (s16) ((roll - ((rollBias >> 6) << 6)) - 0x20);
            roll2Bias = randomRoll32000();
            roll2 = roll2Bias;
            if (roll2 < 0) {
                roll2Bias = roll2 + 0x7F;
            }
            M2C_FIELD(particle, s16 *, 0xA) = (s16) ((roll2 - ((roll2Bias >> 7) << 7)) + 0x80);
            M2C_FIELD(particle, s8 *, 0xE) = lcgRandomMod(5U);
            M2C_FIELD(particle, s8 *, 0xC) = lcgRandomMod(0x10U);
            M2C_FIELD(particle, s8 *, 0xD) = lcgRandomMod(4U);
        }
    }
    buildPaletteDisplayList();
    if (sparkleFreeList != NULL) {
        forEachListNode(sparkleFreeList, &updateSparkleParticle);
    }
    emitSparkleRenderModes();
    if (sparkleFreeList == NULL) {
        return 0;
    }
    return M2C_FIELD(sparkleFreeList, s32 *, 4) != 0;
}
