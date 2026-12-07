#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK setRaceSlotModeFlags();                            /* extern */
extern s32 gameState;

/* Resets the placement field of each of the eight racer slots in gameState after the slot mode flags are set. */ void func_800581F8(void) {
int __repair_literal;

    s32 var_v0;
    s32 racerIndex;

    setRaceSlotModeFlags();
    racerIndex = 0;
    do {
__repair_literal = 0x10;

        M2C_FIELD((gameState + (((((racerIndex * 4) + racerIndex) * 0x10) + racerIndex) * __repair_literal)), s16 *, 0x416) = 0;
        racerIndex += 1;
        
    } while (racerIndex < 8);
}

