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

/* Adds damage to a racer's counter when its speed is high enough, flags it, and plays the crash sound at its position. */ void func_800480EC(void *racer, s32 impact) {
    s32 speed;

    speed = M2C_FIELD(racer, s32 *, 0x88);
    if (speed >= 0x3E9) {
        M2C_FIELD(racer, u16 *, 0x40) = (u16) (M2C_FIELD(racer, u16 *, 0x40) + ((s32) -(impact * speed) / (s32) (speed + 0xA00)));
        M2C_FIELD(racer, s8 *, 0xA0) = 1;
        playSfxAtPosition(7, 0, 0x3C, racer + 0xD4);
    }
}

