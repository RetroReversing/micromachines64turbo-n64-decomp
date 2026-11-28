s32 osVirtualToPhysical();
s32 func_800D9F00();
s32 func_800D9F34();
s32 func_800D9F68();
extern char D_800AD200[];
extern char D_8010FBB0[];
extern char D_8010FBC0[];
void func_800D9FB8(s32 arg0, s16 arg1, s32 arg2, unsigned short arg3)
{
  s32 arg0_copy;
  s16 arg1_copy;
  s32 arg2_copy;
  unsigned short arg3_copy;
  u16 sp10;
  u8 sp18[0x8];
  u8 sp20[0x8];
  s16 temp_s2;
  s16 temp_s3;
  s32 temp_s5;
  s32 temp_s5_2;
  void *temp_s0;
  void *temp_v1;
  void *temp_v1_2;
  do { arg0_copy = arg0;
  arg1_copy = arg1;
  arg2_copy = arg2;
  arg3_copy = arg3;
  temp_s0 = *((s32 **) (((char *) (*((s32 **) (((char *) D_800AD200) + 0)))) + 0x1130C));
  do
  {
    *((s32 **) (((char *) (*((s32 **) (((char *) D_800AD200) + 0)))) + 0x1130C)) = (void *) (temp_s0 + 0x40);
  }
  while (0);
  temp_s5 = osVirtualToPhysical(temp_s0); } while (0);
  temp_s5_2 = (temp_s5 - osVirtualToPhysical(*((s32 **) (((char *) D_800AD200) + 0)))) + 0x01000000;
  func_800D9F68(arg1_copy, D_8010FBB0);
  func_800D9F68(arg1_copy, D_8010FBC0, sp20);
  func_800D9F00(sp18, arg0_copy, &sp10);
  *((u16 *) (((char *) temp_s0) + 0)) = sp10;
  *((u16 *) (((char *) temp_s0) + 2)) = arg2_copy;
  *((u16 *) (((char *) temp_s0) + 4)) = arg0_copy;
  *((s16 *) (((char *) temp_s0) + 6)) = 0;
  *((s16 *) (((char *) temp_s0) + 8)) = 0;
  *((s16 *) (((char *) temp_s0) + 0xA)) = 0;
  *((u8 *) (((char *) temp_s0) + 0xC)) = 0xFF;
  *((u8 *) (((char *) temp_s0) + 0xD)) = 0xFF;
  *((u8 *) (((char *) temp_s0) + 0xE)) = 0xFF;
  *((u8 *) (((char *) temp_s0) + 0xF)) = 0xFF;
  func_800D9F00(sp20, arg0_copy, &sp10);
  *((u16 *) (((char *) temp_s0) + 0x10)) = sp10;
  *((u16 *) (((char *) temp_s0) + 0x12)) = arg2_copy;
  *((u16 *) (((char *) temp_s0) + 0x14)) = arg0_copy;
  *((s16 *) (((char *) temp_s0) + 0x16)) = 0;
  temp_s3 = arg2_copy << 6;
  *((s16 *) (((char *) temp_s0) + 0x18)) = temp_s3;
  *((s16 *) (((char *) temp_s0) + 0x1A)) = 0;
  *((u8 *) (((char *) temp_s0) + 0x1C)) = 0xFF;
  *((u8 *) (((char *) temp_s0) + 0x1D)) = 0xFF;
  *((u8 *) (((char *) temp_s0) + 0x1E)) = 0xFF;
  *((u8 *) (((char *) temp_s0) + 0x1F)) = 0xFF;
  func_800D9F34(arg0_copy, sp18, &sp10);
  *((u16 *) (((char *) temp_s0) + 0x20)) = sp10;
  *((u16 *) (((char *) temp_s0) + 0x22)) = arg2_copy;
  *((u16 *) (((char *) temp_s0) + 0x24)) = arg0_copy;
  *((s16 *) (((char *) temp_s0) + 0x26)) = 0;
  *((s16 *) (((char *) temp_s0) + 0x28)) = temp_s3;
  temp_s2 = arg3_copy << 6;
  *((s16 *) (((char *) temp_s0) + 0x2A)) = temp_s2;
  *((u8 *) (((char *) temp_s0) + 0x2C)) = 0xFF;
  *((u8 *) (((char *) temp_s0) + 0x2D)) = 0xFF;
  *((u8 *) (((char *) temp_s0) + 0x2E)) = 0xFF;
  *((u8 *) (((char *) temp_s0) + 0x2F)) = 0xFF;
  func_800D9F34(arg0_copy, sp20, &sp10);
  *((u16 *) (((char *) temp_s0) + 0x30)) = sp10;
  *((u16 *) (((char *) temp_s0) + 0x32)) = arg2_copy;
  *((u16 *) (((char *) temp_s0) + 0x34)) = arg0_copy;
  *((s16 *) (((char *) temp_s0) + 0x36)) = 0;
  *((s16 *) (((char *) temp_s0) + 0x38)) = 0;
  *((s16 *) (((char *) temp_s0) + 0x3A)) = temp_s2;
  *((u8 *) (((char *) temp_s0) + 0x3C)) = 0xFF;
  *((u8 *) (((char *) temp_s0) + 0x3D)) = 0xFF;
  *((u8 *) (((char *) temp_s0) + 0x3E)) = 0xFF;
  *((u8 *) (((char *) temp_s0) + 0x3F)) = 0xFF;
  temp_v1 = *((s32 **) (((char *) D_800AD200) + (-0x1C)));
  *((s32 **) (((char *) D_800AD200) + (-0x1C))) = (void *) (temp_v1 + 8);
  *((s32 *) (((char *) temp_v1) + 0)) = 0x0400103F;
  *((s32 *) (((char *) temp_v1) + 4)) = temp_s5_2;
  temp_v1_2 = *((s32 **) (((char *) D_800AD200) + (-0x1C)));
  do
  {
    *((s32 **) (((char *) D_800AD200) + (-0x1C))) = (void *) (temp_v1_2 + 8);
  }
  while (0);
  *((s32 *) (((char *) temp_v1_2) + 0)) = 0xB1000206;
  *((s32 *) (((char *) temp_v1_2) + 4)) = 0x60204;
}

