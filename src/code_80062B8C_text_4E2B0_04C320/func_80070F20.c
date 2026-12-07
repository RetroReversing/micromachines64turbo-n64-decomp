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

/* Plays the proximity warning sound when the racer's warning timer is at least 0x29 and warnings remain, then resets the cooldown and decrements the warning count. */ void func_80070F20(void *racer) {
    if ((M2C_FIELD(racer, s16 *, 0x25C) >= 0x29) && (M2C_FIELD(racer, s16 *, 0x258) > 0)) {
        playSfxAtPosition(0x22, 0, 0x80, racer + 0xD4);
        M2C_FIELD(racer, s16 *, 0x25E) = 0x78;
        M2C_FIELD(racer, s16 *, 0x258) = (s16) ((u16) M2C_FIELD(racer, s16 *, 0x258) - 1);
    }
}

