extern f64 D_800276D8;
u8 *func_80085C04(void *arg0, u8 *arg1)
{
  f32 sp4;
  f32 temp_fv1;
  u8 *temp_v0;
  volatile int sp0;
  arg1 = arg1 + 1;
  sp0 = (s32) (*arg1);
  if (sp0 & 0x80)
  {
    sp0 |= ~0xFF;
  }
  (void) (&temp_fv1);
  temp_fv1 = (f32) (((f64) ((f32) sp0)) / D_800276D8);
  do
  {
    if (1)
    {
      *((f32 *) (((char *) arg0) + 0x30)) = (f32) ((*((f32 *) (((char *) arg0) + 0x30))) - (*((f32 *) (((char *) arg0) + 0x90))));
    }
  }
  while (0);
  do
  {
    *((f32 *) (((char *) arg0) + 0x30)) = (f32) ((*((f32 *) (((char *) arg0) + 0x30))) + temp_fv1);
  }
  while (0);
  sp4 = temp_fv1;
  *((f32 *) (((char *) arg0) + 0x90)) = sp4;
  return arg1;
}

