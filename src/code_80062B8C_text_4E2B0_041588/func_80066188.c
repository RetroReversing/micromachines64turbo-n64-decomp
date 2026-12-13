#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern u8 D_8009328E;
extern s32 gRacerCount;
extern s16 D_800BD342;
extern char D_800BD348[];
extern char sfxChannelFrameTimers[];
extern char sfxChannelRepeatsLeft[];
extern char D_800BD378[];
extern s16 gStartGridSpacing;
extern char startGridPositions[];
extern char D_800BD3A1[];

int abs(int);
/* Moves the start-grid entries for a slot pair by a signed offset and returns the slot's updated s16 entry. */
s16 func_80066188(u32 rawSlot, s32 offset) {
    __typeof__(gRacerCount) mode;
  u8 __repair_frame[8];
  s32 __repair_index;
  s32 signedOffset;
  s32 shifted;
  s32 offsetValue;
  int laneLimit;
  int stepCount;
  int nextStepCount;
  s32 otherSlot;
  s32 slotByte;
  s32 stepsDone;
  u16 *otherEntry;
  u32 slot;
  void *entry;
  u32 halfSlot;
  D_800BD342 = 6;
  do { slot = rawSlot;
  if (D_8009328E != 0)
  {
    halfSlot = (u32) (slot & 0xFF) >> 1;
    slot = halfSlot;
  } } while (0);
  do { { mode = gRacerCount; } } while (0);
  if (mode == 2)
  {
    slotByte = slot & 0xFF;
    { u8 *bp = startGridPositions; entry = bp + slotByte * 2; }
    (*(u16 *)((s8 *)entry + 0)) += 1;
    otherSlot = (slot ^ 1) & 0xFF;
    { u8 *bp = startGridPositions; otherEntry = bp + otherSlot * 2; }
    *otherEntry -= 1;
    *(D_800BD348 + slotByte) = (*(u8 *)((s8 *)entry + 1));
    *(D_800BD348 + otherSlot) = 9 - (*(u8 *)((s8 *)entry + 1));
  }
  else
  {
    *(D_800BD378 + (slot & 0xFF)) = *(D_800BD3A1 + ((slot & 0xFF) * 2));
    *(sfxChannelFrameTimers + (slot & 0xFF)) = 0xA;
    *(sfxChannelRepeatsLeft + (slot & 0xFF)) = 6;
    if ((s16)offset == ((s32) gRacerCount / 2))
    {
      laneLimit = gStartGridSpacing;
    }
    else
    {
      laneLimit = gStartGridSpacing - 1;
    }
    shifted=(s32)((u32)offset << 16); signedOffset=shifted; offsetValue = shifted >> 16; stepCount=abs(offsetValue);
    stepsDone = 0;
    if (stepCount > 0)
    {
      __repair_index = slot & 0xFF;
      do
      {
        if (signedOffset > 0)
        {
          do { if ((((s16 *) startGridPositions)[__repair_index]) < laneLimit)
          {
            ((s16 *) startGridPositions)[__repair_index] = (((s16 *) startGridPositions)[__repair_index]) + 1;
          } } while (0);
        }
        else
        {
          if ((((s16 *) startGridPositions)[__repair_index]) > 0)
          {
            ((s16 *) startGridPositions)[__repair_index] = (((s16 *) startGridPositions)[__repair_index]) - 1;
          }
        }
        ++stepsDone;
        signedOffset = offset << 16;
        nextStepCount = abs(signedOffset >> 16);
      }
      while (stepsDone < nextStepCount);
    }
  }
  shifted = (slot & 0xFF) * 2;
  return *(s16 *)(startGridPositions + shifted);
}

