#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* identical to func_8002550C in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __rmonStopUserThreads in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008181C in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007782C in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __rmonStopUserThreads in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in rmonStopUserThreads in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct OSThread_s {
    struct OSThread_s *next;
    s32 priority;
    struct OSThread_s **queue;
    struct OSThread_s *tlnext;
    u16 state;
    u16 flags;
    s32 id;
} OSThread;
OSThread *getActiveThreadQueue(void);
void osStopThread(OSThread *);

/* Debugger helper: stops the user thread with threadId, or every user thread (priority 1-127) when threadId is 0. */ /* Debugger helper: stops the user thread with threadId, or every user thread (priority 1-127) when threadId is 0. Returns the stopped id, -1 for all, or 0 if none matched. */ s32 __rmonStopUserThreads(s32 threadId) {
    register s32 stopped = 0;
    register OSThread *thread = getActiveThreadQueue();

    if (threadId != 0) {
        while (thread->priority != -1) {
            if (thread->id == threadId) {
                break;
            }
            thread = thread->tlnext;
        }
        if (thread->priority == -1) {
            return 0;
        }
        if (thread->priority > 0 && thread->priority <= 127) {
            osStopThread(thread);
            stopped = threadId;
        }
    } else {
        while (thread->priority != -1) {
            if (thread->priority > 0 && thread->priority <= 127) {
                osStopThread(thread);
                stopped = -1;
            }
            thread = thread->tlnext;
        }
    }
    return stopped;
}



