extern void *D_80096A0C;
inline static void *inline_fn(void *arg0, s32 arg1)
{
  return arg0 + arg1;
}

u8 func_800589B0(s32 arg0)
{
  void *temp_a0;
  if ((*((u8 *) inline_fn((char *) D_80096A0C, 0x71))) != 2)
  {
    if ((*((u8 *) inline_fn((char *) D_80096A0C, 0x70))) != 9)
    {
      void *__repair_cached_pointer = D_80096A0C;
      do
      {
        do
        {
          do
          {
            do
            {
              do
              {
              }
              while (0);
              temp_a0 = inline_fn(D_80096A0C, (arg0 * 0x10));
            }
            while (0);
          }
          while (0);
        }
        while (0);
      }
      while (0);
      if (((u8) (*((u8 *) inline_fn((char *) temp_a0, 0x2989)))) >= ((u8) (*((u8 *) inline_fn((char *) __repair_cached_pointer, 0x6E)))))
      {
        return *((u8 *) inline_fn((char *) temp_a0, 0x298A));
      }
      return *((u8 *) inline_fn((char *) inline_fn(D_80096A0C, (*((u8 *) inline_fn((char *) inline_fn(D_80096A0C, arg0 * 0x10), 0x298A))) * 0x510), 0xB2));
    }
    {
      return (u8) (((u8) (*((u8 *) inline_fn((char *) inline_fn(D_80096A0C, arg0 * 0x10), 0x298A)))) >> 1);
    }
  }
  return (u8) (((u8) (*((u8 *) inline_fn((char *) inline_fn(D_80096A0C, arg0 * 0x10), 0x298A)))) >> 1);
}

