#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 updateRaceSlotsForState();
s32 resetRaceState(void *);
s32 copyString(void *, s32 *);
s32 stringsEqual(void *, s32 *);
extern s32 gameStateSignature;
extern void *gameState;
extern s32 defaultRacerNamePtrs[];
inline static s8 *inline_fn(s32 arg0)
{
  return (s8 *) (gameState + arg0);
}

inline static s8 *inline_fn2(s8 *arg0, int arg1)
{
  return arg0 + arg1;
}

/* Resets the game-state block for a new session when forced or when the stored signature check fails; returns 1 if it reset the state. */ s32 func_80058480(s32 arg0)
{
  void *D_80096A0C_base;
  s32 slotOffset;
  s32 recordOffset;
  s32 recordStateOffset;
  s32 entryOffset;
  s32 index;
  s32 var_v0_3;
  s32 slotMode;
  s32 stateMode;
  s32 stateModeAfterSetup;
  void *entryPtr;
  void *entryPtrB;
  void *var_v0_2;
  if ((arg0 != 0) || ((stringsEqual(gameState, &gameStateSignature) & 0xFF) == 0))
  {
    index = 0;
    copyString(gameState, &gameStateSignature);
    *((s32 *) inline_fn2((s8 *) gameState, 0x64)) = 0;
    *((s8 *) inline_fn2((s8 *) gameState, 0x68)) = 0;
    for (; index < 5; index++)
    {
      *((s8 *) inline_fn2((s8 *) inline_fn2(gameState, index), 0x69)) = 0;
    }

    *((u8 *) inline_fn2((s8 *) gameState, 0x6E)) = 1U;
    *((u8 *) inline_fn2((s8 *) gameState, 0x70)) = 0;
    *((u8 *) inline_fn2((s8 *) gameState, 0x71)) = 0;
    *((s8 *) inline_fn2((s8 *) gameState, 0x6F)) = 1;
    *((s8 *) inline_fn2((s8 *) gameState, 0x72)) = 0;
    *((s8 *) inline_fn2((s8 *) gameState, 0x74)) = 1;
    *((s8 *) inline_fn2((s8 *) gameState, 0x73)) = 1;
    *((s16 *) inline_fn2((s8 *) gameState, 0x34C0)) = 2;
    for (index = 0; index < 4; index++)
    {
      *((s8 *) inline_fn2((s8 *) inline_fn2(gameState, index), 0x75)) = index;
    }

    stateMode = *((u8 *) inline_fn2((s8 *) gameState, 0x70));
    switch (stateMode)
    {
      case 8:
        *((s8 *) inline_fn2((s8 *) gameState, 0x297B)) = 0;
        *((s8 *) inline_fn2((s8 *) gameState, 0x297C)) = 1;
        for (index = 0; index < 8; index++)
      {
        *((s8 *) inline_fn2((s8 *) inline_fn2(gameState, index), 0x2964)) = index;
      }

        break;

      case 4:

      case 6:
        for (index = 0; index < 5; index++)
      {
        *((s8 *) inline_fn2((s8 *) inline_fn2(gameState, index), 0x2954)) = index;
      }

        break;

      case 9:
        for (index = 0; index < 4; index++)
      {
        *((s8 *) inline_fn2((s8 *) inline_fn2(gameState, index), 0x2964)) = index;
      }

        break;

    }

    stateModeAfterSetup = *((u8 *) inline_fn2((s8 *) gameState, 0x70));
    if (stateModeAfterSetup < 2) goto skipPlayers;
    if (stateModeAfterSetup < 5) goto fillPlayers;
    if (stateModeAfterSetup != 0xB) goto skipPlayers;
fillPlayers:
    for (index = 0; index < ((u8 *)gameState)[0x6E]; ++index)
      ((s8 *)gameState + index)[0x2964] = index;
skipPlayers:
    *((s8 *) inline_fn2((s8 *) gameState, 0x2950)) = 0;
    *((s8 *) inline_fn2((s8 *) gameState, 0x2953)) = 0;
    updateRaceSlotsForState();
    *((s8 *) inline_fn2((s8 *) gameState, 0x9F)) = 0;
    *((s8 *) inline_fn2((s8 *) gameState, 0x84)) = 0;
    *((s8 *) inline_fn2((s8 *) gameState, 0x86)) = 0;
    index = 0;
    do
    {
      recordOffset = ((((index * 4) + index) * 0x10) + index) * 0x10;
      recordStateOffset = recordOffset + 0xA8;
      copyString(inline_fn2(recordStateOffset + gameState, 1), *((s32 *) (&defaultRacerNamePtrs[index])));
      ((s8 *) (((u32) gameState) + recordOffset))[0xA8] = 3;
      *((s8 *) inline_fn2((s8 *) inline_fn2(gameState, recordOffset), 0xB2)) = index;
      resetRaceState(recordStateOffset + gameState);
      index += 1;
    }
    while (index < 8);
    for (index = 0; index < 8; index++)
    {
      s8 *firstBase = gameState;
      slotOffset = index * 0x10;
      (firstBase + slotOffset)[0x2989] = index;
      *((s8 *) inline_fn2((s8 *) inline_fn2(gameState, slotOffset), 0x2988)) = index;
      *((s8 *) inline_fn2((s8 *) inline_fn2(gameState, slotOffset), 0x298A)) = index;
      if ((*((u8 *) inline_fn2((s8 *) gameState, 0x71))) != 2)
      {
        s8 *base = gameState;
        slotMode = *((u8 *) inline_fn2(base, 0x70));
        base += slotOffset;
        if (slotMode != 9)
        {
          u32 eq = (slotMode ^ 7) < 1U;
          ;
          base[0x298C] = (0U - eq) & index;
          *((s8 *) inline_fn2((s8 *) inline_fn2(gameState, slotOffset), 0x298B)) = index;
          *((u8 *) inline_fn2((s8 *) inline_fn2(gameState, index), 0xA0)) = *((u8 *) inline_fn2((s8 *) inline_fn2(gameState, slotOffset), 0x298B));
        }
      }
    }

    for (index = 0; index < 43; index++)
    {
      D_80096A0C_base = gameState;
      entryOffset = (index << 3) << 3;
      entryPtr = inline_fn2(D_80096A0C_base, entryOffset);
      *((s32 *) inline_fn2((s8 *) entryPtr, 0x2A20)) = 0x7FFFFFFF;
      *((s32 *) inline_fn2((s8 *) entryPtr, 0x2A00)) = 0x7FFFFFFF;
      *((s8 *) inline_fn2((s8 *) entryPtr, 0x2A24)) = 0;
      *((s8 *) inline_fn2((s8 *) entryPtr, 0x2A04)) = 0;
      entryPtrB = inline_fn2(gameState, entryOffset);
      *((s32 *) inline_fn2((s8 *) entryPtrB, 0x2A30)) = 0x7FFFFFFF;
      *((s32 *) inline_fn2((s8 *) entryPtrB, 0x2A10)) = 0x7FFFFFFF;
      *((s8 *) inline_fn2((s8 *) entryPtrB, 0x2A34)) = 0;
      *((s8 *) inline_fn2((s8 *) entryPtrB, 0x2A14)) = 0;
    }

    for (index = 0; index < 8; index++)
    {
      *((s8 *) inline_fn2((s8 *) inline_fn2(gameState, index), 0x79)) = index;
    }

    return 1;
  }
  return 0;
}



