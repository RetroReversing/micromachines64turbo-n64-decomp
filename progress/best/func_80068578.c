extern char D_800BD9C0[];
s32 func_80068578(s32 arg0)
{
  s32 var_v0;
  unsigned short var_v0_2;
  s32 var_v1;
  s32 temp;
  char *__base_D_800BD9C0;
  var_v0_2 = 0 * 4;
  var_v1 = 0;
  do
  {
    do
    {
      do
      {
        __base_D_800BD9C0 = D_800BD9C0;
      }
      while (0);
    }
    while (0);
  }
  while (0);
  loop_1:
  var_v0 = var_v1;

  temp = arg0 & (*((s32 *) ((char *)(var_v0_2 + (int) __base_D_800BD9C0))));
  if (!(temp & 0xFFFF))
  {
    var_v1 += 1;
    var_v0_2 = var_v1 * 4;
    if (var_v1 >= 8)
    {
      var_v0 = -1;
    }
    else
    {
      goto loop_1;
    }
  }
  return var_v0;
}

