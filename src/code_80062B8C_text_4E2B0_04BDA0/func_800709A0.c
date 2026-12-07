#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
void dispatchRacerEffectState(void *arg0);
extern u8 cameraAssistSuppressed;
inline static int inline_fn(s16 arg0, int arg1)
{
  return arg0 & arg1;
}

/* Counts down a racer's effect timer and flash timer (unless the camera assist is suppressed), toggles the flash flag, dispatches the effect state when the timer expires, and reloads the flash timer at 30. */ void func_800709A0(void *arg0)
{
  s16 *effectTimer = (s16 *) (((s8 *) arg0) + 0x258);
  s16 flashTimer;
  u16 nextEffectTimer;
  if (cameraAssistSuppressed == 0)
  {
    flashTimer = *((s16 *) (((s8 *) arg0) + 0x25A));
    if (flashTimer != 0)
    {
      int temp;
      temp = flashTimer - 1;
      *((s16 *) (((s8 *) arg0) + 0x25A)) = (s16) (flashTimer - 1);
      if (inline_fn(flashTimer, 2))
      {
        *((s8 *) (((s8 *) arg0) + 0x24C)) = 0;
      }
      else
      {
        *((s8 *) (((s8 *) arg0) + 0x24C)) = 1;
      }
    }
    nextEffectTimer = (*effectTimer) - 1;
    *effectTimer = nextEffectTimer;
    if ((nextEffectTimer << 16) == 0)
    {
      dispatchRacerEffectState(arg0);
    }
    if ((*effectTimer) == 0x1E)
    {
      effectTimer[1] = 0x1E;
    }
  }
}


