s32 func_800E89D0();
s32 func_800E8BDC();
s32 func_800F64E0_code_800F4F08();
extern void *D_80096A0C;
extern u8 D_80108384[];
s32 func_800F8098_code_800F784C(void)
{
  s32 var_s0;
  u8 temp_s0;
  void *temp_s1;
    s32 ret = 0;
  temp_s0 = *((u8 *) (((char *) D_80096A0C) + 0x2951));
  var_s0 = 0;
  temp_s1 = (void *)((char *)((void *)((((*((u8 *) (((char *) D_80096A0C) + 0x2953))) * 0x510) + 0xA8))) + (s32)(D_80096A0C));
  if ((((s32) temp_s0) + 1) <= (((func_800E89D0(*((u8 *) (((char *) D_80096A0C) + 0x2950))) - 1) - 1) + 1))
  {
    goto done;
  }
  for (;;) {
      if (var_s0 < func_800E89D0(*((u8 *) (((char *) D_80096A0C) + 0x2950))))
      {
        var_s0 += 1;
        if (func_800E8BDC(temp_s1, *((u8 *) (((char *) D_80096A0C) + 0x2950)), var_s0) == 0)
        {
          continue;
        }

        goto done;

      }
      break;
  }

  {
    void *__fence_temp_s1;
    do
    {
      __fence_temp_s1 = temp_s1;
      temp_s1 = __fence_temp_s1;
    }
    while (0);
    func_800F64E0_code_800F4F08(__fence_temp_s1, *(D_80108384 + (*((u8 *) (((char *) D_80096A0C) + 0x2950)))));
  }
  ret = 1; { return ret; }
done:
    return ret;
}

