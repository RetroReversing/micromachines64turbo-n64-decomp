#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 queueEventValue(s32);
extern s32 gEventState;
extern s32 gLastEventValue;
/* Stores newState as the event state; when newState is 0, first queues the last event value, and keeps the state only if queuing succeeded. Returns nonzero on success. */ s32 func_80088494(volatile unsigned int newState)
{
  volatile unsigned int queued;
  queued = 1;
  if (newState == 0)
  {
    queued = queueEventValue(gLastEventValue);
  }
  if (queued != 0)
  {
    gEventState = newState;
  }
  return queued;
}


