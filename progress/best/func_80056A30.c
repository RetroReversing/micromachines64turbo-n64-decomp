void func_80031B14(s32);
s32 func_800570B8(s32);
void func_80059868(s32);
void func_800598D0(void);
u8 func_8005992C(void);
s32 func_800684A0(void);
s32 func_80056100();
s32 func_8005630C();
s32 func_800572EC();
s32 func_800E6C9C(s32, s32);
extern void *D_80096A0C;
extern s32 D_800BBC70;
extern s32 D_800BBC78;
extern u8 D_800BBC79;
extern u8 D_800BBC7C;
extern u8 D_800BBC7D;
extern u8 D_800BBC7E;
extern s32 D_800BD0A4;
s32 func_80056A30(void)
{
  s32 var_a1;
  s32 var_a1_2;
  s32 var_a2;
s32 __repair_phase_var_a2;
  s32 temp_s1;
  s32 var_a0_4;
  s32 var_v0;
  s32 var_v0_b3;
  s32 __repair_phase_var_v0;
  u8 *var_a0;
  u8 *var_a0_2;
  u8 *var_a0_3;
  u8 temp_s0;
  u8 temp_v0;
  u8 var_v0_2;
  s32 k_0x140;
  temp_s1 = func_8005630C();
  switch (*((u8 *) (((s8 *) (&D_800BBC78)) + 0)))
  {
    case 0:
      if (!(func_800570B8((s32) (*((u8 *) (((s8 *) (&D_800BBC7C)) + 0)))) & 0xFF))
    {
      var_v0 = 0;
      if (!(func_800570B8((s32) (*((u8 *) (((s8 *) (&D_800BBC7C)) + (-1))))) & 0xFF))
      {
        if (temp_s1 & 0xFF)
        {
          *((s8 *) (((s8 *) (&D_800BBC7C)) + (-4))) = 1;
          var_a0 = (&D_800BBC7C) + 2;
          var_a0_4 = 2;
          var_a2 = 0x1E;
          func_800572EC(var_a0, var_a0_4, var_a2, 0, 0, (k_0x140 = 0x140), 1);
          func_80031B14(9);
          return 0;
        }
        default:
          block_50:
        var_v0 = 0;


        return var_v0;
      }
    }
    else
    {
      var_v0 = 0;
    }
      return var_v0;

    case 1:
      var_v0_b3 = 0;
      if (!(func_800570B8((s32) (*((u8 *) (((s8 *) (&D_800BBC7E)) + 0)))) & 0xFF))
    {
      *((s8 *) (((s8 *) (&D_800BBC7E)) + (-6))) = 2;
      goto block_50;
    }
      return var_v0_b3;

    case 2:
      if (func_800684A0() & 0x4000)
    {
      func_800598D0();
      *((u8 *) (((s8 *) (&D_800BBC78)) + 0)) = 3U;
      *((s8 *) (((s8 *) (&D_800BBC78)) + 2)) = 1;
      func_800572EC((s32 *) (((s8 *) (&D_800BBC78)) + 4), 3, 0x1E, 0, 0, 0x140, 1);
      if ((*((u8 *) (((s8 *) D_80096A0C) + 0x70))) == 9)
      {
        var_a0_2 = (s32 *) (((s8 *) (&D_800BBC78)) + 5);
        var_a1_2 = 3;
        func_800572EC(var_a0_2, var_a1_2, 0x1E, 0, 0, k_0x140, 1);
      }
      else
      {
        var_a0_2 = &D_800BBC7E;
        var_a1_2 = 2;
        func_800572EC(var_a0_2, var_a1_2, 0x1E, 0, 0, k_0x140, 1);
      }
      func_80031B14(0xA);
    }
      var_v0 = 0;
      if (func_80056100() & 0xFF)
    {
      if (((*((u8 *) (((s8 *) D_80096A0C) + 0x70))) == 8) && ((*((u8 *) (((s8 *) (&D_800BBC79)) + 0))) != 0))
      {
        *((s8 *) (((s8 *) (&D_800BBC79)) + (-1))) = 3;
        *((s8 *) (((s8 *) (&D_800BBC79)) + 1)) = 1;
      }
      else
        if (((((u32) ((*((u8 *) (((s8 *) D_80096A0C) + 0x70))) - 3)) < 2U) || (((*((u8 *) (((s8 *) D_80096A0C) + 0x70))) == 9) && (((s32) (*((u8 *) (((s8 *) (&D_800BBC79)) + 0)))) >= ((*((u8 *) (((s8 *) D_80096A0C) + 0x6E))) - 2)))) || (((s32) (*((u8 *) (((s8 *) (&D_800BBC79)) + 0)))) >= ((*((u8 *) (((s8 *) D_80096A0C) + 0x6E))) - 1)))
      {
        *((u8 *) (((s8 *) (&D_800BBC78)) + 0)) = 3U;
        *((s8 *) (((s8 *) (&D_800BBC78)) + 2)) = 1;
      }
      else
      {
        *((u8 *) (((s8 *) (&D_800BBC78)) + 0)) = 3U;
      }
      func_800572EC(&D_800BBC7C, 3, 0x1E, 0, 0, k_0x140, 1);
      func_80031B14(0xA);
      if ((*((u8 *) (((s8 *) D_80096A0C) + 0x70))) == 9)
      {
        var_a0_3 = &D_800BBC7D;
        var_a1_2 = 3;
        func_800572EC(var_a0_3, var_a1_2, 0x1E, 0, 0, k_0x140, 1);
      }
      else
      {
        var_a0_3 = &D_800BBC7E;
        var_a1_2 = 2;
        func_800572EC(var_a0_3, var_a1_2, 0x1E, 0, 0, k_0x140, 1);
      }
      return 0;
    }
      return 0;

    case 3:
      if (!(func_800570B8((s32) (*((u8 *) (((s8 *) (&D_800BBC7E)) + 0)))) & 0xFF))
    {
      var_v0 = 0;
      if (!(func_800570B8((s32) (*((u8 *) (((s8 *) (&D_800BBC7E)) + (-1))))) & 0xFF))
      {
        if ((*((u8 *) (((s8 *) (&D_800BBC7E)) + (-4)))) != 0)
        {
          *((s8 *) (((s8 *) (&D_800BBC7E)) + (-6))) = 4;
          func_800E6C9C(6, 3);
          func_800572EC((&D_800BBC7E) - 3, 3, 0x1E, 0, 0, 0x140, 1);
          func_80031B14(0xA);
          return 0;
        }
        temp_s0 = *((u8 *) (((s8 *) D_80096A0C) + 0x70));
        if (temp_s0 == 9)
        {
          if (func_800570B8((s32) D_800BBC7D) & 0xFF)
          {
            var_v0 = 0;
            if ((*((u8 *) (((s8 *) D_80096A0C) + 0x70))) != temp_s0)
            {
              goto block_34;
            }
            return var_v0;
          }
          goto block_35;
        }
        block_34:
        __repair_phase_var_v0 = 0;

        if (!(func_800570B8((s32) (*((u8 *) (((s8 *) (&D_800BBC7E)) + 0)))) & 0xFF))
        {
          block_35:
          if ((*((u8 *) (((s8 *) D_80096A0C) + 0x70))) == 9)
          {
            u8 var_v0_2_1;
            var_v0_2_1 = (*((u8 *) (((s8 *) (&D_800BBC79)) + 0))) + 2;
            *((u8 *) (((s8 *) (&D_800BBC79)) + 0)) = var_v0_2_1;
          }
          else
          {
            u8 var_v0_2_2;
            var_v0_2_2 = (*((u8 *) (((s8 *) (&D_800BBC79)) + 0))) + 1;
            *((u8 *) (((s8 *) (&D_800BBC79)) + 0)) = var_v0_2_2;
          }

          *((u8 *) (((s8 *) (&D_800BBC78)) + 0)) = 1U;
          do { func_800572EC((s32 *) (((s8 *) (&D_800BBC78)) + 4), 2, 0x1E, 0, 0x140, 0, 1);
          func_800572EC((s32 *) (((s8 *) (&D_800BBC78)) + 6), 2, 0x1E, 0, 0, 0x2000, 1);
          var_a0 = (s32 *) (((s8 *) (&D_800BBC78)) + 5);
          __repair_phase_var_a2 = 1;
          var_a0_4 = 0; } while (0);
          {
            func_800572EC(var_a0, var_a0_4, __repair_phase_var_a2, 0, 0, k_0x140, 1);
            func_80031B14(9);
            return 0;
          }
        }
        return __repair_phase_var_v0;
      }
    }
      else
      {
        var_v0 = 0;
      }
      return var_v0;

    case 4:
      if (!(func_800570B8((s32) (*((u8 *) (((s8 *) (&D_800BBC7C)) + 0)))) & 0xFF))
    {
      var_v0 = 0;
      if (!(func_800570B8((s32) (*((u8 *) (((s8 *) (&D_800BBC7C)) + (-1))))) & 0xFF))
      {
        var_v0 = 0;
        if (temp_s1 & 0xFF)
        {
          do
          {
            do
            {
              do
              {
                var_a0_4 = 0;
              }
              while (0);
            }
            while (0);
          }
          while (0);
          var_v0 = 1;
          if (!(func_8005992C() & 0xFF))
          {
            __repair_rows:
            {
              *((u8 *) (((s8 *) (D_80096A0C + var_a0_4)) + 0x79)) = (u8) (*(((u8 *) (&D_800BBC70)) + var_a0_4));
              var_a0_4 += 1;
            }

            if (var_a0_4 < 8)
            {
              goto __repair_rows;
            }
            temp_v0 = *((u8 *) (((s8 *) D_80096A0C) + 0x70));
            if ((((temp_v0 == 8) | (temp_v0 == 3)) != 0) || ((var_v0 = 1, (*((u8 *) (((s8 *) D_80096A0C) + 0x70))) == 4)))
            {
              var_v0 = 1;
              if (!(func_8005992C() & 0xFF))
              {
                D_800BD0A4 = 0;
                func_80059868(0);
                return 0;
              }
            }
            return var_v0;
          }
        }
      }
    }
      else
      {
        var_v0 = 0;
      }
      return var_v0;

  }

}

