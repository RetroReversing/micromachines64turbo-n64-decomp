#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

s32 __osDisableInt();                               /* extern */
M2C_UNK __osRestoreInt(s32);                        /* extern */
M2C_UNK __osEnqueueAndYield(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK __osRunQueue;
extern void *__osRunningThread;

/* Marks the running thread as runnable (state 2 at +0x10), queues it on the run queue and yields the CPU, with interrupts disabled around the update. */ void osYieldThread(void) {
    s32 __repair_call_halfword;
    s32 savedIntState;

    savedIntState = __osDisableInt();
    __repair_call_halfword = 2;
    M2C_FIELD(__osRunningThread, s16 *, 0x10) = __repair_call_halfword;
    __osEnqueueAndYield(&__osRunQueue, 2);
    __osRestoreInt(savedIntState);
}

