#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s8 orHudSlotFlags();
u8 allocMenuAnimSlot();
extern char hudSlotRecords[];
extern const char D_80096588[];
extern char D_80096590[];

/* Starts a menu animation on a UI slot: claims a new slot id, sets the slot's step from startVal to endVal over the frame count, and stores its mode and flags. */
void func_800572EC(u8 *slotIdPtr, s32 animMode, s32 frames, s16 holdFrames, u16 startVal, u16 endVal, u8 flags)
{
  u32 frameProduct;
  s16 triangleSum;
  u8 oldId;
  s32 entryOffset;
  s32 currentId;
  void *entry;

  frameProduct = frames * (frames + 1);
  triangleSum = ((u32) (frameProduct + (frameProduct >> 0x1F))) >> 1;
  oldId = *slotIdPtr;
  if (oldId < 0x20U)
  {
    entryOffset = oldId * 0x24;
    currentId = orHudSlotFlags(oldId);
    if ((*(D_80096588 + entryOffset)) == (currentId & 0xFF))
    {
      entryOffset = (*slotIdPtr) * 0x24;
      if ((*((s32 *) (D_80096590 + entryOffset))) == slotIdPtr)
      {
        *(hudSlotRecords + entryOffset) = 5;
      }
    }
  }
  *slotIdPtr = allocMenuAnimSlot();
  entry = ((*slotIdPtr) * 0x24) + hudSlotRecords;
  switch (animMode)
  {
    case 0:
        {
      *((s32 *) (((s8 *) entry) + 0x18)) = (s32) (((s32) ((((s16) endVal) - ((s16) startVal)) << 0xC)) / frames);
    }
        *((s32 *) (((s8 *) entry) + 4)) = (s32) ((s16) startVal);
        break;

    case 1:
        {
      *((s32 *) (((s8 *) entry) + 0x18)) = (s32) (((s32) ((((s16) startVal) - ((s16) endVal)) << 0xC)) / frames);
    }
        *((s32 *) (((s8 *) entry) + 4)) = (s32) ((s16) endVal);
        frames += 0x11;
        break;

    case 2:
    {
        unsigned int fromVal;
        s32 shifted;
        s32 startInt;
        fromVal = (s16) startVal;
        shifted = endVal << 0x10;
        startInt = shifted >> 0x10;
        *((s32 *) (((s8 *) entry) + 0x18)) = (s32) (((s32) ((fromVal - startInt) << 0xC)) / (triangleSum));
        *((s32 *) (((s8 *) entry) + 4)) = startInt;
        break;
    }

    case 3:
    {
        unsigned int fromVal;
        s32 shifted;
        s32 startInt;
        fromVal = (s16) endVal;
        shifted = startVal << 0x10;
        startInt = shifted >> 0x10;
        *((s32 *) (((s8 *) entry) + 0x18)) = (s32) (((s32) ((fromVal - startInt) << 0xC)) / (triangleSum));
        *((s32 *) (((s8 *) entry) + 4)) = startInt;
        break;
    }

    case 4:
        {
      *((s32 *) (((s8 *) entry) + 0x18)) = (s32) (((s32) ((((s16) startVal) - ((s16) endVal)) << 0xC)) / (triangleSum));
    }
        *((s32 *) (((s8 *) entry) + 4)) = (s32) ((s16) endVal);
        frames += 0x11;
        break;

}

  *((u8 *) (((s8 *) entry) + 0)) = animMode;
  *((s16 *) (((s8 *) entry) + 2)) = frames;
  *((s8 *) (((s8 *) entry) + 1)) = (s8) ((((s32) (*((s32 *) (((s8 *) entry) + 0x18)))) >> 0x1F) | 1);
  *((u8 *) (((s8 *) entry) + 0x10)) = flags;
  *((s32 *) (((s8 *) entry) + 0xC)) = (s32) ((s16) startVal);
  *((s32 *) (((s8 *) entry) + 8)) = (s32) ((s16) endVal);
  *((s16 *) (((s8 *) entry) + 0x20)) = holdFrames;
  do {
      *((u8 **) (((s8 *) entry) + 0x1C)) = slotIdPtr;
      *((s16 *) (((s8 *) entry) + 0x22)) = 0;
      *((s8 *) (((s8 *) entry) + 0x14)) = orHudSlotFlags(*slotIdPtr);
  } while (0);
}

