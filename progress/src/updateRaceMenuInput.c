s32 getPadHeldButtons();
s32 getPadPressedBits();
s32 func_800FEE28_code_800F784C();
s32 func_800FEE54_code_800F784C();
extern void *raceHudBase;
inline static s32 inline_fn()
{
  return getPadPressedBits();
}

/* Handles pad input on the race menu: Start/0x9000 confirms and returns 1, while the pad's up/down bits toggle the HUD selection flag at +0xFF2 and redraw the choice. */ s32 updateRaceMenuInput(void)
{
  s32 pressed;
  s32 pressedCopy;
  s32 held;
  pressed = inline_fn();
  pressedCopy = pressed;
  do
  {
    held = getPadHeldButtons();
  }
  while (0);
  if (pressed & 0x9000)
  {
    func_800FEE54_code_800F784C();
    return 1;
  }
  if ((*((u8 *) (((char *) raceHudBase) + 0xFF2))) != 0)
  {
    if ((pressedCopy & 0x100) || (held & 8))
    {
      *((u8 *) (((char *) raceHudBase) + 0xFF2)) = 0U;
      goto block_9;
    }
  }
  else
    if ((pressedCopy & 0x200) || (held & 4))
  {
    *((u8 *) (((char *) raceHudBase) + 0xFF2)) = 1U;
    block_9:
    func_800FEE28_code_800F784C();

  }
  return 0;
}

