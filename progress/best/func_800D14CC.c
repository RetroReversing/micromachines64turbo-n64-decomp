s32 func_80066C94(s32);
s32 func_80066CB0(s32, void *);
void *func_800CE9D0();
extern s32 D_800FFC70;
extern s32 func_800D1310;
void func_800D14CC(void)
{
  volatile unsigned char pad;
  u16 sp10;
  u16 sp12;
  void *temp_v0;
  sp10 = 0x68;
  sp12 = -0x46U;
  temp_v0 = func_800CE9D0();
  *((s16 *) (((char *) temp_v0) + 0)) = 7;
  *((s32 **) (((char *) temp_v0) + 4)) = &func_800D1310;
  func_80066C94(3);
  *((s16 *) (((char *) temp_v0) + 0xC)) = 0x68;
  *((s16 *) (((char *) temp_v0) + 0xE)) = -0x46;
  *((s16 *) (((char *) temp_v0) + 0x12)) = 0x800;
  func_80066CB0(3, temp_v0 + 0xC);
  *((s16 *) (((char *) temp_v0) + 0x14)) = 0;
  D_800FFC70 = 3;
}

