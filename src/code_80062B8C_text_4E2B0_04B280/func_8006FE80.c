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

M2C_UNK clearSoundSlotFading(u8);                          /* extern */
M2C_UNK clearObjectFadeSlot(void *);                      /* extern */

/* Resets an object's effect state: clears the byte-indexed effect via clearSoundSlotFading, zeroes the 0x24A timer, and releases its fade slot. */ void func_8006FE80(void *object) {
    clearSoundSlotFading(M2C_FIELD(object, u8 *, 0x217));
    M2C_FIELD(object, s16 *, 0x24A) = 0;
    clearObjectFadeSlot(object);
}

