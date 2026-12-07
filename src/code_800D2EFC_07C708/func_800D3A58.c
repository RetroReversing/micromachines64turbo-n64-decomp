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

void *popFreeObjectNode();                              /* extern */
extern M2C_UNK updateEffectSpawner;

/* Takes a node from the free object list and turns it into an effect spawner at (x, y, z) that runs updateEffectSpawner. */ void func_800D3A58(s32 x, s32 y, s32 z) {
    void *spawner;

    spawner = popFreeObjectNode();
    M2C_FIELD(spawner, s16 *, 0) = 0xE;
    M2C_FIELD(spawner, M2C_UNK **, 4) = &updateEffectSpawner;
    M2C_FIELD(spawner, s16 *, 0x1C) = 0;
    M2C_FIELD(spawner, s32 *, 0xC) = x;
    M2C_FIELD(spawner, s32 *, 0x10) = y;
    M2C_FIELD(spawner, s32 *, 0x14) = z;
    M2C_FIELD(spawner, s16 *, 0x1E) = 0;
}

