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

s32 lcgRandomMod(M2C_UNK);                         /* extern */
s32 spawnEffect(s32, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32, s32); /* extern */
void *popFreeObjectNode();                              /* extern */
extern M2C_UNK D_800FFC7C;
extern M2C_UNK updateRacerJitterEffect;

/* Spawns a jitter effect on a racer: allocates an effect node with the jitter update callback and a random duration, and places the effect at the racer's position. */ void func_800D0AF0(s32 racer) {
    void *effectNode;
    s32 duration;

    effectNode = popFreeObjectNode();
    M2C_FIELD(effectNode, s16 *, 0) = 0x1A;
    M2C_FIELD(effectNode, M2C_UNK **, 4) = &updateRacerJitterEffect;
    M2C_FIELD(effectNode, s16 *, 0xC) = 0;
    M2C_FIELD(effectNode, s32 *, 0x10) = racer;
    duration = lcgRandomMod(8) + 0x26;
    M2C_FIELD(effectNode, s32 *, 0x14) = spawnEffect(racer + 0xD4, &D_800FFC7C, 0x78, 0x78, 0, 1, 0xFF, 0xBD, 0, 0xFA, duration & 0xFF);
}


