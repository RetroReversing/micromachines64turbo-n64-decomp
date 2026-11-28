extern f64 D_800276E8;
u8 *func_80086A30(void *arg0, u8 *arg1)
{
  volatile int debug = 0;
  f32 temp;
  arg1 = arg1 + 1;
  *((f32 *) (((s8 *) arg0) + 0x6C)) = (f32) (((f64) ((f32) (*arg1))) * D_800276E8);
  (void) (&temp);
  for (;;)
  {
    {
      *((f32 *) (((s8 *) arg0) + 0x24)) = (f32) ((*((f32 *) (((s8 *) arg0) + 0x70))) * (temp = *((f32 *) (((s8 *) arg0) + 0x70))));
    }
    if (!debug)
    {
      break;
    }
  }

  return arg1;
}

