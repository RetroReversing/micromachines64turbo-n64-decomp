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

M2C_UNK __osDequeueThread(s32, void *);             /* extern */
s32 __osDisableInt();                               /* extern */
M2C_UNK __osEnqueueThread(s32, void *);             /* extern */
M2C_UNK __osRestoreInt(s32);                        /* extern */
M2C_UNK __osEnqueueAndYield(void **);                     /* extern */
extern void *__osRunQueue;
extern void *__osRunningThread;

typedef struct { u8 pad_0[0x4]; s32 f4; s32 f8; u8 pad_C[0x4]; u16 f10; } PtrRec_var_s0;
/* Sets a thread's priority (NULL means the running thread) and yields if the change makes a higher-priority thread ready. */ void osSetThreadPri(void *thread, s32 priority) {
    s32 savedInt;
    void *targetThread;

    savedInt = __osDisableInt();
    targetThread = thread;
    if (targetThread == NULL) {
        targetThread = __osRunningThread;
    }
    if (((PtrRec_var_s0 *) targetThread)->f4 != priority) {
        ((PtrRec_var_s0 *) targetThread)->f4 = priority;
        if ((targetThread != __osRunningThread) && (((PtrRec_var_s0 *) targetThread)->f10 != 1)) {
            __osDequeueThread(((PtrRec_var_s0 *) targetThread)->f8, targetThread);
            __osEnqueueThread(((PtrRec_var_s0 *) targetThread)->f8, targetThread);
        }
        if (M2C_FIELD(__osRunningThread, s32 *, 4) < M2C_FIELD(__osRunQueue, s32 *, 4)) {
            M2C_FIELD(__osRunningThread, s16 *, 0x10) = 2;
            __osEnqueueAndYield(&__osRunQueue);
        }
    }
    __osRestoreInt(savedInt);
}

