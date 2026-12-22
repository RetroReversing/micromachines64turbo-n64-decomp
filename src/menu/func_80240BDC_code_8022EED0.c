#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 playSfx();
s32 stepSlotMenuCursor();
s32 selectFreeSlotEntry();
extern s8 slotEntryPresent[];
extern s32 slotEntryCount;
extern s32 D_800BC807;
extern s32 slotMenuIndex;
extern s32 gSlotMenuState;
/* Advances the slot-menu state machine (gSlotMenuState) from its current state, selecting free slot entries and playing a cue when the state changes. */ void func_80240BDC_code_8022EED0(s32 arg0, s32 arg1, s32 *record, s32 newState)
{
  s8 __repair_narrow_0;
  s32 wide_sum;
  volatile struct { s32 a, b; } frame;
  s32 *recordPtr;
  s32 nextStateArg;
  s32 entryOffset;
  s32 slotRow;
  s32 recordOffset;
  s32 rowOffset;
  u8 prevState;
  u8 nextState;
  s32 entryCount;
  nextStateArg = newState;
  recordPtr = record;
  recordOffset = arg1;
  prevState = *((u8 *) (((char *) (&gSlotMenuState)) + 0));
  switch (*((u8 *) (((char *) (&gSlotMenuState)) + 0)))
  {
    case 9:
      selectFreeSlotEntry();
      break;

    case 10:
      slotRow = 0;
      do
    {
      entryCount = (s32) (*((u8 *) (((s8 *) (&slotEntryCount)) + ((*((u8 *) (((char *) (&slotMenuIndex)) + 0))) * 0x134))));
    }
    while (0);
      if (entryCount > 0)
    {
      recordPtr = (s32 *) (&slotMenuIndex);
      do
      {
        do
        {
          do
          {
            do
            {
              recordOffset = (*((u8 *) recordPtr)) * 0x134;
            }
            while (0);
          }
          while (0);
        }
        while (0);
      }
      while (0);
      nextStateArg = 9;
      __repair_rows:
      {
        rowOffset = slotRow * 0x10;
 do { do { if ((*((u8 *) (((s8 *) slotEntryPresent) + ((rowOffset - slotRow) + recordOffset)))) == 0) { ((s8 *) recordPtr)[0xF5] = (s8) nextStateArg; } } while (0); do { do { do { slotRow += 1; } while(0); } while(0); } while(0); } while (0);
      }

      if (slotRow < ((s32) (*((u8 *) (((s8 *) (&slotEntryCount)) + ((*((u8 *) (((char *) (&slotMenuIndex)) + 0))) * 0x134))))))
      {
        goto __repair_rows;
      }
    }
    {
      do
      {
        u8 *selection; do { selection = (u8 *) (&slotMenuIndex); } while(0);
        if (((u8 *) (&D_800BC807))[(*selection) * 0x134] == 4)
        {
          {
            long long phantom_wide2 = arg0;
          }
          selection[0xF5] = 9;
        }
      }
      while (0);
    }
      if (((*((u8 *) (0 + ((char *) (&gSlotMenuState))))) == 9) && ((*((u8 *) (((char *) (&gSlotMenuState)) + (-0xE9)))) != 0))
    {
      entryOffset = 7 * ((*((u8 *) (((char *) (&gSlotMenuState)) + (-0xF5)))) * 44);
      if ((*((u8 *) (((s8 *) (&slotEntryCount)) - (-entryOffset)))) != 0)
      {
        *((s8 *) (((char *) (&gSlotMenuState)) + (-0xF4))) = (s8) ((s8) ((*((u8 *) (((s8 *) (&slotEntryCount)) + entryOffset))) + 1));
        stepSlotMenuCursor();
      }
      else
      {
        default:
          block_22:
        ;


        ;
        ;
        ;
      }
    }
      break;

    case 14:
      *((u8 *) (((char *) (&gSlotMenuState)) + 0)) = (u8) 0xC;
      goto block_22;

    case 11: {
      slotRow = (s32)&gSlotMenuState;
      if ((*((u8 *) (((char *) (&gSlotMenuState)) + (-0xE9)))) != 0) {
        if ((*((u8 *) (((s8 *) (&slotEntryCount)) + ((*((u8 *) (((char *) (&gSlotMenuState)) + (-0xF5)))) * 0x134)))) != 0) {
          goto c11_fourteen;
        }
      }
      if ((*((u8 *) (((s8 *) (&D_800BC807)) + ((*((u8 *) (((char *) (&slotMenuIndex)) + 0))) * 0x134)))) == 4) {
        goto c11_fourteen;
      }
      nextState = 12;
      goto c11_store;
    c11_fourteen:
      nextState = 14;
    c11_store:
      *((u8 *)slotRow) = (u8)nextState;
      break;
    }

    case 13:

    case 15:
      *((u8 *) (((char *) (&gSlotMenuState)) + 0)) = (u8) 0xB;
      goto block_22;

  }

  if ((prevState & 0xFF) != (*((u8 *) (((char *) (&gSlotMenuState)) + 0))))
  {
    playSfx(0);
  }
}

