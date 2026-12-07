#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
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

/* Stores the HUD panel's origin and computes its drawn position from the origin, the panel size, and the anchor modes (0 = left/top, 1 = centred, 2 = offset by size). */ void func_800577EC(void *panel, s16 x, s16 y) {
    M2C_FIELD(panel, s16 *, 0) = x;
    M2C_FIELD(panel, s16 *, 2) = y;
    switch (M2C_FIELD(panel, u8 *, 8)) {
    case 0:
        M2C_FIELD(panel, s16 *, 0xE) = x;
        break;
    case 1:
        M2C_FIELD(panel, s16 *, 0xE) = x + M2C_FIELD(panel, s16 *, 4) / 2;
        break;
    case 2:
        M2C_FIELD(panel, s16 *, 0xE) = x + M2C_FIELD(panel, u16 *, 4);
        break;
    }
    switch (M2C_FIELD(panel, u8 *, 9)) {
    case 0:
        M2C_FIELD(panel, s16 *, 0x10) = y;
        break;
    case 1:
        M2C_FIELD(panel, s16 *, 0x10) = y + M2C_FIELD(panel, s16 *, 6) / 2;
        break;
    case 2:
        M2C_FIELD(panel, s16 *, 0x10) = y + M2C_FIELD(panel, u16 *, 6);
        break;
    }
}

