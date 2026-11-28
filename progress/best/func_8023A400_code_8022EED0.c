s32 func_80031B14(s32);
s32 func_800593C0(s32 *, s32);
extern s32 D_80096A0C;
extern s32 D_800BC418;
extern s32 D_800BC427;
extern s32 D_80247B0C;
extern s32 D_80247B10;
extern s32 D_80247B14;
inline static s32 *inline_fn()
{
  return &D_800BC418;
}

volatile unsigned short func_8023A400_code_8022EED0(void)
{
  u8 held_1;
  s32 temp_s0;
  s32 var_s1;
  s32 var_s2;
  s32 var_v0;
  s32 var_v0_2;
  unsigned short temp;
  s32 *__base_D_800BC427;
  held_1 = 1;
  __base_D_800BC427 = &D_800BC427;
  do
  {
    var_s2 = 0;
    do
    {
      var_s1 = 0;
    }
    while (0);
    var_v0 = var_s1 * 2;
  }
  while (0);
  loop_1:
  temp = (var_v0 + var_s1) * 4;

  do
  {
    do
    {
      temp_s0 = temp;
    }
    while (0);
  }
  while (0);
  if (func_800593C0(&D_800BC418, *((s32 *) (((s8 *) (&D_80247B10)) + temp_s0))) != 0)
  {
    *((s8 *) (((char *) (D_80096A0C + (*((s32 *) (((s8 *) (&D_80247B0C)) + temp_s0))))) + 0x69)) = 1;
    goto block_5;
  }
  temp_s0 = var_s1 * 0xC;
  var_v0_2 = var_s2 & 0xFF;
  if (func_800593C0(inline_fn(), *((s32 *) (((s8 *) (&D_80247B14)) - (-temp_s0)))) != 0)
  {
    *((s8 *) (((char *) (D_80096A0C + (*((s32 *) (((s8 *) (&D_80247B0C)) + temp_s0))))) + 0x69)) = 0;
    block_5:
    var_s2 = 1;

    var_v0_2 = held_1;
  }
  var_s1 += 1;
  if (var_v0_2 != 0)
  {
    *((s8 *) (((char *) (&D_800BC427)) + 0)) = 0;
    *((s8 *) (((char *) (&D_800BC427)) + (-0xF))) = 0;
    func_80031B14(0xB);
    return 1;
  }
  if (var_s1 >= 4)
  {
    return 0;
  }
  var_v0 = var_s1 * 2;
  do
  {
    goto loop_1;
  }
  while (0);
}

