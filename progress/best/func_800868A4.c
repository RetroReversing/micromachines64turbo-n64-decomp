s32 func_8008B610(s32, s32, s16, s16, s32);
extern s32 D_800CCF34;
extern void *D_800CCF3C;
inline static s32 inline_fn(char *arg0)
{
  return *((s32 *) arg0);
}

void func_800868A4(void *arg0, u8 *arg1)
{
  volatile unsigned int sp1C;
  void *sp20;
  volatile unsigned long sp24;
  s32 temp_v0_3;
  u8 *temp_v0;
  u8 *temp_v1;
  volatile unsigned int temp_v0_2;
  temp_v0 = arg1;
  temp_v0_2 = *temp_v0;
  sp1C = (s32) temp_v0_2;
  arg1 = temp_v0 + 1;
  if (((s32) temp_v0_2) >= 0x80)
  {
    temp_v1 = arg1;
    arg1 = temp_v1 + 1;
    sp1C = ((sp1C & 0x7F) << 8) + (*temp_v1);
  }
  do
  {
    *((s32 *) (((char *) arg0) + 0x48)) = (s32) ((*((s32 *) (((char *) arg0) + 0x48))) + 1);
  }
  while (0);
  (void) (&temp_v0_3);
  do
  {
    temp_v0_3 = func_8008B610(*((s32 *) (((char *) arg0) + 0x78)), sp1C, *((s16 *) (((char *) arg0) + 0x9E)), *((s16 *) (((char *) arg0) + 0xB0)), *((s32 *) (((char *) arg0) + 0x48)));
  }
  while (0);
  sp24 = temp_v0_3;
  do
  {
    *((s32 *) (((char *) arg0) + 0x48)) = (s32) ((*((s32 *) (((char *) arg0) + 0x48))) - 1);
  }
  while (0);
  if (temp_v0_3 != 0)
  {
    sp20 = D_800CCF3C;
    temp_v0_3 = 0;
    loop_4:
    if ((temp_v0_3 + 1) <= D_800CCF34)
    {
      if (inline_fn(((char *) sp20) + 0x44) == sp24)
      {
        *((s32 *) (((char *) sp20) + 0x44)) = (s32) inline_fn(((char *) arg0) + 0x44);
        *((s32 *) (((char *) sp20) + 0x7C)) = (s32) (*((s32 *) (((char *) arg0) + 0x7C)));
      }
      temp_v0_3 += 1;
      sp20 += 0x130;
      goto loop_4;
    }

  }
  return arg1;
}

