#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s8 lookupHudGroupEntry();
s32 classifyRaceStatus();
u8 findNextHudGroupWithCount();
s32 fillHudGroupIds();
extern void *gameState;
extern u8 hudFoundGroupIndex;
extern char hudFoundEntry[];
extern char D_801080D8[];
extern char D_801080E0[];
extern char D_801080E8[];
extern char D_801080F0[];
extern char D_801080F8[];
extern char D_80108100[];
extern char D_80108108[];
extern char D_80108110[];
extern u8 D_80108225;
extern char hudGroupCounts[];
/* Rebuilds the per-slot status flags from gameState and the mask tables, then updates the cached index and status byte. */ void func_800EB344(s32 arg0, u8 *arg1, int arg2, u8 *arg3)
{
int __repair_literal;

  u8 slotFlags[8];
  u8 *slotFlagsPtr;
  u8 *maskTableA;
  u8 *maskTableB;
  char *pendingBase;
  s32 switchResult;
  s32 bit;
  s32 bitIndex;
  s32 slotBase;
  s32 slot;
  s32 pendingCount;
  s32 bitPlusOne;
  u8 *slotFlagPtr2;
  u8 *pendingValue;
  u8 *slotFlagPtr;
  char *pendingPtr;
  u8 *flagsPtr;
  u8 *flagsOut;
  u8 *slotPtr;
  u8 *slotPtr2;
  u8 temp_v0;
  u8 stateByte;
  u8 stateByte2;
  s32 stateTmp;
  char *pendingSum;
char *pendingSlot;
  pendingBase = hudGroupCounts;
  pendingPtr = arg1;
  do
  {
    slotBase = arg2;
  }
  while (0);
  flagsPtr = arg3;
  stateByte = *((u8 *) (((s8 *) gameState) + 0x70));
  pendingCount = 0;
  switch (stateByte)
  {
    case 3:
    case 4:
    case 11:
      maskTableA = D_801080E8;
      maskTableB = D_801080F0;
      goto block_5;
    case 5:
    case 6:
    case 8:
    case 9:
      maskTableA = D_801080F8;
      maskTableB = D_80108100;
      goto block_5;
    case 7:
      maskTableA = D_80108108;
      maskTableB = D_80108110;
      block_5:
    slot = 0;
      if ((*((u8 *) (((s8 *) gameState) + 0x6B))) != 0)
    {
      maskTableA = D_801080E0;
    }
      slotFlagsPtr = &slotFlags[0];
      do
    {
      slotPtr = slotFlagsPtr + slot;
      *slotPtr = *(maskTableA + slot);
      pendingSum = pendingBase + slot;
      *pendingSum = 0;
      bit = 0;
      stateTmp = (s32) (*((u8 *) (((s8 *) gameState) + 0x84)));
      for (bit = 0; bit < ((s32) (*((u8 *) (((s8 *) gameState) + 0x84)))); bit += 1)
      {
        pendingPtr = slotFlagsPtr + slot;
__repair_literal = 0x10;

        *((u8 *) pendingPtr) |= *((u8 *) (((s8 *) ((gameState + (((((bit * 4) + bit) * 0x10) + bit) * __repair_literal)) + slot)) + 0x43A));
      }
      switchResult = classifyRaceStatus(bit, pendingPtr, slotBase, flagsPtr);
      switch (switchResult)
      {
        case 0:
          slotFlagPtr = slotFlagsPtr + slot;
          *slotFlagPtr &= *(D_801080D8 + slot);
          break;
        case 1:
          slotFlagPtr2 = slotFlagsPtr + slot;
          *slotFlagPtr2 &= ~(*(D_801080D8 + slot));
          break;
        default:
          slotFlagPtr2 = slotFlagsPtr + slot;
          break;
      }
      if (slot == 1)
      {
        if ((((stateByte = *((u8 *) (((s8 *) gameState) + 0x70))) == 9) | (stateByte == 0xB)) == 0)
        {
          if (((*((u8 *) (((s8 *) gameState) + 0x70)) == 7) || ((*((u8 *) (((s8 *) gameState) + 0x71))) == 2)))
          {
            goto block_23;
          }
        }
        else
        {
          block_23:
          *(slotFlagsPtr + slot) &= 0xEF;
        }
      }
      slotFlagPtr2 = slotFlagsPtr + slot;
      if (slot == 3)
      {
        { u8 *__f; do { __f = slotFlagsPtr; } while (0); }
        if ((*((u8 *) (((s8 *) gameState) + 0x70))) == 0xB)
        {
          slotFlags[3] &= 0xFB;
          slotFlagPtr2 = slotFlagsPtr + slot;
        }
      }
      *slotFlagPtr2 &= ~(*(maskTableB + slot));
      bitIndex = 0;
      flagsPtr = slotFlagsPtr + slot;
      do
      {
        do
        {
          slotBase = slot * 0xA;
        }
        while (0);
      }
      while (0);
      do
      {
        pendingPtr = pendingBase + slot;
      }
      while (0);
      do
      {
        if ((((s32) (*flagsPtr)) >> bitIndex) & 1)
        {
          pendingSlot = pendingBase + pendingCount;
          bitPlusOne = bitIndex + 1;
          *((s8 *) (((s8 *) pendingSlot) + 8)) = (s8) (slotBase + bitPlusOne);
          pendingCount += 1;
          *pendingPtr += 1;
        }
        bitIndex += 1;
      }
      while (bitIndex < 8);
      do
      {
        pendingValue = pendingBase + slot;
      }
      while (0);
      if (((u8) (*(hudFoundEntry + slot))) >= ((u8) (*pendingValue)))
      {
        *(hudFoundEntry + slot) = *pendingValue - 1;
      }
      do
      {
        slot += 1;
      }
      while (0);
      slotPtr = slotFlagsPtr + slot;
    }
    while (slot < 8);
      hudFoundGroupIndex = findNextHudGroupWithCount(hudFoundGroupIndex, pendingPtr, slotBase, flagsPtr);
      *((s8 *) (((s8 *) gameState) + 0x72)) = lookupHudGroupEntry(hudFoundGroupIndex, *(hudFoundEntry + hudFoundGroupIndex));
      stateByte2 = *((u8 *) (((s8 *) gameState) + 0x70));
      if (((((stateByte2 == 6) | (stateByte2 == 4)) != 0) && ((*((u8 *) (((s8 *) gameState) + 0x2950))) == 6)) && (D_80108225 != 0))
    {
      fillHudGroupIds(pendingCount);
      D_80108225 = 0;
    }
      break;
  }

}


