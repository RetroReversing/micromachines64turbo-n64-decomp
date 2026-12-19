#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
extern u8 drawListFreeHint;
extern u8 drawListCount;
typedef struct
{
  u8 state;
  u8 pad[7];
} DrawListEntry;
extern DrawListEntry drawListEntries[];
extern char drawListSlotFlags[];
extern char polySlotStarts[];
extern char drawListPolyTailSlots[];
extern char drawListPolyCount[];
inline static int inline_fn(int arg0)
{
  return -arg0;
}

/* Frees draw list slot slotIndex if it is in use (state below 5) and has no polygons left:
 * marks it free (0xFE), resets its poly range and flags, decrements drawListCount, and moves
 * drawListFreeHint back to this slot if it is lower. */
void func_800DB8C4(u8 slotIndex)
{
  s32 slotOffset;
  s32 slotInUse;
  u32 slotNum;
  u32 slot;
  slot = slotIndex & 0xFF;
  slotInUse = 0;
  if (slot < 0x32U)
  {
    slotInUse = ((u8) drawListEntries[slot].state) < 5U;
  }
  if (slotInUse == 1)
  {
    slotNum = slotIndex & 0xFF;
    slotOffset = slotNum * 8;
    if ((*((s16 *) (drawListPolyCount + slotOffset))) == 0)
    {
      drawListEntries[slotNum].state = 0xFE;
      *((s16 *) (polySlotStarts + slotOffset)) = inline_fn(4);
      *((s16 *) (drawListPolyTailSlots + slotOffset)) = inline_fn(4);
      *((s16 *) (drawListPolyCount + slotOffset)) = 0;
      *((u8 *) (drawListSlotFlags + slotOffset)) = 0;
      drawListCount -= 1;
      if (slotNum < ((u8) drawListFreeHint))
      {
        drawListFreeHint = slotIndex;
      }
    }
  }
}
