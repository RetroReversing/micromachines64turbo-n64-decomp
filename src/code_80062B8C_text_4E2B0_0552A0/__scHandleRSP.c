#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* identical to func_8002813C in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AB76C in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRSP in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRSP in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in __scHandleRSP in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef u64 OSTime;
typedef struct OSScTask {
    /* 0x00 */ struct OSScTask* next;
    /* 0x04 */ u32 state;
    /* 0x08 */ u32 flags;
    /* 0x0C */ u32 pad0;
    /* 0x10 */ u8 list[0x48];
    /* 0x58 */ OSTime startTime;
    /* 0x60 */ OSTime totalTime;
} OSScTask;
typedef struct OSSched {
    /* 0x000 */ u8 pad[0x268];
    /* 0x268 */ OSScTask* gfxListHead;
    /* 0x26C */ OSScTask* pad2;
    /* 0x270 */ OSScTask* gfxListTail;
    /* 0x274 */ OSScTask* curRSPTask;
    /* 0x278 */ OSScTask* curRDPTask;
} OSSched;
extern s32 osSpTaskYielded(void*);
extern OSTime osGetTime(void);
extern void __scTaskComplete(OSSched*, OSScTask*);
extern s32 __scSchedule(OSSched*, OSScTask**, OSScTask**, s32);
extern void __scExec(OSSched*, OSScTask*, OSScTask*);

/* Called when the RSP finishes a task. A yielded graphics task is requeued so it
 * resumes later; otherwise the task is completed. Then the next RSP/RDP tasks
 * are scheduled and started. */
/* Called when the RSP finishes a task: requeues a yielded graphics task or completes it, then schedules and starts the next RSP/RDP tasks (idleFlags: bit 1 = RSP idle, bit 0 = RDP idle). */ void __scHandleRSP(OSSched* sched) {
    OSScTask* finishedTask;
    OSScTask* nextRspTask = 0;
    OSScTask* nextRdpTask = 0;
    s32 idleFlags;

    finishedTask = sched->curRSPTask;
    sched->curRSPTask = 0;

    if ((finishedTask->state & 0x10) && osSpTaskYielded(&finishedTask->list)) {
        finishedTask->state |= 0x20;
        finishedTask->totalTime += osGetTime() - finishedTask->startTime;
        if ((finishedTask->flags & 7) == 3) {
            finishedTask->next = sched->gfxListHead;
            sched->gfxListHead = finishedTask;
            if (sched->gfxListTail == 0) {
                sched->gfxListTail = finishedTask;
            }
        }
    } else {
        finishedTask->state &= ~2;
        __scTaskComplete(sched, finishedTask);
    }

    idleFlags = (sched->curRSPTask == 0) << 1;
    if (sched->curRDPTask == 0) {
        idleFlags |= 1;
    }
    if (__scSchedule(sched, &nextRspTask, &nextRdpTask, idleFlags) != idleFlags) {
        __scExec(sched, nextRspTask, nextRdpTask);
    }
}
