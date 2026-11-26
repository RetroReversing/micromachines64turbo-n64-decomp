s32 func_8007E920();
extern char D_800AD128[];
extern char D_800AF6C0[];
s32 func_80034A4C(volatile unsigned long arg0)
{
  s32 sp10;
  s32 temp_v0;
  (void) (&temp_v0);
  do
  {
    temp_v0 = func_8007E920(D_800AD128, (arg0 * 0x68) + D_800AF6C0, arg0);
  }
  while (0);
  if (1)
  {
  }
  sp10 = temp_v0;
  return temp_v0;
}

