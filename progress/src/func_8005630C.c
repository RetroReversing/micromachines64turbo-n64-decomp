s32 func_80057108(u8);
void func_800578C4(void *, s16, s16);
void func_80057B60(u8 *, void *, s32);
s32 func_80057DF0(s32);
void func_80059360(u8 *, u8 *);
s32 func_800E6A94(void);
s32 func_800EA908(s32);
s32 func_800EFF40(s32 *, s32 *, f32, s32, s32);
void func_8022489C_code_80222D60(void *, s16, s16);
s32 func_80224D84_code_80222D60(u8 *, u8 *, s32);
s32 func_80225034_code_80222D60(void *, s32, s32);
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
extern void *gameState;
extern u8 D_800BBBA8;
typedef struct 
{
  u8 unk0;
  u8 unk1;
  u8 pad2[0x3];
  u8 unk5;
} Record_D_800BBC78;
extern Record_D_800BBC78 secondaryMenuState;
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
  s32 var_a1;
  u8 var_a2;
  s32 var_v0;
  u32 temp_s2;
  u8 temp_s0;
  s32 temp_v1_2;
  temp_s3 = func_80057108(*((u8 *) (((char *) (&secondaryMenuState.unk5)) + 0)));
  temp_s1 = ((s32)((u32)func_80057108(*(&secondaryMenuState.unk5 + 1)) << 16)) >> 16;
  temp_s2 = (*((volatile u8 *) (((char *) (&secondaryMenuState.unk5)) + (-4)))) >> 1;
  var_a2 = (*((u8 *) (((char *) (&secondaryMenuState.unk5)) + (-4)))) + 1;
  func_800578C4((&secondaryMenuState.unk5) - 0x12D, func_80057108(*((u8 *) (((char *) (&secondaryMenuState.unk5)) + (-2)))), 0);
  func_8022489C_code_80222D60((&secondaryMenuState.unk5) - 0x10D, 0, func_80057108(*((u8 *) (((char *) (&secondaryMenuState.unk5)) + (-1)))));
  if (((*((u8 *) (((char *) (&secondaryMenuState.unk5)) + (-5)))) != 4) & ((*((u8 *) (((char *) (&secondaryMenuState.unk5)) + (-5)))) != 0))
  {
    temp_fs0 = ((f32) temp_s1) / D_80026E00;
    sp18[0] = (s32) (-(s16)temp_s3);
    sp18[1] = -0x3C;
    sp18[2] = 0;
    *((u16 *) (((char *) (&D_8009654E)) + 0)) = (u16) ((*((u16 *) (((char *) (&D_8009654E)) + 0))) + 0x44);
    *((s16 *) (((char *) (&D_8009654E)) + (-2))) = (s16) ((s32) ((((((f64) ((f32) (*((s16 *) (((s8 *) (&D_80096524)) + (D_80096554 * 2)))))) * D_80026E08) / D_80026E10) * D_80026E18) / D_80026E20));
    temp_v1 = D_80096554 + 1;
    D_80096554 = temp_v1;
    temp_s0 = 0x14;
    if (temp_v1 == temp_s0)
    {
      D_80096554 = 0;
    }
    if (secondaryMenuState.unk0 == 3)
    {
      {
        func_800EFF40(sp18, &D_8009654C, temp_fs0 / D_80026E28, 0, 2);
      }
    }
    var_v0 = (u32)temp_s3 << 16;
    sp18[0] = var_v0 >> 0x10;
    sp18[1] = -0x3C;
    sp18[2] = 0;
    temp_s0 = secondaryMenuState.unk0;
    if ((temp_s0 != 3) || ((func_800EFF40(sp18, &D_8009654C, temp_fs0 / D_80026E2C, 1, 2), secondaryMenuState.unk0 != temp_s0)))
    {
      sp18[0] = 0;
      func_800EFF40(sp18, &D_8009654C, temp_fs0 / D_80026E30, 2, 2);
    }
  }
  if ((*((u8 *) (((char *) gameState) + 0x71))) == 2)
  {
    if (((D_80107EA8 == 3) | (D_80107EA8 == 1)) != 0)
    {
      temp_s0_2 = func_800EA908(0x58);
      {
        { sprintf((&secondaryMenuState.unk1) - 0xD1, temp_s0_2, (secondaryMenuState.unk1 & 1) + 1, func_80057DF0(temp_s2 & 0xFF)); }
      }
    }
    else
    {
      temp_s0_3 = func_800EA908(0x58);
      { sprintf((&secondaryMenuState.unk1) - 0xD1, temp_s0_3, func_80057DF0(temp_s2 & 0xFF), (secondaryMenuState.unk1 & 1) + 1); }
    }
  }
  else
  {
    temp_v1_2 = *((u8 *) (((char *) gameState) + 0x70));
    switch (temp_v1_2) {
    case 9:
      temp_s0_4 = func_800EA908(0x59);
      sprintf(&D_800BBBA8, temp_s0_4, func_80057DF0(temp_s2 & 0xFF));
      break;
    case 3: case 4: case 10:
      func_80059360(&D_800BBBA8, (u8 *)func_800EA908(0x5B));
      break;
    default:
      sprintf(&D_800BBBA8, func_800EA908(0xD7), (u8)var_a2);
      break;
    }
  }
  func_80225034_code_80222D60((&secondaryMenuState.unk0) - 0x108, secondaryMenuState.unk0 == 2, 0x1800);
  func_80224D84_code_80222D60((&secondaryMenuState.unk0) - 0xD0, ((&secondaryMenuState.unk0) - 0xD0) - 0x38, 1);
  func_80057B60((u8 *) func_800EA908(0x5A), (&secondaryMenuState.unk0) - 0x128, 1);
  return func_800E6A94() & 0xFF;
}
