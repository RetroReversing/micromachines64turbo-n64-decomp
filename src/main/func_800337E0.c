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

M2C_UNK initControllerPakQueue();                            /* extern */
M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osCreateThread(M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK osStartThread(M2C_UNK *);                   /* extern */
extern M2C_UNK padRequestQueue;
extern M2C_UNK padRequestMsgBuf;
extern M2C_UNK controllerPakThreadState;
extern M2C_UNK controllerPakThreadStack;
extern M2C_UNK padReplyQueue;
extern M2C_UNK padReplyMsgBuf;
extern M2C_UNK controllerPakWorkerThread;

/* Creates the pad request and reply message queues and starts the controller pak worker thread. */ void func_800337E0(void) {
    initControllerPakQueue();
    osCreateMesgQueue(&padRequestQueue, &padRequestMsgBuf, 1);
    osCreateMesgQueue(&padReplyQueue, &padReplyMsgBuf, 1);
    osCreateThread(&controllerPakThreadState, 8, &controllerPakWorkerThread, 0, &controllerPakThreadStack, 0xB);
    osStartThread(&controllerPakThreadState);
}

