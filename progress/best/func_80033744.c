extern u8 *D_800AF6B0;
void func_80033744(u8 *arg0)
{
  volatile unsigned long pad;
  u8 *temp_v0;
  u8 *temp_v0_2;
  u8 *temp_v1;
  D_800AF6B0 -= 1;
  for (;;)
  {
    if ((*arg0) != 0)
    {
      temp_v0 = D_800AF6B0;
      D_800AF6B0 = temp_v0 + 1;
      do
      {
        temp_v1 = arg0;
      }
      while (0);
      *temp_v0 = *temp_v1;
      arg0 = temp_v1 + 1;
      continue;
    }
    break;
  }

  temp_v0_2 = D_800AF6B0;
  D_800AF6B0 = temp_v0_2 + 1;
  do
  {
    *temp_v0_2 = 0;
  }
  while (0);
}

