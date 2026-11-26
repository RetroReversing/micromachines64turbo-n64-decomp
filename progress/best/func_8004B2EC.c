extern f32 D_80026C14;
inline static s16 inline_fn(char *arg0)
{
  return *((s16 *) arg0);
}

inline static s16 inline_fn2(void *arg0)
{
  return inline_fn(((char *) arg0) + 4);
}

void func_8004B2EC(void *arg0, void *arg1)
{
  *((s32 *) (((char *) arg1) + 0)) = (s32) (((inline_fn(((char *) arg0) + 0) * 0x10) & 0xFFFF0000) + ((((s16) inline_fn(((char *) arg0) + 6)) >> 0xC) & 0xFFFF));
  *((s32 *) (((char *) arg1) + 4)) = (s32) ((inline_fn(((char *) arg0) + 0xC) * 0x10) & 0xFFFF0000);
  *((s32 *) (((char *) arg1) + 8)) = (s32) (((inline_fn(((char *) arg0) + 2) * 0x10) & 0xFFFF0000) + ((((s16) (*((s16 *) (((char *) arg0) + 8)))) >> 0xC) & 0xFFFF));
  *((s32 *) (((char *) arg1) + 0xC)) = (s32) (((*((s16 *) (((char *) arg0) + 0xE))) * 0x10) & 0xFFFF0000);
  *((s32 *) (((char *) arg1) + 0x10)) = (s32) (((inline_fn2(arg0) * 0x10) & 0xFFFF0000) + ((((s16) inline_fn(((char *) arg0) + 0xA)) >> 0xC) & 0xFFFF));
  *((s32 *) (((char *) arg1) + 0x14)) = (s32) ((inline_fn(((char *) arg0) + 0x10) * 0x10) & 0xFFFF0000);
  *((s32 *) (((char *) arg1) + 0x18)) = (s32) ((((s32) (((f32) (*((s32 *) (((char *) arg0) + 0x14)))) * D_80026C14)) & 0xFFFF0000) + (((u32) ((s32) (((f32) (*((s32 *) (((char *) arg0) + 0x18)))) * D_80026C14))) >> 0x10));
  *((s32 *) (((char *) arg1) + 0x1C)) = (s32) ((((s32) (((f32) (*((s32 *) (((char *) arg0) + 0x1C)))) * D_80026C14)) & 0xFFFF0000) + 1);
  *((s32 *) (((char *) arg1) + 0x20)) = (s32) (((inline_fn(((char *) arg0) + 0) << 0x14) & 0xFFFF0000) + ((inline_fn(((char *) arg0) + 6) * 0x10) & 0xFFFF));
  *((s32 *) (((char *) arg1) + 0x24)) = (s32) ((inline_fn(((char *) arg0) + 0xC) << 0x14) & 0xFFFF0000);
  *((s32 *) (((char *) arg1) + 0x28)) = (s32) (((inline_fn(((char *) arg0) + 2) << 0x14) & 0xFFFF0000) + ((inline_fn(((char *) arg0) + 8) * 0x10) & 0xFFFF));
  *((s32 *) (((char *) arg1) + 0x2C)) = (s32) ((inline_fn(((char *) arg0) + 0xE) << 0x14) & 0xFFFF0000);
  *((s32 *) (((char *) arg1) + 0x30)) = (s32) (((inline_fn(((char *) arg0) + 4) << 0x14) & 0xFFFF0000) + ((inline_fn(((char *) arg0) + 0xA) * 0x10) & 0xFFFF));
  *((s32 *) (((char *) arg1) + 0x34)) = (s32) ((inline_fn(((char *) arg0) + 0x10) << 0x14) & 0xFFFF0000);
  *((s32 *) (((char *) arg1) + 0x38)) = (s32) (((((s32) (((f32) (*((s32 *) (((char *) arg0) + 0x14)))) * D_80026C14)) << 0x10) & 0xFFFF0000) + (((s32) (((f32) (*((s32 *) (((char *) arg0) + 0x18)))) * D_80026C14)) & 0xFFFF));
  *((s32 *) (((char *) arg1) + 0x3C)) = (s32) ((((s32) (((f32) (*((s32 *) (((char *) arg0) + 0x1C)))) * D_80026C14)) << 0x10) & 0xFFFF0000);
}

