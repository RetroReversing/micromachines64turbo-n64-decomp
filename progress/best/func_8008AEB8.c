extern f32 D_800277A8;
extern f32 D_800277AC;
extern f32 D_800277B0;
extern f32 D_800277B4;
extern f32 D_800277B8;
extern s32 D_800CCF44;
extern s32 D_800CCF58;
extern s32 D_800CCF5C;
void func_8008AEB8(s8 *arg0)
{
  s16 __repair_narrow_0;
  s32 __repair_narrow_1;
  int sp0;
  s8 *sp4;
  u32 sp8;
  s32 temp_lo;
  s8 *temp_v0;
  do
  {
    *((s32 *) (((char *) arg0) + 4)) = 0;
  }
  while (0);
  do
  {
    sp0 = *((u8 *) (((char *) arg0) + 0xC9));
  }
  while (0);
  do
  {
    sp4 = arg0;
  }
  while (0);
  sp8 = 0;
  loop_1:
  if (sp8 >= 0x130U)
  {
    do
    {
      *((u16 *) (((char *) arg0) + 0xA0)) = 0xFFFF;
    }
    while (0);
    do
    {
      *((u8 *) (((char *) arg0) + 0xCC)) = 0xFF;
    }
    while (0);
    do
    {
      *((u8 *) (((char *) arg0) + 0xBE)) = 0xFF;
    }
    while (0);
    do
    {
      *((f32 *) (((char *) arg0) + 0x28)) = (f32) D_800277A8;
    }
    while (0);
    temp_lo = 0x6000 / ((s32) D_800CCF44);
    __repair_narrow_0 = (s16) temp_lo;
    *((u16 *) (((char *) arg0) + 0xA8)) = __repair_narrow_0;
    ;
    *((u16 *) (((char *) arg0) + 0x9C)) = (s16) temp_lo;
    do
    {
      *((u16 *) (((char *) arg0) + 0x9A)) = 1;
    }
    while (0);
    do
    {
      *((u8 *) (((char *) arg0) + 0xD3)) = 0x7F;
    }
    while (0);
    do
    {
      *((u8 *) (((char *) arg0) + 0xBC)) = 0x7F;
    }
    while (0);
    do
    {
      *((f32 *) (((char *) arg0) + 0x6C)) = (f32) D_800277AC;
    }
    while (0);
    do
    {
      *((u8 *) (((char *) arg0) + 0xBD)) = 0x40;
    }
    while (0);
    do
    {
      *((u16 *) (((char *) arg0) + 0xA2)) = 1;
    }
    while (0);
    do
    {
      *((s32 *) (((char *) arg0) + 0x10)) = -1;
    }
    while (0);
    do
    {
      *((u16 *) (((char *) arg0) + 0xA4)) = 1;
    }
    while (0);
    do
    {
      *((u16 *) (((char *) arg0) + 0x9E)) = 0x80;
    }
    while (0);
    do
    {
      *((u16 *) (((char *) arg0) + 0xB0)) = 0x80;
    }
    while (0);
    do
    {
      *((u16 *) (((char *) arg0) + 0x98)) = 0x80;
    }
    while (0);
    do
    {
      *((u8 *) (((char *) arg0) + 0xBF)) = 1;
    }
    while (0);
    do
    {
      *((u8 *) (((char *) arg0) + 0xC6)) = 1;
    }
    while (0);
    do
    {
      *((f32 *) (((char *) arg0) + 0x58)) = (f32) D_800277B0;
    }
    while (0);
    do
    {
      *((u8 *) (((char *) arg0) + 0xC1)) = 0x7F;
    }
    while (0);
    do
    {
      *((u8 *) (((char *) arg0) + 0xC7)) = 0xFF;
    }
    while (0);
    do
    {
      *((f32 *) (((char *) arg0) + 0x5C)) = (f32) D_800277B4;
    }
    while (0);
    do
    {
      *((u8 *) (((char *) arg0) + 0xC2)) = 0x7F;
    }
    while (0);
    do
    {
      *((u8 *) (((char *) arg0) + 0xC8)) = 0xF;
    }
    while (0);
    do
    {
      *((f32 *) (((char *) arg0) + 0x60)) = (f32) D_800277B8;
    }
    while (0);
    do
    {
      temp_lo = D_800CCF58;
    }
    while (0);
    if (D_800CCF58 == 0)
    {
      temp_lo = D_800CCF5C;
    }
    do
    {
      *((s32 *) (((char *) arg0) + 0x7C)) = temp_lo;
    }
    while (0);
    do
    {
      *((u8 *) (((char *) arg0) + 0xC9)) = sp0;
    }
    while (0);
  }
  else
  {
    {
      s8 *__fence_sp4;
      do
      {
        __fence_sp4 = sp4;
      }
      while (0);
      temp_v0 = __fence_sp4;
    }
    sp4 = temp_v0 + 1;
    *temp_v0 = 0;
    sp8 += 1;
    goto loop_1;
  }

}

