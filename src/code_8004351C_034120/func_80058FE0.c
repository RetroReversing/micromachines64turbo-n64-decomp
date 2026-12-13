#include "decompdecomp_sync_1cdedb3760d19988827d.h"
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

M2C_UNK sortElementsByCompare(s32, s32, M2C_UNK, M2C_UNK *); /* extern */
extern s32 gRaceObjectCount;
extern s32 gameState;
extern M2C_UNK compareRaceEntryWord418;

/* Sorts the race entry table in gameState ascending by the word at offset 0x418 of each entry's racer. */ void func_80058FE0(void) {
    sortElementsByCompare(gameState + 0x2980, gRaceObjectCount, 0x10, &compareRaceEntryWord418);
}

