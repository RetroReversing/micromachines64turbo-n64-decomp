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
M2C_UNK activateSoundSlot(s8);                          /* extern */
M2C_UNK drainRacerEffectState();                            /* extern */
extern s16 D_800936DA;

/* Puts the object into effect mode 9 with a 180-frame timer, starts the sound effect and stores its slot id in the object. */ void func_800711FC(void *object) {
    drainRacerEffectState();
    M2C_FIELD(object, s16 *, 0x24A) = 9;
    M2C_FIELD(object, s8 *, 0x254) = 1;
    M2C_FIELD(object, s16 *, 0x258) = 0xB4;
    M2C_FIELD(object, s16 *, 0x25A) = 0;
    M2C_FIELD(object, s16 *, 0x236) = startPositionalSound(D_800936DA, 0x21, 0, 0x80, object + 0xD4);
    M2C_FIELD(object, s32 *, 0x250) = 0x3F80;
    activateSoundSlot(M2C_FIELD(object, s8 *, 0x217));
}

