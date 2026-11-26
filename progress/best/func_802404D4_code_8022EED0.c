s32 func_80031B14(s32);
s32 func_800572EC();
s32 func_800E6C9C(s32, s32);
s32 func_8023F75C_code_8022EED0();
s32 func_8023F870_code_8022EED0();
s32 func_8023F988_code_8022EED0();
extern void *D_80096A0C;
extern u8 D_800BC6D6[];
extern u8 D_800BC6D7;
extern u8 D_800BC6D8;
extern u8 D_800BC6D9;
typedef struct 
{
  u16 f0;
  u8 pad[306];
} Slot_800BC805;
extern Slot_800BC805 D_800BC805[];
typedef struct 
{
  u16 f0;
  u8 pad[306];
} Slot_800BC807;
extern Slot_800BC807 D_800BC807[];
extern u8 D_800BCFA9;
extern s32 D_800BCFAA;
extern u8 D_800BCFAC;
extern s32 D_800BCFB4;
extern u8 D_800BD09D;
extern u8 D_800BD09E;
extern s16 D_80247DC8;
void func_802404D4_code_8022EED0(s32 arg2)
{
int __repair_literal;

  s32 var_a1;
  s32 var_a2_2;
  s32 temp_a0_2;
  s32 var_a2;
  s32 var_a3;
  s32 var_t1;
  u8 *var_a0;
  void *temp_a0;
  s32 *temp;
  u8 *temp2;
  var_a2 = arg2;
  switch (D_800BD09E)
  {
    case 13:

    case 20:

    case 25:
      if ((((*((u8 *) (((s8 *) (&D_800BCFB4)) + 1))) != 0) && (D_80247DC8 > 0)) && ((*((u8 *) (((s8 *) (temp_a0 = ((char *) (&D_800BCFB4)) + 1)) + 0xE9))) == 0xD))
    {
      { void *__fence_temp_a0; do { __fence_temp_a0 = temp_a0; } while (0); temp2 = (u8 *) (((s8 *) __fence_temp_a0) + 0xE8); }
      *temp2 = (u8) (*((u8 *) (((s8 *) temp_a0) + 0xE9)));
      *((u8 *) (((s8 *) temp_a0) + 0xE9)) = 4U;
      *((s8 *) (((s8 *) temp_a0) + 0xEA)) = 0x26;
      block_30:
      var_a0 = &D_800BCFAC;

      block_31:
      var_a1 = 3;

      var_a2_2 = 0x1E;
      block_32:
      func_800572EC(var_a0, var_a1, var_a2_2, 0);

    }
    else
    {
      *((u8 *) (((s8 *) (&D_800BD09D)) + 0)) = (u8) (*((u8 *) (((s8 *) (&D_800BD09D)) + 1)));
      *((s8 *) (((s8 *) (&D_800BD09D)) + 2)) = 2;
      *((u8 *) (((s8 *) (&D_800BD09D)) + 1)) = 3U;
      func_800572EC((&D_800BD09D) - 0xF1, 3, 0x1E, 0, 0, 0x100, 1);
      func_800E6C9C(6, 3);
    }
      func_80031B14(0xA);

    default:
      return;

    case 14:
      if (D_800BC807[*((u8 *) (((s8 *) (&D_800BCFA9)) + 0))].f0 == 4)
    {
      *((u8 *) (((s8 *) (&D_800BCFA9)) + 0xF4)) = (u8) (*((u8 *) (((s8 *) (&D_800BCFA9)) + 0xF5)));
      *((u8 *) (((s8 *) (&D_800BCFA9)) + 0xF5)) = 4U;
      *((s8 *) (((s8 *) (&D_800BCFA9)) + 0xF6)) = 7;
      temp = (&D_800BCFA9) + 3;
      var_a0 = temp;
      goto block_31;
    }
      if ((((u8) (*((u8 *) (((s8 *) D_80096A0C) + 0x84)))) < 8U) && (D_800BC805[*((u8 *) (((s8 *) (&D_800BCFA9)) + 0))].f0 != 0))
    {
      *((s8 *) (((s8 *) (&D_800BCFA9)) + 1)) = 0;
      var_t1 = 1;
      if (D_800BC805[*((u8 *) (((s8 *) (&D_800BCFA9)) + 0))].f0 != 0)
      {
        for (;;)
        {
          var_a3 = 0;
__repair_literal = 0;

          if (((s32) (*((u8 *) (((s8 *) D_80096A0C) + 0x84)))) > __repair_literal)
          {
            temp_a0_2 = ((*((u8 *) (((s8 *) (&D_800BCFAA)) + 0))) * 0xF) + ((*((u8 *) (((s8 *) (&D_800BCFAA)) + (-1)))) * 0x134);
            __repair_rows:
            {
              var_a2 = var_a3 * 5;
              if (((((*((&D_800BC6D7) + temp_a0_2)) == (*((u8 *) (((s8 *) (D_80096A0C + var_a2)) + 0x2929)))) && ((*((&D_800BC6D8) + temp_a0_2)) == (*((u8 *) (((s8 *) (D_80096A0C + var_a2)) + 0x292A))))) && ((*((&D_800BC6D9) + temp_a0_2)) == (*((u8 *) (((s8 *) (D_80096A0C + var_a2)) + 0x292B))))) && ((*(D_800BC6D6 + temp_a0_2)) == (*((u8 *) (((s8 *) (D_80096A0C + var_a2)) + 0x292C)))))
              {
                var_t1 &= -((*((u8 *) (((s8 *) (D_80096A0C + (var_a3 * 0x510))) + 0xB3))) == 0);
              }
              var_a3 += 1;
            }

            if ((var_a3 < ((s32) (*((u8 *) (((s8 *) D_80096A0C) + 0x84))))) & (var_t1 & 0xFF))
            {
              do
              {
                goto __repair_rows;
              }
              while (0);
            }
          }
          if (!(var_t1 & 0xFF))
          {
            *((u8 *) (((s8 *) (&D_800BCFAA)) + 0)) = (u8) ((*((u8 *) (((s8 *) (&D_800BCFAA)) + 0))) + 1);
            var_t1 = 1;
            if (((u8) (*((u8 *) (((s8 *) (&D_800BCFAA)) + 0)))) >= ((u8) D_800BC805[*((u8 *) (((s8 *) (&D_800BCFAA)) + (-1)))].f0))
            {
                { long long phantom_wide = arg2; }
              return;
            }
            continue;
          }
          break;
        }

        func_8023F988_code_8022EED0((s8) (*((u8 *) (((s8 *) (&D_800BCFAA)) + 0))), D_80096A0C, var_a2, var_a3);
        *((s8 *) (((s8 *) (&D_800BCFAA)) + 0xF4)) = 0x11;
        return;
      }
    }
      break;

    case 11:
      func_8023F870_code_8022EED0();
      return;

    case 12:
      func_8023F75C_code_8022EED0();
      return;

    case 10:
      D_800BD09E = 0x12;
      func_800572EC((&D_800BD09E) - 0xF1, 3, 0xF, 0, 0, 0x80, 1);
      var_a0 = (&D_800BD09E) - 0xF0;
      var_a1 = 0;
      var_a2_2 = 0xF;
      goto block_32;

    case 9:
      func_8023F988_code_8022EED0((s8) (*((u8 *) (((s8 *) (&D_800BCFAA)) + 0))));
      return;

    case 15:
      *((u8 *) (((s8 *) (&D_800BD09D)) + 0)) = (u8) (*((u8 *) (((s8 *) (&D_800BD09D)) + 1)));
      *((u8 *) (((s8 *) (&D_800BD09D)) + 1)) = 4U;
      *((s8 *) (((s8 *) (&D_800BD09D)) + 2)) = 8;
      goto block_30;

  }

}

