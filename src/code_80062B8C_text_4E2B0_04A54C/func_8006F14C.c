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

M2C_UNK releaseSlotFade(s16);                         /* extern */

/* If the object at offset 0x236 holds a fade slot, releases that slot and resets the field to -1. */ void func_8006F14C(void *object) {
    s16 fadeSlot;

    fadeSlot = M2C_FIELD(object, s16 *, 0x236);
    if (fadeSlot != -1) {
        releaseSlotFade(fadeSlot);
        M2C_FIELD(object, s16 *, 0x236) = -1;
    }
}

