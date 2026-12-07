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
extern u8 cheatToggle5;

/* Decrements the racer's counter at +0x40 (a larger step when cheatToggle5 is set) and plays a sound at its position. */ void func_8003D780(void *racer) {
    u16 newCounter;

    if (cheatToggle5 != 0) {
        newCounter = M2C_FIELD(racer, u16 *, 0x40) - 0x1450;
    } else {
        newCounter = M2C_FIELD(racer, u16 *, 0x40) - 0xA28;
    }
    M2C_FIELD(racer, u16 *, 0x40) = newCounter;
    playSfxAtPosition(6, 0, 0x5A, racer + 0xD4);
}

