#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 playSfxAtPosition();
void flushRaceObjectQueue();
void advanceRaceObjectFrame();
extern u8 cheatToggle0;
extern u8 cheatToggle2;
extern u8 cheatToggle3;
extern u8 cheatToggle4;
extern u8 cheatToggle5;
extern u8 cheatToggle6;
extern u8 cheatToggle7;
extern s8 cheatPending0;
extern s8 cheatPending2;
extern s8 cheatPending3;
extern s8 cheatPending4;
extern s8 cheatPending5;
extern s8 cheatPending6;
extern s8 cheatPending7;
extern s32 cheatProgress;
extern u32 cheatIndex;
extern char cheatSequences[];
extern s8 cameraAssistEnabled;
extern s32 prevPadButtons;
extern s32 cameraSwayVelocity;

/* Tracks the eight-button cheat sequences: a sequence that is fully entered toggles its cheat and plays a sound. */
void func_8002F16C(s32 buttons)
{
  s32 pressed;
  s32 nextProgress;
  s32 progress;
  s32 *seq;
  u32 i;

  pressed = (buttons ^ prevPadButtons) & buttons;
  prevPadButtons = buttons;
  if (pressed != 0)
  {
    if (cheatIndex == (-1U))
    {
      for (i = 0; (s32) i < 8; i += 1)
      {
        if (*(s32 *)(cheatSequences + (i << 5)) == pressed)
        {
          cheatProgress = 1;
          cheatIndex = i;
        }
      }
      return;
    }
    seq = (s32 *)(cheatSequences + (cheatIndex << 5));
    progress = cheatProgress;
    if (seq[progress] == pressed)
    {
      nextProgress = progress + 1;
      cheatProgress = nextProgress;
      if (nextProgress == 8)
      {
        playSfxAtPosition(1, 0, 0x80, 0);
        switch (cheatIndex)
        {
          case 0:
            cheatToggle0 = cheatToggle0 == 0;
            cheatPending0 = 1;
            break;
          case 1:
            advanceRaceObjectFrame();
            break;
          case 2:
            cheatToggle2 = cheatToggle2 == 0;
            cheatPending2 = 1;
            cameraAssistEnabled = 1;
            cameraSwayVelocity = -0x1F40;
            break;
          case 3:
            cheatToggle3 = cheatToggle3 == 0;
            cheatPending3 = 1;
            break;
          case 4:
            cheatToggle4 = cheatToggle4 == 0;
            cheatPending4 = 1;
            flushRaceObjectQueue();
            break;
          case 5:
            cheatToggle5 = cheatToggle5 == 0;
            cheatPending5 = 1;
            break;
          case 6:
            cheatToggle6 = cheatToggle6 == 0;
            cheatPending6 = 1;
            break;
          case 7:
            cheatToggle7 = cheatToggle7 == 0;
            cheatPending7 = 1;
            break;
        }
        cheatProgress = 0;
        cheatIndex = -1U;
      }
    }
    else
    {
      cheatProgress = 0;
      cheatIndex = -1U;
      for (i = 0; (s32) i < 8; i += 1)
      {
        if (*(s32 *)(cheatSequences + (i << 5)) == pressed)
        {
          cheatProgress = 1;
          cheatIndex = i;
        }
      }
    }
  }
}
