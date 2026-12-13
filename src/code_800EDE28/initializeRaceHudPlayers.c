#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 resetSlotsAndForward();
s32 setHudPanelTint(void *, s32, s32, s32, s32, s32);
s32 initHudPanel(void *, s32, s32, s32, s32, s32, s32, s32);
s32 getRacerName(s32);
s32 getRacerPlace(s32);
s32 assignRacerSlots();
s32 randomRoll32000();
s32 sortRaceEntriesByByte9();
s32 initEffectSlotPool();
s32 initRacerHudEntry(void *, u8, u8);
s32 initRaceLocalPlayer(void);
s32 layoutRaceHudPlayer(s32);
extern s32 gRaceObjectCount;
extern void *gameState;
extern void *raceHudBase;
struct __rows_D_80096A0C_10
{
  char pad[0x2980];
  struct
  {
    char p0[0xb];
    u8 mb;
    u8 mc;
    char pd[0x3];
  } e[1];
};
inline static void *inline_fn_r(s32 off, s32 base)
{
  return (void *)(off + base);
}

/* Initializes each player's race HUD and adds panels for special screen layouts. */ /* Initializes each player's race HUD and adds panels for special screen layouts. */ void initializeRaceHudPlayers(void)
{
  s32 __repair_temp_v1_3_wide;
  int __repair_literal;
  s16 hudRank;
  s32 roundedLapCount;
  s32 playerIndex;
  s32 playerHudOffset;
  s32 lapCount;
  u8 temp_v0_2;
  void *playerHud;
  void *hudPanel;
  void *playerPosition;
  sortRaceEntriesByByte9();
  playerIndex = 0;
  assignRacerSlots();
  resetSlotsAndForward();
  initEffectSlotPool();
  __repair_literal = 0;
  if (gRaceObjectCount > __repair_literal)
  {
    do
    {
      playerHudOffset = playerIndex << 7;
      playerHud = inline_fn_r(playerHudOffset + 0x320, (s32) raceHudBase);
      layoutRaceHudPlayer(playerIndex);
      *((s32 *) (((s8 *) playerHud) + 0)) = 0;
      *((s32 *) (((s8 *) playerHud) + 4)) = 0;
      *((s16 *) (((s8 *) playerHud) + 0x18)) = 0;
      *((s16 *) (((s8 *) playerHud) + 0x1A)) = 0;
      *((s16 *) (((s8 *) playerHud) + 0x5C)) = -1;
      *((s16 *) (((s8 *) playerHud) + 0x24)) = 0;
      playerPosition = ((playerIndex * 0x2C) + 0x72C) + raceHudBase;
      *((s32 **) (((s8 *) playerHud) + 0x74)) = playerPosition;
      *((s32 *) (((s8 *) playerPosition) + 0x1C)) = 0;
      *((s32 *) (((s8 *) (*((s32 **) (((s8 *) playerHud) + 0x74)))) + 0x20)) = 0;
      *((s32 *) (((s8 *) (*((s32 **) (((s8 *) playerHud) + 0x74)))) + 0x24)) = -0x1F4;
      *((s16 *) (((s8 *) (*((s32 **) (((s8 *) playerHud) + 0x74)))) + 0x14)) = -0x2AA;
      *((s16 *) (((s8 *) (*((s32 **) (((s8 *) playerHud) + 0x74)))) + 0x16)) = 0;
      *((s16 *) (((s8 *) (*((s32 **) (((s8 *) playerHud) + 0x74)))) + 0x18)) = 0;
      *((s32 *) (((s8 *) (*((s32 **) (((s8 *) playerHud) + 0x74)))) + 4)) = 0;
      *((s32 *) (((s8 *) (*((s32 **) (((s8 *) playerHud) + 0x74)))) + 8)) = 0;
      *((s32 *) (((s8 *) (*((s32 **) (((s8 *) playerHud) + 0x74)))) + 0xC)) = 0;
      if (((((*((u8 *) (((s8 *) gameState) + 0x70))) == 0xB) | ((*((u8 *) (((s8 *) gameState) + 0x70))) == 3)) != 0) || ((*((u8 *) (((s8 *) gameState) + 0x70))) == 4))
      {
        initRaceLocalPlayer();
        *((s16 *) (((s8 *) playerHud) + 0x1E)) = (s16) (getRacerPlace(0) & 0xFF);
        *((s32 *) (((s8 *) playerHud) + 0x48)) = getRacerName(0);
        if ((*((u8 *) (((s8 *) gameState) + 0x296D))) != 0)
        {
          *((s8 *) (((s8 *) playerHud) + 0x1C)) = 3;
          *((s32 *) (((s8 *) playerHud) + 0x20)) = 0x1000;
        }
        else
        {
          *((s8 *) (((s8 *) playerHud) + 0x1C)) = 0;
          *((s32 *) (((s8 *) playerHud) + 0x20)) = 0x400;
        }
      }
      else
      {
        *((s32 *) (((s8 *) playerHud) + 0x20)) = 0x400;
        *((s32 *) (((s8 *) playerHud) + 0x48)) = getRacerName(playerIndex);
        *((s8 *) (((s8 *) playerHud) + 0x1C)) = 0;
        if ((*((u8 *) (((s8 *) gameState) + 0x71))) == 2)
        {
          hudRank = (playerIndex / 2) + 0xC;
        }
        else
        {
          hudRank = getRacerPlace(playerIndex) & 0xFF;
        }
        *((s16 *) (((s8 *) playerHud) + 0x1E)) = hudRank;
        initRacerHudEntry(playerHud, ((struct __rows_D_80096A0C_10 *) gameState)->e[playerIndex].mc, ((struct __rows_D_80096A0C_10 *) gameState)->e[playerIndex].mb);
      }
      *((s8 *) (((s8 *) playerHud) + 0x7E)) = 0;
      lapCount = randomRoll32000();
      roundedLapCount = lapCount;
      if (roundedLapCount < 0)
      {
        lapCount = roundedLapCount + 3;
      }
      *((s8 *) (((s8 *) playerHud) + 0x7F)) = (s8) ((roundedLapCount - ((lapCount >> 2) * 4)) + 4);
      hudPanel = playerHud + 0x28;
      initHudPanel(hudPanel, 3, 1, 0, 0, -1, 0x40, 0x58);
      setHudPanelTint(hudPanel, 0x80, 0x80, 0x80, 0, 0x1000);
      playerIndex += 1;
    }
    while (playerIndex < gRaceObjectCount);
  }
  if ((*((u8 *) (((s8 *) gameState) + 0x70))) != 9)
  {
    __repair_temp_v1_3_wide = (u8) (*((u8 *) (((s8 *) gameState) + 0x70)));
    if (((s32) __repair_temp_v1_3_wide) < 0xA)
    {
      if (((s32) __repair_temp_v1_3_wide) < 5)
      {
        if (((s32) __repair_temp_v1_3_wide) < 2)
        {
          return;
        }
        goto block_22;
      }
    }
    else
      if (__repair_temp_v1_3_wide == 0xB)
    {
      block_22:
      initHudPanel(raceHudBase + 0x2B0, 3, 1, 1, 0x1C, -0x10, 0x40, 0x10);

      initHudPanel(raceHudBase + 0x290, 3, 1, 1, 0x1C, 2, 0x40, 0xC);
      initHudPanel(raceHudBase + 0x2F0, 3, 1, 1, -0x80, 0x44, 0x80, 0xC);
      initHudPanel(raceHudBase + 0x2D0, 1, 1, 1, -0x80, 0x58, 0x80, 0x10);
    }
  }
  else
  {
    initHudPanel(raceHudBase + 0x2A8, 3, 1, 1, -0x20, -0x38, 0x40, 0x40);
    initHudPanel(raceHudBase + 0x2C8, 3, 0, 0, -0x60, 0xC, 0x40, 0x40);
    initHudPanel(raceHudBase + 0x2E8, 3, 2, 0, 0x20, 0xC, 0x40, 0x40);
    *((s8 *) (((s8 *) raceHudBase) + 0x31E)) = 0;
  }
}

