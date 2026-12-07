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

s32 fixedSin12(s16);                             /* extern */
s32 fixedCos12(s16);                             /* extern */
s32 spawnEffect(s32, s16 *, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32, s32); /* extern */
void *allocObjectNode();                              /* extern */
extern s32 effectFreeCount;

/* Spawns a smoke effect from an object's exhaust, drifting out along its heading, if an effect slot is free. */ s32 func_800D950C(s32 effectId, void *obj) {
    s16 velocity[3];
    void *effect;

    if (effectFreeCount > 0) {
        effect = allocObjectNode();
        if (effect != NULL) {
            M2C_FIELD(effect, s16 *, 0x46) = 0x19;
            velocity[0] = (s16) (fixedSin12(M2C_FIELD(obj, s16 *, 4)) / 4);
            velocity[1] = (s16) ((s32) -fixedCos12(M2C_FIELD(obj, s16 *, 4)) / 4);
            velocity[2] = (u16) M2C_FIELD(obj, s16 *, 4) + 0x400;
            M2C_FIELD(effect, s32 *, 0x4C) = spawnEffect(effectId, velocity, 0xDC, 0xDC, 0, 1, 0xFF, 0xFF, 0xFF, 0x8C, 0x44);
            M2C_FIELD(effect, s16 *, 0x50) = 0x3C;
            M2C_FIELD(effect, s16 *, 0x52) = 0;
            M2C_FIELD(effect, s16 *, 0x54) = 0x32;
        }
    }
}

