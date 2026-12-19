#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 playSfx(s32);
s32 lookupMenuSlot(s32);
s32 selectPrevFreeSlot();
s32 stepSlotMenuCursor(void *);
extern void *gameState;
extern u8 slotCapacity;
extern u8 slotEntryCount;
extern u8 D_800BC807;
extern u8 slotMenuIndex;
extern u8 gCurrentSlotIndex[];
extern s32 D_800BCFB4;
extern u8 gSlotMenuState[];
/* Runs the action for the current slot-menu state (gSlotMenuState), stepping the cursor or selecting a slot entry, and plays a cue when the state value changes. */
void func_8024093C_code_8022EED0(void *menuContext)
{
  u8 prevSlotIndex;
  s32 cursorAddr;
  s32 entryOffset;
  char stateValue;
  void *cursorPtr;
  u8 stateAtEntry;
  char stateCopy;
  cursorPtr = menuContext;
  stateAtEntry = gSlotMenuState[0];
  stateValue = stateAtEntry;
  switch (gSlotMenuState[0])
  {
    case 10:
      stateCopy = stateValue & 0xFF;
      prevSlotIndex = gCurrentSlotIndex[0] & 0xFF;
      selectPrevFreeSlot();
      stateValue = stateCopy;
      if (prevSlotIndex != gCurrentSlotIndex[0])
    {
      playSfx(0);
      stateValue = stateValue & 0xFF;
    }
      break;

    case 13:
      cursorAddr = (s32) ((char *) (&D_800BCFB4)) + 1;
      if ((*((u8 *) (((char *) (&D_800BCFB4)) + 1))) != 0)
    {
      if ((*((u8 *) (((char *) gameState) + 0x84))) != 0)
      {
        *((u8 *) (((char *) (((char *) (&D_800BCFB4)) + 1)) + (-0xA))) = (u8) (*((u8 *) (((char *) gameState) + 0x84)));
        selectPrevFreeSlot((void *) cursorAddr);
        stateCopy = stateValue & 0xFF;
    stateValue = stateCopy;
      }
      else
      {
        default:
          block_15:
        stateValue = stateValue & 0xFF;


      }
    }
    else
    {
      s32 idx = (*((u8 *) (((char *) (&slotMenuIndex)) + 0)));
      s32 offs = idx * 0x134;
      stateValue = stateValue & 0xFF;
      if (((*((u8 *) (((s8 *) (&D_800BC807)) + offs))) != 4) && ((*((u8 *) (((s8 *) (&slotCapacity)) + offs))) != 0))
      {
        stateValue = stateValue & 0xFF;
        if (lookupMenuSlot(idx) >= 8)
        {
          *((s8 *) (((char *) (&slotMenuIndex)) + 0xF5)) = 0xF;
        }
      }
    }
      break;

    case 11:

    case 12:

    case 14:
      cursorPtr = ((char *) (&D_800BCFB4)) + 1;
      stateValue = stateValue & 0xFF;
      if ((*((u8 *) (((char *) (&D_800BCFB4)) + 1))) != 0)
    {
      {
        void *__fence_var_a0;
        do
        {
          __fence_var_a0 = cursorPtr;
        }
        while (0);
 do { entryOffset = (*((u8 *) (((char *) __fence_var_a0) + (-0xC)))) * 0x134; } while (0);
      }
      if ((*((u8 *) (((s8 *) (&slotEntryCount)) + entryOffset))) != 0)
      {
        {
          void *__fence_var_a0;
          do
          {
            __fence_var_a0 = cursorPtr;
          }
          while (0);
          *((s8 *) (((char *) __fence_var_a0) + (-0xB))) = (s8) ((*((u8 *) (((s8 *) (&slotEntryCount)) + entryOffset))) + 1);
        }
        case 9:
          stepSlotMenuCursor(cursorPtr);

      }
      goto block_15;
    }
      break;

  }

  if (stateValue != gSlotMenuState[0])
  {
    playSfx(0);
  }
}

