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

/* If the racer's fade flag at offset 0x22E is set, clears it and releases the fade slot stored at 0x230. */ void func_80040FD8(void *racer) {
    if (M2C_FIELD(racer, s16 *, 0x22E) != 0) {
        M2C_FIELD(racer, s16 *, 0x22E) = 0;
        releaseSlotFade(M2C_FIELD(racer, s16 *, 0x230));
    }
}

