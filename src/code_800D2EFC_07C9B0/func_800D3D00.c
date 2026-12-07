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
extern M2C_UNK tickRacerEffectTimer;

/* Takes a free object node for a racer effect (type 0x15), sets its timer from the racer's +0x222 value, and links it back to the racer. */ void func_800D3D00(void *racer) {
    void *effect;

    effect = popFreeObjectNode();
    M2C_FIELD(effect, s16 *, 0) = 0x15;
    M2C_FIELD(effect, M2C_UNK **, 4) = &tickRacerEffectTimer;
    M2C_FIELD(effect, u16 *, 0xC) = (u16) M2C_FIELD(racer, u16 *, 0x222);
    M2C_FIELD(effect, M2C_UNK **, 0x10) = racer;
}

