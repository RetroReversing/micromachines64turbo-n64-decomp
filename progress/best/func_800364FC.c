s32 func_8002C52C();
s32 func_8002C53C();
s32 func_80034AC8(s32);
s32 func_800380B0();
s32 func_800385DC(s32);
extern u8 D_800B00C0;
inline static s32 *inline_fn(s32 *arg0)
{
  return arg0;
}

inline static u8 inline_fn2(int arg0)
{
  return *((u8 *) (((s8 *) arg0) + 2));
}

s32 func_800364FC(volatile unsigned int arg0)
{
  s32 sp18;
  volatile long sp1C;
  s32 temp_v1;
  int temp;
  volatile long temp2;
  s32 ret = 0;
  temp_v1 = func_8002C53C() & 0xFF;
  sp1C = temp_v1;
  (void) (&sp18);
  do
  {
    sp18 = func_8002C52C();
  }
  while (0);
  if ((1 << arg0) & temp_v1)
  {
    u8 temp2;
    do
    {
      temp2 = inline_fn2((arg0 * 4) + sp18);
    }
    while (0);
    temp = temp2 & 0xFF;
    temp2 = (*inline_fn((s32 *) ((arg0 * 4) + sp18))) & 0xFFFF;
    if ((temp2 & 4) && (temp & 1))
    {
      if (!((((s32) D_800B00C0) >> arg0) & 1))
      {
        volatile int sp10;
        temp2 = func_80034AC8(arg0);
        sp10 = temp2;
        if ((float) (temp2 == 0xA))
        {
          func_800380B0();
          if (func_800385DC(arg0) != 0)
          {
            ret = 1;
            goto done;
          }
          ret = 8;
          goto done;
        }
        if ((((s32) D_800B00C0) >> arg0) & 1)
        {
          ret = 2;
          return ret;
        }
        ret = 1;
        goto done;
      }
      ret = 0;
      {
        return ret;
      }
    }
    do
    {
      do
      {
        D_800B00C0 &= ~(1 << arg0);
      }
      while (0);
    }
    while (0);
    ret = 1;
    goto done;
  }
  ret = 1;
  return ret;
  ;
  done:
  return ret;

}

