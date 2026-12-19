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

M2C_UNK setDebugVertColor(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK requestSwayTask();                            /* extern */
void *popFreeObjectNode();                              /* extern */
extern M2C_UNK updateSwayTask;

/* Allocates a task node from the free pool and sets it up to run updateSwayTask each frame, with its phase starting at 0, then makes the two follow-up calls. */ /* Allocates a task node from the free pool and sets it up to run updateSwayTask each frame, with its phase starting at 0, then restarts the two audio calls it needs. */ void func_800D3688(void) {
    void *task;

    task = popFreeObjectNode();
    M2C_FIELD(task, s16 *, 0) = 0x10;
    M2C_FIELD(task, M2C_UNK **, 4) = &updateSwayTask;
    M2C_FIELD(task, s32 *, 0xC) = 0;
    setDebugVertColor(0xFA, 0xFA, 0);
    requestSwayTask();
}

