#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
typedef struct 
{
  s32 f0;
  s32 f4;
  s32 f8;
  s32 fC;
} Record_80126070;
extern Record_80126070 gRaceHudSavedStates[];
void sortRaceEntriesByOrderDesc(void);
void sortRaceEntriesByByte9(void);
void dispatchRaceObjectSort(void);
s32 loadRaceTimes(s32 *, s32 *);
void updateRaceHudStandings(s32, s32, s32, s32);
void setRacePlaceHudEntry(s32);
extern u8 gAltSoundMode;
extern u8 D_8009328E;
extern s8 *gameState;
extern s8 *raceHudBase;
inline static int inline_fn(s32 arg0, int arg1)
{
  return arg0 >= arg1;
}

/* Saves the current race-HUD slot's state, runs the action for the active HUD page, then restores the saved state and marks the HUD dirty. */ /* Saves the current race-HUD slot's state, runs the action for the active HUD page, then restores the saved state and marks the HUD dirty. */ void func_800F6594_code_800F4F08(void)
{
  u8 hudPage;
  u8 hudSubState;
  s32 i;
  s32 temp_a0;
  s32 temp_a1;
  s32 temp_a2;
  s32 temp_a3;
  s32 timeB;
  s32 timeA;
  s32 temp;
  s8 *slotPtr;
  i = 0;
  do
  {
    i += 1;
  }
  while (8 != i);
  i = i * 0x10;
  slotPtr = gameState + i;
  temp = (s32) (gameState + i);
  temp_a0 = *((s32 *) (slotPtr + 0x2980));
  temp_a1 = *((s32 *) (slotPtr + 0x2984));
  temp_a2 = *((s32 *) (slotPtr + 0x2988));
  temp_a3 = *((s32 *) (slotPtr + 0x298C));
  *((s32 *) (((s8 *) gRaceHudSavedStates) + i)) = temp_a0;
  *((s32 *) ((((s8 *) gRaceHudSavedStates) + i) + 4)) = temp_a1;
  *((s32 *) ((((s8 *) gRaceHudSavedStates) + i) + 8)) = temp_a2;
  *((s32 *) ((((s8 *) gRaceHudSavedStates) + i) + 0xC)) = temp_a3;
  if (D_8009328E == 0)
  {
    hudPage = *((u8 *) (raceHudBase + 0xFF6));
    switch (hudPage)
    {
      case 3:
        updateRaceHudStandings(0, temp_a1, temp_a2, temp_a3);
        do
      {
        if ((*((u8 *) (gameState + 0x71))) != 0)
        {
          setRacePlaceHudEntry(1);
        }
        else
          if ((gAltSoundMode == 0) || ((loadRaceTimes(&timeA, &timeB) & 0xFF) != 0))
        {
          setRacePlaceHudEntry(1);
        }
        else
        {
          setRacePlaceHudEntry(3);
        }
      }
      while (0);
        break;

      case 5:
        dispatchRaceObjectSort();
        setRacePlaceHudEntry(1);
        break;

      case 8:
        sortRaceEntriesByByte9();
        setRacePlaceHudEntry(3);
        break;

      case 9:
        hudSubState = *((u8 *) (gameState + 0x70));
        temp = (s32) hudSubState;
        if ((temp < 3) && inline_fn((s32) hudSubState, 0))
      {
        sortRaceEntriesByByte9();
      }
        setRacePlaceHudEntry(1);
        break;

      case 7:
        sortRaceEntriesByOrderDesc();
        setRacePlaceHudEntry(3);
        break;

    }

  }
  i = 0;
  do
  {
    i += 1;
  }
  while (8 != i);
  slotPtr = gameState;
  temp_a0 = (i * 0xF); i = i + temp_a0;
  slotPtr = i + gameState;
  temp_a0 = *((s32 *) (((s8 *) gRaceHudSavedStates) + i));
  temp_a1 = *((s32 *) ((((s8 *) gRaceHudSavedStates) + i) + 4));
  temp_a2 = *((s32 *) ((((s8 *) gRaceHudSavedStates) + i) + 8));
  temp_a3 = *((s32 *) ((((s8 *) gRaceHudSavedStates) + i) + 0xC));
  *((s32 *) (slotPtr + 0x2980)) = temp_a0;
  *((s32 *) (slotPtr + 0x2984)) = temp_a1;
  *((s32 *) (slotPtr + 0x2988)) = temp_a2;
  *((s32 *) (slotPtr + 0x298C)) = temp_a3;
  *((u8 *) (raceHudBase + 0x50C)) = 1;
}

