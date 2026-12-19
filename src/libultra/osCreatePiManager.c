#include "decompdecomp_sync_e612b2487cc6dc254902.h"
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

s32 __osDisableInt();                               /* extern */
M2C_UNK __osRestoreInt(s32);                        /* extern */
M2C_UNK piCaptureBusTiming();                            /* extern */
M2C_UNK piCreateAccessQueue();                            /* extern */
M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osCreateThread(M2C_UNK *, M2C_UNK, M2C_UNK *, s32 *, M2C_UNK *, s32); /* extern */
s32 osGetThreadPri(M2C_UNK);                         /* extern */
M2C_UNK osSetEventMesg(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osSetThreadPri(M2C_UNK, s32);                /* extern */
M2C_UNK osStartThread(M2C_UNK *);                   /* extern */
extern s32 piDevMgrActive;
extern M2C_UNK *piDevMgrThread;
extern M2C_UNK *piDevMgrCmdQueue;
extern M2C_UNK *piDevMgrEvtQueue;
extern M2C_UNK *piDevMgrAccessQueue;
extern M2C_UNK *piDevMgrDma;
extern M2C_UNK *piDevMgrEpiStartDma;
extern s32 piAccessQueueEnabled;
extern M2C_UNK piThread;
extern M2C_UNK piEventQueue;
extern M2C_UNK piEventMsgBuf;
extern M2C_UNK __osPiAccessQueue;
extern M2C_UNK __osDevMgrMain;
extern M2C_UNK osPiRawStartDma;
extern M2C_UNK osEPiRawStartDma;

/* Initializes the PI device manager once: creates its command and event queues, starts the
 * device manager thread at the given priority, and temporarily raises the caller's priority. */
void osCreatePiManager(s32 priority, M2C_UNK *cmdQueue, M2C_UNK *cmdBuf, M2C_UNK cmdMsgCount) {
    M2C_UNK *eventQueue;
    s32 *devMgrActive;
    s32 prevPriority;
    s32 savedInt;
    s32 restorePriority;

    devMgrActive = &piDevMgrActive;
    if ((*devMgrActive) == 0) {
        piCaptureBusTiming();
        osCreateMesgQueue(cmdQueue, cmdBuf, cmdMsgCount);
        eventQueue = &piEventQueue;
        do { osCreateMesgQueue(eventQueue, &piEventMsgBuf, 1); } while (0);
        if (piAccessQueueEnabled == 0) {
            piCreateAccessQueue();
        }
        osSetEventMesg(8, eventQueue, 0x22222222);
        restorePriority = -1;
        prevPriority = osGetThreadPri(0);
        if (prevPriority < priority) {
            restorePriority = prevPriority;
            osSetThreadPri(0, priority);
        }
        savedInt = __osDisableInt();
        (*devMgrActive) = 1;
        piDevMgrAccessQueue = &__osPiAccessQueue;
        piDevMgrDma = &osPiRawStartDma;
        piDevMgrEvtQueue = eventQueue;
        piDevMgrThread = &piThread;
        piDevMgrCmdQueue = cmdQueue;
        piDevMgrEpiStartDma = &osEPiRawStartDma;
        osCreateThread(&piThread, 0, &__osDevMgrMain, devMgrActive, (M2C_UNK *)((char *)&piAccessQueueEnabled + 0x2C400), priority);
        do { osStartThread(&piThread);
        __osRestoreInt(savedInt); } while (0);
        if (restorePriority != -1) {
            osSetThreadPri(0, restorePriority);
        }
    }
}

