s32 func_80031B14(s32);
s32 func_8023E564_code_8022EED0(void);
s32 func_8023E81C_code_8022EED0();
extern s32 D_800BC6D4;
extern s32 D_800BC805;
extern s32 D_800BC807;
extern s32 D_800BCFA9;
extern s32 D_800BD09E;
void func_80240BDC_code_8022EED0(s32 arg1, s32 *arg2, s32 arg3)
{
  s32 wide_sum;
  s32 *var_a2;
  s32 *var_a2_arm;
  s32 var_a3;
  s32 var_a3_arm;
  s32 temp_v1;
  s32 var_a0;
  s32 var_a1;
  s32 var_v0;
  u8 temp_s0;
  u8 var_v0_2;
  u8 var_v0_3;
  var_a3 = arg3;
  var_a2 = arg2;
  var_a1 = arg1;
  temp_s0 = *((u8 *) (((char *) (&D_800BD09E)) + 0));
  switch (*((u8 *) (((char *) (&D_800BD09E)) + 0)))
  {
    case 9:
      func_8023E81C_code_8022EED0();
      break;

    case 10:
      var_a0 = 0;
      if (((s32) (*((u8 *) (((s8 *) (&D_800BC805)) + ((*((u8 *) (((char *) (&D_800BCFA9)) + 0))) * 0x134))))) > 0)
    {
      var_a2_arm = &D_800BCFA9;
      do { do { var_a1 = (*((u8 *) (((char *) (&D_800BCFA9)) + 0))) * 0x134; } while (0); } while (0);
      var_a3_arm = 9;
      var_v0 = 0 * 0x10;
      __repair_rows:
      {
        if ((*((u8 *) (((s8 *) (&D_800BC6D4)) + ((var_v0 - var_a0) + var_a1)))) == 0)
        {
          *((s8 *) (((char *) (&D_800BCFA9)) + 0xF5)) = 9;
        }
        var_a0 += 1;
        var_v0 = var_a0 + (var_a0 * 0xF);
      }

      if (var_a0 < ((s32) (*((u8 *) (((s8 *) (&D_800BC805)) + ((*((u8 *) (((char *) (&D_800BCFA9)) + 0))) * 0x134))))))
      {
        goto __repair_rows;
      }
    }
      if ((*((s32 *) (((s8 *) (&D_800BC807)) + ((*((u8 *) (((char *) (&D_800BCFA9)) + 0))) * 0x134)))) == 4)
    {
      *((s8 *) (((char *) (&D_800BCFA9)) + 0xF5)) = 9;
    }
    else
    {
    }
      if (((*((u8 *) (0 + ((char *) (&D_800BD09E))))) == 9) && ((*((u8 *) (((char *) (&D_800BD09E)) + (-0xE9)))) != 0))
    {
      temp_v1 = (*((u8 *) (((char *) (&D_800BD09E)) + (-0xF5)))) * 0x134;
      if ((*((u8 *) (((s8 *) (&D_800BC805)) - (-temp_v1)))) != 0)
      {
        temp_v1 = (*((u8 *) (((s8 *) (&D_800BC805)) + temp_v1))) + 1;
        *((s8 *) (((char *) (&D_800BD09E)) + (-0xF4))) = (s8) temp_v1;
        func_8023E564_code_8022EED0();
      }
      else
      {
        default:
          block_22:


      }
    }
      break;

    case 14:
      var_v0_2 = 0xC;
      block_21:
    *((u8 *) (((char *) (&D_800BD09E)) + 0)) = var_v0_2;

      goto block_22;

    case 11:
      if (((*((u8 *) (((char *) (&D_800BD09E)) + (-0xE9)))) == 0) || ((var_v0_3 = 0xE, (*((u8 *) (((s8 *) (&D_800BC805)) + ((*((u8 *) (((char *) (&D_800BD09E)) + (-0xF5)))) * 0x134)))) == 0)))
    {
      var_v0_3 = 0xC;
      if ((*((s32 *) (((s8 *) (&D_800BC807)) + ((*((u8 *) (((char *) (&D_800BCFA9)) + 0))) * 0x134)))) == 4)
      {
        var_v0_3 = 0xE;
      }
    }
      *((u8 *) (((char *) (&D_800BD09E)) + 0)) = var_v0_3;
      goto block_22;

    case 13:

    case 15:
      var_v0_2 = 0xB;
      goto block_21;

  }

  if ((temp_s0 & 0xFF) != (*((u8 *) (((char *) (&D_800BD09E)) + 0))))
  {
    func_80031B14(0);
  }
}

