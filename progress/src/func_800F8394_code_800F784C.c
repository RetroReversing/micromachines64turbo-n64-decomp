s32 getPadHeldButtons();
s32 getPadPressedBits();
s32 func_800FEE28_code_800F784C();
s32 func_800FEE54_code_800F784C();
extern void *raceHudBase;
inline static s32 inline_fn()
{
  return getPadPressedBits();
}

s32 func_800F8394_code_800F784C(void)
{
  s32 temp_s0;
  s32 temp_s1;
  s32 temp_v1;
  temp_s0 = inline_fn();
  temp_s1 = temp_s0;
  do
  {
    temp_v1 = getPadHeldButtons();
  }
  while (0);
  if (temp_s0 & 0x9000)
  {
    func_800FEE54_code_800F784C();
    return 1;
  }
  if ((*((u8 *) (((char *) raceHudBase) + 0xFF2))) != 0)
  {
    if ((temp_s1 & 0x100) || (temp_v1 & 8))
    {
      *((u8 *) (((char *) raceHudBase) + 0xFF2)) = 0U;
      goto block_9;
    }
  }
  else
    if ((temp_s1 & 0x200) || (temp_v1 & 4))
  {
    *((u8 *) (((char *) raceHudBase) + 0xFF2)) = 1U;
    block_9:
    func_800FEE28_code_800F784C();

  }
  return 0;
}

