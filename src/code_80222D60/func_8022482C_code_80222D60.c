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

M2C_UNK setHudPanelPosition(void *, s16, s16);            /* extern */

/* Stores the panel's x and y, then positions its child element so it is centered on that point using the panel's width and height. */ void func_8022482C_code_80222D60(void *panel, s16 x, s16 y) {
    M2C_FIELD(panel, s16 *, 0) = x;
    M2C_FIELD(panel, s16 *, 2) = y;
    setHudPanelPosition(panel + 0x14, (s16) (x - ((s16) M2C_FIELD(panel, u16 *, 0x18) / 2)), (s16) (y - ((s16) M2C_FIELD(panel, u16 *, 0x1A) / 2)));
}

