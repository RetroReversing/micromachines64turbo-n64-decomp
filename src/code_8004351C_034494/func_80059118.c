#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* identical to sortRaceObjectsAlt (matched), with its names changed by decompdecomp */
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
extern u32 gRaceObjectCount;
extern s32 gameState;
extern M2C_UNK compareRaceObjectOrder;

/* Alternate-mode sort of the race object records by compareRaceObjectOrder, using half the object count. */ void func_80059118(void) {
    sortElementsByCompare(gameState + 0x2980, (s32) gRaceObjectCount / 2, 0x20, &compareRaceObjectOrder);
}


