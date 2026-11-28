s32 func_8002B4CC(s32, s32, s32, s32, s32, s32);
s32 func_8002B7C4(s32, s32, s32, s32, s32 *, s32);
s32 func_8002C0E4(s32 *);
s32 func_80031B14();
s32 func_80031F0C(s32);
s32 func_80031F38(s32);
s32 func_800575DC();
s32 func_80058A58();
s32 func_80058CE4();
s32 func_800595E0(u8, s32 (**)(), s32 *);
s32 func_8005992C();
s32 func_800681C8(s32);
s32 func_80068454();
s32 func_800684A0();
s32 func_800E78E8(s32);
s32 func_800EA940(s32);
s32 func_802341DC_code_8022EED0(u8);
void *func_80234648_code_8022EED0(f32, f32, u8 *, u8 *, u8 *, u8 *);
s32 func_80236380_code_8022EED0(u8, s32);
void *func_80236DD4_code_8022EED0();
s32 func_80236DE4_code_8022EED0();
s32 func_802378B0_code_8022EED0();
s32 func_80237C54_code_8022EED0(s32, u8);
extern s32 D_80093274;
extern void *D_80096A0C;
extern s32 D_80096B14;
extern s8 D_80096B19;
extern u32 D_80100AC4;
extern s8 D_80100AC8;
extern s8 D_80100AC9;
extern s8 D_80125590;
extern f64 D_8022E3F0;
extern f64 D_8022E3F8;
extern f32 D_8022E424;
extern f64 D_8022E428;
extern f64 D_8022E430;
extern f64 D_8022E438;
extern f64 D_8022E440;
extern s32 D_802440C4;
extern s8 D_8024611C;
extern u16 D_80246152;
extern u8 D_80246F24;
extern u8 D_80246F29;
extern s16 D_80246F2A;
extern void *D_80248120;
extern u8 D_80248124;
extern u8 D_80248125;
extern u8 D_80248126;
extern s32 D_80248148;
extern u8 D_8024814C;
extern u8 D_80248150[];
extern u16 D_8024C2DC;
extern s32 D_8024C2E0;
extern s32 (*D_80257AE8)();
extern s32 D_803DA800;
void func_80234884_code_8022EED0(s32 arg0)
{
  u8 sp18;
  s32 var_a1;
  s16 temp_v0_11;
  s16 temp_v0_13;
  s16 temp_v0_15;
  s16 temp_v0_19;
  s16 temp_v0_5;
  s16 var_s2;
  s16 var_s2_2;
  s16 var_s2_3;
  s16 var_s2_4;
  s16 var_s2_5;
  s32 temp_a0;
  s32 temp_s0_3;
  s32 temp_s1;
  s32 temp_s3;
  s32 temp_v0;
  s32 temp_v0_14;
  s32 temp_v0_2;
  s32 temp_v0_3;
  s32 temp_v0_6;
  s32 temp_v1;
  s32 temp_v1_4;
  s32 var_a0_2;
  s32 var_a0_3;
  s32 var_a1_2;
  s32 var_s0;
  s32 var_s1;
  s32 var_v0;
  s32 var_v0_3;
  s32 var_v0_4;
  s32 var_v0_5;
  s32 var_v0_6;
  s32 var_v0_7;
  s32 var_v1;
  s32 var_v1_2;
  s32 var_v1_3;
  s32 var_v1_4;
  u16 temp_a0_2;
  u16 temp_v0_12;
  u32 temp_a1;
  u32 temp_a1_2;
  u8 temp_v0_7;
  u8 temp_v0_8;
  u8 temp_v0_9;
  u8 temp_v1_2;
  u8 temp_v1_3;
  u8 var_a0;
  u8 var_v0_2;
  void *temp_s0;
  void *temp_s0_2;
  void *temp_v0_10;
  void *temp_v0_16;
  void *temp_v0_17;
  void *temp_v0_18;
  void *temp_v0_4;
  s32 temp;
  var_s1 = 0;
  func_800681C8(0);
  temp_v0 = func_800684A0();
  temp_v0_2 = temp_v0 ^ D_802440C4;
  temp_v1 = temp_v0 & 0xFFFF;
  D_802440C4 = temp_v1;
  temp_s3 = temp_v0_2 & temp_v1;
  temp_v0_3 = func_80068454();
  D_80100AC9 = 0;
  if (!(arg0 & 0xFF))
  {
    temp_v0_4 = func_80236DD4_code_8022EED0();
    func_80234648_code_8022EED0(*((f32 *) (((char *) temp_v0_4) + 4)), *((f32 *) (((char *) temp_v0_4) + 0xC)), &sp18, &D_80248124, &D_80248125, &D_80248126);
    var_v1 = (s32) (((f64) (*((f32 *) (((char *) temp_v0_4) + 4)))) + D_8022E3F0);
    if (var_v1 < 0)
    {
      var_v1 += 0x1F;
    }
    var_v1_2 = (s32) (((f64) (*((f32 *) (((char *) temp_v0_4) + 0xC)))) + D_8022E3F8);
    if (var_v1_2 < 0)
    {
      var_v1_2 += 0x1F;
    }
    if (((((sp18 != 3) && (((((s16) (((u32) var_v1) >> 5)) != 4) | (((s16) (var_v1_2 >> 5)) != 0x17)) != 0)) && ((D_80248124 != 0) & (D_80248124 != 0x13))) && (((D_80100AC4 == 5) | (D_80100AC4 == 2)) != 0)) && (temp_s3 & 0x4000))
    {
      if (D_80100AC4 == 5)
      {
        *((u8 *) (((char *) D_80096A0C) + 0x6E)) = (u8) D_8024814C;
        var_s2 = 0;
        var_v0 = 0 << 0x10;
        do
        {
          temp_v0_6 = var_v0 >> 0x10;
          func_80237C54_code_8022EED0(temp_v0_6, *(D_80248150 + temp_v0_6));
          temp_v0_5 = var_s2 + 1;
          var_s2 = temp_v0_5;
          var_v0 = var_s2 << 0x10;
        }
        while (temp_v0_5 < 8);
        *((u8 *) (((char *) D_80096A0C) + 0x70)) = 0U;
      }
      func_80031F38(0x40);
      D_80100AC4 = 6;
      func_80031B14(7);
      goto block_15;
    }
  }
  else
  {
    block_15:
    switch (D_80100AC4)
    {
      case 0:
        if ((*((u8 *) (((char *) D_80096A0C) + 0x73))) != 0)
      {
        func_80236380_code_8022EED0(0x37U, 0);
        *((f32 *) (((char *) func_80236DD4_code_8022EED0()) + 8)) = (f32) D_8022E424;
      }
      else
      {
        var_a0 = 0x38;
        block_101:
        var_a1 = 0;

        block_102:
        func_80236380_code_8022EED0(var_a0, var_a1);

      }
        D_80100AC4 = 1;
        break;

      case 1:
        temp_s0 = func_80236DD4_code_8022EED0();
        if (func_80236DE4_code_8022EED0() & 0xFF)
      {
        D_80248120 = func_80234648_code_8022EED0(*((f32 *) (((char *) temp_s0) + 4)), *((f32 *) (((char *) temp_s0) + 0xC)), &sp18, &D_80248124, &D_80248125, &D_80248126);
        switch (sp18)
        {
          case 0:
            D_80100AC4 = 2;
            temp_v0_7 = *((u8 *) (((char *) D_80248120) + 1));
            D_80246F29 = temp_v0_7;
            func_802341DC_code_8022EED0(*((u8 *) (((char *) (D_80248120 + ((s8) temp_v0_7))) + 2)));
            break;

          case 2:
            if ((*((u8 *) (((char *) D_80096A0C) + 0x70))) == 9)
          {
            D_80100AC8 = 1;
            *((u8 *) (((char *) D_80096A0C) + 0x73)) = 0U;
          }
          else
          {
            D_80100AC4 = 3;
            D_80248124 = 0x17;
            *((u8 *) (((char *) D_80096A0C) + 0x73)) = 0U;
          }
            break;

          case 3:
            temp_v1_2 = *((u8 *) (((char *) D_80096A0C) + 0x70));
            if (temp_v1_2 != 4)
          {
            temp = (s32) temp_v1_2;
            if (temp >= 5)
            {
              var_v0_2 = 0x15;
              if (temp_v1_2 != 6)
              {
                goto block_43;
              }
              goto block_40;
            }
            if (((s32) temp_v1_2) < 3)
            {
              var_v0_2 = 0x14;
              if (((s32) temp_v1_2) >= 0)
              {
                goto block_40;
              }
            }
            block_43:
            D_80100AC4 = 3;

            D_80248124 = 0x17;
          }
          else
          {
            var_v0_2 = 0x15;
            block_40:
            D_80248124 = var_v0_2;

            case 1:
              D_80100AC4 = 3;

          }
            break;

        }

        D_8024611C = 0;
      }
        break;

      case 2:
        temp_s0_2 = D_80248120;
        if (((temp_s3 & 0xA00) || ((var_v0_3 = temp_s3 & 0x500, (temp_v0_3 & 5) != 0))) && ((var_v0_3 = temp_s3 & 0x500, D_80246F2A == 0)))
      {
        temp_v0_8 = D_80246F29 - 1;
        D_80246F29 = temp_v0_8;
        D_80246F2A = 5;
        if (!(temp_v0_8 & 0x80))
        {
          goto block_54;
        }
      }
      else
        if ((var_v0_3 != 0) || (temp_v0_3 & 0xA))
      {
        if (D_80246F2A == 0)
        {
          temp_v0_9 = D_80246F29 + 1;
          D_80246F29 = temp_v0_9;
          D_80246F2A = 5;
          if (((*((u8 *) (((char *) temp_s0_2) + 0))) - 1) >= ((s8) temp_v0_9))
          {
            block_54:
            func_80031B14(0);

          }
        }
      }
        if (D_80246F2A > 0)
      {
        D_80246F2A -= 1;
      }
        if (((s8) D_80246F29) < 0)
      {
        D_80246F29 = 0;
      }
        if (((s8) D_80246F29) >= ((s32) (*((u8 *) (((char *) temp_s0_2) + 0)))))
      {
        D_80246F29 = (*((u8 *) (((char *) temp_s0_2) + 0))) - 1;
      }
        func_802341DC_code_8022EED0(*((u8 *) (((char *) (temp_s0_2 + ((s8) D_80246F29))) + 2)));
        if (temp_s3 & 0x8000)
      {
        func_80236380_code_8022EED0(*((u8 *) (((char *) (temp_s0_2 + ((s8) D_80246F29))) + 8)), 0);
        D_80100AC4 = 1;
        *((u8 *) (((char *) temp_s0_2) + 1)) = (u8) D_80246F29;
        func_80031B14(6);
      }
      else
        if (temp_s3 & 0x4000)
      {
        temp_v0_10 = func_80236DD4_code_8022EED0();
        var_v1_3 = (s32) (((f64) (*((f32 *) (((char *) temp_v0_10) + 4)))) + D_8022E428);
        if (var_v1_3 < 0)
        {
          var_v1_3 += 0x1F;
        }
        var_a0_2 = (s32) (((f64) (*((f32 *) (((char *) temp_v0_10) + 0xC)))) + D_8022E430);
        temp_a1 = ((u32) var_v1_3) >> 5;
        if (var_a0_2 < 0)
        {
          var_a0_2 += 0x1F;
        }
        if (!(((((s16) temp_a1) == 4) | (((s16) temp_a1) == 0xC)) & ((((s32) (var_a0_2 << 0xB)) >> 0x10) == 0x17)))
        {
          D_80100AC4 = 6;
          func_80031B14(7, temp_a1);
        }
      }
        break;

      case 3:
        func_8002B4CC(0, 0x3F4CCCCD, 0, 0, 0, 8);
        D_80100AC4 = 4;
        func_80031F0C(0x20);
        break;

      case 4:
        var_s2_2 = 0;
        func_8002C0E4(&D_803DA800);
        D_80096B19 = 0;
        D_80096B14 = 2;
        D_8024814C = *((u8 *) (((char *) D_80096A0C) + 0x6E));
        var_a0_3 = 0 << 0x10;
        do
      {
        temp_a0 = var_a0_3 >> 0x10;
        *(D_80248150 + temp_a0) = *((u8 *) (((char *) (D_80096A0C + (temp_a0 * 0x10))) + 0x298B));
        temp_v0_11 = var_s2_2 + 1;
        var_s2_2 = temp_v0_11;
        var_a0_3 = var_s2_2 << 0x10;
      }
      while (temp_v0_11 < 8);
        func_800595E0(D_80248124, &D_80257AE8, &D_80248148);
        D_80100AC4 = 5;
        D_8024C2DC = 1;
        break;

      case 5:
        temp_v0_12 = D_8024C2DC - 1;
        D_8024C2DC = temp_v0_12;
        if (temp_v0_12 & 0x8000)
      {
        D_8024C2DC = 0;
      }
        func_800EA940(0);
        func_8002B7C4(0x140, 0xF0, 0, 0, &D_803DA800, 0);
        if (D_80257AE8() & 0xFF)
      {
        func_80031F38(0x40);
        D_80096B14 = 2;
        D_80125590 = 0;
        func_80058CE4();
        func_800575DC();
        var_s2_3 = 0;
        if (func_8005992C() & 0xFF)
        {
          *((u8 *) (((char *) D_80096A0C) + 0x6E)) = (u8) D_8024814C;
          var_v0_4 = 0 << 0x10;
          do
          {
            temp_v0_14 = var_v0_4 >> 0x10;
            func_80237C54_code_8022EED0(temp_v0_14, *(D_80248150 + temp_v0_14));
            temp_v0_13 = var_s2_3 + 1;
            var_s2_3 = temp_v0_13;
            var_v0_4 = var_s2_3 << 0x10;
          }
          while (temp_v0_13 < 8);
          D_80100AC4 = 6;
        }
        else
        {
          D_80093274 = (s32) (*((u8 *) (((char *) D_80096A0C) + 0x6E)));
          do
          {
            var_s2_4 = 0;
          }
          while (0);
          if ((((u32) (D_80248124 - 0x10)) >= 2U) && (D_80248124 != 0x12))
          {
            func_80058A58();
            var_s0 = 0 << 0x10;
            do
            {
              temp_s0_3 = var_s0 >> 0x10;
              ;
              func_80237C54_code_8022EED0(temp_s0_3, *((u8 *) (((char *) (D_80096A0C + (temp_s0_3 * 0x10))) + 0x298B)));
              *((u8 *) (((char *) (D_80096A0C + temp_s0_3)) + 0xA0)) = (u8) (*((u8 *) (((char *) (D_80096A0C + (temp_s0_3 * 0x10))) + 0x298B)));
              temp_v0_15 = var_s2_4 + 1;
              var_s2_4 = temp_v0_15;
              var_s0 = var_s2_4 << 0x10;
            }
            while (temp_v0_15 < 8);
          }
          D_80100AC4 = 7;
          if (((u32) (D_80248124 - 0x14)) < 2U)
          {
            temp_v1_3 = *((u8 *) (((char *) D_80096A0C) + 0x70));
            if ((temp_v1_3 == 2) || (temp_v1_3 == 4))
            {
              D_80248124 = 0x17;
              func_800595E0(0x17U, &D_80257AE8, &D_80248148);
            }
            else
            {
              D_80248124 = 0x16;
              func_800595E0(0x16U, &D_80257AE8, &D_80248148);
            }
            goto block_96;
          }
          if (D_80248124 == 0x16)
          {
            D_80248124 = 0x17;
            func_800595E0(0x17U, &D_80257AE8, &D_80248148);
            goto block_96;
          }
          if (D_80248124 == 0x17)
          {
            D_80100AC8 = 1;
            D_80100AC9 = 1;
            block_96:
            D_80100AC4 = 5;

          }
        }
      }
        break;

      case 6:
        temp_v0_16 = func_80236DD4_code_8022EED0();
        func_80234648_code_8022EED0(*((f32 *) (((char *) temp_v0_16) + 4)), *((f32 *) (((char *) temp_v0_16) + 0xC)), &sp18, &D_80248124, &D_80248125, &D_80248126);
        if (sp18 != 1)
      {
        D_8024611C = 1;
      }
        var_a0 = D_80248125;
        var_a1 = 1;
        goto block_102;

      case 7:
        func_800EA940(0);
        temp_v0_17 = func_80236DD4_code_8022EED0();
        func_80234648_code_8022EED0(*((f32 *) (((char *) temp_v0_17) + 4)), *((f32 *) (((char *) temp_v0_17) + 0xC)), &sp18, &D_80248124, &D_80248125, &D_80248126);
        var_a0 = D_80248126;
        goto block_101;

      case 8:
        var_a1_2 = 0;
        if ((*((u8 *) (((char *) D_80096A0C) + 0x84))) != 0)
      {
        var_v0_5 = 0 & 0xFF;
        do
        {
          if ((*((u8 *) (((char *) (D_80096A0C + (var_v0_5 * 0x510))) + 0xB3))) != 0)
          {
            var_s1 += 1;
          }
          var_a1_2 += 1;
          var_v0_5 = var_a1_2 & 0xFF;
        }
        while (((u32) (var_a1_2 & 0xFF)) < ((u8) (*((u8 *) (((char *) D_80096A0C) + 0x84)))));
      }
        if ((var_s1 & 0xFF) && ((*((u8 *) (((char *) D_80096A0C) + 0x70))) != 0xA))
      {
        D_80248124 = 0x13;
        D_80100AC4 = 3;
      }
      else
      {
        D_80100AC4 = 0;
      }
        break;

    }


    temp_v0_18 = func_80236DD4_code_8022EED0();
    var_v1_4 = (s32) (((f64) (*((f32 *) (((char *) temp_v0_18) + 4)))) + D_8022E438);
    if (var_v1_4 < 0)
    {
      var_v1_4 += 0x1F;
    }
    temp_a1_2 = ((u32) var_v1_4) >> 5;
    temp_v1_4 = ((s32) (((f64) (*((f32 *) (((char *) temp_v0_18) + 0xC)))) + D_8022E440)) / 32;
    var_v0_6 = temp_s3 & 0xFFFF;
    if ((((s16) temp_a1_2) == 0xC) & (((s16) temp_v1_4) == 0x17))
    {
      *((s8 *) (((char *) D_80096A0C) + 0x71)) = 0;
      *((u8 *) (((char *) D_80096A0C) + 0x70)) = 0U;
      var_v0_6 = temp_s3 & 0xFFFF;
    }
    if (((var_v0_6 == 0) & (temp_v0_3 == 0)) && (D_80100AC4 == 2))
    {
      temp_a0_2 = D_80246152 + 1;
      D_80246152 = temp_a0_2;
      if ((((s16) temp_a1_2) == 0xC) & (((s16) temp_v1_4) == 0x17))
      {
        if (((s16) temp_a0_2) < 0x259)
        {
        }
        else
        {
          goto block_123;
        }
      }
      else
        if (((s16) D_80246152) >= 0x2581)
      {
        block_123:
        *((u8 *) (((char *) D_80096A0C) + 0x70)) = 0U;

        *((s8 *) (((char *) D_80096A0C) + 0x71)) = 0;
        *((u8 *) (((char *) D_80096A0C) + 0x6E)) = 1U;
        *((s8 *) (((char *) D_80096A0C) + 0x68)) = 1;
        D_80100AC8 = 1;
      }
      else
        if (((D_80246152 % 500) << 0x10) == 0)
      {
        func_80031B14(5, temp_a1_2, temp_v1_4);
      }
    }
    else
    {
      D_80246152 = 0;
    }
    func_802378B0_code_8022EED0();
    do
    {
      var_s2_5 = 0;
    }
    while (0);
    if ((((u32) D_80100AC4) < 3U) || (D_80100AC4 == 6))
    {
      if (D_80246F24 != 0)
      {
        var_v0_7 = 0 << 0x10;
        do
        {
          func_800E78E8(((var_v0_7 >> 0x10) * 0x4D0) + D_8024C2E0);
          temp_v0_19 = var_s2_5 + 1;
          var_s2_5 = temp_v0_19;
          var_v0_7 = var_s2_5 << 0x10;
        }
        while (temp_v0_19 != D_80246F24);
      }
    }
  }
}

