s32 func_80091ECC(volatile unsigned long long);
extern s32 D_800CCF74;
extern s32 D_800CCF78;
extern s32 D_800CCF7C;
extern s32 D_800CCF80;
inline static int inline_fn(volatile long arg0, int arg1)
{
  return arg0 < arg1;
}

void func_8008898C(volatile long arg0)
{
  if ((arg0 < 0x40))
  {
    arg0 = 0x40;
  }
  else
    if (arg0 >= 0x401)
  {
    arg0 = 0x400;
  }
  D_800CCF78 = 0;
  D_800CCF80 = func_80091ECC(arg0 * 8);
  do { D_800CCF7C = arg0; } while (0);
  D_800CCF74 = 0;
}

