#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 playSfxAtPosition(s32, s32, s32, s32);
s32 updateRaceStopwatch(s32 *);
s32 sortRacerPositions();
s32 tickSfxCooldowns();
extern s32 gRaceMode;
extern u8 gAltSoundMode;
extern s32 raceStopwatch;
extern s32 raceStopwatchHi;
extern u32 raceStopwatchLo;
extern s32 countdownSfxArmed;
extern s32 countdownTargetTime;
extern u8 countdownSfxDone;
extern u8 fadeActive;
extern u8 fadeRising;
extern u16 fadeLevel;
extern u8 blinkLevel;
extern u8 blinkRising;
extern u8 raceStopwatchRunning;
extern u8 countdownBeepEnabled;
extern u8 countdownBeepReady;
extern u32 raceStopwatchSnapshot;
inline static int inline_fn(int arg0)
{
  return raceStopwatchHi != arg0;
}

/* Advances the blink and fade pulses, runs SFX timers, and plays the race countdown beeps while the stopwatch is running. */ void func_800669B4(void)
{
  s32 sfxBank;
  s16 countdownDigit;
  s16 beepSoundIndex;
  s32 sfxId;
  u16 fadeUpLevel;
  u16 fadeDownLevel;
  u32 remainingTime;
  if (blinkRising == 1)
  {
    blinkLevel += 0x28;
    if (((u8) blinkLevel) >= 0xFAU)
    {
      blinkRising = 0;
    }
  }
  else
  {
    blinkLevel -= 0x28;
    if (((u8) blinkLevel) < 0x33U)
    {
      blinkRising = 1;
    }
  }
  if (fadeActive == 1)
  {
    if (fadeRising == fadeActive)
    {
      fadeUpLevel = fadeLevel + 1;
      fadeLevel = fadeUpLevel;
      if (((s16) fadeUpLevel) >= 0x65)
      {
        fadeRising = 0;
      }
    }
    else
    {
      fadeDownLevel = fadeLevel - 1;
      fadeLevel = fadeDownLevel;
      if (((s16) fadeDownLevel) < 0)
      {
        fadeActive = 0;
      }
    }
  }
  tickSfxCooldowns();
  if (gRaceMode != 1)
  {
    if (inline_fn(0) || ((raceStopwatchHi == 0) && (((u32) raceStopwatchLo) > 0x0225509BU)))
    {
      countdownSfxDone = 1;
    }
    if (countdownSfxDone == 0)
    {
      if (raceStopwatchRunning == 1)
      {
        updateRaceStopwatch(&raceStopwatch);
        raceStopwatchSnapshot = raceStopwatchLo;
      }
      if ((((countdownBeepEnabled != 0) && (countdownBeepReady != 0)) && (gAltSoundMode != 0)) && ((countdownSfxArmed != 0) || (countdownTargetTime != 0x7FFFFFFF)))
      {
        remainingTime = countdownTargetTime;
        remainingTime -= raceStopwatchLo;
        if (remainingTime < 0x3E9U)
        {
          if ((remainingTime & (~3)) == (((remainingTime & (~3)) / 100) * 0x64))
          {
            countdownDigit = 9 - ((remainingTime & (~3)) / 100);
            beepSoundIndex = 0;
            if (countdownDigit >= 6)
            {
              beepSoundIndex = countdownDigit - 5;
            }
            if (!(remainingTime & (~3)))
            {
              sfxBank = 1;
              sfxId = 0xF;
              playSfxAtPosition(sfxBank, sfxId, 0x80, 0);
            }
            else
            {
              sfxId = beepSoundIndex + 0xC;
              sfxBank = 0;
              playSfxAtPosition(sfxBank, sfxId, 0x80, 0);
            }
          }
        }
      }
    }
    sortRacerPositions();
  }
}

