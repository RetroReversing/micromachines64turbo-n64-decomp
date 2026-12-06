s32 playSfx(s32);
s32 startMenuAnim(void *, s32, s32, s32, s32, s32, s32);
s32 raiseMenuConfirmFlag();
s32 getPadHeldButtons();
s32 getPadPressedBits();
s32 startMenuTransition(s32, s32);
s32 func_8023F75C_code_8022EED0();
s32 func_8023F870_code_8022EED0();
s32 advanceMenuStateMachine();
s32 func_8024093C_code_8022EED0();
s32 func_80240B00_code_8022EED0();
s32 func_80240BDC_code_8022EED0();
s32 func_80240E80_code_8022EED0();
extern u8 menuStates[];
extern s32 D_80247DC4;
inline static int inline_fn(s32 arg0)
{
  return arg0 & 2;
}

void func_80240FB8_code_8022EED0(void)
{
  unsigned short temp_s0;
  s32 temp_v0_2;
  s32 temp_v1;
  s32 temp3;
  temp_s0 = getPadPressedBits();
  temp3 = (temp_s0 & 0xFFFF) ^ D_80247DC4;
  do
  {
    temp_v1 = temp_s0 & 0xFFFF;
    temp_v0_2 = temp_v1;
  }
  while (0);
  temp_s0 = temp3 & temp_v0_2;
  D_80247DC4 = temp_v0_2;
  temp_v1 = getPadHeldButtons();
  if ((temp_s0 & 0x4000))
  {
    raiseMenuConfirmFlag();
    playSfx(0xA);
    *((u8 *) (((s8 *) menuStates) + 0)) = (u8) (*((u8 *) (((s8 *) menuStates) + 1)));
    *((s8 *) (((s8 *) menuStates) + 2)) = 2;
    *((u8 *) (((s8 *) menuStates) + 1)) = 3U;
    startMenuAnim(menuStates - 0xF1, 3, 0x1E, 0, 0, 0x100, 1);
    startMenuTransition(6, 3);
    return;
  }
  if (temp_s0 & 0x9000)
  {
    playSfx(6);
    advanceMenuStateMachine();
    return;
  }
  if (inline_fn(temp_s0))
  {
    playSfx(6);
    func_8023F75C_code_8022EED0();
    return;
  }
  if (temp_s0 & 1)
  {
    playSfx(6);
    func_8023F870_code_8022EED0();
    return;
  }
  if ((temp_s0 & 0x200) || (temp_v1 & 4))
  {
    func_80240BDC_code_8022EED0();
    return;
  }
  if ((temp_s0 & 0x100) || (temp_v1 & 8))
  {
    func_80240E80_code_8022EED0();
    return;
  }
  if ((temp_s0 & 0x800) || (temp_v1 & 1))
  {
    func_8024093C_code_8022EED0();
    return;
  }
  if ((temp_s0 & 0x400) || (temp_v1 & 2))
  {
    func_80240B00_code_8022EED0();
  }
}

