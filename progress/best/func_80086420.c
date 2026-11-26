u8 *func_80086420(void *arg0, u8 *arg1)
{
  s32 sp0;
  volatile int temp_v1;
  u8 *temp_v0;
  volatile unsigned short pad;
  u8 *temp_v0_3;
  s32 temp_v0_2;
  s32 temp;
  s32 temp2;
  s32 *temp3;
  do
  {
    temp_v0 = arg1;
  }
  while (0);
  arg1 = temp_v0 + 1;
  (void) (&temp_v0_2);
  do
  {
    temp_v0_2 = *temp_v0;
  }
  while (0);
  sp0 = (s32) temp_v0_2;
  if (((s32) temp_v0_2) > (0x80 - 1))
  {
    sp0 &= 0x7F;
    (void) (&temp_v1);
    temp_v1 = sp0 << 8;
    sp0 = temp_v1;
    temp_v0_3 = arg1;
    arg1 = temp_v0_3 + 1;
    sp0 = temp_v1 | (*temp_v0_3);
  }
  temp3 = (s32 *) (((s8 *) (*((s32 **) (((s8 *) arg0) + 0x74)))) + 0x1C);
  temp2 = sp0 * 6;
  temp = *temp3;
  *((s32 *) (((s8 *) arg0) + 0x84)) = (s32) (temp + temp2);
  return arg1;
}

