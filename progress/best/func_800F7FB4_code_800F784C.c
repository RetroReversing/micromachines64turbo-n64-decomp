s32 func_800E89D0();
s32 func_800E8BDC();
s32 func_800F64E0_code_800F4F08();
extern void *D_80096A0C;
extern u8 D_8010837C[];
void func_800F7FB4_code_800F784C(void)
{
  s32 var_s0;
  u8 temp_s0;
  void *temp_s1;
  u8 *temp;
  temp = (u8 *) (((char *) D_80096A0C) + 0x2953);
  var_s0 = 0;
  temp_s1 = (((*temp) * 0x510) + 0xA8) + D_80096A0C;
  temp_s0 = *((u8 *) (((char *) D_80096A0C) + 0x2951));
  if ((((s32) temp_s0) + 1) <= (func_800E89D0(*((u8 *) (((char *) D_80096A0C) + 0x2950))) - 1))
  {
    goto block_1;
  }
  loop_2:
  if (var_s0 < func_800E89D0(*((u8 *) (((char *) D_80096A0C) + 0x2950))))
  {
    var_s0 += 1;
    if (func_800E8BDC(temp_s1, *((u8 *) (((char *) D_80096A0C) + 0x2950)), var_s0) < 2)
    {
      goto loop_2;
    }
    block_1:
    return 0;

  }

  {
    void *__fence_temp_s1;
    do
    {
      __fence_temp_s1 = temp_s1;
    }
    while (0);
    func_800F64E0_code_800F4F08(__fence_temp_s1, *(D_8010837C + (*((u8 *) (((char *) D_80096A0C) + 0x2950)))));
  }
  return 1;
}

