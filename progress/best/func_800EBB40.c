s32 func_800572EC();
s32 func_800E6C9C(s32, s32);
s32 func_800EB974();
s32 func_800FEEAC_code_800F784C();
extern s32 D_80093274;
extern void *D_80096A0C;
extern void *D_80108220;
void func_800EBB40(void)
{
  s32 temp_a0;
  s32 temp_a0_b1;
  volatile unsigned int var_a3;
  s32 var_s0;
  s32 temp_v1;
  void *var_a0;
  void *var_a0_2;
  s32 temp;
  s32 temp2;
  int late_zero;
  void *temp3;
  do { do { temp_v1 = *((u8 *) (((char *) D_80096A0C) + 0x70)); } while (0); } while (0);
  if (temp_v1 != 9)
  {
    do { temp_a0 = (s32) temp_v1; } while (0);
    if (temp_a0 < 0xA)
    {
      do { temp2 = (s32) temp_v1; } while (0);
      if (temp2 < 5)
      {
        if (((s32) temp_v1) < 2)
        {
        }
        else
        {
          goto block_8;
        }
      }
    }
    else
      if (temp_v1 != 0xB)
    {
    }
    else
    {
      block_8:
      func_800572EC(D_80108220 + 0x28D, 0, 0xF, 0, 0, 0x1800);

      var_a0 = D_80108220 + 0x28C;
      func_800572EC(var_a0, 3, 0xF, 0);
    }
  }
  else
  {
    do
    {
      func_800572EC(D_80108220 + 0x310, 3, 0xF, 0, 0, 0, 1);
    }
    while (0);
    func_800572EC(D_80108220 + 0x311, 3, 0xF, 0, 0, 0, 1);
    func_800572EC(D_80108220 + 0x312, 3, 0xF, 0, -0x400, -0x400, 1);
    func_800572EC(D_80108220 + 0x313, 3, 0xF, 0, 0, 0, 1);
    func_800572EC(D_80108220 + 0x314, 3, 0xF, 0, 0, 0xFA, 1);
    func_800572EC(D_80108220 + 0x315, 3, 0xF, 0, 0, 0, 1);
    func_800572EC(D_80108220 + 0x316, 3, 0xF, 0, 0, 0, 1);
    func_800572EC(D_80108220 + 0x317, 3, (unsigned char) 0xF, 0, 0, 0, 1);
    func_800572EC(D_80108220 + 0x318, 3, 0xF, 0, 0x400, 0x400, 1);
    func_800572EC(D_80108220 + 0x319, 3, 0xF, 0, 0, 0, 1);
    func_800572EC(D_80108220 + 0x31A, 3, 0xF, 0, 0, 0xFA, 1);
    func_800572EC(D_80108220 + 0x31B, 3, 0xF, 0, 0, 0, 1);
    func_800572EC(D_80108220 + 0x31C, 3, 0xF, 0, 0, 0x140, 1);
    var_a0 = D_80108220 + 0x31D;
    func_800572EC(var_a0, 3, 0xF, 0);
  }
  *((s16 *) (((char *) D_80108220) + 0x898)) = 0xA;
  func_800572EC(D_80108220 + 0x88C, 3, 0xF, 0, 0, 0x140, 1);
  var_s0 = 0;
  func_800FEEAC_code_800F784C();
  late_zero = 0;
  if (D_80093274 > late_zero)
  {
    do
    {
      temp_a0_b1 = var_s0 << 7;
      if ((*((u8 *) (((char *) D_80096A0C) + 0x71))) == 2)
      {
        temp3 = D_80108220 + 0x38A;
        var_a0_2 = (void *) ((temp_a0_b1) + (s32) temp3);
        var_a3 = (var_s0 & 0xFE) * 3;
      }
      else
      {
        temp_a0 = (temp_a0_b1 + D_80108220); var_a0_2 = temp_a0 + 0x38A;
        var_a3 = var_s0 * 3;
      }
      var_s0 += 1;
      func_800572EC(var_a0_2, 3, 0xF, var_a3);
    }
    while (var_s0 < D_80093274);
  }
  if ((((*((u8 *) (((char *) D_80096A0C) + 0x70))) != 9) || (((*((u8 *) (((char *) D_80108220) + 0x31E))) + 1) == (((u8) (*((u8 *) (((char *) D_80108220) + 0x891)))) >> 1))) && (func_800EB974() & 0xFF))
  {
    func_800E6C9C(6, 3);
  }
}

