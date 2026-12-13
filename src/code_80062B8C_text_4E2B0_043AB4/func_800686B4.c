#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 initHudPanel(s32 *, s32, s32, s32, s32, s32, s32, s32);
s32 drawHudText(s32 *, s32 *, s32);
s32 copyString(s32 *, s32 *);
s32 countReadyPads(s32);
s32 *getHudString(s32);
s32 sprintf(s32 *, s32 *, s32);
extern s32 gHudNoControllerString;
extern void *gameState;
extern void *gfxCursor;
extern s32 D_800BD930;
extern s32 D_800BD950;
extern s32 D_800BD970;
/* Draws the race HUD panel and its text, with the count from the game state; when suppressGfx is zero it also emits the display list for the panel background. */ s32 func_800686B4(s32 suppressGfxIn)
{
  s32 suppressGfx;
  void **__base_D_800AD1E4;
  s32 countA;
  s32 visible;
  short visibleFlag;
  u32 gfxPtr;
  u32 hudCount;
  u32 modeByte;
  void *temp_v0_2;
  void *temp_v1_2;
  void *temp_v1_3;
  void *temp_v1_4;
  void *temp_v1_5;
  void *temp_v1_6;
  void *temp_v1_7;
  void *temp_v1_8;
  void *temp_v1_9;
  suppressGfx = suppressGfxIn;
  suppressGfxIn = 0;
  {
    visible = 1;
  }
  countA = countReadyPads(0);
  modeByte = *((u8 *) (((s8 *) gameState) + 0x70));
  switch (modeByte)
  {
    case 2:
      hudCount = 1;
      break;

    case 3:
      hudCount = 1;
      break;

    case 4:
      hudCount = 1;
      break;

    case 11:
      hudCount = 1;
      break;

    case 8:
      hudCount = 2;
      break;

    case 9:
      hudCount = ((u8) (*((u8 *) (((s8 *) gameState) + 0x6E)))) >> 1;
      break;

    default:
      hudCount = (u32) (*((u8 *) (((s8 *) gameState) + 0x6E)));
      break;

  }

  gfxPtr = hudCount & 0xFF;
  if (visible & 0xFF)
  {
    {
      s32 mask;
      mask = -((u32) ((countA & 0xFF) >= gfxPtr)); visible = visible & mask;
    }
  }
  else
    if (((u32) (countA & 0xFF)) >= gfxPtr)
  {
    {
      visible = 1;
    }
  }
  {
    visibleFlag = visible & 0xFF;
  }
  if (visibleFlag == 0)
  {
    initHudPanel(&D_800BD930, 1, 1, 1, -0xA0, -0x66, 0x140, 0x90);
    initHudPanel(&D_800BD950, 3, 1, 2, -0xA0, -0x84, 0x140, 0x90);
    if ((hudCount & 0xFF) == 1)
    {
      copyString(&D_800BD970, &gHudNoControllerString);
    }
    else
    {
      sprintf(&D_800BD970, getHudString(0x4A), hudCount & 0xFF);
      if (suppressGfx & 0xFF)
      {
        drawHudText(getHudString(0x4B), &D_800BD950, 0);
      }
    }
    drawHudText(&D_800BD970, &D_800BD930, 0);
    {
      visibleFlag = visible & 0xFF;
    }
    if (!(suppressGfx & 0xFF))
    {
      __base_D_800AD1E4 = &gfxCursor;
      {
        void **__fence___base_D_800AD1E4;
        do
        {
          __fence___base_D_800AD1E4 = __base_D_800AD1E4;
        }
        while (0);
        temp_v1_2 = *__fence___base_D_800AD1E4;
      }
      *__base_D_800AD1E4 = temp_v1_2 + 8;
      *((s32 *) (((s8 *) temp_v1_2) + 0)) = 0xE7000000;
      *((s32 *) (((s8 *) temp_v1_2) + 4)) = 0;
      temp_v1_3 = *__base_D_800AD1E4;
      *__base_D_800AD1E4 = temp_v1_3 + 8;
      *((s32 *) (((s8 *) temp_v1_3) + 0)) = 0xB6000000;
      *((s32 *) (((s8 *) temp_v1_3) + 4)) = 1;
      temp_v1_4 = *__base_D_800AD1E4;
      *__base_D_800AD1E4 = temp_v1_4 + 8;
      *((s32 *) (((s8 *) temp_v1_4) + 0)) = 0xFCFFFFFF;
      *((s32 *) (((s8 *) temp_v1_4) + 4)) = 0xFFFDF6FB;
      temp_v1_5 = *__base_D_800AD1E4;
      *__base_D_800AD1E4 = temp_v1_5 + 8;
      *((s32 *) (((s8 *) temp_v1_5) + 0)) = 0xB900031D;
      *((s32 *) (((s8 *) temp_v1_5) + 4)) = 0x5041C8;
      temp_v1_6 = *__base_D_800AD1E4;
      *__base_D_800AD1E4 = temp_v1_6 + 8;
      *((s32 *) (((s8 *) temp_v1_6) + 0)) = 0xFA000000;
      *((s32 *) (((s8 *) temp_v1_6) + 4)) = 0xAA;
      temp_v1_7 = *__base_D_800AD1E4;
      *__base_D_800AD1E4 = temp_v1_7 + 8;
      *((s32 *) (((s8 *) temp_v1_7) + 0)) = 0xF65003C0;
      *((s32 *) (((s8 *) temp_v1_7) + 4)) = 0;
      temp_v0_2 = *__base_D_800AD1E4;
      *__base_D_800AD1E4 = temp_v0_2 + 8;
      *((s32 *) (((s8 *) temp_v0_2) + 0)) = 0xE7000000;
      *((s32 *) (((s8 *) temp_v0_2) + 4)) = 0;
      temp_v1_8 = *__base_D_800AD1E4;
      *__base_D_800AD1E4 = temp_v1_8 + 8;
      *((s32 *) (((s8 *) temp_v1_8) + 0)) = 0xB7000000;
      *((s32 *) (((s8 *) temp_v1_8) + 4)) = 1;
      temp_v1_9 = *__base_D_800AD1E4;
      *__base_D_800AD1E4 = temp_v1_9 + 8;
      *((s32 *) (((s8 *) temp_v1_9) + 0)) = 0xB900031D;
      *((s32 *) (((s8 *) temp_v1_9) + 4)) = 0x552078;
      {
        visibleFlag = visible & 0xFF;
      }
    }
  }
  return visible & 0xFF;
}


