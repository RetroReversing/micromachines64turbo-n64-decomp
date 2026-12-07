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

M2C_UNK playSfxAtPosition(M2C_UNK, M2C_UNK, M2C_UNK, void *); /* extern */
M2C_UNK respawnCarOnTrack(void *, M2C_UNK);             /* extern */

/* Advances the car's recovery counter while its active flag is set; at 16 it plays a sound and respawns the car on track. */ void func_800493F4(void *car) {
    u16 recoveryCount;

    if (M2C_FIELD(car, s16 *, 0x126) != 0) {
        recoveryCount = M2C_FIELD(car, u16 *, 0x128) + 1;
        M2C_FIELD(car, u16 *, 0x128) = recoveryCount;
        if ((s16) recoveryCount == 0x10) {
            playSfxAtPosition(0x28, 0, 0x80, car + 0xD4);
            respawnCarOnTrack(car, 1);
        }
    } else {
        M2C_FIELD(car, u16 *, 0x128) = 0U;
    }
    M2C_FIELD(car, s16 *, 0x126) = 0x14;
}

