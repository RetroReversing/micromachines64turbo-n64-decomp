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

s16 startPositionalSound(s16, M2C_UNK, M2C_UNK, M2C_UNK, void *); /* extern */
M2C_UNK drainRacerEffectState();                            /* extern */
extern s16 D_800936DA;

/* Resets a racer effect's fields and starts its positional sound effect. */ void func_80070A5C(void *effect) {
    drainRacerEffectState();
    M2C_FIELD(effect, s16 *, 0x24A) = 6;
    M2C_FIELD(effect, s8 *, 0x254) = 1;
    M2C_FIELD(effect, s8 *, 0x24C) = 1;
    M2C_FIELD(effect, s16 *, 0x258) = 0x190;
    M2C_FIELD(effect, s16 *, 0x25A) = 0x1E;
    M2C_FIELD(effect, s16 *, 0x236) = startPositionalSound(D_800936DA, 0x2A, 0, 0x1E, effect + 0xD4);
    M2C_FIELD(effect, s32 *, 0x250) = 0x2300;
}

