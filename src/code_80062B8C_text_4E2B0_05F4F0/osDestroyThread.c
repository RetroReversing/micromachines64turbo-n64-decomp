#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 __osDispatchThread();
s32 __osDisableInt();
s32 __osRestoreInt();
s32 __osDequeueThread();
extern void *__osActiveQueue;
extern void *__osRunningThread;

typedef struct OSThread
{
  u8 pad00[4];
  s32 priority;
  void *queue;
  struct OSThread *next;
  u16 state;
} OSThread;

/* Removes a thread (the running thread when arg is NULL) from the thread list and the
 * run queue, then restores the interrupt level saved on entry. The running thread is
 * cleared when it is destroyed. */
void osDestroyThread(void *thread)
{
  s32 savedIntLevel;
  OSThread *target;
  OSThread *prevThread;
  OSThread *walkThread;

  target = thread;
  savedIntLevel = __osDisableInt();
  if (thread == NULL)
  {
    target = __osRunningThread;
  }
  else if (((OSThread *)target)->state != 1)
  {
    __osDequeueThread(((OSThread *)target)->queue, target);
  }

  if (__osActiveQueue == target)
  {
    __osActiveQueue = ((OSThread *)target)->next;
    goto done;
  }
  goto searchQueue;
unlinkTarget:
  prevThread->next = ((OSThread *)target)->next;
  goto done;
searchQueue:
  prevThread = __osActiveQueue;
  walkThread = prevThread->next;
  if (walkThread != NULL)
  {
    do
    {
      if (walkThread == target)
      {
        goto unlinkTarget;
      }
      prevThread = walkThread;
      walkThread = walkThread->next;
    }
    while (walkThread != NULL);
  }
done:
  if (target == __osRunningThread)
  {
    __osDispatchThread();
  }
  __osRestoreInt(savedIntLevel);
}
