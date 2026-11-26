s32 func_8008AA24(s32, s32);
extern s32 D_800CCF5C;
s32 func_80088164(s32 arg0, volatile int arg1)
{
  func_8008AA24(arg0, arg1);
  if (D_800CCF5C == 0)
  {
    D_800CCF5C = arg0;
    return D_800CCF5C;
  }
}

