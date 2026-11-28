s16 func_80057108(u8);
s32 func_800578C4(s32 *, s16, s32);
s32 func_80057B60(s32 *, s32 *, s32);
s32 func_800596B8(void *, s32);
s32 *func_800EA908(s32);
s32 func_8022489C_code_80222D60(s32 *, s16, s32);
s32 func_80224D84_code_80222D60(s32 *, u8 *, s32);
s32 func_80225034_code_80222D60(u8 *, u8, s32);
s32 sprintf();
extern s32 D_80096A0C;
extern s32 D_800BBB50;
extern u8 D_800BBB6F[];
extern s32 D_800BBBB0;
extern s32 D_800BBBD0;
extern s32 D_800BBC08;
extern u8 D_800BBCB0;
extern u8 D_800BBCE8;
extern u8 D_800BBD20;
extern s32 D_800BBD58;
extern s32 D_800BBD90;
extern u8 D_800BBDC8;
extern u8 D_800BBE00;
extern s32 D_800BBF05;
typedef struct 
{
  s32 unk0;
  u8 pad4[0x2];
  u8 unk6;
} Record_D_800BBF07;
extern Record_D_800BBF07 D_800BBF07;
extern s32 D_800BBF08;
extern s32 D_8022E5E0;
extern s32 D_8022E660;
extern s32 D_8022E664;
extern s32 D_8022E668;
extern s32 D_8022E670;
extern s32 D_8022E6B4;
extern s32 D_8022E6C0;
extern s32 D_8022E6D0;
extern s32 D_8022E6DC;
extern s32 D_8022E6EC;
extern s32 D_80247AC8;
extern s32 D_8025A7B4;
typedef struct { u8 pad[0xa8]; struct { u8 b[0x510]; } r[1]; } func_80238C30_code_8022EED0_view1;
void func_80238C30_code_8022EED0(void)
{
  u8 sp10[0xC8];
  s32 *var_a0;
  s32 *var_a0_4;
  s32 *var_a1_2;
  s16 temp_a1;
  s32 temp_s3;
  char var_v0;
  u8 *temp_s2;
  u8 *var_a0_2;
  u8 *var_a0_3;
  u8 *var_a1;
  s32 var_v1;
  void *temp_s0;
  temp_s3 = (s32) &(((func_80238C30_code_8022EED0_view1 *) D_80096A0C)->r[*((s8 *) (((s8 *) (&D_800BBF08)) + 0))]);
  temp_a1 = func_80057108(*((u8 *) (((s8 *) (&D_800BBF08)) + 4)));
  if ((*((u8 *) (((s8 *) (&D_800BBF08)) + (-3)))) == 6)
  {
    var_v1 = *((u8 *) (((s8 *) (&D_800BBF08)) + (-4)));
    var_v0 = var_v1 < 0x11U;
  }
  else
    if ((*((u8 *) (((s8 *) (&D_800BBF05)) + 0))) == 7)
  {
    var_v1 = *((u8 *) (((s8 *) (&D_800BBF05)) + 1));
    var_v0 = var_v1 < 0x11U;
  }
  else
  {
    var_v1 = *((u8 *) (((s8 *) (&D_800BBF05)) + 0));
    var_v0 = var_v1 < 0x11U;
  }
  if (var_v0 == 0) { func_800578C4(&D_800BBB50, temp_a1, 0);
    func_800578C4(&D_800BBBB0, temp_a1, 0);
    func_80057B60(func_800EA908(0xB6), &D_800BBB50, 0x7FD);
    var_a0_4 = temp_s3 + 1;
    var_a1_2 = &D_800BBBB0;
    func_80057B60(var_a0_4, var_a1_2, 0x7FD); } else {
    switch (var_v1)
    {
      case 0:

      case 8:
        func_800578C4(&D_800BBB50, temp_a1, 0);
        func_80057B60(func_800EA908(0xF6), &D_800BBB50, 0x7FD);
        func_8022489C_code_80222D60(&D_800BBD58, temp_a1, 0);
        func_8022489C_code_80222D60(&D_800BBD90, temp_a1, 0);
        func_80225034_code_80222D60((&D_800BBF07.unk6) - 0x1B5, D_800BBF07.unk6, 0x1800);
        func_80225034_code_80222D60((&D_800BBF07.unk6) - 0x17D, D_800BBF07.unk6 == 0, 0x1800);
        func_80224D84_code_80222D60(&D_80247AC8, (&D_800BBF07.unk6) - 0x1B5, 0x7FF);
        var_a0 = func_800EA908(0xF7);
        var_a1 = (&D_800BBF07.unk6) - 0x17D;
      func_80224D84_code_80222D60(var_a0, var_a1, 0x7FF);

        return;

      case 9:
        func_800578C4(&D_800BBB50, temp_a1, 0);
        *((s8 *) (((s8 *) D_800BBB6F) + 0)) = 0;
        sprintf(sp10, &D_8022E5E0, D_8025A7B4 + 1);
        func_80057B60(sp10, D_800BBB6F - 0x1F, 0x7FD);
        *((s8 *) (((s8 *) D_800BBB6F) + 0)) = 1;
        func_8022489C_code_80222D60(D_800BBB6F + 0x141, temp_a1, 0);
        func_8022489C_code_80222D60(D_800BBB6F + 0x179, temp_a1, 0);
        func_8022489C_code_80222D60(D_800BBB6F + 0x1B1, temp_a1, 0);
        func_80225034_code_80222D60(D_800BBB6F + 0x141, 0U, 0x1800);
        func_80225034_code_80222D60(D_800BBB6F + 0x179, 0U, 0x1800);
        func_80225034_code_80222D60(D_800BBB6F + 0x1B1, 0U, 0x1800);
        switch (*((s32 *) (((s8 *) D_800BBB6F) + 0x2C9)))
      {
    case 0:
        var_a0_2 = &D_800BBCB0;
        func_80225034_code_80222D60(var_a0_2, 1U, 0x1800);
        break;

    case 1:
        var_a0_2 = &D_800BBCE8;
        func_80225034_code_80222D60(var_a0_2, 1U, 0x1800);
        break;

    case 2:
        var_a0_2 = &D_800BBD20;
        func_80225034_code_80222D60(var_a0_2, 1U, 0x1800);
        break;

}

        func_80224D84_code_80222D60(&D_8022E660, &D_800BBCB0, 0x7FF);
        func_80224D84_code_80222D60(&D_8022E664, &D_800BBCE8, 0x7FF);
        var_a0 = &D_8022E668;
        var_a1 = &D_800BBD20;
        func_80224D84_code_80222D60(var_a0, var_a1, 0x7FF);

        return;

      case 16:
        func_800578C4(&D_800BBB50, temp_a1, 0);
        *((s8 *) (((s8 *) D_800BBB6F) + 0)) = 0;
        sprintf(sp10, &D_8022E670);
        func_80057B60(sp10, D_800BBB6F - 0x1F, 0x7FD);
        *((s8 *) (((s8 *) D_800BBB6F) + 0)) = 1;
        func_8022489C_code_80222D60(D_800BBB6F + 0x259, temp_a1, 0);
        func_8022489C_code_80222D60(D_800BBB6F + 0x291, temp_a1, 0);
        func_80225034_code_80222D60(D_800BBB6F + 0x259, 0U, 0x1800);
        func_80225034_code_80222D60(D_800BBB6F + 0x291, 0U, 0x1800);
        switch (*((s32 *) (((s8 *) D_800BBB6F) + 0x2C9)))
      {
        case 0:
          var_a0_3 = &D_800BBDC8;
          block_26:
        func_80225034_code_80222D60(var_a0_3, 1U, 0x1800);

          break;

        case 1:
          var_a0_3 = &D_800BBE00;
          {
        func_80225034_code_80222D60(var_a0_3, 1U, 0x1800);break;}

      }

        func_80224D84_code_80222D60(&D_8022E668, &D_800BBDC8, 0x7FF);
        var_a0 = &D_8022E6B4;
        var_a1 = &D_800BBE00;
        func_80224D84_code_80222D60(var_a0, var_a1, 0x7FF);

        return;

      case 10:
        func_800578C4(&D_800BBB50, temp_a1, 0);
        var_a1_2 = &D_800BBB50;
        var_a0_4 = func_800EA908(0x9B);
        func_80057B60(var_a0_4, var_a1_2, 0x7FD);
        return;

      case 11:
        func_800578C4(&D_800BBB50, temp_a1, 0);
        var_a0_4 = &D_8022E6C0;
        var_a1_2 = &D_800BBB50;
        func_80057B60(var_a0_4, var_a1_2, 0x7FD);
        return;

      case 12:
        func_800578C4(&D_800BBB50, temp_a1, 0);
        var_a0_4 = &D_8022E6D0;
        var_a1_2 = &D_800BBB50;
        func_80057B60(var_a0_4, var_a1_2, 0x7FD);
        return;

      case 13:
        func_800578C4(&D_800BBB50, temp_a1, 0);
        var_a0_4 = &D_8022E6DC;
        var_a1_2 = &D_800BBB50;
        func_80057B60(var_a0_4, var_a1_2, 0x7FD);
        return;

      case 15:
        func_800578C4(&D_800BBB50, temp_a1, 0);
        var_a0_4 = &D_8022E6EC;
        var_a1_2 = &D_800BBB50;
        func_80057B60(var_a0_4, var_a1_2, 0x7FD);
        return;

      case 1:
        func_800578C4(&D_800BBB50, temp_a1, 0);
        func_80057B60(func_800EA908(0xB5), &D_800BBB50, 0x7FD);
        func_8022489C_code_80222D60(&D_800BBBD0, temp_a1, 0);
        func_8022489C_code_80222D60(&D_800BBC08, temp_a1, 0);
        func_80225034_code_80222D60((&D_800BBF07.unk6) - 0x33D, D_800BBF07.unk6, 0x1800);
        func_80225034_code_80222D60((&D_800BBF07.unk6) - 0x305, D_800BBF07.unk6 == 0, 0x1800);
        func_80224D84_code_80222D60(func_800EA908(2), (&D_800BBF07.unk6) - 0x33D, 0x7FF);
        var_a0 = func_800EA908(3);
        var_a1 = (&D_800BBF07.unk6) - 0x305;
        func_80224D84_code_80222D60(var_a0, var_a1, 0x7FF);

        return;

      case 4:
        temp_s2 = (((*((u8 *) (((s8 *) (&D_800BBF07.unk0)) + 0))) * 5) + 0x2928) + D_80096A0C;
        func_8022489C_code_80222D60((&D_800BBF07.unk0) - 0x2C7, temp_a1, 0);
        func_8022489C_code_80222D60((&D_800BBF07.unk0) - 0x28F, temp_a1, 0);
        func_800578C4((&D_800BBF07.unk0) - 0x3B7, temp_a1, 0);
        func_800578C4((&D_800BBF07.unk0) - 0x397, temp_a1, 0);
        func_800578C4((&D_800BBF07.unk0) - 0x377, temp_a1, 0);
        temp_s0 = (&D_800BBF07.unk0) + 6;
        func_80225034_code_80222D60(((&D_800BBF07.unk0) + 6) - 0x2CD, *((u8 *) (((s8 *) (&D_800BBF07.unk0)) + 6)), 0x1800);
        func_80225034_code_80222D60(((&D_800BBF07.unk0) + 6) - 0x295, (*((u8 *) (((s8 *) (&D_800BBF07.unk0)) + 6))) == 0, 0x1800);
        func_800596B8(((&D_800BBF07.unk0) + 6) - 0x37D, 1);
        func_80057B60(temp_s3 + 1, (&D_800BBF07.unk0) - 0x377, 0x7FD);
        sprintf((&D_800BBF07.unk0) - 0xCB, func_800EA908(0x4D), (*temp_s2) + 1);
        func_80057B60((&D_800BBF07.unk0) - 0xCB, ((&D_800BBF07.unk0) + 6) - 0x39D, 0x7FD);
        func_80224D84_code_80222D60(func_800EA908(0xBA), (&D_800BBF07.unk0) - 0x2C7, 0x7FF);
        var_a0 = func_800EA908(0xDE);
        var_a1 = (&D_800BBF07.unk0) - 0x28F;
      {
        func_80224D84_code_80222D60(var_a0, var_a1, 0x7FF);
        return;
      }

      case 3:
        func_800578C4(&D_800BBB50, temp_a1, 0);
        var_a1_2 = &D_800BBB50;
        var_a0_4 = func_800EA908(0x4E);
        func_80057B60(var_a0_4, var_a1_2, 0x7FD);
        return;

      case 14:
        func_800578C4(&D_800BBB50, temp_a1, 0);
        var_a1_2 = &D_800BBB50;
        var_a0_4 = func_800EA908(0xF8);
        func_80057B60(var_a0_4, var_a1_2, 0x7FD);
        return;

    default: func_800578C4(&D_800BBB50, temp_a1, 0);
    func_800578C4(&D_800BBBB0, temp_a1, 0);
    func_80057B60(func_800EA908(0xB6), &D_800BBB50, 0x7FD);
    var_a0_4 = temp_s3 + 1;
    var_a1_2 = &D_800BBBB0;
    func_80057B60(var_a0_4, var_a1_2, 0x7FD); break; }

  }
}

