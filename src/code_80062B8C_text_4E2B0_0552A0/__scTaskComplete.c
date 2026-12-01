#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* identical to func_80028348 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AB978 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800790D8 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scTaskComplete in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in __scTaskComplete in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef u64 OSTime;
typedef struct OSScTask {
    /* 0x00 */ struct OSScTask* next;
    /* 0x04 */ u32 state;
    /* 0x08 */ u32 flags;
    /* 0x0C */ void* framebuffer;
    /* 0x10 */ u32 listType;
    /* 0x14 */ u8 list[0x3C];
    /* 0x50 */ void* msgQ;
    /* 0x54 */ void* msg;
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
extern OSTime osGetTime(void);
extern s32 osSendMesg(void*, void*, s32);
extern void osViBlack(u8);
extern void osViSwapBuffer(void*);
extern s32 D_8009A3AC;

/* Marks a graphics task complete once its RSP and RDP parts are done: adds its run time, sends its completion message, and swaps the framebuffer for a finished full-frame task. */ s32 __scTaskComplete(OSSched* sched, OSScTask* task) {
    if ((task->state & 3) != 0) {
        return 0;
    }
    task->totalTime += osGetTime() - task->startTime;
    osSendMesg(task->msgQ, task->msg, 1);
    if (task->listType == 1 && (task->flags & 0x60) == 0x60) {
        if (D_8009A3AC != 0) {
            osViBlack(0);
            D_8009A3AC = 0;
        }
        osViSwapBuffer(task->framebuffer);
    }
    return 1;
}

