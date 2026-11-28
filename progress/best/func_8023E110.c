extern void *D_80096A0C;
inline static s16 *inline_fn(void *arg0, s32 arg1)
{
  return (s16 *) (((s8 *) (arg0 + ((arg1 >> 0x18) * 0x510))) - -0x414);
}

void func_8023E110(void)
{
  void *p80096A0C_1;
  s32 temp_a2;
  int var_v0;
  s32 var_v1;
  s8 temp_v0;
  s8 var_a1;
  s8 var_a3;
  s8 var_v0_2;
  void *temp_a0;
  int temp;
  void *temp2;
  s32 var_v0_2_copy;
  var_a3 = 0;
  if ((*((u8 *) (((s8 *) D_80096A0C) + 0x84))) != 0)
  {
    var_v1 = 0 << 0x18;
    loop_0:
    {
      p80096A0C_1 = D_80096A0C;
      *inline_fn(p80096A0C_1, var_v1) = 0;
      var_a1 = 0;
      temp = var_a3 * 0x510;
      temp_a2 = temp;
      temp_a0 = D_80096A0C - (-temp_a2);
      var_v0 = 0 << 0x18;
      loop_3:
      var_v0_2 = var_a1 + 1;

      temp2 = D_80096A0C - (-((var_v0 >> 0x18) * 0xC));
      if ((*((u8 *) (((s8 *) (temp2 + temp_a2)) + 0x443))) != 0)
      {
        do
        {
          *((u16 *) (((s8 *) temp_a0) + 0x414)) = (u16) ((*((u16 *) (((s8 *) temp_a0) + 0x414))) + 1);
        }
        while (0);
        do
        {
          var_v0_2 = var_a1 + 1;
        }
        while (0);
      }
      do
      {
        var_v0_2_copy = var_v0_2;
        do
        {
          do
          {
            var_a1 = var_v0_2_copy;
          }
          while (0);
        }
        while (0);
      }
      while (0);
      var_v0 = var_a1 << 0x18;
      if (var_v0_2 <= (0x1F - 1))
      {
        goto loop_3;
      }
      temp_v0 = var_a3 + 1;
      do
      {
        var_a3 = temp_v0;
      }
      while (0);
      var_v1 = var_a3 << 0x18;
    }

    if (temp_v0 < ((s32) (*((u8 *) (((s8 *) D_80096A0C) + 0x84)))))
    {
      goto loop_0;
    }
  }
}

