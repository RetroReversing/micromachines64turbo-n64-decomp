static __inline__ u8 __repair_inline(u8 a) { return a; }
s32 func_800E8A18(s32, s32);
extern void *D_80096A0C;
inline static int inline_fn(s32 arg0)
{
  return arg0 >= 2;
}

s32 func_800E8BDC(s32 arg0, s32 arg1, s32 arg2)
{
  s32 __repair_temp_a0_arm;
  u8 temp_a0;
  u8 temp_v1;
  s32 temp;
  temp_a0 = func_800E8A18(arg1, arg2);
  temp_v1 = __repair_inline(*((u8 *) (((s8 *) D_80096A0C) + 0x70)));
  __repair_temp_a0_arm = temp_a0;
  if (temp_v1 != 1)
  {
    int temp2;
    temp = (s32) temp_v1;
    if (inline_fn(temp))
    {
      if (temp_v1 != 2)
      {
        __shared_return_3:
        return 3;

      }
      return (((u8) (*((u8 *) (((s8 *) (arg0 + (temp_a0 & 0xFF))) + 0x375)))) >> 2) & 3;
    }
    temp2 = (*((u8 *) (((s8 *) (arg0 + (__repair_temp_a0_arm & 0xFF))) + 0x375))) & 3;
    if (temp_v1 != 0)
    {
      goto __shared_return_3;
    }
    return temp2;
  }
  return (((u8) (*((u8 *) (((s8 *) (arg0 + (temp_a0 & 0xFF))) + 0x375)))) >> 4) & 3;
}

