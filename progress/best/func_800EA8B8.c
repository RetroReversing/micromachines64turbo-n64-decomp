extern char D_80107E94[];
extern char D_801255B0[];
inline static char *inline_fn(s32 arg0, int arg1, int arg2, char *arg3)
{
  return (((s32) (arg0 << arg1)) >> 0xF) + (arg2 + arg3);
}

s32 func_800EA8B8(s16 arg0, s32 arg1)
{
  char *__base_D_801255B0;
  int temp;
  temp = (arg0 * 250) * 2;
  __base_D_801255B0 = D_801255B0;
  return (*inline_fn(arg1, 0x10, (arg0 * 250) * 2, __base_D_801255B0)) + (*((u32 *) (D_80107E94 + (arg0 * 4))));
}

