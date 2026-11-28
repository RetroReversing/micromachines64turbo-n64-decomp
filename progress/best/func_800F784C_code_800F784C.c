s32 func_8003155C(s32);
s32 func_800572EC(void *, s32, s32, s32, s32, s32, s32);
s32 func_800E6C9C(s32, s32);
s32 func_800EA908(s32);
s32 func_800F6594_code_800F4F08(void);
s32 func_800FED24_code_800F784C(s32, s32);
s32 func_800FEEAC_code_800F784C();
extern u8 D_8009328E;
extern s32 D_800939C4;
extern s32 D_800939E4;
extern void *D_80096A0C;
extern void *D_80108220;
extern s16 D_8010824A;
extern s8 D_80108338;
void func_800F784C_code_800F784C(s32 arg0, s32 arg1, s32 arg2)
{
  u32 temp_a0;
  s32 temp_v1;
  s32 temp2;
  D_80108338 = 0;
  *((u8 *) (((s8 *) D_80108220) + 0xFF4)) = (u8) (*((u8 *) (((s8 *) D_80108220) + 0xFF5)));
  *((u8 *) (((s8 *) D_80108220) + 0xFF5)) = 2U;
  *((s8 *) (((s8 *) D_80108220) + 0xFF6)) = arg0;
  *((s8 *) (((s8 *) D_80108220) + 0x50C)) = 0;
  if (arg1 & 0xFF)
  {
    func_800572EC(D_80108220 + 0xFCD, 3, 0xF, 0, 0, -0x140, 1);
  }
  if (arg2 & 0xFF)
  {
    func_800572EC(D_80108220 + 0xFCE, 3, 0xF, 0, 0, 0x140, 1);
  }
  func_800572EC(D_80108220 + 0xFCC, 3, 0xF, 0, 0, 0x140, 1);
  func_800FEEAC_code_800F784C();
  temp_a0 = arg0 - 4;
  if (temp_a0 < 0xAU)
  {
    switch ((u32) arg0)
    {
      case 0:
        break;

      case 12:
        func_800E6C9C(6, 3);
        return;

      case 5:
        if ((D_8009328E == 0) && ((((u32) ((char) ((*((u8 *) (((s8 *) D_80096A0C) + 0x70))) - 5))) < 2U) || ((*((u8 *) (((s8 *) D_80096A0C) + 0x70))) == 4)))
      {
        func_800F6594_code_800F4F08();
      }

      case 7:

      case 11:
        block_23:
      func_8003155C(D_800939C4);

        return;

      case 13:
        D_8010824A = 0;
        return;

      case 8:
        func_800F6594_code_800F4F08();
        if ((*((u8 *) (((s8 *) D_80096A0C) + 0x2952))) == 1)
      {
        func_8003155C(0);
        return;
      }
      {
        func_8003155C(D_800939C4);
        return;
      }

      case 9:
        func_800F6594_code_800F4F08();
        func_800E6C9C(6, 3);
        func_8003155C(D_800939E4);
        return;

      case 6:
        *((s8 *) (((s8 *) D_80108220) + 0x6D7)) = 0;
        (void) (&temp_v1);
        temp_v1 = *((u8 *) (((s8 *) D_80096A0C) + 0x70));
        if ((*((u8 *) (((s8 *) D_80096A0C) + 0x70))) != 4)
      {
        {
          long long phantom_wide = arg0;
        }
        arg2 = (s32) (*((u8 *) (((s8 *) D_80096A0C) + 0x70)));
        if (arg2 < 5)
        {
          temp2 = (s32) temp_v1;
          if ((temp2 < 3) && (((s32) temp_v1) >= 0))
          {
            goto block_21;
          }
        }
        else
          if (temp_v1 == 6)
        {
          goto block_21;
        }
      }
      else
      {
        block_21:
        if ((*((u8 *) (((s8 *) D_80108220) + 0xFF4))) == 9)
        {
          *((s8 *) (((s8 *) D_80108220) + 0x6D7)) = 1;
          func_800FED24_code_800F784C(func_800EA908(0x61), 0);
          return;
        }

      }
        break;

    }

  }
  else
  {
    func_800F6594_code_800F4F08();
  }
}

