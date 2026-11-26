s32 func_80031B14(s32);
s32 func_800570B8(u8);
s32 func_800572EC(u8 *, s32, s32, s32, s32, s32, s32);
s32 func_80059868(s32);
s32 func_800598D0(u8 *);
s32 func_8005992C();
s32 func_80068454();
s32 func_800684A0();
s32 func_800E6C9C(s32, s32);
s32 func_800E98B8();
extern s8 D_800BBF68;
extern s32 D_800BBF6A;
extern unsigned char D_800BBF6B;
extern s32 D_800BBF6E;
extern s32 D_800BD0A4;
extern s32 D_80100AD0;
extern u8 D_80125591;
s32 func_800EA1B4(void)
{
  s32 temp_s0;
s32 __repair_phase_temp_s0;
  s32 temp_s2;
  s32 temp_s3;
  s32 temp_v0;
  s32 temp_v0_2;
  s32 var_s0;
  s32 var_s0_2;
  s32 var_s0_3;
  s32 var_s0_4;
  s32 var_s0_5;
  s32 var_s0_6;
  s32 var_v0;
  s32 var_v0_b1;
  s32 var_v0_1;
  s32 var_v0_2_;
  
  s32 var_v0_4_;
  s32 var_v0_5_;
  s32 var_v0_6;
  s32 var_v0_2;
  s32 var_v0_3;
  
  s32 var_v0_5;
  s8 temp_v0_3;
  u8 temp_v0_4;
  s32 temp;
  temp_v0 = func_800684A0();
  __repair_phase_temp_s0 = temp_v0 & 0xFFFF;
  temp_v0_2 = __repair_phase_temp_s0;
  temp_s0 = ((temp_v0 & 0xFFFF) ^ D_80100AD0) & temp_v0_2;
  D_80100AD0 = temp_v0_2;
  temp_s2 = func_80068454();
  temp_s3 = func_800E98B8();
  do
  {
    var_s0 = 0;
  }
  while (0);
  if ((temp_s0 & 0x4000) && (((((*((u8 *) (&D_800BBF68))) == 2) | ((*((u8 *) (&D_800BBF68))) == 4)) != 0) || ((*((u8 *) (&D_800BBF68))) == 3)))
  {
    func_800598D0(&D_800BBF68);
    *((u8 *) (&D_800BBF68)) = 1;
    func_800572EC((&D_800BBF68) + 2, 3, 0x1E, 0, 0, 0x140, 1);
    func_800E6C9C(6, 3);
    func_80031B14(0xA);
    do
    {
      func_800572EC(var_s0 + (&D_800BBF6B), 3, 0x1E, var_s0 * 4, 0, 0x140, 1);
      var_s0 += 1;
    }
    while (var_s0 < 4);
    return 0;
  }
  switch (*((u8 *) (&D_800BBF68)))
  {
    case 0:
      if (!(func_800570B8(*((u8 *) (((char *) (&D_800BBF6A)) + 0))) & 0xFF))
    {
      if (temp_s3 & 0xFF)
      {
        *((u8 *) (((char *) (&D_800BBF6A)) + (-2))) = 3;
      }
      default:
        block_57:
      ;


    }
      var_v0 = 0;
      return var_v0;

    case 2:
      if ((temp_s0 & 0x100) || ((var_v0_2 = temp_s0 & 0x9000, (temp_s2 & 8) != 0)))
    {
      func_80031B14(0);
      *((u8 *) (&D_800BBF68)) = 3;
      var_v0_2 = temp_s0 & 0x9000;
      var_v0_1 = 0;
    }
    else
    {
      var_v0_1 = 0;
    }
      if (var_v0_2 != 0)
    {
      func_80031B14(6);
      func_80031B14(0xA);
      *((u8 *) (&D_800BBF68)) = 5;
      var_s0_2 = 0;
      do
      {
        func_800572EC(var_s0_2 + (&D_800BBF6B), 3, 0x1E, var_s0_2 * 4, 0, 0x140, 1);
        var_s0_2 += 1;
      }
      while (var_s0_2 < 4);
      return 0;
    }
      return var_v0_1;

    case 3:
      if ((temp_s0 & 0x200) || ((var_v0_3 = temp_s0 & 0x100, (temp_s2 & 4) != 0)))
    {
      func_80031B14(0);
      *((u8 *) (&D_800BBF68)) = 2;
      var_v0_3 = temp_s0 & 0x100;
    }
      if ((var_v0_3 != 0) || ((var_v0_3 = temp_s0 & 0x9000, (temp_s2 & 8) != 0)))
    {
      func_80031B14(0);
      *((u8 *) (&D_800BBF68)) = 4;
      var_v0_3 = temp_s0 & 0x9000;
      var_v0_2_ = 0;
    }
    else
    {
      var_v0_2_ = 0;
    }
      if (var_v0_3 != 0)
    {
      func_80031B14(6);
      *((u8 *) (&D_800BBF68)) = 1;
      func_800572EC((&D_800BBF68) + 2, 3, 0x1E, 0, 0, 0x140, 1);
      func_800E6C9C(6, 3);
      func_80031B14(0xA);
      var_s0_3 = 0;
      do
      {
        func_800572EC(var_s0_3 + (&D_800BBF6B), 3, 0x1E, var_s0_3 * 4, 0, 0x140, 1);
        var_s0_3 += 1;
      }
      while (var_s0_3 < 4);
      return 0;
    }
      return var_v0_2_;

    case 4:
      if ((temp_s0 & 0x200) || ((var_v0_5 = temp_s0 & 0x9000, (temp_s2 & 4) != 0)))
    {
      func_80031B14(0);
      *((u8 *) (&D_800BBF68)) = 3;
      var_v0_5 = temp_s0 & 0x9000;
    }
      temp_s0 = 0;
      if (var_v0_5 != 0)
    {
      func_80031B14(6);
      func_80031B14(0xA);
      *((u8 *) (&D_800BBF68)) = 7;
      var_s0_4 = 0;
      do
      {
        func_800572EC(var_s0_4 + (&D_800BBF6B), 3, 0x1E, var_s0_4 * 4, 0, -0x140, 1);
        var_s0_4 += 1;
      }
      while (var_s0_4 < 4);
      return 0;
    }
      return temp_s0;

    case 5:
      var_v0_4_ = 0;
      if (!(func_800570B8(*((u8 *) (((char *) (&D_800BBF6E)) + 0))) & 0xFF))
    {
      func_80031B14(9);
      *((u8 *) (((char *) (&D_800BBF6E)) + (-6))) = 6;
      temp_v0_3 = (*((u8 *) (((char *) (&D_800BBF6E)) + (-5)))) - 4;
      *((u8 *) (((char *) (&D_800BBF6E)) + (-5))) = temp_v0_3;
      if (temp_v0_3 < 0)
      {
        *((u8 *) (((char *) (&D_800BBF6E)) + (-5))) = 0x28U;
      }
      var_s0_5 = 0;
      do
      {
        func_800572EC(var_s0_5 + (&D_800BBF6B), 2, 0x1E, var_s0_5 * 4, -0x140, 0, 1);
        var_s0_5 += 1;
      }
      while (var_s0_5 < 4);
      return 0;
    }
      return var_v0_4_;

    case 6:
      var_v0_b1 = 0;
      if (!(func_800570B8(*((u8 *) (((char *) (&D_800BBF6E)) + 0))) & 0xFF))
    {
      *((u8 *) (((char *) (&D_800BBF6E)) + (-6))) = 2;
      goto block_57;
    }
      return var_v0_b1;

    case 7:
      var_v0_5_ = 0;
      if (!(func_800570B8(*((u8 *) (((char *) (&D_800BBF6E)) + 0))) & 0xFF))
    {
      func_80031B14(9);
      *((u8 *) (((char *) (&D_800BBF6E)) + (-6))) = 8;
      temp_v0_4 = (*((u8 *) (((char *) (&D_800BBF6E)) + (-5)))) + 4;
      *((u8 *) (((char *) (&D_800BBF6E)) + (-5))) = temp_v0_4;
      if (((s8) temp_v0_4) >= 0x29)
      {
        *((u8 *) (((char *) (&D_800BBF6E)) + (-5))) = 0U;
      }
      var_s0_6 = 0;
      do
      {
        func_800572EC(var_s0_6 + (&D_800BBF6B), 2, 0x1E, var_s0_6 * 4, 0x140, 0, 1);
        var_s0_6 += 1;
      }
      while (var_s0_6 < 4);
      return 0;
    }
      return var_v0_5_;

    case 8:
      var_v0 = 0;
      if (!(func_800570B8(*((u8 *) (((char *) (&D_800BBF6E)) + 0))) & 0xFF))
    {
      *((u8 *) (((char *) (&D_800BBF6E)) + (-6))) = 4;
      goto block_57;
    }
      return var_v0;

    case 1:
      var_v0_6 = 0;
      if (!(func_800570B8(*((u8 *) (((char *) (&D_800BBF6E)) + 0))) & 0xFF))
    {
      var_v0_6 = 0;
      if (temp_s3 & 0xFF)
      {
        var_v0_6 = 1;
        if (!(func_8005992C() & 0xFF))
        {
          if (((u32) (D_80125591 - 2)) < 2U)
          {
            D_800BD0A4 = 6;
            func_80059868(6);
            return 0;
          }
          return 1;
        }
      }
    }
      return var_v0_6;

  }

}

