s32 playSfx();
s32 func_8023E564_code_8022EED0();
s32 func_8023E81C_code_8022EED0();
extern s8 slotEntryPresent[];
extern s32 slotEntryCount;
extern s32 D_800BC807;
extern s32 D_800BCFA9;
extern s32 D_800BD09E;
void func_80240BDC_code_8022EED0(s32 arg0, s32 arg1, s32 *arg2, s32 arg3)
{
  s8 __repair_narrow_0;
  s32 wide_sum;
  volatile struct { s32 a, b; } frame;
  s32 *var_a2;
  s32 var_a3;
  s32 temp_v1;
  s32 var_a0;
  s32 var_a1;
  s32 var_v0;
  u8 temp_s0;
  u8 var_v0_2;
  s32 temp;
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
      do
    {
      temp = (s32) (*((u8 *) (((s8 *) (&slotEntryCount)) + ((*((u8 *) (((char *) (&D_800BCFA9)) + 0))) * 0x134))));
    }
    while (0);
      if (temp > 0)
    {
      var_a2 = (s32 *) (&D_800BCFA9);
      do
      {
        do
        {
          do
          {
            do
            {
              var_a1 = (*((u8 *) var_a2)) * 0x134;
            }
            while (0);
          }
          while (0);
        }
        while (0);
      }
      while (0);
      var_a3 = 9;
      __repair_rows:
      {
        var_v0 = var_a0 * 0x10;
 do { do { if ((*((u8 *) (((s8 *) slotEntryPresent) + ((var_v0 - var_a0) + var_a1)))) == 0) { ((s8 *) var_a2)[0xF5] = (s8) var_a3; } } while (0); do { do { do { var_a0 += 1; } while(0); } while(0); } while(0); } while (0);
      }

      if (var_a0 < ((s32) (*((u8 *) (((s8 *) (&slotEntryCount)) + ((*((u8 *) (((char *) (&D_800BCFA9)) + 0))) * 0x134))))))
      {
        goto __repair_rows;
      }
    }
    {
      do
      {
        u8 *selection; do { selection = (u8 *) (&D_800BCFA9); } while(0);
        if (((u8 *) (&D_800BC807))[(*selection) * 0x134] == 4)
        {
          {
            long long phantom_wide2 = arg0;
          }
          selection[0xF5] = 9;
        }
      }
      while (0);
    }
      if (((*((u8 *) (0 + ((char *) (&D_800BD09E))))) == 9) && ((*((u8 *) (((char *) (&D_800BD09E)) + (-0xE9)))) != 0))
    {
      temp_v1 = 7 * ((*((u8 *) (((char *) (&D_800BD09E)) + (-0xF5)))) * 44);
      if ((*((u8 *) (((s8 *) (&slotEntryCount)) - (-temp_v1)))) != 0)
      {
        *((s8 *) (((char *) (&D_800BD09E)) + (-0xF4))) = (s8) ((s8) ((*((u8 *) (((s8 *) (&slotEntryCount)) + temp_v1))) + 1));
        func_8023E564_code_8022EED0();
      }
      else
      {
        default:
          block_22:
        ;


        ;
        ;
        ;
      }
    }
      break;

    case 14:
      *((u8 *) (((char *) (&D_800BD09E)) + 0)) = (u8) 0xC;
      goto block_22;

    case 11: {
      var_a0 = (s32)&D_800BD09E;
      if ((*((u8 *) (((char *) (&D_800BD09E)) + (-0xE9)))) != 0) {
        if ((*((u8 *) (((s8 *) (&slotEntryCount)) + ((*((u8 *) (((char *) (&D_800BD09E)) + (-0xF5)))) * 0x134)))) != 0) {
          goto c11_fourteen;
        }
      }
      if ((*((u8 *) (((s8 *) (&D_800BC807)) + ((*((u8 *) (((char *) (&D_800BCFA9)) + 0))) * 0x134)))) == 4) {
        goto c11_fourteen;
      }
      var_v0_2 = 12;
      goto c11_store;
    c11_fourteen:
      var_v0_2 = 14;
    c11_store:
      *((u8 *)var_a0) = (u8)var_v0_2;
      break;
    }

    case 13:

    case 15:
      *((u8 *) (((char *) (&D_800BD09E)) + 0)) = (u8) 0xB;
      goto block_22;

  }

  if ((temp_s0 & 0xFF) != (*((u8 *) (((char *) (&D_800BD09E)) + 0))))
  {
    playSfx(0);
  }
}
