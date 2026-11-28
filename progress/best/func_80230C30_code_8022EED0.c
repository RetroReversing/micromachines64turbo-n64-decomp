typedef struct 
{
  float unk0;
  float unk4;
  float unk8;
  unsigned short unkC;
  unsigned short unkE;
  unsigned short unk10;
  unsigned short unk12;
  unsigned short unk14;
  unsigned short unk16;
} Record_D_80248130;
extern Record_D_80248130 D_80248130;
s32 func_80029B4C();
f32 func_80029BB8();
extern char D_80248160[];
extern char D_80248161[];
extern char D_80248162[];
extern char D_8024A220[];
extern char D_8024A221[];
extern char D_8024A222[];
inline static char *inline_fn(char *arg0, s32 arg1)
{
  return arg0 + arg1;
}

inline static int inline_fn2(int arg0, s32 arg1)
{
  return (arg0 * 0xAB) + arg1;
}

inline static u16 inline_fn23(int arg0)
{
  return arg0 & 0xFFFF;
}

void func_80230C30_code_8022EED0(void)
{
  s16 __repair_entry_var_s3;
  s32 temp_v0_2_b1;
  s32 unksp41;
  s32 unksp43;
  s32 unksp45;
  f32 sp10[3];
  f32 sp20[3];
  char sp30[0x10];
  u16 sp42;
  u16 sp44;
  u16 sp48;
  unsigned short sp4A;
  u16 sp4C;
  u16 sp52;
  u16 sp54;
  f32 var_ft0;
  s16 temp_v0;
  s16 temp_v0_4;
  int var_s0;
  s16 var_s3;
  s32 temp_fv1;
  s32 temp_v0_2;
  s32 temp_v0_3;
  s32 var_v1;
  u16 var_v1_2;
  volatile unsigned short var_v1_3;
  sp20[0] = D_80248130.unk0;
  sp20[1] = D_80248130.unk4;
  sp20[2] = D_80248130.unk8;
  var_v1_3 = D_80248130.unkC;
  sp52 = D_80248130.unkE;
  sp54 = D_80248130.unk10;
  sp48 = D_80248130.unk12;
  sp4A = D_80248130.unk14;
  sp4C = D_80248130.unk16;
  var_s3 = 0;
  do
  {
    do { do { do { temp_fv1 = (0 << 12) << 4; } while (0); } while (0); } while (0);
    var_v1 = var_s3 * 3;
    __repair_entry_var_s3 = var_s3;
    for (;;)
    {
      temp_v0_2 = var_v1 + ((temp_fv1 >> 0x10) * 0xAB);
      sp10[0] = *((s8 *) (D_80248160 + temp_v0_2));
      loop_top:
      {
        sp10[1] = *((s8 *) (D_80248161 + temp_v0_2));
        sp10[2] = *((s8 *) (D_80248162 + temp_v0_2));
        func_80029B4C((var_s0 = 0, sp10), sp30);
        do
        {
          do
          {
            do
            {
              var_ft0 = func_80029BB8(sp30, sp20);
            }
            while (0);
          }
          while (0);
        }
        while (0);
        if (var_ft0 < 0.0f)
        {
          do
          {
            var_ft0 = 0.0f;
          }
          while (0);
        }
        do
        {
          do
          {
            do
            {
              do { temp_fv1 = (s32) ((var_ft0 * ((f32) ((s16) sp48))) + ((f32) inline_fn23(inline_fn23(inline_fn23(inline_fn23(inline_fn23(inline_fn23(inline_fn23(((((s16) var_v1_3) & 0xFFFF) & 0xFFFF) & 0xFFFF))))))))); } while (0);
            }
            while (0);
          }
          while (0);
        }
        while (0);
        do
        {
          do
          {
            do
            {
              do { sp42 = (u16) ((s32) ((var_ft0 * ((f32) ((s16) sp4A))) + ((f32) ((s16) sp52)))); } while (0);
            }
            while (0);
          }
          while (0);
        }
        while (0);
        sp44 = (u16) ((s32) ((var_ft0 * ((f32) ((s16) sp4C))) + ((f32) ((s16) sp54))));
      }

      if (0)
      {
        goto loop_top;
      }
      if (((s16) temp_fv1) >= 0x100)
      {
      }
      var_v1_2 = sp42;
      if (((s16) sp42) >= 0x100)
      {
        var_v1_2 = 0xFF;
      }
      sp42 = var_v1_2;
      var_v1_3 = sp44;
      if (0x100 <= ((s16) sp44))
      {
        var_v1_3 = 0xFF;
      }
      sp44 = var_v1_3;
      temp_v0_2_b1 = __repair_entry_var_s3 * 3; temp_v0_3 = inline_fn2(var_s0, temp_v0_2_b1);
      *(D_8024A220 + temp_v0_3) = unksp41;
      *inline_fn(D_8024A221, temp_v0_3) = unksp43;
      *inline_fn(D_8024A222, temp_v0_3) = unksp45;
      (void) (&temp_v0_4);
      temp_v0_4 = var_s0 + 1;
      var_s0 = temp_v0_4;
      var_v1 = var_s0 << 0x10;
      if (temp_v0_4 != 0x31)
      {
        continue;
      }
      break;
    }

    var_s0 = 0;
    (void) (&temp_v0);
    temp_v0 = var_s3 + 1;
    var_s3 = temp_v0;
  }
  while (temp_v0 != 0x39);
}

