s32 func_80031B14(s32);
s32 func_800593C0(s32 *, s32);
extern s32 D_80096A0C;
extern s32 D_800BC418;
extern s32 D_800BC427;
extern s32 D_80247B0C;
extern s32 D_80247B10;
extern s32 D_80247B14;
s32 func_8023A400_code_8022EED0(void)
{
  s32 temp_s0;
  s32 var_s1;
  s32 var_s2;
  s32 var_v0;
  u8 var_v0_2;
  unsigned short temp;
  s32 *__base_D_800BC427;
  __base_D_800BC427 = &D_800BC427;
  do
  {
    var_s2 = 0;
    var_s1 = 0;
    var_v0 = 0 * 2;
  }
  while (0);
  loop_1:
  temp = (var_v0 + var_s1) * 4;

  temp_s0 = temp;
  if (func_800593C0(&D_800BC418, *((s32 *) (((s8 *) (&D_80247B10)) + temp_s0))) != 0)
  {
    *((s8 *) (((char *) (D_80096A0C + (*((s32 *) (((s8 *) (&D_80247B0C)) + temp_s0))))) + 0x69)) = 1;
    goto block_5;
  }
  temp_s0 = var_s1 * 0xC;
  var_v0_2 = var_s2 & 0xFF;
  if (func_800593C0(&D_800BC418, *((s32 *) (((s8 *) (&D_80247B14)) + temp_s0))) != 0)
  {
    *((s8 *) (((char *) (D_80096A0C + (*((s32 *) (((s8 *) (&D_80247B0C)) + temp_s0))))) + 0x69)) = 0;
    block_5:
    var_s2 = 1;

    var_v0_2 = 1 & 0xFF;
  }
  var_s1 += 1;
  if (var_v0_2 != 0)
  {
    *((s8 *) (((char *) __base_D_800BC427) + 0)) = 0;
    *((s8 *) (((char *) __base_D_800BC427) + (-0xF))) = 0;
    func_80031B14(0xB);
    return 1;
  }
  var_v0 = var_s1 * 2;
  if (var_s1 >= 4)
  {
    return 0;
  }
  do
  {
    goto loop_1;
  }
  while (0);
}

