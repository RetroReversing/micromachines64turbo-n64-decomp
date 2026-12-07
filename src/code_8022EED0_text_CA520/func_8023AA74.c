#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 getPadInput();
s32 playSfx(s32);
s32 isMenuAnimRunning(u8);
s32 startMenuAnim(u8 *, s32, s32, s32, s32, s32, s32);
s32 copyString(void *, u8 *);
s32 updatePadInput(s32);
s32 handleNameEntryInput(s32);
void drawHudEntryList(s32);
typedef struct { u8 b0; u8 b1; u8 b2; u8 b3; } BC;
extern void *gameState;
extern BC D_800BC428;
extern s32 gRawPadButtons[];
extern s32 D_80247AE0;
inline static u16 inline_fn(s32 arg0, s32 arg1)
{
  return *((u16 *) (((s8 *) (getPadInput() + (((arg0 << 1) + arg1) << 3))) + 0xA));
}

/* Runs one frame of the two-digit number entry: the D-pad changes the tens and ones digits, and A or Start confirms the value. */ /* Runs one frame of the two-digit number entry: the player moves between tens and ones digits, and confirming with A or B sends the value to the menu. */ s32 func_8023AA74(s32 arg0)
{
  s32 pressedBits;
  s32 temp_s1_2;
  s32 temp_v0;
  s32 var_v0;
  s32 var_v1;
  s32 enteredValue;
  s32 temp_v1;
  s32 digitValue;
  u8 *digitPtr;
  int tensPlace;
  updatePadInput(0);
  switch (D_800BC428.b2)
  {
  case 0:
    if (!(isMenuAnimRunning(D_800BC428.b3) & 0xFF))
    {
      D_800BC428.b2 = 1;
    }
    break;
  case 2:
    if (!(isMenuAnimRunning(D_800BC428.b3) & 0xFF))
    {
      return 1;
    }
    break;
  default:
    pressedBits = gRawPadButtons[arg0];
    temp_v0 = pressedBits ^ D_80247AE0;
    D_80247AE0 = pressedBits;
    temp_s1_2 = temp_v0 & pressedBits;
    pressedBits = temp_s1_2;
    temp_v1 = inline_fn(arg0, arg0);
    if ((pressedBits & 0x800) || (temp_v1 & 1))
    {
      playSfx(0);
      digitPtr = &D_800BC428.b0;
      digitValue = *digitPtr;
      var_v1 = digitValue + 3;
      var_v0 = var_v1;
      if (var_v1 < 0)
      {
        var_v0 = digitValue + 6;
      }
      *digitPtr = var_v1 - (var_v0 & 0x1FC);
    }
    else if ((pressedBits & 0x400) || (temp_v1 & 2))
    {
      playSfx(0);
      digitPtr = &D_800BC428.b0;
      digitValue = *digitPtr;
      var_v1 = digitValue + 5;
      var_v0 = var_v1;
      if (var_v1 < 0)
      {
        var_v0 = digitValue + 8;
      }
      *digitPtr = var_v1 - (var_v0 & 0x1FC);
    }
    else if ((pressedBits & 0x200) || (temp_v1 & 4))
    {
      playSfx(0);
      D_800BC428.b1 = (D_800BC428.b1 + 9) % 10;
    }
    else if ((pressedBits & 0x100) || (temp_v1 & 8))
    {
      playSfx(0);
      D_800BC428.b1 = (D_800BC428.b1 + 0xB) % 10;
    }
    tensPlace = D_800BC428.b0 * 0xA;
    enteredValue = tensPlace + D_800BC428.b1;
    if (pressedBits & 0x9000)
    {
      if (handleNameEntryInput(enteredValue) & 0xFF)
      {
        if (*((u8 *)&D_800BC428 - 1) != 0)
        {
          copyString((((*(u8 *)((s8 *)gameState + 0x84)) * 0x510) + (s8 *)gameState) - 0x467, (s8 *)&D_800BC428 - 0x10);
        }
        D_800BC428.b2 = 2;
        startMenuAnim(&D_800BC428.b3, 3, 0xF, 0, 0, -0xA0, 1);
        playSfx(0xA);
      }
    }
    break;
  }
  enteredValue = D_800BC428.b0;
  drawHudEntryList(({
    s32 five = (enteredValue << 2) + enteredValue;
    s32 ten = five << 1;
    s32 ones = D_800BC428.b1;
    ten + ones;
  }));

  return 0;
}

