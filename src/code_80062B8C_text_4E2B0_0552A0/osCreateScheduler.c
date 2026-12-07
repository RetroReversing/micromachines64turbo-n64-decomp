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

s32 osCreateMesgQueue();
s32 osCreateThread();
s32 osSetEventMesg();
s32 osStartThread();
s32 osCreateViManager();
s32 osViBlack();
s32 osViSetEvent();
s32 osViSetMode();
extern char osViModeTable[];
extern s32 __scMain;

/* Initializes the scheduler, sets up the VI manager and event queues for the given TV type, then creates and starts the scheduler thread. */ void osCreateScheduler(void *sched, s32 stack, s32 prio, s32 tvType, u8 retraceCount) {
    void *schedThread;
    void *eventQueue;
    void *queueBase;
    u8 tvMode;

    queueBase = sched + 0x40;
    eventQueue = queueBase;
    M2C_FIELD(sched, s16 *, 0) = 1;
    M2C_FIELD(sched, s32 *, 0x274) = 0;
    M2C_FIELD(sched, s32 *, 0x278) = 0;
    M2C_FIELD(sched, s32 *, 0x260) = 0;
    M2C_FIELD(sched, s32 *, 0x27C) = 0;
    M2C_FIELD(sched, s32 *, 0x264) = 0;
    M2C_FIELD(sched, s32 *, 0x268) = 0;
    M2C_FIELD(sched, s32 *, 0x26C) = 0;
    M2C_FIELD(sched, s32 *, 0x270) = 0;
    M2C_FIELD(sched, s16 *, 0x20) = 4;
    tvMode = tvType & 0xFF;
    osCreateMesgQueue(eventQueue, sched + 0x58, 8);
    osCreateMesgQueue(sched + 0x78, sched + 0x90, 8);
    osCreateViManager(0xFE);
    osViSetMode((tvMode * 0x50) + osViModeTable);
    osViBlack(1);
    osSetEventMesg(4, eventQueue, 0x29B);
    osSetEventMesg(9, eventQueue, 0x29C);
    osSetEventMesg(0xE, eventQueue, 0x29D);
    osViSetEvent(eventQueue, 0x29A, retraceCount);
    schedThread = sched + 0xB0;
    osCreateThread(schedThread, 4, &__scMain, sched, stack, prio);
    osStartThread(schedThread);
}

