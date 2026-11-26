s32 func_8008602C(void *arg0, volatile unsigned int arg1)
{
  s32 unksp3;
  s32 sp0;
  s32 key;
  s8 temp_a0;
  sp0 = (*((u8 *) (((char *) arg0) + 0xDB))) - 1;
  if ((*((u8 *) (((char *) (arg0 + sp0)) + 0x120))) != 0xFF)
  {
    temp_a0 = (*((u8 *) (((char *) (arg0 + sp0)) + 0x120))) - 1;
    *((s8 *) (((char *) (arg0 + sp0)) + 0x120)) = temp_a0;
    if (!(temp_a0 & 0xFF))
    {
      *((u8 *) (((char *) arg0) + 0xDB)) = unksp3;
      sp0 = -1;
    }
  }
  if (sp0 >= 0)
  {
    arg1 = *((s32 *) (((char *) ((sp0 * 4) + arg0)) + 0xE0));
    do
    {
      *((s32 *) (((char *) arg0) + 0x38)) = (s32) (*((s32 *) (((char *) ((sp0 * 4) + arg0)) + 0xF0)));
    }
    while (0);
    *((s32 *) (((char *) arg0) + 0x34)) = (s32) (*((s32 *) (((char *) ((sp0 * 4) + arg0)) + 0x100)));
    key = sp0;
    do
    {
      *((u8 *) (((char *) arg0) + 0xBC)) = (u8) (*((u8 *) (((char *) (arg0 + key)) + 0x124)));
    }
    while (0);
    *((f32 *) (((char *) arg0) + 0x70)) = (f32) (*((u8 *) (((char *) (arg0 + key)) + 0x128)));
    do
    {
      *((u16 *) (((char *) arg0) + 0xA2)) = (u16) (*((u16 *) (((char *) ((key * 2) + arg0)) + 0x110)));
    }
    while (0);
    *((u16 *) (((char *) arg0) + 0xA4)) = (u16) (*((u16 *) (((char *) ((key *= 2) + arg0)) + 0x118)));
    *((f32 *) (((char *) arg0) + 0x24)) = (f32) ((*((f32 *) (((char *) arg0) + 0x70))) * (*((f32 *) (((char *) arg0) + 0x6C))));
  }
  return arg1;
}

