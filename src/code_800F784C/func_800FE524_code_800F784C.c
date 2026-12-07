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

M2C_UNK initHudPanel(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
extern s32 raceHudBase;

/* Initialises four race HUD panels at fixed offsets from raceHudBase, two at negative and two at positive X offsets. */ /* Initialises the four race HUD side panels relative to raceHudBase: two on each side, with the larger-count variant at the outer offsets. */ void func_800FE524_code_800F784C(void) {
    initHudPanel(raceHudBase + 0x30C, 3, 1, 1, 0, -0x30, 0x80, 0xC);
    initHudPanel(raceHudBase + 0x40C, 1, 1, 1, 0, -0x20, 0x80, 0x10);
    initHudPanel(raceHudBase + 0x32C, 3, 1, 1, 0, 0x10, 0x80, 0xC);
    initHudPanel(raceHudBase + 0x42C, 1, 1, 1, 0, 0x20, 0x80, 0x10);
}

