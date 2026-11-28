extern s32 D_800CCF98;
inline static s32 inline_fn(s32 *arg0)
{
  return *arg0;
}

volatile int func_80089DE4(void *arg0)
{
  int flag;
  volatile unsigned int sp0;
  s32 temp_v0;
  s32 temp;
  volatile long long pad;
  if ((((u32) (*((u32 *) (((s8 *) arg0) + 0xC)))) >= ((u32) (*((u32 *) (((s8 *) arg0) + 0x54))))) && (((u8) (*((u8 *) (((s8 *) arg0) + 0xC3)))) < 4U))
  {
    *((u8 *) (((s8 *) arg0) + 0xC3)) = 4U;
    *((u8 *) (((s8 *) arg0) + 0xC5)) = 1U;
    *((u8 *) (((s8 *) arg0) + 0xCD)) = (u8) (*((u8 *) (((s8 *) arg0) + 0xC4)));
  }
  flag = (s32) (*((u8 *) (((s8 *) arg0) + 0xC5)));
  D_800CCF98 = flag;
  *((u8 *) (((s8 *) arg0) + 0xC5)) = (u8) ((*((u8 *) (((s8 *) arg0) + 0xC5))) - 1);
  if ((*((u8 *) (((s8 *) arg0) + 0xC5))) == 0)
  {
    *((u8 *) (((s8 *) arg0) + 0xC5)) = (u8) (*((u8 *) (((s8 *) arg0) + 0xBF)));
    temp_v0 = *((u8 *) (((s8 *) arg0) + 0xC3));
    if (temp_v0 == 2)
    {
      unsigned int __rise;
      do
      {
        sp0 = ((u32) (((((u32) ((*((u32 *) (((s8 *) arg0) + 0xC))) - (*((s32 *) (((s8 *) arg0) + 0x40))))) >> 8) - (*((u8 *) (((s8 *) arg0) + 0xC6)))) * (*((s32 *) (((s8 *) arg0) + 0x64))))) >> 0xA;
        flag = ((s32) ((s32) (*((u8 *) (((s8 *) arg0) + 0xC7))))) > ((s32) ((s32) sp0));
        if (flag)
        {
          *((u8 *) (((s8 *) arg0) + 0xC4)) = (u8) ((*((u8 *) (((s8 *) arg0) + 0xC1))) + ((s32) ((s32) (((f32) ((s32) ((s32) sp0))) * (*((f32 *) (((s8 *) arg0) + 0x5C)))))));
          return;
        }
      }
      while (0);
      __rise = (u8) (*((u8 *) (((s8 *) arg0) + 0xC2)));
      *((u8 *) (((s8 *) arg0) + 0xC4)) = __rise;
      *((u8 *) (((s8 *) arg0) + 0xC3)) = (u8) ((*((u8 *) (((s8 *) arg0) + 0xC3))) + 1);
    }
    else
    {
      temp = (s32) temp_v0;
      if (temp < 3)
      {
        sp0 = 1;
        if (temp_v0 != sp0)
        {
          return;
        }
        do
        {
          do
          {
            do
            {
              do
              {
                flag = ((u32) ((((u32) ((*((u32 *) (((s8 *) arg0) + 0xC))) - (*((s32 *) (((s8 *) arg0) + 0x40))))) >> 8) * (*((s32 *) (((s8 *) arg0) + 0x64))))) >> 0xA;
                sp0 = flag;
              }
              while (0);
            }
            while (0);
          }
          while (0);
        }
        while (0);
        if (((s32) sp0) < ((s32) (*((u8 *) (((s8 *) arg0) + 0xC6)))))
        {
          *((u8 *) (((s8 *) arg0) + 0xC4)) = (u8) ((*((u8 *) (((s8 *) arg0) + 0xC0))) + ((s32) (((f32) ((s32) sp0)) * (*((f32 *) (((s8 *) arg0) + 0x58))))));
          return;
        }
        *((u8 *) (((s8 *) arg0) + 0xC3)) = (u8) ((*((u8 *) (((s8 *) arg0) + 0xC3))) + 1);
        *((u8 *) (((s8 *) arg0) + 0xC4)) = (u8) (*((u8 *) (((s8 *) arg0) + 0xC1)));
        return;
      }
      if (temp_v0 != 3)
      {
        if (temp_v0 != 4)
        {
          return;
        }
        do
        {
          do
          {
            do
            {
              do
              {
                sp0 = ((u32) ((((u32) (inline_fn((u32 *) (((s8 *) arg0) + 0xC)) - inline_fn((u32 *) (((s8 *) arg0) + 0x54)))) >> 8) * inline_fn((s32 *) (((s8 *) arg0) + 0x64)))) >> 0xA;
              }
              while (0);
            }
            while (0);
          }
          while (0);
        }
        while (0);
        if (((s32) sp0) < ((s32) (*((u8 *) (((s8 *) arg0) + 0xC8)))))
        {
          *((u8 *) (((s8 *) arg0) + 0xC4)) = (u8) ((*((u8 *) (((s8 *) arg0) + 0xCD))) - ((s32) ((((f32) ((s32) sp0)) * (*((f32 *) (((s8 *) arg0) + 0x60)))) * ((f32) (*((u8 *) (((s8 *) arg0) + 0xCD)))))));
          return;
        }
        *((u8 *) ((u8 *) (((s8 *) ((void *) arg0)) + 0xC3))) = (u8) ((*((u8 *) ((u8 *) (((s8 *) ((void *) arg0)) + 0xC3)))) + 1);
        *((u8 *) (((s8 *) arg0) + 0xC4)) = 0U;
      }
    }
  }
}

