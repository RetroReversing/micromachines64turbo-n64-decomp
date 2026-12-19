#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
void setHudText(s32, s32, s32);
extern u8 D_8009328D;
extern u8 *gameState;
/* Picks the race status HUD string id from the game state (or the replay flag) and shows it in the given HUD slot. */ void func_800FED24_code_800F784C(s32 hudSlot, s32 textArg, s32 hudArg)
{
  s32 textId;
  u8 stateId;
  u8 subStateId;
  hudArg = textArg;
  if (D_8009328D != 0)
  {
    textId = 0x27;
  }
  else
  {
    stateId = gameState[0x70];
    switch (stateId)
    {
      case 10:
        textId = 0x1D;
        break;

      case 11:
        textId = 0x1E;
        break;

      case 0:
 do { textId = 0x11; } while (0);
        break;

      case 1:
        textId = 0x12;
        break;

      case 7:
        textId = 0x13;
        break;

      case 8:
        textId = 0x14;
        break;

      case 5:
        textId = 0x15;
        break;

      case 6:
        textId = 0x16;
        break;

      case 2:
        textId = 0x17;
        break;

      case 3:
        textId = 0x18;
        break;

      case 4:
        textId = 0x19;
        break;

      case 9:
        subStateId = gameState[0x6E];
        switch (subStateId)
      {
        case 4:
          textId = 0x1A;
          break;

        case 6:
          textId = 0x1B;
          break;

        case 8:
          textId = 0x1C;
          break;

      }

        break;

    }

  }
  setHudText(hudSlot, textId, hudArg);
}

