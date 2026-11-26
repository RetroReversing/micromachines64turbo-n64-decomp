s32 func_8004AAC0();
s32 func_8004AD48();
s32 func_8004AD9C();
s32 func_8004ADC0();
void func_80055CB4(s32 arg0, void *arg1, s32 arg2, s32 arg3)
{
  u16 sp10[3];
  char frame_pad[8];
  s32 sp18;
  s32 sp2C[3];
  sp10[0] = *((u16 *) (((char *) arg1) + 0));
  sp10[1] = *((u16 *) (((char *) arg1) + 2));
  sp10[2] = *((u16 *) (((char *) arg1) + 4));
  func_8004AAC0(sp10, &sp18);
  sp2C[0] = (s32) (*((s16 *) (((char *) arg1) + 8)));
  sp2C[1] = (s32) (*((s16 *) (((char *) arg1) + 0xA)));
  sp2C[2] = (s32) (*((s16 *) (((char *) arg1) + 0xC)));
  func_8004AD9C(&sp18);
  func_8004AD48(&sp18);
  func_8004ADC0(arg2, arg3);
}

