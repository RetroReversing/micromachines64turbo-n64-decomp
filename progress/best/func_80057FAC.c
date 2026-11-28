s32 func_80057E1C();
extern void *D_80096A0C;
inline static u8 *inline_fn(s8 *arg0)
{
  return (u8 *) (arg0 + 0x2978);
}

inline static u8 *inline_fn2(s32 arg0)
{
  return (u8 *) (((s8 *) (D_80096A0C + arg0)) + 0x2978);
}

inline static void *inline_fn23()
{
  return D_80096A0C;
}

void func_80057FAC(void)
{
  s32 temp_v1;
  s32 var_a1;
  char var_v0;
  s32 var_v0_2;
  *((s8 *) (((s8 *) inline_fn23()) + 0x297D)) = (s8) (((u8) (*((u8 *) (((s8 *) D_80096A0C) + 0x6E)))) < 5U);
  *((s8 *) (((s8 *) inline_fn23()) + 0x297E)) = 0;
  *((u8 *) (((s8 *) inline_fn23()) + 0x297A)) = 0xFF;
  do
  {
    var_a1 = 0;
  }
  while (0);
  if ((*((u8 *) (((s8 *) inline_fn23()) + 0x6E))) == 4)
  {
    for (;;)
    {
      do
      {
        *((u8 *) (((s8 *) (inline_fn23() + var_a1)) + 0x296C)) = (u8) (*((u8 *) (((s8 *) (D_80096A0C + (temp_v1 = var_a1 / 2))) + 0x2964)));
      }
      while (0);
      *((u8 *) (((s8 *) (D_80096A0C + temp_v1)) + 0x2974)) = (u8) (*((u8 *) (((s8 *) (inline_fn23() + temp_v1)) + 0x2964)));
      do
      {
        var_v0 = var_a1;
      }
      while (0);
      if (var_a1 < 0)
      {
        do
        {
          var_v0 = var_a1 + 3;
        }
        while (0);
      }
      *inline_fn((s8 *) (D_80096A0C + (var_v0 >>= 2))) = 0xFF;
      do
      {
        var_a1 += 1;
      }
      while (0);
      if (var_a1 < 8)
      {
        continue;
      }
      break;
    }

  }
  else
  {
    do
    {
      do
      {
        *((u8 *) (((s8 *) (inline_fn23() + (var_a1 / 2))) + 0x2974)) = 0xFF;
      }
      while (0);
      var_v0_2 = var_a1;
      if (var_a1 < 0)
      {
        var_v0_2 = var_a1 + 3;
      }
      *inline_fn2(var_v0_2 >> 2) = 0xFF;
      do
      {
        var_a1 += 1;
      }
      while (0);
    }
    while (var_a1 < 8);
    do
    {
      func_80057E1C();
    }
    while (0);
  }
}

