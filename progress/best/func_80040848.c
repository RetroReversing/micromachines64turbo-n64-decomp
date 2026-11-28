s32 func_80066C60(s32);
s32 func_80066D1C();
s32 func_800D0374(u32);
s32 func_800D0F68(u32);
s32 func_800D1240(s32);
s32 func_800D14CC();
extern s32 D_8009326C;
extern u8 D_8009328E;
extern u8 D_8009418D;
extern s32 D_80097430;
extern u32 D_800AD1A8;
extern s32 D_800AD208;
extern s8 D_800BD39E;
extern u8 D_800BD3A0[];
extern s16 D_800BD3A2;
extern s8 D_80100669;
extern u8 D_802081A8[];
extern s32 D_802082D6;
extern u8 D_802082D7[];
extern u8 D_802082D8;
inline static u8 *inline_fn(u8 *arg0, int arg1)
{
  return arg0 + arg1;
}

void func_80040848(void *arg0)
{
    volatile u64 scratch;
  s32 saved_reg_s6;
  s32 var_s3;
  s32 var_v0;
  s32 var_v0_2;
  u32 var_s0;
  void *temp_s1;
  u8 *temp;
  func_80066C60(D_8009326C);
  if (D_80097430 == 2)
  {
    if ((*((s16 *) inline_fn((s8 *) D_800BD3A0, 0))) == (*((s16 *) inline_fn((s8 *) D_800BD3A0, 2))))
    {
      if (((*((s16 *) inline_fn((s8 *) arg0, 0x13E))) == D_8009326C) && (D_8009418D == 0))
      {
        func_800D14CC();
        D_8009418D = 1;
      }
    }
    else
    {
      D_800BD39E = 0;
      func_80066D1C();
      var_s3 = *((s16 *) (((s8 *) D_800BD3A0) + 0));
      if ((*((s16 *) (((s8 *) D_800BD3A0) + 2))) >= (*((s16 *) inline_fn((s8 *) D_800BD3A0, 0))))
      {
        var_s3 = D_800BD3A2;
      }
      if (D_802082D8 == 0)
      {
        var_s0 = 0;
        if (D_800AD208 > 0)
        {
          do
          {
  u32 temp2;
            if (D_8009328E != 0)
            {
              var_v0 = ((s32) (var_s0 + (var_s0 >> 0x1F))) >> 1;
            }
            else
            {
              var_v0 = (s32) var_s0;
            }
            var_v0_2 = var_s0 * 4;
            do { if (((*((s16 *) ((var_v0 * 2) + D_800BD3A0))) == var_s3) && ((((var_s3 = var_s0 * 0x270, (*inline_fn(&(*((s32 *) 0x802082d8)), var_s3)) == 0)) && ((*(D_802082D7 + var_s3)) == 0)) || ((var_v0_2 = var_s0 * 4, saved_reg_s6 == 1))))
            {
              D_800AD1A8 = var_s0;
              {
                u8 *bp = D_802081A8;
                temp_s1 = inline_fn(bp, var_s0 * 0x270);
              }
              *((s8 *) inline_fn((s8 *) temp_s1, 0x98)) = 1;
              *((s8 *) inline_fn((s8 *) temp_s1, 0x12E)) = 0;
              *((s8 *) inline_fn((s8 *) temp_s1, 0x12C)) = 0;
              goto block_20;
            } } while (0);
            if ((*((u16 *) inline_fn((s8 *) (((((var_v0_2 + var_s0) * 8) - var_s0) * 0x10) + D_802081A8), 0x12E))) == 0)
            {
              func_800D0374(var_s0);
              block_20:

            }
            saved_reg_s6 = var_s0 * 4;
            temp2 = (((saved_reg_s6 + var_s0) * 8) - var_s0) * 0x10;
            temp = inline_fn(&D_802082D8, temp2);
            *temp = 1;
            var_s0 += 1;
          }
          while (((s32) var_s0) < D_800AD208);
        }
        D_80100669 = 1;
        func_800D0F68(D_800AD1A8);
        func_800D1240(0);
      }
    }
  }
}

