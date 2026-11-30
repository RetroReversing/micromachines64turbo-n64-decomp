s32 func_8004C9D8();
s32 func_8004D03C(s32 *, s16, s16, s32, f32, f32, s32, s32, s32, u8 *);
s8 func_8004DB9C();
s16 func_800E6280();
extern s32 D_800CDC28;
extern u16 D_801253D0;
extern s16 D_8012542E;
extern u8 D_80125430;
inline static int inline_fn(s32 arg0, s16 arg1)
{
  return (arg0 & 0xFFFF) - arg1;
}

void func_800E6438(s32 arg0, s16 arg1, s32 arg2_in, s32 arg3, u8 arg4)
{
  float __repair_float_constant;
  s32 arg2;
  s32 arg3_local;
  u8 sp28[10];
  u8 sp37;
  s32 cached;
  s16 temp_v0;
  s16 temp_v0_2;
  s16 temp_v0_3;
  s16 var_s3;
  s16 var_s4;
  s16 var_v0;
  s32 temp_fp;
  s32 temp_s0;
  s32 key;
  s32 temp_v1;
  s32 __repair_phase_temp_v1;
  s32 temp_v1_2;
  s32 var_v0_2;
  u16 temp_v1_3;
  u8 temp_s1;
  s32 temp;

  var_s3 = arg1; arg2 = arg2_in; arg3_local = arg3; temp_v1 = arg0;
  sp37 = arg4;
  temp_v0 = func_800E6280(temp_v1, arg1);
  cached = D_8012542E;
  __repair_phase_temp_v1 = temp_v0 << 0x10;
  if (D_80125430 != 0)
  {
    temp_v1_2 = __repair_phase_temp_v1 >> 0x10;
    var_v0 = cached + (((s32) (temp_v1_2 + (((s32) ((arg2 & 0xFFFF) - temp_v1_2)) / 2))) / 2);
  }
  else
  {
    var_v0 = cached + 0x11;
  }
  D_8012542E = var_v0;
  D_80125430 = 0;
  var_v0_2 = inline_fn(arg2, temp_v0);
  arg2 = (var_v0_2 / 2) - 0x94;
  if (var_v0_2 < 0)
  {
    var_v0_2 += 3;
  }
  temp = var_v0_2 >> 2;
  do
  {
    do
    {
      temp_fp = (((u16) D_8012542E) - temp) + 3;
    }
    while (0);
  }
  while (0);
  var_s4 = temp_v0;
  if ((var_s3 << 0x10) > 0)
  {
    key = arg2;
    do
    { __repair_float_constant = 0.0f;
      var_v0_2 = var_s3 << 0x10;
      do
      {
        temp_s1 = *((u8 *) (((s8 *) (arg0 + (var_v0_2 >> 0x10))) + (-1)));
        temp_v0_3 = var_s4 - func_8004DB9C(temp_s1 & 0xFF, 0);
        var_s4 = temp_v0_3;
        temp_v1_3 = *((((s32) (((var_s3 + arg3_local) - 1) << 0x18)) >> 0x17) + (&D_801253D0));
        __repair_phase_temp_v1 = temp_fp - (temp_v0_3 / 2); temp_s0 = __repair_phase_temp_v1 + ((((s16) temp_v1_3) / 2) - 0x20);
        temp_fp = ((key + 3) + temp_v0_3) - temp_v1_3;
        if (sp37 != 0)
        {
          sp28[0] = temp_s1;
          sp28[1] = 0;
          func_8004C9D8(0, 0, 0, 0, 0, 0, 0);
          do
          {
            func_8004D03C(&D_800CDC28, (s16) (temp_fp + 0xA0), (s16) (temp_s0 + 0x78), 0, __repair_float_constant, __repair_float_constant, 0, 0, 0, sp28);
          }
          while (0);
        }
        temp_v0_2 = var_s3 - 1;
        var_s3 = temp_v0_2;
      }
      while (0);
    }
    while ((temp_v0_2 << 0x10) > 0);
  }
}
