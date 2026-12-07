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

void *popFreeObjectNode();                              /* extern */
extern M2C_UNK updateRaceCountdownDisplay;

/* Pops a free object node and sets it up as the race countdown display, positioned at x=0xA0. */ void func_800D188C(void) {
    void *node;

    node = popFreeObjectNode();
    M2C_FIELD(node, s16 *, 0) = 0x1C;
    M2C_FIELD(node, M2C_UNK **, 4) = &updateRaceCountdownDisplay;
    M2C_FIELD(node, s16 *, 0xC) = 0xA0;
}

