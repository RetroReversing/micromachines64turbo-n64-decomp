#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* identical to func_800256F0 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __rmonGetThreadStatus in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80081A00 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80077A10 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __rmonGetThreadStatus in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in rmonGetThreadStatus in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct KKHeader { s32 length; u8 code; u8 type; s16 error; u8 rev; u8 method; s16 notused2; } KKHeader;
typedef struct KKFaultInfo { u32 addr; s16 major; s16 minor; } KKFaultInfo;
typedef struct KKThreadStatus {
    s32 flags;
    s16 why;
    s16 what;
    s32 tid;
    s32 pid;
    u32 instr;
    KKFaultInfo info;
    s32 priority;
    s32 start;
    s32 rv;
    u32 args[6];
} KKThreadStatus;
typedef struct KKStatusEvent {
    KKHeader header;
    KKThreadStatus status;
} KKStatusEvent;
typedef struct OSThread {
    struct OSThread* next;
    s32 priority;
    struct OSThread** queue;
    struct OSThread* tlnext;
    u16 state;
    u16 flags;
    s32 id;
    u8 pad[0x104];
    u32 pc;
} OSThread;

extern u32 rmonReadRcpWord(u32);
extern OSThread* getActiveThreadQueue(void);
extern s32 __rmonRCPrunning(void);
extern u8 gRmonBreakPending;

/* Fills a KKThreadStatus reply for the RSP (method 1) or a libultra thread, reporting its priority, state, PC and the instruction there. */ /* Fills a KKThreadStatus reply for the RSP (method 1) or a libultra thread, reporting its priority, state, PC and the instruction there. */ s32 __rmonGetThreadStatus(s32 method, s32 id, KKStatusEvent* statusEvent) {
    OSThread* threadPtr;
    u32 instrWord;

    statusEvent->status.tid = id;
    if (method == 1) {
        statusEvent->status.pid = 0x3E9;
    } else {
        statusEvent->status.pid = 0x3EA;
    }
    statusEvent->status.why = 1;
    statusEvent->status.what = 0;
    statusEvent->status.info.major = 0;
    statusEvent->status.info.minor = 0;
    statusEvent->status.rv = 0;
    if (method == 1) {
        statusEvent->status.start = 0x04001000;
        statusEvent->status.priority = 0x2A;
        if (__rmonRCPrunning() != 0) {
            statusEvent->status.flags = 4;
            statusEvent->status.info.addr = 0;
            statusEvent->status.instr = 0;
        } else {
            statusEvent->status.flags = method;
            statusEvent->status.info.addr = rmonReadRcpWord(0x04080000) + 0x04001000;
            instrWord = rmonReadRcpWord(statusEvent->status.info.addr);
            if ((instrWord & 0xFC00003F) == 0xD) {
                instrWord = 0xD;
            }
            if (gRmonBreakPending != 0) {
                statusEvent->status.why = 2;
                statusEvent->status.info.major = 2;
                statusEvent->status.info.minor = 4;
            }
            statusEvent->status.instr = instrWord;
        }
        return 0;
    }
    threadPtr = getActiveThreadQueue();
    while (threadPtr->priority != -1) {
        if (threadPtr->id == id) {
            break;
        }
        threadPtr = threadPtr->tlnext;
    }
    if (threadPtr->priority == -1) {
        return -2;
    }
    statusEvent->status.priority = threadPtr->priority;
    statusEvent->status.flags = threadPtr->state ? threadPtr->state : 1;
    statusEvent->status.info.addr = threadPtr->pc;
    instrWord = *(u32*)threadPtr->pc;
    if ((instrWord & 0xFC00003F) == 0xD) {
        instrWord = 0xD;
    }
    statusEvent->status.instr = instrWord;
    statusEvent->status.start = (s32)threadPtr;
    if (threadPtr->flags & 1) {
        statusEvent->status.why = 2;
        statusEvent->status.info.major = 2;
        statusEvent->status.info.minor = 4;
    } else if (threadPtr->flags & 2) {
        statusEvent->status.why = 2;
        statusEvent->status.info.major = 1;
        statusEvent->status.info.minor = 2;
    }
    return 0;
}

