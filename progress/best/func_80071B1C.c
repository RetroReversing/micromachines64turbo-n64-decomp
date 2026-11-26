s32 func_80030AC0(s16, s32);
inline static volatile unsigned char inline_fn(void *arg0)
{
  return (((*((u16 *) (((char *) arg0) + 0x216))) & 4) != 0) + 0x36;
}

inline static volatile unsigned char inline_fn2(void *arg0, int arg1)
{
  return inline_fn(arg0) << arg1;
}

void func_80071B1C(void *arg0)
{
  s16 temp_v1;
  temp_v1 = *((s16 *) (((char *) arg0) + 0x232));
  if (temp_v1 != (-1))
  {
    do
    {
      func_80030AC0(temp_v1, (short) (inline_fn2(arg0, 7) - (((s32) ((*((u16 *) (((char *) arg0) + 0x40))) << 0x10)) >> 0x17)));
    }
    while (0);
  }
}

