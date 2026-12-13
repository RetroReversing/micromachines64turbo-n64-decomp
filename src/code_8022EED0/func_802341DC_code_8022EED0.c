#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 setRacerSlotData();
extern char D_3028070[];
extern s8 cameraViewSlot;
extern u8 D_802468BC[];
extern u8 D_802458BD[];
extern u8 D_802468BD[];
extern char D_802468BE[];
extern char D_802468BF[];
extern char D_802468C8[];
extern s32 D_8024C2E0;
extern char D_E09E028[];
extern char D_E09E0E8[];
extern char D_E09E230[];
extern char D_E09E2E0[];
extern char D_E09FA80[];
extern char D_E09FB30[];
inline static int racerPtrFromSlotByte(char *slotByte)
{
  return ((*slotByte) * 0x4D0) + D_8024C2E0;
}

inline static int racerOffsetFromSlot(s32 slotIndex)
{
  return (slotIndex & 0xFF) * 0x4D0;
}

inline static int maskBits(int value, int mask)
{
  return value & mask;
}

/* Selects racer slot slotIndex as the camera view: clears the per-slot flags, re-tags each racer's type for the selected slot, and flags the racers in its group. */
void func_802341DC_code_8022EED0(s32 slotIndex)
{
  char *__repair_addr;
  s32 loop_literal0;
  u8 *__base_D_802468BF;
  u8 *__base_D_802468BD;
  s32 slotOffset;
  s32 slotOffsetA;
  s32 __repair_phase_temp_a0_3;
  s32 entryByteOff;
  s32 entryByteOff2;
  s32 selectedOffset;
  s32 nextEntry;
  s32 pairIndex;
  s32 entry;
  s32 entryIdx;
  s32 pairIndexByte;
  s32 pairLimit;
  void *racer;
  s32 racerType;
  u8 slot;
  cameraViewSlot = slotIndex;
  slot = 0;
  do
  {
    if (slot != (u8) slotIndex)
    {
      if (((((u8) slotIndex != 2) && ((u8) slotIndex != 3)) & ((u8) slotIndex != 4)) && !(((u8) slotIndex == 5) || ((u8) slotIndex == 6))
          && ((((slot == 2) || (slot == 3)) | (slot == 4)) || ((slot == 5) || (slot == 6))))
      {
        slotOffsetA = slot * 0x14;
        *(D_802468BF + slotOffsetA) = 0;
      }
      else
      {
        slotOffset = slot * 0x14;
        *(D_802468BF + slotOffset) = 0;
        racer = (slot * 0x4D0) + D_8024C2E0;
        if ((*((s32 *) (D_802468C8 + slotOffset))) == D_3028070)
        {
          if ((*((s32 *) (((s8 *) racer) + 0x3B0))) == D_E09E028)
          {
            setRacerSlotData(racer, D_E09E0E8, 0);
          }
          if ((*((s32 *) (((s8 *) racer) + 0x3B0))) == D_E09FA80)
          {
            setRacerSlotData(racer, D_E09FB30, 0);
          }
        }
        else if ((racerType = (*((s32 *) (((s8 *) racer) + 0x3B0)))) == D_E09E230)
        {
          setRacerSlotData(racer, D_E09E2E0, 0);
        }
      }
    }
    slot++;
  }
  while (slot != 0x16);
  __repair_phase_temp_a0_3 = slotIndex & 0xFF;
  selectedOffset = __repair_phase_temp_a0_3 * 0x14;
  *(D_802468BF + selectedOffset) = 1;
  racer = (__repair_phase_temp_a0_3 * 0x4D0) + D_8024C2E0;
  if ((*((s32 *) (D_802468C8 + selectedOffset))) == D_3028070)
  {
    if (((u32) maskBits(slotIndex - 7, 0xFF)) < 4U)
    {
      if ((*((s32 *) (((s8 *) racer) + 0x3B0))) != D_E09FA80)
      {
        setRacerSlotData(racer, D_E09FA80, 0);
      }
    }
    else
      if ((*((s32 *) (((s8 *) racer) + 0x3B0))) != D_E09E028)
    {
      setRacerSlotData(racer, D_E09E028, 0);
    }
  }
  else
    if ((*((s32 *) (((s8 *) racer) + 0x3B0))) != D_E09E230)
  {
    setRacerSlotData(racer, D_E09E230, 0);
  }
  slot = 0;
  loop_literal0 = 0x16;
  {
    do
    {
      entry = slot & 0xFF;
      __repair_phase_temp_a0_3 = (entry * 5) * 4;
      entryIdx = entry;
      if ((*(D_802468BC + __repair_phase_temp_a0_3)) == 0xFA)
      {
        slot += 1;
      }
      else
      {
        nextEntry = slot & 0xFF;
        if (entry == (slotIndex & 0xFF))
        {
          pairIndex = 0;
          if ((*(D_802468BD + __repair_phase_temp_a0_3)) != 0)
          {
            do { entryByteOff = entryIdx, entryByteOff <<= 2; } while (0);
            do
            {
              entryByteOff += entryIdx; entryByteOff <<= 2;
              *((s8 *) (((s8 *) (__repair_addr = (char *) ((((*((D_802468BD + 0x1) + entryByteOff)) * 0x4D0) + D_8024C2E0) + ((pairIndex & 0xFF) * 0x4D0)))) + 0x3BE)) = 1;
              pairIndex += 1;
            }
            while (pairIndexByte = pairIndex & 0xFF, pairLimit = (*((D_802458BD + 0x1000) + entryByteOff)), entryByteOff = entryIdx, entryByteOff <<= 2, pairIndexByte != pairLimit);
            slot += 1;
          }
          else
          {
            slot += 1;
          }
        }
        else
        {
          do
          {
            pairIndex = 0;
          }
          while (0);
          do {
          entryIdx = nextEntry | 0; entryIdx &= 0xFF;
          entry = nextEntry << 2; entry += nextEntry; entry <<= 2; __repair_phase_temp_a0_3 = entry;
          __base_D_802468BD = D_802468BD;
          if ((*(__base_D_802468BD + __repair_phase_temp_a0_3)) != 0)
          {
 do { loop_goto_1: { do { do { do { do { entryByteOff2 = ((entryIdx * 4) + entryIdx) * 4; } while (0); } while (0); } while (0); } while (0); *((s8 *) (((s8 *) (racerPtrFromSlotByte((D_802468BD + 0x1) + entryByteOff2) + racerOffsetFromSlot(pairIndex))) + 0x3BE)) = 0; pairIndex += 1; } } while (0);
            if ((pairIndex & 0xFF) != (*(D_802468BD + entryByteOff2)))
            {
              goto loop_goto_1;
            }
          }
          } while (0);
          slot += 1;
        }
      }
      entry = slot & 0xFF;
    }
    while (entry != 0x16);
  }
}

