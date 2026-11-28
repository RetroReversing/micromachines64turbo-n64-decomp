s32 func_8002AA1C(s32, s32, s16 *, s32);
s32 func_8002C12C(s32);
s32 func_8004AAC0(s32, s32 *);
s32 func_8004AD28(s32 *, s32);
s32 func_8004B2EC(s32 *, s32);
s32 osVirtualToPhysical(s32);
extern s32 D_800AD1E4;
extern void *D_800AD200;
extern f32 D_800CE0F8;
extern f32 D_800CE0FC;
extern f32 D_800CE100;
extern f32 D_800CE104;
extern f32 D_800CE108;
extern f32 D_800CE10C;
extern f32 D_800CE110;
extern u8 D_80107EC0[];
void func_800EFB58(void *arg0, s32 arg1)
{
  void *sp28_arg;
  f32 sp10[3];
  s16 sp20[3];
  char sp28[0x20];
  f32 temp_fv1;
  f32 temp_fv1_2;
  f32 temp_fv1_3;
  s32 temp_a0;
  s32 temp_s0;
  s32 temp_s0_2;
  s32 temp_s3;
  s32 temp_s3_2;
  void *temp_s2;
  void *temp_s2_2;
  void *temp_v0;
  void *temp_v1;
  void *temp_v1_10;
  void *temp_v1_11;
  void *temp_v1_2;
  void *temp_v1_3;
  void *temp_v1_4;
  void *temp_v1_5;
  void *temp_v1_6;
  void *temp_v1_7;
  void *temp_v1_8;
  void *temp_v1_9;
  s32 temp;
  void *temp2;
  temp_v1 = *((s32 **) (((char *) (&D_800AD1E4)) + 0));
  *((s32 **) (((char *) (&D_800AD1E4)) + 0)) = (void *) (temp_v1 + 8);
  *((s32 *) (((char *) temp_v1) + 0)) = 0xE7000000;
  *((s32 *) (((char *) temp_v1) + 4)) = 0;
  temp_v1_2 = *((s32 **) (((char *) (&D_800AD1E4)) + 0));
  *((s32 **) (((char *) (&D_800AD1E4)) + 0)) = (void *) (temp_v1_2 + 8);
  *((s32 *) (((char *) temp_v1_2) + 0)) = 0xB6000000;
  *((s32 *) (((char *) temp_v1_2) + 4)) = -1;
  temp_v1_3 = *((s32 **) (((char *) (&D_800AD1E4)) + 0));
  *((s32 **) (((char *) (&D_800AD1E4)) + 0)) = (void *) (temp_v1_3 + 8);
  *((s32 *) (((char *) temp_v1_3) + 0)) = 0xB7000000;
  *((s32 *) (((char *) temp_v1_3) + 4)) = 0x20205;
  temp_v1_4 = *((s32 **) (((char *) (&D_800AD1E4)) + 0));
  *((s32 **) (((char *) (&D_800AD1E4)) + 0)) = (void *) (temp_v1_4 + 8);
  *((s32 *) (((char *) temp_v1_4) + 0)) = 0xB900031D;
  *((s32 *) (((char *) temp_v1_4) + 4)) = 0x552078;
  temp_v1_5 = *((s32 **) (((char *) (&D_800AD1E4)) + 0));
  *((s32 **) (((char *) (&D_800AD1E4)) + 0)) = (void *) (temp_v1_5 + 8);
  *((s32 *) (((char *) temp_v1_5) + 0)) = 0xBC000002;
  *((s32 *) (((char *) temp_v1_5) + 4)) = 0x80000040;
  temp_v1_6 = *((s32 **) (((char *) (&D_800AD1E4)) + 0));
  *((s32 **) (((char *) (&D_800AD1E4)) + 0)) = (void *) (temp_v1_6 + 8);
  *((s32 *) (((char *) temp_v1_6) + 0)) = 0x03860010;
  *((s32 **) (((char *) temp_v1_6) + 4)) = D_80107EC0;
  temp_v1_7 = *((s32 **) (((char *) (&D_800AD1E4)) + 0));
  *((s32 **) (((char *) (&D_800AD1E4)) + 0)) = (void *) (temp_v1_7 + 8);
  *((s32 *) (((char *) temp_v1_7) + 0)) = 0x03880010;
  *((s32 **) (((char *) temp_v1_7) + 4)) = (void *) (D_80107EC0 - 8);
  temp = arg1 & 0xFF;
  temp_a0 = temp;
  if (temp_a0 != 0x32)
  {
    func_8002C12C(temp_a0);
  }
  temp2 = 0x1C + arg0;
  temp_s3 = *((s32 *) (((char *) D_800AD200) + 0x11308));
  *((s32 *) (((char *) D_800AD200) + 0x11308)) = (s32) (temp_s3 + 0x40);
  sp28_arg = sp28;
  __repair_rows:
  {
    func_8004AAC0(arg0 + 0x14, sp28_arg);
    func_8004AD28(sp28_arg, temp2);
  }

  if (0)
  {
    goto __repair_rows;
  }
  func_8004B2EC(sp28, temp_s3);
  temp_s2 = *((s32 **) (((char *) (&D_800AD1E4)) + 0));
  *((s32 **) (((char *) (&D_800AD1E4)) + 0)) = (void *) (temp_s2 + 8);
  *((s32 *) (((char *) temp_s2) + 0)) = 0x01040040;
  temp_s0 = osVirtualToPhysical(temp_s3);
  *((s32 *) (((char *) temp_s2) + 4)) = (s32) ((temp_s0 - osVirtualToPhysical(*((s32 *) (((char *) (&D_800AD1E4)) + 0x1C)))) + 0x01000000);
  sp10[0] = ((f32) (*((s32 *) (((char *) arg0) + 4)))) / D_800CE0F8;
  sp10[1] = ((f32) (*((s32 *) (((char *) arg0) + 8)))) / D_800CE0F8;
  sp10[2] = ((f32) (*((s32 *) (((char *) arg0) + 0xC)))) / D_800CE0F8;
  temp_s3 = *((s32 *) (((char *) D_800AD200) + 0x11308));
  *((s32 *) (((char *) D_800AD200) + 0x11308)) = (s32) (temp_s3 + 0x40);
  temp_fv1 = sp10[0] * D_800CE0FC;
  if (!(D_800CE100 <= temp_fv1))
  {
    sp20[0] = (s16) ((s32) temp_fv1);
  }
  else
  {
    sp20[0] = ((s32) (temp_fv1 - D_800CE100)) | 0x80000000;
  }
  temp_fv1_2 = sp10[1];
  temp_fv1_2 *= D_800CE104;
  if (!(D_800CE108 <= temp_fv1_2))
  {
    sp20[1] = (s16) ((s32) temp_fv1_2);
  }
  else
  {
    sp20[1] = ((s32) (temp_fv1_2 - D_800CE108)) | 0x80000000;
  }
  temp_fv1_3 = sp10[2];
  temp_fv1_3 *= D_800CE10C;
  if (!(D_800CE110 <= temp_fv1_3))
  {
    sp20[2] = (s16) ((s32) temp_fv1_3);
  }
  else
  {
    sp20[2] = ((s32) (temp_fv1_3 - D_800CE110)) | 0x80000000;
  }
  func_8002AA1C(0, 0, sp20, temp_s3);
  temp_s2_2 = *((s32 **) (((char *) (&D_800AD1E4)) + 0));
  *((s32 **) (((char *) (&D_800AD1E4)) + 0)) = (void *) (temp_s2_2 + 8);
  *((s32 *) (((char *) temp_s2_2) + 0)) = 0x01040040;
  temp_s0_2 = osVirtualToPhysical(temp_s3);
  *((s32 *) (((char *) temp_s2_2) + 4)) = (s32) ((temp_s0_2 - osVirtualToPhysical(*((s32 *) (((char *) (&D_800AD1E4)) + 0x1C)))) + 0x01000000);
  temp_v1_8 = *((s32 **) (((char *) (&D_800AD1E4)) + 0));
  *((s32 **) (((char *) (&D_800AD1E4)) + 0)) = (void *) (temp_v1_8 + 8);
  *((s32 *) (((char *) temp_v1_8) + 0)) = 0x06000000;
  *((s32 *) (((char *) temp_v1_8) + 4)) = (s32) (*((s32 *) (((char *) arg0) + 0)));
  temp_v1_9 = *((s32 **) (((char *) (&D_800AD1E4)) + 0));
  *((s32 **) (((char *) (&D_800AD1E4)) + 0)) = (void *) (temp_v1_9 + 8);
  *((s32 *) (((char *) temp_v1_9) + 0)) = 0xBD000000;
  *((s32 *) (((char *) temp_v1_9) + 4)) = 0;
  temp_v0 = *((s32 **) (((char *) (&D_800AD1E4)) + 0));
  *((s32 **) (((char *) (&D_800AD1E4)) + 0)) = (void *) (temp_v0 + 8);
  *((s32 *) (((char *) temp_v0) + 0)) = 0xBD000000;
  *((s32 *) (((char *) temp_v0) + 4)) = 0;
  temp_v1_10 = *((s32 **) (((char *) (&D_800AD1E4)) + 0));
  *((s32 **) (((char *) (&D_800AD1E4)) + 0)) = (void *) (temp_v1_10 + 8);
  *((s32 *) (((char *) temp_v1_10) + 0)) = 0xE7000000;
  *((s32 *) (((char *) temp_v1_10) + 4)) = 0;
  temp_v1_11 = *((s32 **) (((char *) (&D_800AD1E4)) + 0));
  *((s32 **) (((char *) (&D_800AD1E4)) + 0)) = (void *) (temp_v1_11 + 8);
  *((s32 *) (((char *) temp_v1_11) + 0)) = 0xB6000000;
  *((s32 *) (((char *) temp_v1_11) + 4)) = 0x20000;
}

