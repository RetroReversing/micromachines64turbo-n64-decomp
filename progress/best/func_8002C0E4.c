extern char D_80093210[];
extern s32 D_80093230;
void func_8002C0E4(s32 arg0)
{
  s32 temp_v0;
  s32 var_a1;
  u16 *temp_v1;
  u16 temp_v0_2;
  s32 temp;
  do
  {
    var_a1 = 0;
  }
  while (0);
  do
  {
    temp_v0 = var_a1 * 2;
    temp = D_80093230 * 4;
    do
    {
      temp_v1 = (void *) temp_v0; temp_v1 = (void *) (((char *) temp_v1) + ((s32) arg0));
    }
    while (0);
    temp_v0_2 = *((u16 *) ((*(D_80093210 + temp)) + temp_v0));
    do
    {
      do
      {
        do
        {
          var_a1 += 1;
        }
        while (0);
      }
      while (0);
    }
    while (0);
    *temp_v1 = temp_v0_2;
  }
  while (var_a1 != 0x12C00);
}

