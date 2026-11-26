extern f64 D_800276A0;
extern f64 D_800276A8;
extern f64 D_800276B0;
inline static u8 *inline_fn(u8 *arg0)
{
  return arg0 + 1;
}

u8 *func_80085478(void *arg0, u8 *arg1)
{
  volatile unsigned char sp0;
  u8 sp0_b2;
  u8 *temp_v0;
  u8 *temp_v0_3;
  u8 *temp_v0_4;
  u8 *temp_v0_5;
  u8 *temp_v1;
  u8 *temp_v1_2;
  u8 *temp_v1_3;
  do { temp_v0 = arg1; } while (0);
  sp0 = *temp_v0;
  do { arg1 = temp_v0 + 1; } while (0);
  if ((*temp_v0) == 0)
  {
    sp0 = 1;
  }
  *((u8 *) (((char *) arg0) + 0xBF)) = sp0;
  *((s32 *) (((char *) arg0) + 0x64)) = (s32) (0x400 / ((s32) sp0));
  do { temp_v1 = arg1; } while (0);
  do { arg1 = inline_fn(temp_v1); } while (0);
  *((u8 *) (((char *) arg0) + 0xC0)) = (u8) (*temp_v1);
  do { temp_v0_3 = arg1; } while (0);
  do { arg1 = temp_v0_3 + 1; } while (0);
  (void) (&sp0_b2);
  sp0_b2 = *temp_v0_3;
  *((u8 *) (((char *) arg0) + 0xC6)) = *temp_v0_3;
  do { temp_v1_2 = arg1; } while (0);
  *((u8 *) (((char *) arg0) + 0xC1)) = (u8) (*temp_v1_2);
  do { arg1 = temp_v1_2 + 1; } while (0);
  *((f32 *) (((char *) arg0) + 0x58)) = (f32) ((D_800276A0 / ((f64) ((f32) sp0_b2))) * ((f64) ((f32) ((*((u8 *) (((char *) arg0) + 0xC1))) - (*((u8 *) (((char *) arg0) + 0xC0)))))));
  do { temp_v0_4 = arg1; } while (0);
  do { arg1 = temp_v0_4 + 1; } while (0);
  sp0 = *temp_v0_4;
  *((u8 *) (((char *) arg0) + 0xC7)) = sp0;
  do { temp_v1_3 = arg1; } while (0);
  *((u8 *) (((char *) arg0) + 0xC2)) = (u8) (*temp_v1_3);
  do { arg1 = temp_v1_3 + 1; } while (0);
  *((f32 *) (((char *) arg0) + 0x5C)) = (f32) ((D_800276A8 / ((f64) ((f32) sp0))) * ((f64) ((f32) ((*((u8 *) (((char *) arg0) + 0xC2))) - (*((u8 *) (((char *) arg0) + 0xC1)))))));
  do
  {
    temp_v0_5 = arg1;
  }
  while (0);
  do
  {
    arg1 = temp_v0_5 + 1;
  }
  while (0);
  sp0 = *temp_v0_5;
  *((u8 *) (((char *) arg0) + 0xC8)) = sp0;
  *((f32 *) (((char *) arg0) + 0x60)) = (f32) (D_800276B0 / ((f64) ((f32) sp0)));
  return arg1;
}

