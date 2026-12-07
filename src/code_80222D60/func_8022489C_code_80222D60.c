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

M2C_UNK setHudElementPos(void *, s16, s16);            /* extern */

/* Stores a menu's screen X/Y, then places its embedded HUD element at the same position. */ void func_8022489C_code_80222D60(void *menu, s16 x, s16 y) {
    M2C_FIELD(menu, s16 *, 4) = x;
    M2C_FIELD(menu, s16 *, 6) = y;
    setHudElementPos(menu + 0x14, x, y);
}

