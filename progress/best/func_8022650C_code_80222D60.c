s32 func_80031B14(s32);
s32 func_800572EC(void *, s32, s32, s32, s32, s32, s32);
s32 func_8005992C();
s32 func_800E6C9C(s32, s32);
extern volatile unsigned int D_80096B14;
extern u8 D_800BBE08[];
void func_8022650C_code_80222D60(s32 arg0)
{
  *((u8 *) (((char *) D_800BBE08) + 0)) = (u8) (*((u8 *) (((char *) D_800BBE08) + 1)));
  *((u8 *) (((char *) D_800BBE08) + 1)) = 1U;
  *((s8 *) (((char *) D_800BBE08) + 2)) = arg0;
  func_800572EC(D_800BBE08 - 4, 3, 0xF, 0, 0, -0x15E, 1);
  func_800572EC(D_800BBE08 - 3, 0, 1, 0, 0, 0, 0);
  if (func_8005992C() & 0xFF)
  {
    func_800E6C9C(6, 3);
    return;
  }
  if (arg0 == 3)
  {
    if (D_80096B14 != 0)
    {
    }
    if (1)
    {
    }
    func_800E6C9C(6, 3);
    func_80031B14(0xA);
  }
}

