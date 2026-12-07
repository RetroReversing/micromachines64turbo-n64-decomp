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

M2C_UNK setHudPanelTint(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK setHudPanelPosition(void *, s16, s16);            /* extern */

/* Initializes a HUD panel: stores its settings, clears its offset state, sets full white tint, and places it at x, y. */ void func_800579AC(void *panel, s8 arg1, s8 arg2, s8 arg3, s32 x, s32 y, u16 arg6, u16 arg7) {
    M2C_FIELD(panel, s8 *, 0x1E) = arg1;
    M2C_FIELD(panel, s8 *, 0x1F) = 1;
    M2C_FIELD(panel, s8 *, 8) = arg2;
    M2C_FIELD(panel, s8 *, 9) = arg3;
    M2C_FIELD(panel, u16 *, 4) = arg6;
    M2C_FIELD(panel, u16 *, 6) = arg7;
    M2C_FIELD(panel, s16 *, 0x12) = 0;
    M2C_FIELD(panel, s16 *, 0x14) = 0;
    setHudPanelTint(panel, 0xFF, 0xFF, 0xFF, 0, 0x1000);
    setHudPanelPosition(panel, (s16) x, (s16) y);
}

