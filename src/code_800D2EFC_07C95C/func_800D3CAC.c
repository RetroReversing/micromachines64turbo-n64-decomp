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

s32 freeObjectNode();                            /* extern */

/* Counts down the effect's timer by 90, stores the non-negative remainder in the parent object, and frees the object node once the timer runs out. */ void func_800D3CAC(void *effect) {
    u16 remaining;
  s32 __repair_narrow_temp_v0;
  s16 clamped;

    do { remaining = (*(u16 *)((s8 *)effect + 0xC)) - 0x5A; } while (0);
    (*(u16 *)((s8 *)effect + 0xC)) = remaining;
    __repair_narrow_temp_v0 = (s16) remaining;
    clamped = (s16) (((s32) ~__repair_narrow_temp_v0 >> 0x1F) & __repair_narrow_temp_v0);
    (*(s16 *)((s8 *)(*(s32 **)((s8 *)effect + 0x10)) + 0x222)) = clamped;
    if ((s16) (*(u16 *)((s8 *)effect + 0xC)) <= 0) {
        freeObjectNode();
    }
}

