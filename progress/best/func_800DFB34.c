extern s16 D_80094434[2];
s32 func_8005E520();
void func_800DF728(s32, s32);
extern char D_20899F0[];
extern s32 D_800C2E98;
extern s32 D_800C2EA4;
extern s32 D_800C2EB0;
extern u8 D_800C2EB4;
extern s16 D_8011AEA0;
extern s16 D_8011AEA2;
extern s16 D_8011AEA4;
extern char D_8011AEB0[];
extern char D_8011AEB8[];
extern char D_8011AEBA[];
extern char D_8011AEBC[];
extern char D_8011AEC0[];
extern s16 D_8011EAD0[];
extern s16 D_8011EB10[];
extern u16 D_8011EB50;
extern u16 D_8011EB52;
extern f32 D_80125010;
void func_800DFB34(s32 arg0)
{
  u8 sp[0x40];
#define sp1C (*(s32 *)(sp + 0x04))
#define sp24 (*(s32 *)(sp + 0x0C))
#define sp2C (*(s32 **)(sp + 0x14))
#define sp36 (*(u16 *)(sp + 0x1E))
#define sp3C (*(s32 *)(sp + 0x24))
#define sp44 (*(void **)(sp + 0x2C))
#define sp4C (*(s32 *)(sp + 0x34))
#define sp54 (*(s32 *)(sp + 0x3C))
  s32 temp_a0;
  s32 temp_a0_2;
  s32 temp_a1;
  s16 temp_a1_2;
  s16 temp_a2;
  s16 temp_t0;
  s16 temp_v0_2;
  u16 temp_a3;
  s32 temp_s4;
  s32 temp_s5;
  s32 temp_v0;
  s32 temp_v0_3;
  s32 temp_v0_4;
  s32 temp_v0_5;
  s32 temp_v0_6;
  s32 temp_v0_7;
  s32 var_s0;
  s32 var_s1;
  s32 var_s2;
  s32 var_s3;
  s32 var_s6;
  s32 var_v0;
  u8 temp_v1;
  int temp;
  var_s0 = (arg0 & 0xFF); temp_v0 = var_s0 * 0x8C;
  sp2C = *((s32 **) (D_8011AEB0 + temp_v0));
  sp36 = 0;
  var_s0 = 0;
  temp_s5 = (*((u16 *) (D_8011AEBC + temp_v0))); temp_v0_2 = temp_s5 - 5;
  D_8011AEA4 = temp_v0_2;
  temp = ((s16) ((s32) D_80125010)) - temp_v0_2;
  temp_v0_3 = temp;
  var_s2 = 0;
  if (temp_v0_3 > 0)
  {
    if (temp_v0_3 < (0x64 & 0xFF))
    {
      return;
    }
    goto block_4;
  }
  if ((D_8011AEA4 - ((s16) ((s32) D_80125010))) >= 0x64)
  {
    block_4:
    var_s6 = 0x14C;

    if (D_800C2EB4 != 0)
    {
      var_s6 = D_800C2E98 - 0x1000;
      var_v0 = var_s6;
      if (var_s6 < 0)
      {
        var_v0 = D_800C2E98 - 0xFE1;
      }
      temp_v0_7 = ((var_v0 >> 5) * 2); var_s6 = temp_v0_7 + 0x14C;
      sp1C = ((s32) D_800C2EA4) / 2;
      sp1C += D_80094434[0];
      sp24 = ((s32) D_800C2EB0) / 2;
      sp24 += D_80094434[1];
    }
    else
    {
      sp1C = D_80094434[0];
      sp24 = D_80094434[1];
    }
    temp_s4 = var_s6 / 2;
    var_s3 = 0;
    temp_v0_3 = (arg0 & 0xFF); sp3C = temp_v0_3 * 0x23;
    loop_goto_1:
    {
      var_s1 = 0;
      temp_s5 = sp3C * 4;
      sp44 = temp_s5 + D_8011AEC0;
      sp4C = var_s3 * 0xB;
      temp = (var_s3 - 5); sp54 = temp * var_s6;
      for (;;)
      {
        temp_v1 = *((u8 *) ((sp44 + sp4C) + var_s1));
        if (temp_v1 != 0)
        {
          if (temp_v1 == 2)
          {
            func_8005E520(D_20899F0, sp36, var_s2 & 0xFF, 0x20, 0x20);
          }
          else
          {
            {
              s32 *__fence_sp2C;
              do
              {
                __fence_sp2C = sp2C;
              }
              while (0);
              func_8005E520(__fence_sp2C, sp36, var_s2 & 0xFF, 0x20, 0x20);
            }
            sp2C += 128;
          }
          sp36 += 0x40;
          temp_a0 = ((((var_s1 - 5) * var_s6) + (*((u16 *) (D_8011AEB8 + temp_s5)))) + D_8011EB50) + sp1C;
          D_8011AEA0 = temp_a0;
          temp_a1 = (((*((u16 *) (D_8011AEBA + temp_s5))) + sp54) + D_8011EB52) + sp24;
          D_8011AEA2 = temp_a1;
          temp_a3 = var_s0 + 1;
          D_8011EAD0[var_s0 & 0xFFFF] = temp_a0 - temp_s4;
          temp_a2 = temp_a1 - temp_s4;
          D_8011EB10[var_s0 & 0xFFFF] = temp_a2;
          temp_a0_2 = temp_a0 + temp_s4;
          D_8011EAD0[temp_a3 & 0xFFFF] = temp_a0 + temp_s4;
          D_8011EB10[temp_a3 & 0xFFFF] = temp_a2;
          D_8011EAD0[(temp_a3 + 1) & 0xFFFF] = temp_a0 + temp_s4;
          temp_a1_2 = temp_a1 + temp_s4;
          D_8011EB10[(temp_a3 + 1) & 0xFFFF] = temp_a1_2;
          D_8011EAD0[(temp_a3 + 2) & 0xFFFF] = temp_a0 - temp_s4;
          D_8011EB10[(temp_a3 + 2) & 0xFFFF] = temp_a1_2;
          var_s2 += 1;
          var_s0 = temp_a3;
          var_s0 += 3;
          if ((var_s2 & 0xFFFF) == 8)
          {
            func_800DF728(D_8011AEA4, var_s2 & 0xFF);
            do
            {
              
                var_s2 = 0;
              
            }
            while (0);
            var_s0 = 0;
          }
        }
        do
        {
          do
          {
            var_s1 += 1;
          }
          while (0);
        }
        while (0);
        if (var_s1 < 0xB)
        {
          continue;
        }
        break;
      }

      do
      {
        do
        {
          var_s3 += 1;
        }
        while (0);
      }
      while (0);
    }
    if (var_s3 < 0xB)
    {
        goto loop_goto_1;
    }
    if (var_s2 & 0xFFFF)
    {
      func_800DF728(D_8011AEA4, var_s2 & 0xFF);
    }
  }
}
