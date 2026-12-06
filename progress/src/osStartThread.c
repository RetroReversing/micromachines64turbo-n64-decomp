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

s32 __osDisableInt();                               /* extern */
M2C_UNK __osEnqueueThread(void **, void *);         /* extern */
void *__osPopThread(void **);                       /* extern */
M2C_UNK __osRestoreInt(s32);                        /* extern */
M2C_UNK __osEnqueueAndYield(void **);                     /* extern */
M2C_UNK __osDispatchThread(void);                      /* extern */
extern void *__osRunQueue;
extern void *__osRunningThread;

/* Starts a stopped thread by queueing it on the run queue, then yields to it if it has a higher priority than the running thread. */ void osStartThread(void *thread) {
    s32 savedInt;
    void *queueThread;
    void **queueHead;

    savedInt = __osDisableInt();
    if ((M2C_FIELD(thread, u16 *, 0x10)) != 1) {
        if ((M2C_FIELD(thread, u16 *, 0x10)) == 8) {
            M2C_FIELD(thread, u16 *, 0x10) = 2U;
            queueThread = thread;
            __osEnqueueThread(&__osRunQueue, queueThread);
        }
    } else {
        queueHead = M2C_FIELD(thread, void ***, 8);
        if ((queueHead == NULL) || (queueHead == &__osRunQueue)) {
            M2C_FIELD(thread, u16 *, 0x10) = 2U;
            queueThread = thread;
          __osEnqueueThread(&__osRunQueue, queueThread);
        } else {
            M2C_FIELD(thread, u16 *, 0x10) = 8U;
            __osEnqueueThread(M2C_FIELD(thread, void ***, 8), thread);
            queueThread = __osPopThread(M2C_FIELD(thread, void ***, 8));
          __osEnqueueThread(&__osRunQueue, queueThread);
        }
    }
    if (__osRunningThread == NULL) {
        __osDispatchThread();
    } else if (M2C_FIELD(__osRunningThread, s32 *, 4) < M2C_FIELD(__osRunQueue, s32 *, 4)) {
        M2C_FIELD(__osRunningThread, s16 *, 0x10) = 2;
        __osEnqueueAndYield(&__osRunQueue);
    }
    __osRestoreInt(savedInt);
}
