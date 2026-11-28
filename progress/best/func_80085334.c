u8 *func_80085334(void *arg0, u8 *arg1)
{
  volatile short sp0;
  u16 temp_v1;
  u8 *temp_v0;
  volatile unsigned int pad;
  u8 *temp_v0_3;
  s32 temp_v0_2;
  s32 temp;
  volatile char pad2;
  temp_v0 = arg1;
  arg1 = temp_v0 + 1;
  temp_v0_3 = arg1;
  temp_v0_2 = *temp_v0;
  temp = temp_v0_2 & 0x80;
  sp0 = (u16) temp_v0_2;
  if (0xFFFF & temp)
  {
    do
    {
      sp0 &= 0x7F;
      temp_v1 = (sp0 << 2) << 6; sp0 = temp_v1;
    }
    while (0);
    arg1 = temp_v0_3 + 1;
    sp0 = (*temp_v0_3) | temp_v1;
  }
  *((u16 *) (((char *) arg0) + 0xAE)) = sp0;
  return arg1;
 dummy_label_752238: ;
}
