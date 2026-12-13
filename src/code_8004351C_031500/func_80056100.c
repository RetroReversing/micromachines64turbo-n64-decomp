#include "decompdecomp_sync_f80712f42119cd8492c9.h"
#line 1 "func.c"
s32 playSfx();
s32 getPadPressedBits();
s32 findRawPadSlotWithButtons();
s32 clearMenuPickSlots();
extern s32 prevMenuPadPressedBits;
extern void *gameState;
extern s8 menuPickedIds[];
extern u8 menuPickCount;

typedef struct {
    u8 pad0[0x70];
    u8 f70;
    u8 f71;
    u8 pad72[0x2964 - 0x72];
    u8 f2964[0x297B - 0x2964];
    u8 f297B[0x10];
} MMState;

/* On a fresh A press, picks or un-picks the menu slot under the cursor, updating the picked-ID lists for the current menu; returns 1 when the pick state changed. */ s32 func_80056100(void)
{
  s32 padPressed;
  s32 padPressedMasked;
  s32 changedBits;
  s32 newPresses;
  s32 slotIndex;
  s32 menuState;
  s32 j;
  s32 pickedId;
  s32 pickCount;
  s32 pad[6];
  padPressed = getPadPressedBits();
  changedBits = (padPressed & 0xFFFF) ^ prevMenuPadPressedBits;
  padPressedMasked = padPressed & 0xFFFF;
  newPresses = changedBits & padPressedMasked;
  prevMenuPadPressedBits = padPressedMasked;
  if (newPresses & 0x1000)
  {
    playSfx(6);
    slotIndex = findRawPadSlotWithButtons(0x1000);
    if (((MMState *)gameState)->f71 == 2)
    {
      pickCount = menuPickCount;
      if (pickCount > 0)
      {
        pickedId = menuPickedIds[slotIndex];
        j = 0;
        do
        {
          if (pickedId == j)
          {
            return 0;
          }
          j++;
        }
        while (j < menuPickCount);
      }
      menuPickedIds[slotIndex] = menuPickCount;
      return 1;
    }
    menuState = ((MMState *)gameState)->f70;
    if (menuState != 9)
    {
      if (menuState < 10)
      {
        if (menuState < 5)
        {
          if (menuState < 3)
          {
            goto generic;
          }
          goto clear;
        }
        goto generic;
      }
      if (menuState == 10)
      {
        goto clear;
      }
      goto generic;
    }
    pickCount = menuPickCount;
    if (pickCount > 0)
    {
      j = 0;
      do
      {
        if (((MMState *)gameState)->f2964[j / 2] == slotIndex)
        {
          return 0;
        }
        j += 2;
      }
      while (j < menuPickCount);
    }
    ((MMState *)gameState)->f2964[menuPickCount / 2] = slotIndex;
    return 1;
    clear:
    clearMenuPickSlots(menuPickedIds);

    menuPickedIds[slotIndex] = 0;
    return 1;
    generic:
    pickCount = menuPickCount;

    if (pickCount > 0)
    {
      j = 0;
      do
      {
        if (((MMState *)gameState)->f297B[j] == slotIndex)
        {
          return 0;
        }
        j++;
      }
      while (j < menuPickCount);
    }
    ((MMState *)gameState)->f297B[menuPickCount] = slotIndex;
    return 1;
  }
  return 0;
}

