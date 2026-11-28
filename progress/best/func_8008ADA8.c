extern f32 D_800277A0;
extern f32 D_800277A4;
extern s32 D_800CCF54;
s32 func_8008ADA8(s32 arg0)
{
  s32 __repair_entry_temp_v0;
  long long pad;
  volatile char sp0;
  volatile long sp4;
  f32 sp8;
  f32 temp_fv0;
  s32 temp_v0;
  sp4 = 0;
  loop_1:
  if (sp4 < 8)
  {
    sp0 = temp_v0;
    (void)&temp_v0;
    temp_v0 = D_800CCF54 & 0x48000000;
    do
    {
    }
    while (0);
    D_800CCF54 *= 2;
    if ((temp_v0 != 0x48000000) && (sp0 != 0x08000000))
    {
      do
      {
        sp4 += 1;
      }
      while (0);
    }
    else
    {
      D_800CCF54 |= 1;
      do
      {
        sp4 += 1;
      }
      while (0);
    }
    do
    {
      goto loop_1;
    }
    while (0);
  }

  temp_fv0 = ((f32) D_800CCF54) / D_800277A0;
  sp8 = temp_fv0;
  temp_fv0 = sp8;
  sp8 = temp_fv0 / D_800277A4;
  return (s32) (sp8 * ((f32) arg0));
}

