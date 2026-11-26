extern s32 D_80093278;
extern s16 * volatile D_801DDF6C;
extern s16 *D_801DE368;
inline static volatile int inline_fn(int arg0)
{
  return (long long) arg0;
}

void func_800540C0(void)
{
  s16 *var_v1_0x20;
  s16 *var_v1_0x23;
  switch (D_80093278)
  {
    case 0x20:
      *D_801DE368 = 0x5B;
      var_v1_0x20 = D_801DE368;
      *((s16 *) (((char *) var_v1_0x20) + 2)) = 0xA1;
      break;

    case 0x23:
      *D_801DDF6C = inline_fn(0x5B);
      var_v1_0x23 = D_801DDF6C;
      *((s16 *) (((char *) var_v1_0x23) + 2)) = 0xA1;
      break;

  }

  return;
}

