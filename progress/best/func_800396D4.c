s32 func_800296B0(s32);
s32 func_80037FE4(s32, s32, s32, s32, s32);
s32 func_8003F6D0(void *, void *, s32, s32);
extern u8 D_80093268;
extern u8 D_8009418C;
extern u8 D_800BD9E0[];
int abs(int);
inline static int inline_fn(s32 arg0, int arg1, s32 arg2)
{
  return (((arg0 - arg1) - 0x4000) * arg2) / 30000;
}

s32 func_800396D4(void *arg0)
{
  s32 temp_hi;
  s32 temp_hi_2;
  s32 temp_hi_2_web;
  s32 temp_hi_3;
  s32 temp_ret;
  s32 temp_ret_web;
  s32 temp_ret_2;
  s32 temp_ret_3;
  s32 temp_v0;
  s32 temp_v0_2;
  s32 temp_v0_4;
  s32 temp_v0_5;
  s32 var_s4;
  s32 var_v0;
  s32 var_v0_2;
  s32 var_v1;
  int temp;
  s32 var_s3;
  int temp2;
  u32 temp3;
  if ((*((s32 *) (((char *) arg0) + 0x30))) == 0)
  {
    *((s32 *) (((char *) arg0) + 0x30)) = 3;
    temp_v0 = *((s32 *) (((char *) arg0) + 0x1CC));
    temp2 = (temp_v0 == 4) | (temp_v0 == 8);
    temp = temp2;
    var_s4 = 0;
    if ((temp != 0) && (D_8009418C != 0))
    {
      temp_v0_2 = *((s32 *) (((char *) arg0) + 0x88));
      var_s3 = abs(temp_v0_2);
      if (var_s3 >= 0x1771)
      {
        var_s3 = 0x1770;
      }
      temp_ret_web = func_800296B0(0x7FFF);
      temp_hi_2 = temp_ret_web;
      temp_ret_web = temp_hi_2;
      temp_ret_web = temp_ret_web / 32767U;
      var_s4 = (((temp_hi_2 - ((((u32) (temp_ret_web + (((u32) (temp_hi_2 - temp_ret_web)) >> 1))) >> 0xE) * 0x7FFF)) * var_s3) / 30000U);
      temp_ret_2 = func_800296B0(0x7FFF);
      temp_v0_4 = temp_ret_2;
      temp_hi_2_web = temp_ret_2 / 32767U;
      *((s32 *) (((char *) arg0) + 0x34)) = (s32) inline_fn(temp_v0_4, (((u32) (temp_hi_2_web + (((u32) (temp_v0_4 - temp_hi_2_web)) >> 1))) >> 0xE) * 0x7FFF, var_s3);
      temp_ret_3 = func_800296B0(0x7FFF);
      temp_v0_5 = temp_ret_3;
      temp_hi_3 = temp_ret_3 / 32767U;
      do
      {
        *((s32 *) (((char *) arg0) + 0x38)) = (s32) inline_fn(temp_v0_5, (((u32) (temp_hi_3 + (((u32) (temp_v0_5 - temp_hi_3)) >> 1))) >> 0xE) * 0x7FFF, var_s3);
      }
      while (0);
      var_v1 = (*((s32 *) (((char *) arg0) + 0x1DC))) * 0xDAC;
      func_8003F6D0(arg0, arg0 + 0x3C, var_v1 / 0x1000, 0x258);
      var_v0 = abs(*((s32 *) (((char *) arg0) + 0x34)));
      if (var_v0 < 0x65)
      {
        var_v0_2 = abs(*((s32 *) (((char *) arg0) + 0x38)));
        if (var_v0_2 >= 0x65)
        {
          goto block_15;
        }
      }
      else
      {
        block_15:
        if (D_80093268 == 0)
        {
          if ((*((s16 *) (((char *) arg0) + 0x120))) != 0)
          {
          }
          else
          {
            goto block_19;
          }
        }
        else
          if ((*((s16 *) (((char *) arg0) + 0x216))) == 0)
        {
          block_19:
          func_80037FE4(1, 1, 2, *((s32 *) (((s8 *) (D_800BD9E0)) + ((*((s16 *) (((char *) arg0) + 0x216))) * 4))), 8);

        }

      }
    }
    else
    {
      *((s32 *) (((char *) arg0) + 0x34)) = 0;
      *((s32 *) (((char *) arg0) + 0x38)) = 0;
    }
    *((s32 *) (((char *) arg0) + 0x2C)) = (s32) (((s32) (var_s4 - (*((s32 *) (((char *) arg0) + 0x28))))) / ((s32) (*((s32 *) (((char *) arg0) + 0x30)))));
  }
  *((s32 *) (((char *) arg0) + 0x28)) = (s32) ((*((s32 *) (((char *) arg0) + 0x28))) + (*((s32 *) (((char *) arg0) + 0x2C))));
  *((s32 *) (((char *) arg0) + 0x30)) = (s32) ((*((s32 *) (((char *) arg0) + 0x30))) - 1);
  return (*((s32 *) (((char *) arg0) + 0xDC))) - (((s32) (*((s32 *) (((char *) arg0) + 0x28)))) / 256);
}

