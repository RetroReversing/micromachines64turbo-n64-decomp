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

M2C_UNK freeEffectSlot(s32);                         /* extern */

/* Resets the racer's effect state to idle and frees the two effect slots it holds (at 0x25C and 0x260). */ void func_8006F380(void *racer) {
    M2C_FIELD(racer, s16 *, 0x24A) = 0;
    freeEffectSlot(M2C_FIELD(racer, s32 *, 0x25C));
    freeEffectSlot(M2C_FIELD(racer, s32 *, 0x260));
}

