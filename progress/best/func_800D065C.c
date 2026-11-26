s32 func_80066C94(s32);
s32 func_80066CB0(s32, void *);
void *func_800CE9D0();
extern s32 D_800FFC70;
extern s32 func_800D0424;
inline static s16 *inline_fn(void *arg0)
{
  return (s16 *) (((char *) arg0) + 0);
}

void func_800D065C(s16 arg0)
{
  u16 sp10;
  volatile unsigned int pad;
  unsigned int sp12;
  void *temp_v0;
  sp10 = 0x140;
  sp12 = 0x98;
  temp_v0 = func_800CE9D0();
  *inline_fn(temp_v0) = 3;
  *((s32 **) (((char *) temp_v0) + 4)) = &func_800D0424;
  func_80066C94(1);
  *((s16 *) (((char *) temp_v0) + 0xC)) = 0x140;
  *((s16 *) (((char *) temp_v0) + 0xE)) = 0x98;
  *((s16 *) (((char *) temp_v0) + 0x10)) = -0x800;
  func_80066CB0(1, temp_v0 + 0xC);
  *((s16 *) (((char *) temp_v0) + 0x14)) = 0;
  *((s16 *) (((char *) temp_v0) + 0x16)) = arg0;
  D_800FFC70 = 1;
}

