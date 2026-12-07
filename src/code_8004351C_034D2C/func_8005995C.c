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

M2C_UNK clearMenuPickSlots(void *);                      /* extern */
extern void *gameState;

/* Clears the menu pick slots and resets the menu state fields in gameState (state 0x0C, flags at 0x6E and 0x71). */ void func_8005995C(void) {
    clearMenuPickSlots(gameState + 0x79);
    M2C_FIELD(gameState, s8 *, 0x6E) = 1;
    M2C_FIELD(gameState, s8 *, 0x71) = 0;
    M2C_FIELD(gameState, s8 *, 0x70) = 0xC;
}

