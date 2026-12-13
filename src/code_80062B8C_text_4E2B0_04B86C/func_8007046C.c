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

s16 startPositionalSound(s16, M2C_UNK, M2C_UNK, M2C_UNK, void *); /* extern */
M2C_UNK updateRacerPolyTimer(M2C_UNK, u8);                 /* extern */
void *allocPoolNode();                              /* extern */
M2C_UNK drainRacerEffectState();                            /* extern */
extern s16 D_800936DA;

/* Starts an actor's event sequence: sets its state fields, allocates a timer node, and spawns the associated effect at the actor's position. */ void func_8007046C(void *actor) {
    void *timerNode;

    drainRacerEffectState();
    M2C_FIELD(actor, s16 *, 0x24A) = 5;
    M2C_FIELD(actor, s8 *, 0x254) = 1;
    updateRacerPolyTimer(0x82, M2C_FIELD(actor, u8 *, 0x217));
    M2C_FIELD(actor, s16 *, 0x25A) = 0;
    M2C_FIELD(actor, s8 *, 0x24C) = 1;
    M2C_FIELD(actor, s8 *, 0x9A) = 0;
    timerNode = allocPoolNode();
    M2C_FIELD(actor, M2C_UNK **, 0x25C) = timerNode;
    M2C_FIELD(timerNode, s32 *, 0x10) = 0x64;
    M2C_FIELD(actor, s16 *, 0x258) = 0x82;
    M2C_FIELD(actor, s16 *, 0x236) = startPositionalSound(D_800936DA, 0x20, 0, 0x80, actor + 0xD4);
    M2C_FIELD(actor, s32 *, 0x250) = 0x3F80;
}

