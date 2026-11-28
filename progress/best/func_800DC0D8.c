s32 func_800DC004(s32 *, s32, u16 *);
s32 func_800DC038(s32, s32 *, u16 *);
s32 func_800DC06C(s16, s32 *, s32 *);
extern s32 D_80117440;
extern s32 D_8011744C;
void func_800DC0D8(s32 arg0, void *arg1, s16 arg2, s32 arg3, s32 arg4, void *arg5)
{
  s32 sp14;
  u16 sp10;
  u8 sp20[0x8];
  u8 sp18[0x8];
  s16 temp_s4;
  s16 temp_s7;
  func_800DC06C(arg2, &D_80117440, sp18);
  func_800DC06C(arg2, &D_8011744C, sp20);
  do
  {
    do
    {
      func_800DC004(sp18, arg0, &sp10);
    }
    while (0);
  }
  while (0);
  *((u16 *) (((char *) arg5) + 0)) = sp10;
  *((u16 *) (((char *) arg5) + 2)) = arg4;
  *((u16 *) (((char *) arg5) + 4)) = sp14;
  *((s16 *) (((char *) arg5) + 6)) = 0;
  *((s16 *) (((char *) arg5) + 8)) = 0;
  *((s16 *) (((char *) arg5) + 0xA)) = 0;
  *((u8 *) (((char *) arg5) + 0xC)) = (u8) (*((u8 *) (((char *) arg1) + 0)));
  *((u8 *) (((char *) arg5) + 0xD)) = (u8) (*((u8 *) (((char *) arg1) + 1)));
  *((u8 *) (((char *) arg5) + 0xE)) = (u8) (*((u8 *) (((char *) arg1) + 2)));
  *((u8 *) (((char *) arg5) + 0xF)) = (u8) (*((u8 *) (((char *) arg1) + 3)));
  func_800DC004(sp20, arg0, &sp10);
  *((u16 *) (((char *) arg5) + 0x10)) = sp10;
  *((u16 *) (((char *) arg5) + 0x12)) = arg4;
  *((u16 *) (((char *) arg5) + 0x14)) = sp14;
  *((s16 *) (((char *) arg5) + 0x16)) = 0;
  temp_s4 = arg3 << 6;
  *((s16 *) (((char *) arg5) + 0x18)) = temp_s4;
  *((s16 *) (((char *) arg5) + 0x1A)) = 0;
  *((u8 *) (((char *) arg5) + 0x1C)) = (u8) (*((u8 *) (((char *) arg1) + 0)));
  *((u8 *) (((char *) arg5) + 0x1D)) = (u8) (*((u8 *) (((char *) arg1) + 1)));
  *((u8 *) (((char *) arg5) + 0x1E)) = (u8) (*((u8 *) (((char *) arg1) + 2)));
  *((u8 *) (((char *) arg5) + 0x1F)) = (u8) (*((u8 *) (((char *) arg1) + 3)));
  func_800DC038(arg0, sp18, &sp10);
  *((u16 *) (((char *) arg5) + 0x20)) = sp10;
  *((u16 *) (((char *) arg5) + 0x22)) = arg4;
  *((u16 *) (((char *) arg5) + 0x24)) = sp14;
  *((s16 *) (((char *) arg5) + 0x26)) = 0;
  *((s16 *) (((char *) arg5) + 0x28)) = temp_s4;
  temp_s7 = arg4 << 6;
  *((s16 *) (((char *) arg5) + 0x2A)) = temp_s7;
  *((u8 *) (((char *) arg5) + 0x2C)) = (u8) (*((u8 *) (((char *) arg1) + 0)));
  *((u8 *) (((char *) arg5) + 0x2D)) = (u8) (*((u8 *) (((char *) arg1) + 1)));
  *((u8 *) (((char *) arg5) + 0x2E)) = (u8) (*((u8 *) (((char *) arg1) + 2)));
  *((u8 *) (((char *) arg5) + 0x2F)) = (u8) (*((u8 *) (((char *) arg1) + 3)));
  func_800DC038(arg0, sp20, &sp10);
  *((u16 *) (((char *) arg5) + 0x30)) = sp10;
  *((u16 *) (((char *) arg5) + 0x32)) = arg4;
  *((u16 *) (((char *) arg5) + 0x34)) = sp14;
  *((s16 *) (((char *) arg5) + 0x36)) = 0;
  *((s16 *) (((char *) arg5) + 0x38)) = 0;
  *((s16 *) (((char *) arg5) + 0x3A)) = temp_s7;
  *((u8 *) (((char *) arg5) + 0x3C)) = (u8) (*((u8 *) (((char *) arg1) + 0)));
  *((u8 *) (((char *) arg5) + 0x3D)) = (u8) (*((u8 *) (((char *) arg1) + 1)));
  *((u8 *) (((char *) arg5) + 0x3E)) = (u8) (*((u8 *) (((char *) arg1) + 2)));
  *((u8 *) (((char *) arg5) + 0x3F)) = (u8) (*((u8 *) (((char *) arg1) + 3)));
}

