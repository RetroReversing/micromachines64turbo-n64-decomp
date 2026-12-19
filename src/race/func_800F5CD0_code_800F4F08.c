#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 playSfxAtPosition(s32, s32, s32, s32);
extern u8 D_8009328E;
extern void *gameState;
inline static char *getPlayerState(char *arg0, int arg1)
{
  return arg0 + ((s32) ((*((u8 *) (((s8 *) (gameState + arg1)) + 0x298A))) * 0x510));
}

/* Adds amount to a per-player counter in the game state record. Which field is used depends on the player's mode; for modes 4 and 6 a sound effect plays when playSound is set. */
void func_800F5CD0_code_800F4F08(s32 playerIndex, s32 amount, s32 playSound)
{
  int __repair_literal;
  void *p80096A0C;
  void *p80096A0C_1;
  void *p80096A0C_2;
  s32 sfxId;
  u8 mode;
  unsigned int mode2;
  void *playerState;
  void *playerState2;
  void *temp_v1;
  if (D_8009328E != 0)
  {
    p80096A0C_1 = gameState;
    temp_v1 = (void *) ((*((u8 *) (((s8 *) (p80096A0C_1 + (playerIndex << 5))) + 0x298A))) & 0xFE); temp_v1 = (void *) (((char *) temp_v1) + ((s32) p80096A0C_1));
    *((u16 *) (((s8 *) temp_v1) + 0x295A)) = (u16) ((*((u16 *) (((s8 *) temp_v1) + 0x295A))) + amount);
  }
  else
  {
    p80096A0C_2 = gameState;
    mode = *((u8 *) (((s8 *) p80096A0C_2) + 0x70));
    switch (mode)
    {
      case 4:
        playerState = (void *) gameState;
        playerState = (void *) (((char *) playerState) + ((s32) ((*((u8 *) (((s8 *) (gameState + (playerIndex * 0x10))) + 0x298A))) * 0x510)));
        *((u16 *) (((s8 *) playerState) + 0x416)) = (u16) ((*((u16 *) (((s8 *) playerState) + 0x416))) + amount);
        break;

      case 6:
        playerState = (void *) gameState;
        __repair_literal = 0x10;
        playerState = (void *) (((char *) playerState) + ((s32) ((*((u8 *) (((s8 *) (gameState + (playerIndex * __repair_literal))) + 0x298A))) * 0x510)));
        *((u16 *) (((s8 *) playerState) + 0x416)) = (u16) ((*((u16 *) (((s8 *) playerState) + 0x416))) + amount);
        break;

      case 3:
        playerState2 = (void *) gameState;
        playerState2 = (void *) (((char *) playerState2) + ((s32) ((*((u8 *) (((s8 *) (gameState + (playerIndex * 0x10))) + 0x298A))) * 0x510)));
        *((u16 *) (((s8 *) playerState2) + 0x418)) = (u16) ((*((u16 *) (((s8 *) playerState2) + 0x418))) + amount);
        break;

      case 5:
        playerState2 = gameState + ((*((u8 *) (((s8 *) (gameState + (playerIndex * 0x10))) + 0x298A))) * 0x510);
        *((u16 *) (((s8 *) playerState2) + 0x418)) = (u16) ((*((u16 *) (((s8 *) playerState2) + 0x418))) + amount);
        break;

      case 9:
        playerState2 = (void *) gameState;
        playerState2 = (void *) getPlayerState((char *) playerState2, playerIndex * 0x10);
        *((u16 *) (((s8 *) playerState2) + 0x418)) = (u16) ((*((u16 *) (((s8 *) playerState2) + 0x418))) + amount);
        break;

    }

  }
  p80096A0C = gameState;
  mode2 = *((u8 *) (((s8 *) p80096A0C) + 0x70));
  if ((mode2 == 4) || ((*((u8 *) (((s8 *) p80096A0C) + 0x70))) == 6))
  {
    sfxId = 0x3C;
    if (playSound & 0xFF)
    {
      playSfxAtPosition(sfxId, 0, 0x7F, 0);
    }
  }
  else
  {
    sfxId = 0x3D;
    if (playSound & 0xFF)
    {
      playSfxAtPosition(sfxId, 0, 0x7F, 0);
    }
  }
}
