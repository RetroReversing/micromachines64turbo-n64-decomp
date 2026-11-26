s32 func_80087E34(s32, f32);
extern f64 D_80025E18;
extern f32 D_80025E20;
extern u8 D_800AD220[];
extern char D_800AD300[];
extern char D_800AD360[];
extern char D_800AD3C0[];
inline static int inline_fn(s16 arg0, s16 arg1, int arg2)
{
  return (arg0 != (-1)) && ((*(D_800AD220 + arg1)) != arg2);
}

volatile short func_80030AC0(s16 arg0, s32 arg1)
{
  f32 temp_fs0;
  f32 temp;
  s32 temp2;
  if (inline_fn(arg0, arg0, 0))
  {
    temp2 = arg1 - ((*((s16 *) (D_800AD3C0 + (arg0 * 2)))) << 7);
    temp = (f32) (((f64) ((f32) ((s16) temp2))) / D_80025E18);
    temp_fs0 = temp;
    do
    {
      if (1)
      {
        arg1 = arg0 * 4;
      }
    }
    while (0);
    func_80087E34(*((s32 *) (D_800AD300 + arg1)), temp_fs0 + D_80025E20);
    *((f32 *) (D_800AD360 + arg1)) = temp_fs0;
  }
}

