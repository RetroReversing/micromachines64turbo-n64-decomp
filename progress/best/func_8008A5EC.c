extern f64 D_80027708;
extern f64 D_80027710;
inline static short __repair_store_halfword(int x)
{
  x = ((int) x) >> 16;
  x = ((unsigned int) x) << 16;
  return x;
}

void func_8008A5EC(void *arg0)
{
  u16 __repair_narrow_0;
  int wide_sum;
  volatile char sp0;
  register u8 *temp_a1;
  u8 *temp_v1;
  u8 *temp_v1_2;
  u8 temp_v0_2;
  loop_1:
  *((u32 *) (((s8 *) arg0) + 0x18)) += 0x100;

  *((u16 *) (((s8 *) arg0) + 0xA4)) -= 1;
  if ((*((u16 *) (((s8 *) arg0) + 0xA4))) == 0)
  {
    temp_v1 = *((u8 **) (((s8 *) arg0) + 0x34));
    *((u8 **) (((s8 *) arg0) + 0x34)) = (u8 *) (temp_v1 + 1);
    sp0 = *temp_v1;
    if ((*temp_v1) >= 0x80U)
    {
      *((f32 *) (((s8 *) arg0) + 0x70)) = (f32) (((f64) ((f32) (((s32)sp0 & 0x7F) & 0xFF))) - D_80027708);
      do
      {
        do
        {
          *((f32 *) (((s8 *) arg0) + 0x24)) = (f32) ((*((f32 *) (((s8 *) arg0) + 0x70))) * (*((f32 *) (((s8 *) arg0) + 0x6C))));
        }
        while (0);
      }
      while (0);
      temp_v1_2 = *((u8 **) (((s8 *) arg0) + 0x34));
      do
      {
        do
        {
          *((u8 **) (((s8 *) arg0) + 0x34)) = (u8 *) (temp_v1_2 + 1);
        }
        while (0);
      }
      while (0);
      (void) (&temp_v0_2);
      temp_v0_2 = *temp_v1_2;
      sp0 = temp_v0_2;
      if (temp_v0_2 >= 0x80U)
      {
        do
        {
          do
          {
            *((u16 *) (((s8 *) arg0) + 0xA4)) = (u16) (((sp0 & 0x7F) & 0xFF) << 8);
          }
          while (0);
        }
        while (0);
        temp_a1 = *((u8 **) (((s8 *) arg0) + 0x34));
        do
        {
          do
          {
            *((u8 **) (((s8 *) arg0) + 0x34)) = (u8 *) (temp_a1 + 1);
          }
          while (0);
        }
        while (0);
        wide_sum = 2 + (*temp_a1); *((u16 *) (((s8 *) arg0) + 0xA4)) += wide_sum;
      }
      else
      {
        wide_sum = sp0 + 2;
        ;
        *((u16 *) (((s8 *) arg0) + 0xA4)) = __repair_store_halfword((u16) wide_sum);
      }
    }
    else
    {
      do
      {
        do
        {
          *((f32 *) (((s8 *) arg0) + 0x70)) = (f32) (((f64) ((f32) sp0)) - D_80027710);
        }
        while (0);
      }
      while (0);
      do
      {
        do
        {
          *((f32 *) (((s8 *) arg0) + 0x24)) = (f32) ((*((f32 *) (((s8 *) arg0) + 0x70))) * (*((f32 *) (((s8 *) arg0) + 0x6C))));
        }
        while (0);
      }
      while (0);
      *((u16 *) (((s8 *) arg0) + 0xA4)) = 1U;
    }
  }
  if (((u32) (*((u32 *) (((s8 *) arg0) + 0x18)))) < ((u32) (*((u32 *) (((s8 *) arg0) + 0xC)))))
  {
    goto loop_1;
  }
}

