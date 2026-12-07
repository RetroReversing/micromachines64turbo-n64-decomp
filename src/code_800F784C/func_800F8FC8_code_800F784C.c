#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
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

extern void *raceHudBase;

/* Reads the race HUD value in tenths, uses it to interpolate between two adjacent bytes of a lookup table, and returns the result as a byte. */ s32 func_800F8FC8_code_800F784C(s32 table) {
    int scaledDelta;
    int index;
    u8 baseValue;

    index = ((*(u16 *)((s8 *)raceHudBase + 0x978)) / 10) & 0xFFFF;
    scaledDelta = ((((*(u16 *)((s8 *)raceHudBase + 0x978)) % 10) & 0xFFFF) * ((*(u8 *)((s8 *)(index + table) + 1)) - (*(u8 *)((s8 *)(index + table) + 0)))) / 10;
    baseValue = *(u8 *)((s8 *)(index + table) + 0);
    return (baseValue + scaledDelta) & 0xFF;
}

