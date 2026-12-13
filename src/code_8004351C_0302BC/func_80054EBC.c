#include "decompdecomp_sync_1cdedb3760d19988827d.h"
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

M2C_UNK clearRacerSoundState();                            /* extern */
M2C_UNK spawnDustBurst(s16, s16, s16);               /* extern */
M2C_UNK spawnDustPuff(s16, s16, s16, M2C_UNK);      /* extern */
void *allocPoolNode();                              /* extern */

/* Starts a racer's dust effect: sets its timers, takes a node from the pool and copies the racer's position into it. */ void func_80054EBC(void *racer) {
    void *effectNode;

    M2C_FIELD(racer, s16 *, 0x160) = 1;
    M2C_FIELD(racer, s16 *, 0x16E) = 1;
    M2C_FIELD(racer, s16 *, 0x170) = 0x28;
    clearRacerSoundState();
    effectNode = allocPoolNode();
    M2C_FIELD(racer, M2C_UNK **, 0x168) = effectNode;
    M2C_FIELD(effectNode, s32 *, 0x10) = 0x32;
    M2C_FIELD(racer, s16 *, 0x16C) = 5;
    M2C_FIELD(M2C_FIELD(racer, M2C_UNK **, 0x168), u16 *, 4) = (u16) M2C_FIELD(racer, u16 *, 0xD6);
    M2C_FIELD(M2C_FIELD(racer, M2C_UNK **, 0x168), u16 *, 6) = (u16) M2C_FIELD(racer, u16 *, 0xDA);
    M2C_FIELD(M2C_FIELD(racer, M2C_UNK **, 0x168), u16 *, 8) = (u16) M2C_FIELD(racer, u16 *, 0xDE);
    M2C_FIELD(racer, s16 *, 0x16E) = 0x3C;
    spawnDustPuff((s16) M2C_FIELD(racer, u16 *, 0xD6), (s16) M2C_FIELD(racer, u16 *, 0xDA), (s16) M2C_FIELD(racer, u16 *, 0xDE), 3);
    spawnDustBurst((s16) M2C_FIELD(racer, u16 *, 0xD6), (s16) M2C_FIELD(racer, u16 *, 0xDA), (s16) M2C_FIELD(racer, u16 *, 0xDE));
}

