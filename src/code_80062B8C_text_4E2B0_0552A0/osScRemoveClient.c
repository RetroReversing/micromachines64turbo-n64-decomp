#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 setInterruptState(s32);
/* Unlinks the given client from the scheduler's client list (at offset 0x260) while interrupts are masked. */ void osScRemoveClient(void *scheduler, s32 client)
{
  s32 *node;
  s32 *prevNode;
  s32 savedIntMask;
  node = *((s32 **) (((char *) scheduler) + 0x260));
  prevNode = NULL;
  savedIntMask = setInterruptState(1);
  if (node != NULL)
  {
    loop_1:
    if (!(node != client))
    {
      if (prevNode != NULL)
      {
        *prevNode = *node;
      }
      else
      {
        *((s32 **) (((char *) scheduler) + 0x260)) = (s32 *) (*node);
      }
    }
    else
    {
      prevNode = node;
      node = *node;
      if (node != NULL)
      {
        goto loop_1;
      }
    }

  }
  setInterruptState(savedIntMask);
}


