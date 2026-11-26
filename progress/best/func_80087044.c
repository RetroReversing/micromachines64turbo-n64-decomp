extern u16 D_800CCF4C;
extern u16 D_800CCF4E;

void func_80087044(volatile int arg0, volatile short arg1)
{
  if (((int) ((arg0) & 1)))
  {
    D_800CCF4C = arg1;
  }
  if (arg0 & 2)
  {
    D_800CCF4E = arg1;
  }
}

