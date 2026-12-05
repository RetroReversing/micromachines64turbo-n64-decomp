s32 func_80058250();
s32 func_80058338(void *);
s32 func_80059360(void *, s32 *);
s32 func_800593C0(void *, s32 *);
extern s32 D_80096A00;
extern void *D_80096A0C;
extern s32 D_80096A14[];
inline static s8 *inline_fn(s32 arg0)
{
  return (s8 *) (D_80096A0C + arg0);
}

inline static s8 *inline_fn2(s8 *arg0, int arg1)
{
  return arg0 + arg1;
}

s32 func_80058480(s32 arg0)
{
  volatile u64 scratch;
  void *D_80096A0C_base;
  s32 temp_a0;
  s32 temp_s0;
  s32 temp_s1;
  s32 temp_v1_3;
  s32 var_s2;
  s32 var_v0_3;
  s32 temp_v0;
  s32 temp_v1;
  s32 temp_v1_2;
  void *temp_v0_2;
  void *temp_v0_3;
  void *var_v0_2;
  if ((arg0 != 0) || ((func_800593C0(D_80096A0C, &D_80096A00) & 0xFF) == 0))
  {
    var_s2 = 0;
    func_80059360(D_80096A0C, &D_80096A00);
    *((s32 *) inline_fn2((s8 *) D_80096A0C, 0x64)) = 0;
    *((s8 *) inline_fn2((s8 *) D_80096A0C, 0x68)) = 0;
    for (; var_s2 < 5; var_s2++)
    {
      *((s8 *) inline_fn2((s8 *) inline_fn2(D_80096A0C, var_s2), 0x69)) = 0;
    }

    *((u8 *) inline_fn2((s8 *) D_80096A0C, 0x6E)) = 1U;
    *((u8 *) inline_fn2((s8 *) D_80096A0C, 0x70)) = 0;
    *((u8 *) inline_fn2((s8 *) D_80096A0C, 0x71)) = 0;
    *((s8 *) inline_fn2((s8 *) D_80096A0C, 0x6F)) = 1;
    *((s8 *) inline_fn2((s8 *) D_80096A0C, 0x72)) = 0;
    *((s8 *) inline_fn2((s8 *) D_80096A0C, 0x74)) = 1;
    *((s8 *) inline_fn2((s8 *) D_80096A0C, 0x73)) = 1;
    *((s16 *) inline_fn2((s8 *) D_80096A0C, 0x34C0)) = 2;
    for (var_s2 = 0; var_s2 < 4; var_s2++)
    {
      *((s8 *) inline_fn2((s8 *) inline_fn2(D_80096A0C, var_s2), 0x75)) = var_s2;
    }

    temp_v1 = *((u8 *) inline_fn2((s8 *) D_80096A0C, 0x70));
    switch (temp_v1)
    {
      case 8:
        *((s8 *) inline_fn2((s8 *) D_80096A0C, 0x297B)) = 0;
        *((s8 *) inline_fn2((s8 *) D_80096A0C, 0x297C)) = 1;
        for (var_s2 = 0; var_s2 < 8; var_s2++)
      {
        *((s8 *) inline_fn2((s8 *) inline_fn2(D_80096A0C, var_s2), 0x2964)) = var_s2;
      }

        break;

      case 4:

      case 6:
        for (var_s2 = 0; var_s2 < 5; var_s2++)
      {
        *((s8 *) inline_fn2((s8 *) inline_fn2(D_80096A0C, var_s2), 0x2954)) = var_s2;
      }

        break;

      case 9:
        for (var_s2 = 0; var_s2 < 4; var_s2++)
      {
        *((s8 *) inline_fn2((s8 *) inline_fn2(D_80096A0C, var_s2), 0x2964)) = var_s2;
      }

        break;

    }

    temp_v1_2 = *((u8 *) inline_fn2((s8 *) D_80096A0C, 0x70));
    if ((temp_v1_2 >= 2) && ((temp_v1_2 < 5) || (temp_v1_2 == 0xB)))
    {
      s8 *base = D_80096A0C;
      s32 count = ((u8 *) base)[0x6E];
      var_s2 = 0;
      if (count > 0)
      {
        do
        {
          (base + var_s2)[0x2964] = var_s2;
          ++var_s2;
          base = D_80096A0C;
        }
        while (var_s2 < ((u8 *) base)[0x6E]);
      }
    }
    *((s8 *) inline_fn2((s8 *) D_80096A0C, 0x2950)) = 0;
    *((s8 *) inline_fn2((s8 *) D_80096A0C, 0x2953)) = 0;
    func_80058250();
    *((s8 *) inline_fn2((s8 *) D_80096A0C, 0x9F)) = 0;
    *((s8 *) inline_fn2((s8 *) D_80096A0C, 0x84)) = 0;
    *((s8 *) inline_fn2((s8 *) D_80096A0C, 0x86)) = 0;
    var_s2 = 0;
    do
    {
      temp_s0 = ((((var_s2 * 4) + var_s2) * 0x10) + var_s2) * 0x10;
      temp_s1 = temp_s0 + 0xA8;
      func_80059360(inline_fn2(temp_s1 + D_80096A0C, 1), *((s32 *) (&D_80096A14[var_s2])));
      ((s8 *) (((u32) D_80096A0C) + temp_s0))[0xA8] = 3;
      *((s8 *) inline_fn2((s8 *) inline_fn2(D_80096A0C, temp_s0), 0xB2)) = var_s2;
      func_80058338(temp_s1 + D_80096A0C);
      var_s2 += 1;
    }
    while (var_s2 < 8);
    for (var_s2 = 0; var_s2 < 8; var_s2++)
    {
      s8 *firstBase = D_80096A0C;
      temp_a0 = var_s2 * 0x10;
      (firstBase + temp_a0)[0x2989] = var_s2;
      *((s8 *) inline_fn2((s8 *) inline_fn2(D_80096A0C, temp_a0), 0x2988)) = var_s2;
      *((s8 *) inline_fn2((s8 *) inline_fn2(D_80096A0C, temp_a0), 0x298A)) = var_s2;
      if ((*((u8 *) inline_fn2((s8 *) D_80096A0C, 0x71))) != 2)
      {
        s8 *base = D_80096A0C;
        s8 *dest = inline_fn2(base, temp_a0);
        temp_v0 = *((u8 *) inline_fn2(base, 0x70));
        if (temp_v0 != 9)
        {
          u32 eq = (temp_v0 ^ 7) < 1U;
          ;
          dest[0x298C] = (0U - eq) & var_s2;
          *((s8 *) inline_fn2((s8 *) inline_fn2(D_80096A0C, temp_a0), 0x298B)) = var_s2;
          *((u8 *) inline_fn2((s8 *) inline_fn2(D_80096A0C, var_s2), 0xA0)) = *((u8 *) inline_fn2((s8 *) inline_fn2(D_80096A0C, temp_a0), 0x298B));
        }
      }
    }

    for (var_s2 = 0; var_s2 < 43; var_s2++)
    {
      D_80096A0C_base = D_80096A0C;
      temp_v1_3 = (var_s2 << 3) << 3;
      temp_v0_2 = inline_fn2(D_80096A0C_base, temp_v1_3);
      *((s32 *) inline_fn2((s8 *) temp_v0_2, 0x2A20)) = 0x7FFFFFFF;
      *((s32 *) inline_fn2((s8 *) temp_v0_2, 0x2A00)) = 0x7FFFFFFF;
      *((s8 *) inline_fn2((s8 *) temp_v0_2, 0x2A24)) = 0;
      *((s8 *) inline_fn2((s8 *) temp_v0_2, 0x2A04)) = 0;
      temp_v0_3 = inline_fn2(D_80096A0C, temp_v1_3);
      *((s32 *) inline_fn2((s8 *) temp_v0_3, 0x2A30)) = 0x7FFFFFFF;
      *((s32 *) inline_fn2((s8 *) temp_v0_3, 0x2A10)) = 0x7FFFFFFF;
      *((s8 *) inline_fn2((s8 *) temp_v0_3, 0x2A34)) = 0;
      *((s8 *) inline_fn2((s8 *) temp_v0_3, 0x2A14)) = 0;
    }

    for (var_s2 = 0; var_s2 < 8; var_s2++)
    {
      *((s8 *) inline_fn2((s8 *) inline_fn2(D_80096A0C, var_s2), 0x79)) = var_s2;
    }

    return 1;
  }
  return 0;
}

