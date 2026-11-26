u32 func_800296B0();
s32 func_80049630();
extern s32 D_800BE270;
extern s32 D_800BE272;
extern u16 D_8010FB30;
inline static s32 *inline_fn(void *arg0)
{
  return *((s32 **) (((s8 *) arg0) + 0x4C));
}

inline static s8 *inline_fn2(s8 *arg0, int arg1)
{
  return arg0 + arg1;
}

void func_800D7800(void *arg0)
{
  s32 unksp12;
  s32 unksp16;
  s32 unksp1A;
  s32 sp10[3];
  s16 temp_a2;
  s16 temp_v0;
  s16 temp_v0_3;
  s16 temp_v0_4;
  s16 var_a1;
  s16 var_v0;
  s32 temp_v0_2;
  s32 temp_v1_2;
  s32 temp_v1_3;
  u16 temp_v1_4;
  u16 temp_v1_4_1;
  void *temp_a0;
  void *temp_a3;
  s32 *__base_D_800BE270;
  s8 *temp;
  u32 temp2;
  __base_D_800BE270 = &D_800BE270;
  temp = (s8 *) arg0;
  temp_v1_4_1 = (*((u16 *) inline_fn2(temp, 0x56))) + 1;
  *((u16 *) inline_fn2((s8 *) arg0, 0x56)) = temp_v1_4_1;
  temp2 = (u32) (temp_v1_4_1 & 0xFFFF);
  if (((u16) (*((u16 *) inline_fn2((s8 *) arg0, 0x58)))) < temp2)
  {
    *((u16 *) inline_fn2((s8 *) arg0, 0x56)) = (u16) (*((u16 *) inline_fn2((s8 *) arg0, 0x54)));
  }
  temp_v0 = (*((u16 *) (((s8 *) arg0) + 0x56))) + 1;
  var_a1 = temp_v0;
  if (((s32) (*((u16 *) (((s8 *) arg0) + 0x58)))) < temp_v0)
  {
    var_a1 = (s16) (*((u16 *) (((s8 *) arg0) + 0x54)));
  }
  temp_v1_2 = (*((u16 *) (((s8 *) arg0) + 0x56))) * 8;
  temp_a0 = *((s32 **) inline_fn2((s8 *) arg0, 0x4C));
  sp10[1] = ((*((s32 *) (D_800BE272 + temp_v1_2))) - (*((s16 *) inline_fn2((s8 *) temp_a0, 0xA)))) * 0x12;
  sp10[0] = 6 * (((*inline_fn2(__base_D_800BE270, temp_v1_2)) - (*((s16 *) (((s8 *) temp_a0) + 8)))) * 3);
  sp10[2] = -0x578;
  *((u16 *) (((s8 *) arg0) + 0x30)) = unksp12;
  *((u16 *) (((s8 *) arg0) + 0x32)) = unksp16;
  *((u16 *) (((s8 *) arg0) + 0x34)) = unksp1A;
  temp_v1_3 = ((s32) (var_a1 << 0x10)) >> 0xD;
  temp_v0_2 = (*((u16 *) inline_fn2((s8 *) arg0, 0x56))) * 8;
  temp_a3 = inline_fn(arg0);
  temp_v1_2 = (s16) (((*((s16 *) (((s8 *) temp_a3) + 4))) + 0xFFF) % 4095);
  *((s16 *) (((s8 *) temp_a3) + 4)) = temp_v1_2;
  temp_v1_4 = (func_80049630((*((s32 *) (D_800BE272 + temp_v0_2))) - (*((s32 *) (D_800BE272 + temp_v1_3))), (*inline_fn2(__base_D_800BE270, temp_v1_3)) - (*(__base_D_800BE270 + temp_v0_2))) + 0xFFF) % 4095;
  D_8010FB30 = temp_v1_4;
  temp_v0_3 = temp_v1_4 - ((u16) (*((s16 *) inline_fn2((s8 *) inline_fn(arg0), 4))));
  *((s16 *) (((s8 *) arg0) + 0x5A)) = temp_v0_3;
  if (temp_v0_3 >= 0x800)
  {
    var_v0 = (temp_v1_4 - 0xFFF) - ((u16) (*((s16 *) (((s8 *) (*((s32 **) inline_fn2((s8 *) arg0, 0x4C)))) + 4))));
    goto block_8;
  }
  temp_v0_4 = D_8010FB30 - ((u16) (*((s16 *) (((s8 *) (*((s32 **) (((s8 *) arg0) + 0x4C)))) + 4))));
  *((s16 *) (((s8 *) arg0) + 0x5A)) = temp_v0_4;
  if (temp_v0_4 < (-0x7FF))
  {
    var_v0 = D_8010FB30 - (((u16) (*((s16 *) (((s8 *) (*((s32 **) (((s8 *) arg0) + 0x4C)))) + 4)))) - 0xFFF);
    block_8:
    *((s16 *) (((s8 *) arg0) + 0x5A)) = var_v0;

  }
  *((s16 *) inline_fn2((s8 *) arg0, 0x5A)) = (s16) ((*((s16 *) inline_fn2((s8 *) arg0, 0x5A))) / 7);
  *((s32 *) inline_fn2((s8 *) arg0, 0)) = (s32) ((*((s16 *) inline_fn2((s8 *) inline_fn(arg0), 8))) << 8);
  *((s32 *) inline_fn2((s8 *) arg0, 4)) = (s32) ((*((s16 *) (((s8 *) inline_fn(arg0)) + 0xA))) << 8);
  *((s32 *) (((s8 *) arg0) + 8)) = (s32) ((*((s16 *) inline_fn2((s8 *) inline_fn(arg0), 0xC))) << 8);
  *((s32 *) (((s8 *) arg0) + 0x10)) = (s32) (((s32) (*((s32 *) (((s8 *) arg0) + 0)))) >> 8);
  *((s32 *) inline_fn2((s8 *) arg0, 0x14)) = (s32) (((s32) (*((s32 *) inline_fn2((s8 *) arg0, 4)))) >> 8);
  *((s32 *) (((s8 *) arg0) + 0x18)) = (s32) (((s32) (*((s32 *) inline_fn2((s8 *) arg0, 8)))) >> 8);
  *((s16 *) (((s8 *) arg0) + 0x3C)) = 0;
  *((s16 *) (((s8 *) arg0) + 0x50)) = (s16) ((func_800296B0(0x7FFF) >> 8) + 0xF0);
}

