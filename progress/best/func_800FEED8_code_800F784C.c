extern void *D_80096A0C;
inline static s8 *inline_fn()
{
  return ((s8 *) D_80096A0C) + 0x297E;
}

inline static s8 *inline_fn2(void *arg0, int arg1)
{
  return ((s8 *) arg0) + arg1;
}

void func_800FEED8_code_800F784C(void)
{
  u8 temp_a1;
  u8 temp_a1_2;
  u8 temp_v0;
  u8 temp_v0_2;
  int temp_v1_1;
  u8 temp_v1_2_;
  u8 temp_v1_2;
  u8 temp_v1_3;
  s32 temp;
  do { do { temp_v1_1 = *((u8 *) inline_fn2(D_80096A0C, 0x297D)); } while (0); } while (0);
  if (temp_v1_1 != 1)
  {
    temp = (s32) temp_v1_1;
    if (temp >= 2)
    {
      if (temp_v1_1 != 2)
      {
        return;
      }
      *((u8 *) (((s8 *) D_80096A0C) + 0x297A)) = (u8) (*((u8 *) (((s8 *) D_80096A0C) + 0x298A)));
      *((u8 *) (((s8 *) D_80096A0C) + 0x297D)) = 3U;
      *((u8 *) inline_fn()) = 0U;
    }
    else
    {
      if (temp_v1_1 != 0)
      {
        return;
      }
      dummy_label_229547:
      ;

      ;
      ;
      ;
      temp_v1_2_ = *((u8 *) inline_fn());
      {
        {
          *((u8 *) inline_fn()) = (u8) (temp_v1_2_ + 1);
          *((u8 *) inline_fn2(D_80096A0C + (temp_v1_2_ & 0xFF), 0x2974)) = (u8) (*((u8 *) (((s8 *) D_80096A0C) + 0x298A)));
        }
      }
      temp_a1 = *((u8 *) inline_fn());
      if ((temp_a1 < 4U) && ((*((u8 *) inline_fn2((temp_a1 * 2) + D_80096A0C, 0x296C))) == 0x80))
      {
        do
        {
          temp_v1_2 = *((u8 *) inline_fn());
          {
            *((u8 *) inline_fn()) = (u8) (temp_v1_2 + 1);
          }
          *((u8 *) inline_fn2(D_80096A0C + (temp_v1_2 & 0xFF), 0x2974)) = (u8) (*((u8 *) inline_fn2(D_80096A0C - (-((*((u8 *) inline_fn())) + ((*((u8 *) inline_fn())) * 1))), 0x296B)));
        }
        while ((*((u8 *) inline_fn2(((*((u8 *) inline_fn())) * 2) + D_80096A0C, 0x296C))) == 0x80);
      }
      if ((*((u8 *) inline_fn())) == 4)
      {
        *((u8 *) inline_fn()) = 0U;
        *((u8 *) inline_fn2(D_80096A0C, 0x297D)) = 1U;
      }
    }
  }
  else
  {
    temp = (u8) (*((u8 *) inline_fn()));
    *((u8 *) inline_fn()) = (u8) (temp + 1);
    temp &= 0xFF;
    *((u8 *) inline_fn2(D_80096A0C + temp, 0x2978)) = (u8) (*((u8 *) inline_fn2(D_80096A0C, 0x298A)));
    temp_a1_2 = *((u8 *) inline_fn());
    if ((temp_a1_2 < 2U) && ((*((u8 *) (((s8 *) ((temp_a1_2 * 2) + D_80096A0C)) - (-0x2974)))) == 0x80))
    {
      do
      {
        temp_v1_3 = *((u8 *) inline_fn());
        *((u8 *) inline_fn()) = (u8) (temp_v1_3 + 1);
        *((u8 *) inline_fn2(D_80096A0C + (temp_v1_3 & 0xFF), 0x2978)) = (u8) (*((u8 *) inline_fn2(D_80096A0C - (-((*((u8 *) inline_fn())) << 1)), 0x2973)));
      }
      while ((*((u8 *) inline_fn2(((*((u8 *) inline_fn())) * 2) + D_80096A0C, 0x2974))) == 0x80);
    }
    if ((*((u8 *) inline_fn())) == 2)
    {
      *((u8 *) inline_fn()) = 0U;
      *((u8 *) inline_fn2(D_80096A0C, 0x297D)) = 2U;
    }
  }
}

