extern unsigned char D_800BBC4D[];
s32 playSfx();
s32 isMenuAnimRunning();
s32 startMenuAnim();
s32 getPadHeldButtons();
s32 getPadPressedBits();
s32 startMenuTransition();
s32 drawStandingsRows();
extern void *gameState;
extern u8 D_800BBC4C;
extern u8 D_80247A20;
extern s32 D_80247A24;
s32 func_80238298_code_8022EED0(void)
{
  s16 temp_v0_3;
  s16 temp_v0_4;
  s32 temp_a0;
  s32 temp_s0;
  s32 temp_s1;
  s32 temp_s2;
  s32 temp_v0;
  volatile short pad;
  s32 temp_v0_2;
  s32 var_v0;
  do
  {
    temp_s0 = getPadPressedBits();
    temp_v0_2 = temp_s0 ^ D_80247A24;
    D_80247A24 = temp_s0 & 0xFFFF;
    do
    {
      temp_s0 = temp_v0_2 & D_80247A24;
    }
    while (0);
    temp_s2 = getPadHeldButtons();
    temp_s1 = drawStandingsRows();
  }
  while (0);
  switch (D_800BBC4C)
  {
  case 1:
    break;
  case 0:
    if (!(isMenuAnimRunning(D_800BBC4D[0]) & 0xFF))
    {
      if (temp_s1 & 0xFF)
      {
        D_800BBC4D[-1] = 1;
      }
    }
    goto Lret0;
  default:
    goto Lret0;
  case 2:
    goto Lcase2;
  }
  do
  {
    if ((temp_s0 & 0x200) || ((temp_s2 & 4) != 0))
    {
      temp_a0 = *((s16 *) (((s8 *) gameState) + 0x34C0));
      temp_v0_3 = temp_a0 - 1;
      *((s16 *) (((s8 *) gameState) + 0x34C0)) = temp_v0_3;
      if (((s16) temp_v0_3) < 0)
      {
        *((s16 *) (((s8 *) gameState) + 0x34C0)) = 0;
      }
      if ((D_80247A20 != 0) && ((*((s16 *) (((s8 *) gameState) + 0x34C0))) < 2))
      {
        *((s16 *) (((s8 *) gameState) + 0x34C0)) = 2;
      }
      if (temp_a0 != (*((s16 *) (((s8 *) gameState) + 0x34C0))))
      {
        playSfx(0);
      }
    }
    if ((temp_s0 & 0x100) || ((temp_s2 & 8) != 0))
    {
      temp_v0_4 = ((u16) (*((s16 *) (((s8 *) gameState) + 0x34C0)))) + 1;
      *((s16 *) (((s8 *) gameState) + 0x34C0)) = temp_v0_4;
      if (temp_v0_4 >= 5)
      {
        *((s16 *) (((s8 *) gameState) + 0x34C0)) = 4;
      }
      else
      {
        playSfx(0);
      }
    }
    var_v0 = 0;
    if (temp_s0 & 0x9000)
    {
      playSfx(6);
      {
        u8 *p = &D_800BBC4C;
        *p = 2;
        startMenuAnim(p + 1, 3, 0xF, 0xF, 0, 0x140, 1);
        startMenuAnim(p + 2, 3, 0xF, 0, 0x37, 0, 1);
        startMenuAnim(p + 3, 3, 0xF, 0xF, 0, 0x140, 1);
      }
      startMenuTransition(6, 3);
      playSfx(0xA);
      return 0;
    }
  }
  while (0);
  return 0;
Lcase2:
  if (isMenuAnimRunning(D_800BBC4D[0]) & 0xFF)
  {
    goto Lret0;
  }
  if (temp_s1 & 0xFF)
  {
    var_v0 = 1;
    return var_v0;
  }
Lret0:
  return 0;
}
