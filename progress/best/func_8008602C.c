s32 func_8008602C(void *arg0, volatile unsigned int arg1)
{
  s32 __repair_sp0_arm;
  s32 unksp3;
  s32 sp0;
  volatile unsigned int key;
  s8 temp_a0;
  do { do { __repair_sp0_arm = (*((u8 *) (((char *) arg0) + 0xDB))); } while (0); } while (0); sp0 = __repair_sp0_arm - 1;
  if ((*((u8 *) (((char *) (arg0 + sp0)) + 0x120))) != 0xFF)
  {
    temp_a0 = (*((u8 *) (((char *) (arg0 + sp0)) + 0x120))) - 1;
    *((s8 *) (((char *) (arg0 + sp0)) + 0x120)) = temp_a0;
    if (!((*((s8 *) (((char *) (arg0 + sp0)) + 0x120))) & 0xFF))
    {
      *((u8 *) (((char *) arg0) + 0xDB)) = unksp3;
      sp0 = -1;
    }
  }
  if (sp0 >= 0)
  {
__repair_sp0_arm = sp0;
    do { arg1 = *((s32 *) (((char *) ((__repair_sp0_arm * 4) + arg0)) + 0xE0)); } while (0);
    do
    {
      *((s32 *) (((char *) arg0) + 0x38)) = (s32) (*((s32 *) (((char *) ((__repair_sp0_arm * 4) + arg0)) + 0xF0)));
    }
    while (0);
    *((s32 *) (((char *) arg0) + 0x34)) = (s32) (*((s32 *) (((char *) ((__repair_sp0_arm * 4) + arg0)) + 0x100)));
    key = __repair_sp0_arm;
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

