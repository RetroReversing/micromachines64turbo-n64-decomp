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

/* Writes the RGB tint of a HUD panel and its two trailing parameters; does nothing if panel is NULL. */ void func_800577C0(void *panel, s8 red, s8 green, s8 blue, s32 tintExtra, u16 tintFlags) {
    if (panel != NULL) {
        M2C_FIELD(panel, s8 *, 0xA) = red;
        M2C_FIELD(panel, s8 *, 0xB) = green;
        M2C_FIELD(panel, s8 *, 0xC) = blue;
        M2C_FIELD(panel, s32 *, 0x18) = tintExtra;
        M2C_FIELD(panel, u16 *, 0x1C) = tintFlags;
    }
}

