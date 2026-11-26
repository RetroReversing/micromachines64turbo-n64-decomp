s32 func_8008FB8C();
s32 func_80090794();
extern volatile long D_8009A700;
extern s32 D_800CCFA0;
volatile unsigned int func_8008FB10(volatile int arg0, volatile int arg1)
{
  if (D_8009A700 == 0)
  {
    D_8009A700 = arg0;
    do
    {
      func_80090794(arg1);
    }
    while (0);
    D_800CCFA0 = D_8009A700;
    {
      const s32 *D_8009A700_ptr = &D_8009A700;
      if (1)
      {
        func_8008FB8C(*((s32 *) D_8009A700_ptr));
      }
    }
  }
}

