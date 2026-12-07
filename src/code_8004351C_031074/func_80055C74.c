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

M2C_UNK recycleListNode(s32);                         /* extern */
extern s16 racerModeTimer;

/* Sets the global timer to 1000, returns the racer's list node at 0x168 to the free pool, and clears the racer's mode state. */ void func_80055C74(void *racer) {
    racerModeTimer = 0x3E8;
    recycleListNode(M2C_FIELD(racer, s32 *, 0x168));
    M2C_FIELD(racer, s16 *, 0x160) = 0;
}

