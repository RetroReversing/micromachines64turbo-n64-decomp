#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 startMenuAnim();
extern void *raceHudBase;
extern s8 lastRaceHudPage;
/* Resets the race-end HUD state: slides the end-of-race timer panel in, clears the timer fields and the page flags, and sets the result text's starting values. */ void func_800F62B0_code_800F4F08(void)
{
  s16 zeroPad[3];
  char *hud;
  startMenuAnim(raceHudBase + 0x97B, 1, 0xF, 0, -0x3E8, 0, 1);
  *((u8 *) (&lastRaceHudPage)) = 0xFF;
  *((s8 *) (((char *) raceHudBase) + 0xFF3)) = 1;
  hud = (char *) raceHudBase;
  zeroPad[0] = 0;
  *((s32 *) (hud + 0xC4)) = 0;
  zeroPad[1] = 0;
  *((s32 *) (hud + 0xC8)) = 0;
  zeroPad[2] = 0;
  *((s32 *) (hud + 0xCC)) = 0;
  *((s16 *) (hud + 0xBC)) = 0xE3;
  *((s16 *) (hud + 0xBE)) = 0;
  *((s16 *) (hud + 0xC0)) = 0;
  *((s8 *) (hud + 0xFC4)) = 1;
}

