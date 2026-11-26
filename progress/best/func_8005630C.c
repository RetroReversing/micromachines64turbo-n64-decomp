s16 func_80057108(u8);
s32 func_800578C4(void *, s16, s32);
s32 func_80057B60(s32, u8 *, s32);
s32 func_80057DF0(s32);
s32 func_80059360(u8 *, s32);
s32 func_800E6A94();
s32 func_800EA908(s32);
s32 func_800EFF40(s32 *, s32 *, f32, s32, s32);
s32 func_8022489C_code_80222D60(void *, s32, s16);
s32 func_80224D84_code_80222D60(u8 *, u8 *, s32);
s32 func_80225034_code_80222D60(u8 *, s32, s32);
s32 sprintf();
extern f32 D_80026E00;
extern f64 D_80026E08;
extern f64 D_80026E10;
extern f64 D_80026E18;
extern f64 D_80026E20;
extern f32 D_80026E28;
extern f32 D_80026E2C;
extern f32 D_80026E30;
extern s16 D_80096524;
extern s32 D_8009654C;
extern u16 D_8009654E;
extern s16 D_80096554;
extern void *D_80096A0C;
extern u8 D_800BBBA8;
extern u8 D_800BBC78;
extern u8 D_800BBC79;
extern u8 D_800BBC7D;
extern s16 D_80107EA8;
inline static s32 inline_fn(u8 arg0)
{
  return (s32) arg0;
}

volatile unsigned char func_8005630C(void)
{
  s32 sp18[3];
  f32 temp_fs0;
  s16 temp_s1;
  int temp_s3;
  s16 temp_v1;
  s32 temp_s0_2;
  s32 temp_s0_3;
  s32 temp_s0_4;
  s32 temp_s4;
  s32 var_a1;
  s32 var_a2;
  s32 var_v0;
  u32 temp_s2;
  u8 temp_s0;
  u8 temp_v1_2;
  u8 temp;
  temp_s3 = func_80057108(*((u8 *) (((char *) (&D_800BBC7D)) + 0)));
  temp_s1 = func_80057108(*((u8 *) (((char *) (&D_800BBC7D)) + 1)));
  temp = (u8) (*((u8 *) (((char *) (&D_800BBC7D)) + (-4))));
  temp_s2 = temp >> 1;
  temp_s4 = (*((u8 *) (((char *) (&D_800BBC7D)) + (-4)))) + 1;
  func_800578C4((&D_800BBC7D) - 0x12D, func_80057108(*((u8 *) (((char *) (&D_800BBC7D)) + (-2)))), 0);
  func_8022489C_code_80222D60((&D_800BBC7D) - 0x10D, 0, func_80057108(*((u8 *) (((char *) (&D_800BBC7D)) + (-1)))));
  if (((*((u8 *) (((char *) (&D_800BBC7D)) + (-5)))) != 4) & ((*((u8 *) (((char *) (&D_800BBC7D)) + (-5)))) != 0))
  {
    temp_fs0 = ((f32) temp_s1) / D_80026E00;
    sp18[0] = (s32) (-temp_s3);
    sp18[1] = -0x3C;
    sp18[2] = 0;
    *((u16 *) (((char *) (&D_8009654E)) + 0)) = (u16) ((*((u16 *) (((char *) (&D_8009654E)) + 0))) + 0x44);
    *((s16 *) (((char *) (&D_8009654E)) + (-2))) = (s16) ((s32) ((((((f64) (*((f32 *) ((s16 *) (((s8 *) (&D_80096524)) + (D_80096554 * 2)))))) * D_80026E08) / D_80026E10) * D_80026E18) / D_80026E20));
    temp_v1 = D_80096554 + 1;
    D_80096554 = temp_v1;
    temp_s0 = 0x14;
    if (temp_v1 == temp_s0)
    {
      D_80096554 = 0;
    }
    var_v0 = temp_s3 << 0x10;
    if (D_800BBC78 == 3)
    {
      do
      {
        func_800EFF40(sp18, &D_8009654C, temp_fs0 / D_80026E28, 0, 2);
      }
      while (0);
      var_v0 = temp_s3 << 0x10;
    }
    sp18[0] = var_v0 >> 0x10;
    sp18[1] = -0x3C;
    sp18[2] = 0;
    temp_s0 = D_800BBC78;
    if ((temp_s0 != 3) || ((func_800EFF40(sp18, &D_8009654C, temp_fs0 / D_80026E2C, 1, 2), D_800BBC78 != temp_s0)))
    {
      sp18[0] = 0;
      func_800EFF40(sp18, &D_8009654C, temp_fs0 / D_80026E30, 2, 2);
    }
  }
  if ((*((u8 *) (((char *) D_80096A0C) + 0x71))) == 2)
  {
    if (((D_80107EA8 == 3) | (D_80107EA8 == 1)) != 0)
    {
      temp_s0_2 = func_800EA908(0x58);
      do
      {
        sprintf((&D_800BBC79) - 0xD1, temp_s0_2, (D_800BBC79 & 1) + 1, func_80057DF0(temp_s2 & 0xFF));
      }
      while (0);
    }
    else
    {
      temp_s0_3 = func_800EA908(0x58);
      sprintf((&D_800BBC79) - 0xD1, temp_s0_3, func_80057DF0(temp_s2 & 0xFF), (D_800BBC79 & 1) + 1);
    }
  }
  else
  {
    temp_v1_2 = *((u8 *) (((char *) D_80096A0C) + 0x70));
    if (temp_v1_2 != 9)
    {
      if (inline_fn(temp_v1_2) < 0xA)
      {
        if (((s32) temp_v1_2) < 5)
        {
          if (((s32) temp_v1_2) < 3)
          {
            goto block_21;
          }
          goto block_20;
        }
        goto block_21;
      }
      do
      {
        do
        {
          temp_s0_4 = 0xA;
        }
        while (0);
      }
      while (0);
      if (temp_v1_2 != temp_s0_4)
      {
        block_21:
        var_a1 = func_800EA908(0xD7);

        var_a2 = temp_s4 & 0xFF;
        goto block_22;
      }
      block_20:
      func_80059360(&D_800BBBA8, func_800EA908(0x5B));

    }
    else
    {
      do
      {
        temp_s0_4 = func_800EA908(0x59);
      }
      while (0);
      var_a1 = temp_s0_4;
      var_a2 = func_80057DF0(temp_s2 & 0xFF);
      block_22:
      sprintf(&D_800BBBA8, var_a1, (long long) var_a2);

    }
  }
  func_80225034_code_80222D60((&D_800BBC78) - 0x108, D_800BBC78 == 2, 0x1800);
  func_80224D84_code_80222D60((&D_800BBC78) - 0xD0, ((&D_800BBC78) - 0xD0) - 0x38, 1);
  func_80057B60(func_800EA908(0x5A), (&D_800BBC78) - 0x128, 1);
  return func_800E6A94() & 0xFF;
}

