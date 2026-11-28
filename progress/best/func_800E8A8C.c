s32 func_800E8A18();
s32 func_800FFC30_code_800F784C();
extern void *D_80096A0C;
extern char D_80100A50[];
extern char D_80100A94[];
s32 func_800E8A8C(void)
{
  s32 temp_a0;
  char var_v0;
  s32 temp_v1;
  s32 temp;
  s32 temp2;
  if ((*((u8 *) (((s8 *) D_80096A0C) + 0x2950))) == 6)
  {
    return func_800FFC30_code_800F784C(*((u8 *) (((s8 *) (D_80096A0C + (*((u8 *) (((s8 *) D_80096A0C) + 0x2951))))) + 0x2954)));
  }
  do
  {
    do
    {
      do
      {
        temp_a0 = func_800E8A18(*((u8 *) (((s8 *) D_80096A0C) + 0x2950)), *((u8 *) (((s8 *) D_80096A0C) + 0x2951)));
      }
      while (0);
    }
    while (0);
  }
  while (0);
  temp_v1 = *((u8 *) (((s8 *) D_80096A0C) + 0x70));
  if (temp_v1 != 4)
  {
    temp = (s32) temp_v1;
    if (temp < 5)
    {
      var_v0 = 1;
      temp2 = (s32) (*((u8 *) (((s8 *) D_80096A0C) + 0x70)));
      if (temp2 < 3)
      {
        if (((s32) temp_v1) >= 0)
        {
          var_v0 = func_800FFC30_code_800F784C(*(D_80100A50 + (temp_a0 & 0xFF)));
        }
      }
      return var_v0;
    }
    var_v0 = 1;
    if (temp_v1 == 6)
    {
      goto block_8;
    }
    return var_v0;
  }
  block_8:
  return func_800FFC30_code_800F784C(*(D_80100A94 + (temp_a0 & 0xFF)));

}

