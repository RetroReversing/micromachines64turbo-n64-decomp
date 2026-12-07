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

extern void *gameState;

/* Clears the slot flag at gameState+0x2951 and sets the slot mode at +0x2952 to 9 when gameState+0x6D is set, else 3. */ void func_800581CC(void) {
    s8 var_v1;

    M2C_FIELD(gameState, s8 *, 0x2951) = 0;
    var_v1 = 3;
    if (M2C_FIELD(gameState, u8 *, 0x6D) != 0) {
        var_v1 = 9;
    }
    M2C_FIELD(gameState, s8 *, 0x2952) = var_v1;
}

