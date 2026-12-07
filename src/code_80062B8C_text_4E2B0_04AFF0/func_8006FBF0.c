#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 updateSoundChannelVolume(s16, void *, s16);
s32 dispatchRacerEffectState(void *);
/* Advances the racer's engine oscillator, updates the peak-hold value and its timer, triggers the effect state when the timer drops below the threshold, and refreshes the sound channel volume. */ void func_8006FBF0(void *racer)
{
  s16 effectTimer;
  s16 peakValue;
  s16 peakReset;
  u16 oscPhase;
  void *peakTracker;
  peakTracker = racer + 0x258;
  oscPhase = (*((u16 *) (((char *) racer) + 0x25C))) + (*((u16 *) (((char *) racer) + 0x260)));
  *((u16 *) (((char *) racer) + 0x25C)) = oscPhase;
  if (((s16) oscPhase) > (*((s16 *) (((char *) racer) + 0x25E))))
  {
    *((u16 *) (((char *) racer) + 0x260)) = (u16) (-((s32) (*((u16 *) (((char *) racer) + 0x260)))));
  }
  peakValue = *((s16 *) peakTracker);
  if (((*((s16 *) (((char *) peakTracker) + 4))) < peakValue) && ((*((u8 *) (((char *) peakTracker) + 0xC))) == 0))
  {
    *((s16 *) (((char *) peakTracker) + 4)) = peakValue;
    *((s16 *) (((char *) peakTracker) + 8)) = 0;
    effectTimer = ((u16) (*((s16 *) (((char *) racer) + 0x258)))) - 0xA;
    *((s16 *) (((char *) racer) + 0x258)) = effectTimer;
    if (effectTimer < 0x47)
    {
      dispatchRacerEffectState(racer);
    }
  }
  peakReset = *((s16 *) peakTracker);
  if (((*((s16 *) (((char *) peakTracker) + 4))) > peakReset) && ((*((u8 *) (((char *) peakTracker) + 0xC))) != 0))
  {
    *((s16 *) (((char *) peakTracker) + 4)) = peakReset;
    *((s16 *) (((char *) peakTracker) + 8)) = 0;
    *((u8 *) (((char *) peakTracker) + 0xC)) = 0U;
  }
  updateSoundChannelVolume(*((s16 *) (((char *) racer) + 0x236)), racer + 0xD4, *((s16 *) (((char *) racer) + 0x252)));
}


