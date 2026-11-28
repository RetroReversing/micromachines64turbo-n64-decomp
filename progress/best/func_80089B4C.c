f32 func_8008A7D0(f32);
s32 alSynSetPitch(s32 *, s32, f32);
extern f64 D_800276F0;
extern f64 D_800276F8;
extern f32 D_80027700;
extern s32 D_800CCF38;
extern s32 D_800CD1A0;
void func_80089B4C(void *arg0, volatile unsigned int arg1, f32 arg2)
{
  f32 sp10;
  f32 sp14;
  f32 temp_fv0;
  void *var_a0;
  f32 temp;
  loop_goto_1:
  {
    do
    {
      var_a0 = arg0;
    }
    while (0);
  }

  if (0)
  {
    goto loop_goto_1;
  }
  do
  {
    sp10 = *((f32 *) (((char *) arg0) + 0x2C));
    if ((*((u8 *) (((char *) arg0) + 0xB8))) != 0)
    {
      u8 *arg0_slot_b8 = (u8 *) (((char *) arg0) + 0xb8);
      var_a0 = (void *) (*arg0_slot_b8);
      if (((u32) (((s32) var_a0) & 0xFFFF)) >= ((u16) (*((u16 *) (((char *) arg0) + 0xAA)))))
      {
        do
        {
          sp14 = (sp10 - (*((f32 *) (((char *) arg0) + 0x4C)))) / ((f32) (*arg0_slot_b8));
        }
        while (0);
 do { sp14 *= (temp = (f32) (*((u16 *) (((char *) arg0) + 0xAA)))); sp10 = (*((f32 *) (((char *) arg0) + 0x4C))) + sp14; } while (0);
      }
      *((f32 *) (((char *) arg0) - (-0x50))) = sp10;
    }
  }
  while (0);
  (void) (&temp_fv0);
  do
  {
    do
    {
      do
      {
        do
        {
          temp_fv0 = sp10 + (arg2 + (*((f32 *) (((char *) arg0) + 0x24))));
        }
        while (0);
      }
      while (0);
    }
    while (0);
  }
  while (0);
  sp10 = temp_fv0;
  if (temp_fv0 == (*((f32 *) (((char *) arg0) + 0x28))))
  {
    return;
  }
  *((f32 *) (((char *) arg0) + 0x28)) = sp10;
  sp10 = func_8008A7D0((f32) (((f64) sp10) * D_800276F0));
  if (D_800276F8 < ((f64) sp10))
  {
    sp10 = D_80027700;
    *((s8 *) (((char *) arg0) + 0xBB)) = 0;
  }
  alSynSetPitch(&D_800CD1A0, (arg1 * 0x1C) + D_800CCF38, sp10);
}
