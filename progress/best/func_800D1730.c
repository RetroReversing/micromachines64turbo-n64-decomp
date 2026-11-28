s32 func_80066C94(s32);
void *func_800CE9D0();
extern s32 D_800FFC70;
extern s32 func_800D1554;
void func_800D1730(void)
{
  u16 sp10;
  u16 sp12;
  void *temp_v0;
  volatile unsigned char pad;
  sp10 = 0x68;
  sp12 = -0x46U;
  temp_v0 = func_800CE9D0();
  *((s16 *) (((char *) temp_v0) + 0)) = 0x18;
  *((s32 **) (((char *) temp_v0) + 4)) = &func_800D1554;
  func_80066C94(0);
  *((s16 *) (((char *) temp_v0) + 0xC)) = 0x68;
  *((s16 *) (((char *) temp_v0) + 0xE)) = -0x46;
  *((s16 *) (((char *) temp_v0) + 0x12)) = 0x800;
  *((s16 *) (((char *) temp_v0) + 0x14)) = 0;
  D_800FFC70 = 4;
}

