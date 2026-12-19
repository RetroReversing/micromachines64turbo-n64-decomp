#include "decompdecomp_sync_f80712f42119cd8492c9.h"
#line 1 "func.c"
s32 lcgRandomMod();
s32 playHudSfxAtObjectPosition();
s32 setRacerSlotData();
s32 updateRacerSlotTransitions();
s32 setPlayerSlotData();
s32 updateHudAnimation();
extern s32 lastCollidedNode;
extern u8 playerNodeFound;
extern s16 playerNodeType;
extern s32 playerNode;
extern char raceMarkerActive[];
extern s8 markerState[];
extern char markerTimer[];
extern char markerNodes[];
extern char aiRacerSlotUsed[];
extern char aiRacerSlotNodes[];
extern char D_800BE250[];
extern u8 playerRacerFound;
extern u8 playerSlotIndex;
extern u8 D_800BE258;
extern u8 D_800BE259;
extern s32 D_800BE25C;
extern s16 D_800BE260;
extern char playerRacerSlot[];
extern char aiRacerSlotArray[];
extern char racerSlots[];
extern char markerSlots[];
extern char D_E0B4118[];
extern char D_E0B43B0[];
extern char D_E0B4460[];
extern char D_E0B4530[];
extern char D_E0B45F0[];
extern char D_E0B46C0[];
extern char D_E0B47B0[];
/* Advances the HUD message timers for the player, the AI racers and the race markers, retriggering a slot's message when the last collided node belongs to it. */ void updateHudMessages(void)
{
  s32 var_a0_2_b1;
  char *var_a1;
  s16 *aiTimerPtr;
  s16 *markerTimerPtr2;
  s16 *markerTimerPtr;
  s16 aiTimerValue;
  s16 markerTimerValue;
  s32 markerSlotSaved;
  s32 randomValue;
  s32 markerIdx;
  s32 markerOffset;
  s32 var_s0;
  s32 markerSlot;
  s32 markerIndex;
  s32 var_v0_2;
  void *var_a0;
  if (playerRacerFound == 1)
  {
    updateRacerSlotTransitions((playerSlotIndex * 0x4D0) + racerSlots);
  }
  if (D_800BE258 == 1)
  {
    if (D_800BE25C == lastCollidedNode)
    {
      lastCollidedNode = 0;
      if (D_800BE260 == 0)
      {
        setRacerSlotData((D_800BE259 * 0x4D0) + racerSlots, D_E0B47B0, 0);
        D_800BE260 = 0x1E;
      }
    }
    updateRacerSlotTransitions((D_800BE259 * 0x4D0) + racerSlots);
    if (D_800BE260 > 0)
    {
      D_800BE260 -= 1;
    }
  }
  if (playerNodeFound == 1)
  {
    if (playerNodeType == 0)
    {
      setPlayerSlotData(playerRacerSlot, D_E0B4118, 0);
      playerNodeType = lcgRandomMod(0x41) + 0xF;
      playHudSfxAtObjectPosition(playerNode);
    }
    updateHudAnimation(playerRacerSlot);
    playerNodeType = ((u16) playerNodeType) - 1;
  }
  {
    u8 __repair_i;
    for (__repair_i = 0; __repair_i < 3; __repair_i++)
    {
      if ((*(aiRacerSlotUsed + __repair_i)) == 1)
      {
        if ((*((s32 *) ((__repair_i * 4) + aiRacerSlotNodes))) == lastCollidedNode)
        {
          lastCollidedNode = 0;
          if ((*((s16 *) ((__repair_i * 2) + D_800BE250))) == 0)
          {
            randomValue = lcgRandomMod(0x78);
            if (((u32) (randomValue & 0xFF)) < 0x28U)
            {
              setRacerSlotData(aiRacerSlotArray + (__repair_i * 0x4D0), D_E0B4530, 0);
            }
            else
              if (((u32) (randomValue & 0xFF)) < 0x50U)
            {
              setRacerSlotData(aiRacerSlotArray + (__repair_i * 0x4D0), D_E0B45F0, 0);
            }
            else
            {
              setRacerSlotData(aiRacerSlotArray + (__repair_i * 0x4D0), D_E0B46C0, 0);
            }
            *((s16 *) ((__repair_i * 2) + D_800BE250)) = lcgRandomMod(0xA) + 0x19;
          }
        }
        aiTimerPtr = (__repair_i * 2) + D_800BE250;
        aiTimerValue = *aiTimerPtr;
        if (aiTimerValue > 0)
        {
          *aiTimerPtr = aiTimerValue - 1;
        }
        updateRacerSlotTransitions((__repair_i * 0x4D0) + aiRacerSlotArray);
      }
    }

  }
  do
  {
    markerIndex = 0;
  }
  while (0);
  do
  {
    do
    {
      markerSlot = markerIndex & 0xFF;
    }
    while (0);
    if ((*(raceMarkerActive + markerSlot)) == 1)
    {
      markerOffset = markerSlot * 4;
      if ((*((s32 *) (markerNodes + markerOffset))) == lastCollidedNode)
      {
        lastCollidedNode = 0;
        markerTimerPtr = (markerSlot * 2) + markerTimer;
        markerIdx = markerIndex & 0xFF;
        if (((*markerTimerPtr) == 0) && ((*(markerState + markerSlot)) == 2))
        {
          do
          {
            setRacerSlotData((markerSlot * 0x4D0) + markerSlots, D_E0B43B0, 0);
          }
          while (0);
          *markerTimerPtr = 0xF;
          *(markerState + markerSlot) = 1;
          markerSlot = markerIndex & 0xFF;
        }
        else
        {
          markerIdx = markerIndex & 0xFF;
          if ((*(markerState + markerIdx)) == 3)
          {
            ((s16 *) markerTimer)[markerIdx] = 0xA;
          }
          markerSlot = markerIndex & 0xFF;
        }
        markerOffset = markerSlot * 4;
      }
      if ((updateRacerSlotTransitions(((((((markerOffset + markerSlot) * 4) - markerSlot) * 4) + markerSlot) * 0x10) + markerSlots) & 0xFF) == 1)
      {
        if ((*(markerState + markerSlot)) == 0)
        {
          *(markerState + markerSlot) = 2;
          markerSlot = markerIndex & 0xFF;
        }
        else
        {
          var_a0_2_b1 = markerIndex & 0xFF;
          var_v0_2 = markerIndex & 0xFF;
          if ((*(markerState + var_a0_2_b1)) == 1)
          {
 do { *(markerState + var_a0_2_b1) = 3; } while (0);
          }
        }
        markerTimerPtr2 = ((s16 *) markerTimer) + (markerIndex & 0xff);
        markerTimerValue = *markerTimerPtr2;
        if (markerTimerValue > 0)
        {
          *markerTimerPtr2 = markerTimerValue - 1;
        }
        else
        {
          markerSlotSaved = markerIndex & 0xFF;
          if ((*(markerState + markerSlotSaved)) == 3)
          {
            setRacerSlotData((markerSlotSaved * 0x4D0) + markerSlots, D_E0B4460, 0);
            *((s16 *) ((markerSlotSaved * 2) + markerTimer)) = 0xF;
            *(markerState + markerSlotSaved) = 0;
          }
        }
      }
    }
    markerIndex += 1;
  }
  while (((u8) markerIndex) < 4U);
}

