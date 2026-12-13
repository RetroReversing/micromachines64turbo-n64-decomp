#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 resetRaceStartGate();
extern u8 racePhysicsActive;
extern s32 racerSlotCount;
extern s8 gRaceStartGateClear;
extern u8 raceStartGateResetPending;
extern char transformSlots[];
extern char gRaceObjects[];
extern char racerSlotEntries[];

/* Per-frame race start gate: resets the racer's input when the gate is closed, and advances the start counter while racing. */ void func_800CEF58(void *racerState, s16 unusedArg)
{
  char unused[8];
  s32 newCount;
  s32 slotOffset;
  s32 objectMode;
  s32 slotIdx;
  s32 anyNearby;
  s32 foundSelf;
  s32 foundOther;
  void *racerInput;
  void *raceObject;
  void *trackRec;

  racerInput = *(s32 **) ((s8 *) racerState + 0xC);
  foundSelf = 0;
  foundOther = 0;
  anyNearby = 0;
  slotIdx = 0;
  if (racerSlotCount > 0)
  {
    do
    {
      slotOffset = ((((slotIdx + (slotIdx * 3)) + slotIdx) * 8) - slotIdx) * 0x10;
      if (*(racerSlotEntries + slotOffset) == 0)
      {
        raceObject = slotOffset + gRaceObjects;
        objectMode = *(const s16 *) ((s8 *) raceObject + 0x146);
        if (*(const s32 *) ((s8 *) raceObject + 0x138) == *(s32 **) ((s8 *) racerState + 0xC))
          foundSelf = 1;
        else
          foundOther = 1;
        if ((u32) (objectMode - 0xB) < 0x68U)
          anyNearby = 1;
      }
      slotIdx += 1;
    }
    while (slotIdx < racerSlotCount);
  }
  if (((anyNearby > 0 & (*(const u8 *) ((s8 *) racerState + 0x34) == 0)) && !(foundSelf & 0xFF)) ||
      raceStartGateResetPending != 0)
  {
    resetRaceStartGate(racerState);
    raceStartGateResetPending = 0;
  }
  if ((foundOther & 0xFF) == 0 && *(const s32 *) ((s8 *) racerState + 0x2C) < *(const s32 *) ((s8 *) racerState + 0x28))
  {
    *(u8 *) ((s8 *) racerState + 0x35) = 1;
    *(u8 *) ((s8 *) racerState + 0x34) = 0;
  }
  if (*(const u8 *) ((s8 *) racerState + 0x35) == 0)
  {
    *(s16 *) ((s8 *) racerInput + 0x10) = 0;
    goto block_25;
  }
  if (racePhysicsActive != 0)
  {
    trackRec = *(const s32 *) ((s8 *) racerState + 0x30) * 0x54 + transformSlots;
    *(u16 *) ((s8 *) trackRec + 0x2A) += 3;
    *(s16 *) ((s8 *) racerInput + 0x10) = 0;
    *(s16 *) ((s8 *) racerInput + 0x12) = 3;
    *(s16 *) ((s8 *) racerInput + 0x14) = 0;
    newCount = *(const s32 *) ((s8 *) racerState + 0x2C) + 1;
    *(volatile s32 *) ((s8 *) racerState + 0x2C) = newCount;
    if (newCount == *(const s32 *) ((s8 *) racerState + 0x28))
    {
      *(s16 *) ((s8 *) racerInput + 0x10) = 0;
      *(s16 *) ((s8 *) racerInput + 0x12) = 0;
      *(s16 *) ((s8 *) racerInput + 0x14) = 0;
      *(u8 *) ((s8 *) racerState + 0x35) = 0;
    }
  }
  else
  {
    *(s16 *) ((s8 *) racerInput + 0x10) = 0;
block_25:
    *(s16 *) ((s8 *) racerInput + 0x12) = 0;
    *(s16 *) ((s8 *) racerInput + 0x14) = 0;
  }
  gRaceStartGateClear = (*(const s32 *) ((s8 *) racerState + 0x34) & 0xFFFF0000) == 0;
}

