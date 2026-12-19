#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 setPendingSegmentGroup(s32);
s32 startMenuAnim(void *, s32, s32, s32, s32, s32, s32);
s32 startMenuTransition(s32, s32);
s32 getHudString(s32);
s32 handleRaceHudPageChange(void);
s32 setRaceStatusText(s32, s32);
s32 playHudTransitionSfx();
extern u8 D_8009328E;
extern s32 D_800939C4;
extern s32 D_800939E4;
extern void *gameState;
extern void *raceHudBase;
extern s16 D_8010824A;
extern s8 D_80108338;
/* Switches the race HUD to a new screen state, slides the side panels in when requested, and runs the screen's transition or text update. */ void func_800F784C_code_800F784C(s32 hudScreen, s32 slideLeftPanel, s32 slideRightPanel)
{
  u32 screenIndex;
  s32 gameMode;
  D_80108338 = 0;
  *((u8 *) (((s8 *) raceHudBase) + 0xFF4)) = (u8) (*((u8 *) (((s8 *) raceHudBase) + 0xFF5)));
  *((u8 *) (((s8 *) raceHudBase) + 0xFF5)) = 2U;
  *((s8 *) (((s8 *) raceHudBase) + 0xFF6)) = hudScreen;
  *((s8 *) (((s8 *) raceHudBase) + 0x50C)) = 0;
  if (slideLeftPanel & 0xFF)
  {
    startMenuAnim(raceHudBase + 0xFCD, 3, 0xF, 0, 0, -0x140, 1);
  }
  if (slideRightPanel & 0xFF)
  {
    startMenuAnim(raceHudBase + 0xFCE, 3, 0xF, 0, 0, 0x140, 1);
  }
  startMenuAnim(raceHudBase + 0xFCC, 3, 0xF, 0, 0, 0x140, 1);
  playHudTransitionSfx();
  screenIndex = hudScreen - 4;
  if (screenIndex < 0xAU)
  {
    switch (screenIndex)
    {
      case 0:
        break;

      case 8:
        startMenuTransition(6, 3);
        return;

      case 1:
        if ((D_8009328E == 0) && ((((u32) ((u8) ((*((u8 *) (((s8 *) gameState) + 0x70))) - 5))) < 2U) || ((*((u8 *) (((s8 *) gameState) + 0x70))) == 4)))
      {
        handleRaceHudPageChange();
      }
        goto block_23;

      case 9:
        D_8010824A = 0;
        return;

      case 4:
        handleRaceHudPageChange();
        if ((*((u8 *) (((s8 *) gameState) + 0x2952))) == 1)
      {
        setPendingSegmentGroup(0);
        return;
      }
      {
        setPendingSegmentGroup(D_800939C4);
        return;
      }

      case 5:
        handleRaceHudPageChange();
        startMenuTransition(6, 3);
        setPendingSegmentGroup(D_800939E4);
        return;

      case 2:
        *((s8 *) (((s8 *) raceHudBase) + 0x6D7)) = 0;
        gameMode = *((u8 *) (((s8 *) gameState) + 0x70));
        if (gameMode != 4)
      {
        if (gameMode < 5)
        {
          if (gameMode < 3)
          {
            if (gameMode >= 0) goto block_21;
          }
        }
        else
          if (gameMode == 6)
        {
          goto block_21;
        }
      }
      else
      {
        block_21:
        if ((*((u8 *) (((s8 *) raceHudBase) + 0xFF4))) == 9)
        {
          *((s8 *) (((s8 *) raceHudBase) + 0x6D7)) = 1;
          setRaceStatusText(getHudString(0x61), 0);
          return;
        }

      }
        break;

      case 3:

      case 7:
        block_23:
      setPendingSegmentGroup(D_800939C4);

        return;

    }

  }
  else
  {
    handleRaceHudPageChange();
  }
}

