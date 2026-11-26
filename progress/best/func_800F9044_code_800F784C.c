s32 func_8002AA1C();
f32 func_80075A30(f32);
f32 func_80076950(f32);
s32 func_800F8FC8_code_800F784C();
s32 osVirtualToPhysical();
extern char D_800AD1E4[];
extern void *D_800AD200;
extern f64 D_800CE408;
extern f64 D_800CE410;
extern f32 D_800CE418;
extern f32 D_800CE41C;
extern void *D_80108220;
extern char D_80108394[];
extern char D_80108395[];
extern char D_8010839C[];
extern char D_8010839D[];
extern char D_801083A4[];
extern char D_801083A5[];
void func_800F9044_code_800F784C(s32 arg0, s32 arg1)
{
  struct 
  {
    s16 f88;
    s16 f8A;
    s16 f8C;
  } __repair_frame;
  s32 unksp4B;
  s32 unksp5B;
  s32 unksp6B;
  s32 unksp4F;
  s32 unksp5F;
  s32 unksp6F;
  s32 unksp53;
  s32 unksp63;
  s32 unksp73;
  s32 unksp57;
  s32 unksp67;
  s32 unksp77;
  u16 sp14;
  s32 sp18;
  s32 sp1C;
  s32 sp20;
  s32 sp48[12];
  f32 sp78[4];
  f32 temp_fs0;
  f32 temp_fs0_2;
  f32 temp_fs1;
  f32 var_fv1;
  s32 temp_fv1;
  s32 temp_s0_2;
  s32 temp_s0_3;
  s32 temp_s0_4;
  s32 temp_s0_5;
  s32 temp_v0;
  s32 temp_v0_2;
  s32 temp_v0_3;
  s32 temp_v1_13;
  s32 temp_v1_14;
  s32 temp_v1_15;
  s32 temp_v1_16;
  s32 var_s2;
  s32 var_v0;
  s32 var_v0_2;
  s32 var_v0_3;
  s32 var_v0_4;
  void *temp_s0;
  void *temp_s1;
  void *temp_s2;
  void *temp_v0_4;
  void *temp_v1;
  void *temp_v1_10;
  void *temp_v1_11;
  void *temp_v1_12;
  void *temp_v1_17;
  void *temp_v1_18;
  void *temp_v1_19;
  void *temp_v1_2;
  void *temp_v1_3;
  void *temp_v1_4;
  void *temp_v1_5;
  void *temp_v1_6;
  void *temp_v1_7;
  void *temp_v1_8;
  void *temp_v1_9;
  s32 temp;
  var_fv1 = (f32) (D_800CE410 - (((f64) (arg1 - 0x3E8)) / D_800CE408));
  if (var_fv1 < 0.0f)
  {
    var_fv1 = 0.0f;
  }
  if (D_800CE418 < var_fv1)
  {
    var_fv1 = D_800CE418;
  }
  temp_s0 = *((s32 **) (((char *) D_800AD200) + 0x11308));
  *((s32 **) (((char *) D_800AD200) + 0x11308)) = (void *) (temp_s0 + 0x40);
  temp_fv1 = (s32) (var_fv1 * D_800CE41C);
  __repair_frame.f88 = (s16) temp_fv1;
  __repair_frame.f8A = (s16) temp_fv1;
  __repair_frame.f8C = (s16) temp_fv1;
  func_8002AA1C(0, 0, &__repair_frame, temp_s0);
  temp_s2 = *((s32 **) (((char *) D_800AD1E4) + 0));
  *((s32 **) (((char *) D_800AD1E4) + 0)) = (void *) (temp_s2 + 8);
  *((s32 *) (((char *) temp_s2) + 0)) = 0x01040040;
  temp_s0_2 = osVirtualToPhysical(temp_s0);
  *((s32 *) (((char *) temp_s2) + 4)) = (s32) ((temp_s0_2 - osVirtualToPhysical(*((s32 **) (((char *) D_800AD1E4) + 0x1C)))) + 0x01000000);
  temp = ((arg0 << 0x10) / 5760) - (((s32) (((s32) (arg0 << 0x10)) >> 4)) >> 0x1F);
  sp14 = temp;
  sp18 = 0;
  sp1C = 0;
  sp20 = arg1;
  *((u16 *) (((char *) D_80108220) + 0x978)) = (u16) (((*((u16 *) (((char *) D_80108220) + 0x978))) + 1) % 40);
  sp48[0] = func_800F8FC8_code_800F784C(D_80108395, D_80108220, 0, 0) & 0xFF;
  sp48[4] = func_800F8FC8_code_800F784C(D_8010839D) & 0xFF;
  sp48[8] = func_800F8FC8_code_800F784C(D_801083A5) & 0xFF;
  temp_v0 = func_800F8FC8_code_800F784C(D_80108394) & 0xFF;
  sp48[3] = temp_v0;
  sp48[2] = temp_v0;
  sp48[1] = temp_v0;
  temp_v0_2 = func_800F8FC8_code_800F784C(D_8010839C) & 0xFF;
  sp48[7] = temp_v0_2;
  sp48[6] = temp_v0_2;
  sp48[5] = temp_v0_2;
  temp_v0_3 = func_800F8FC8_code_800F784C(D_801083A4) & 0xFF;
  var_s2 = 0;
  sp48[11] = temp_v0_3;
  sp48[10] = temp_v0_3;
  sp48[9] = temp_v0_3;
  __repair_rows:
  {
    temp_s0_3 = var_s2 * 8;
    temp_v1 = D_80108220 + temp_s0_3;
    (void) sp78;
 do { sp78[0] = (f32) (*((s16 *) (((char *) temp_v1) + 0x54C))); } while (0);
    sp78[1] = (f32) (*((s16 *) (((char *) temp_v1) + 0x54E)));
    temp_fs1 = (f32) ((s16) sp14);
    temp_fs0 = func_80075A30(temp_fs1) * sp78[0];
    sp78[2] = temp_fs0 - (func_80076950(temp_fs1) * sp78[1]);
    temp_fs0_2 = func_80076950(temp_fs1) * sp78[0];
    sp78[3] = temp_fs0_2 + (func_80075A30(temp_fs1) * sp78[1]);
    temp_v1_2 = D_80108220 + temp_s0_3;
    *((s16 *) (((char *) temp_v1_2) + 0x74C)) = (s16) ((s32) sp78[2]);
    *((s16 *) (((char *) temp_v1_2) + 0x74E)) = (s16) ((s32) sp78[3]);
    var_s2 += 1;
    *((s16 *) (((char *) temp_v1_2) + 0x750)) = 0;
  }

  if (var_s2 < 0x40)
  {
    goto __repair_rows;
  }
  temp_v1_3 = *((s32 **) (((char *) D_800AD1E4) + 0));
  *((s32 **) (((char *) D_800AD1E4) + 0)) = (void *) (temp_v1_3 + 8);
  *((s32 *) (((char *) temp_v1_3) + 0)) = 0xE7000000;
  *((s32 *) (((char *) temp_v1_3) + 4)) = 0;
  temp_v1_4 = *((s32 **) (((char *) D_800AD1E4) + 0));
  *((s32 **) (((char *) D_800AD1E4) + 0)) = (void *) (temp_v1_4 + 8);
  *((s32 *) (((char *) temp_v1_4) + 0)) = 0xB6000000;
  *((s32 *) (((char *) temp_v1_4) + 4)) = -1;
  temp_v1_5 = *((s32 **) (((char *) D_800AD1E4) + 0));
  *((s32 **) (((char *) D_800AD1E4) + 0)) = (void *) (temp_v1_5 + 8);
  *((s32 *) (((char *) temp_v1_5) + 0)) = 0xB7000000;
  *((s32 *) (((char *) temp_v1_5) + 4)) = 0x204;
  temp_v1_6 = *((s32 **) (((char *) D_800AD1E4) + 0));
  *((s32 **) (((char *) D_800AD1E4) + 0)) = (void *) (temp_v1_6 + 8);
  *((s32 *) (((char *) temp_v1_6) + 0)) = 0xB900031D;
  *((s32 *) (((char *) temp_v1_6) + 4)) = 0x552048;
  temp_v1_7 = *((s32 **) (((char *) D_800AD1E4) + 0));
  *((s32 **) (((char *) D_800AD1E4) + 0)) = (void *) (temp_v1_7 + 8);
  *((s32 *) (((char *) temp_v1_7) + 0)) = 0xBB000000;
  *((s32 *) (((char *) temp_v1_7) + 4)) = 0x80008000;
  temp_v1_8 = *((s32 **) (((char *) D_800AD1E4) + 0));
  *((s32 **) (((char *) D_800AD1E4) + 0)) = (void *) (temp_v1_8 + 8);
  *((s32 *) (((char *) temp_v1_8) + 0)) = 0xBA001301;
  *((s32 *) (((char *) temp_v1_8) + 4)) = 0;
  temp_v1_9 = *((s32 **) (((char *) D_800AD1E4) + 0));
  *((s32 **) (((char *) D_800AD1E4) + 0)) = (void *) (temp_v1_9 + 8);
  *((s32 *) (((char *) temp_v1_9) + 0)) = 0xBA000C02;
  *((s32 *) (((char *) temp_v1_9) + 4)) = 0x2000;
  temp_v1_10 = *((s32 **) (((char *) D_800AD1E4) + 0));
  *((s32 **) (((char *) D_800AD1E4) + 0)) = (void *) (temp_v1_10 + 8);
  *((s32 *) (((char *) temp_v1_10) + 0)) = 0xBA000E02;
  *((s32 *) (((char *) temp_v1_10) + 4)) = 0;
  temp_v1_11 = *((s32 **) (((char *) D_800AD1E4) + 0));
  *((s32 **) (((char *) D_800AD1E4) + 0)) = (void *) (temp_v1_11 + 8);
  *((s32 *) (((char *) temp_v1_11) + 0)) = 0xFCFFFFFF;
  *((s32 *) (((char *) temp_v1_11) + 4)) = 0xFFFE793C;
  temp_v0_4 = *((s32 **) (((char *) D_800AD1E4) + 0));
  *((s32 **) (((char *) D_800AD1E4) + 0)) = (void *) (temp_v0_4 + 8);
  *((s32 *) (((char *) temp_v0_4) + 0)) = 0xE7000000;
  *((s32 *) (((char *) temp_v0_4) + 4)) = 0;
  var_s2 = 0;
  do
  {
    temp_s1 = *((s32 **) (((char *) D_800AD200) + 0x1130C));
    *((s32 **) (((char *) D_800AD200) + 0x1130C)) = (void *) (temp_s1 + 0x40);
    temp_s0_4 = osVirtualToPhysical(temp_s1);
    temp_s0_5 = (temp_s0_4 - osVirtualToPhysical(D_800AD200)) + 0x01000000;
    *((s16 *) (((char *) temp_s1) + 0)) = 0;
    *((s16 *) (((char *) temp_s1) + 2)) = 0;
    *((s16 *) (((char *) temp_s1) + 4)) = 0;
    *((s16 *) (((char *) temp_s1) + 6)) = 0;
    *((s16 *) (((char *) temp_s1) + 8)) = 0;
    *((s16 *) (((char *) temp_s1) + 0xA)) = 0;
    *((u8 *) (((char *) temp_s1) + 0xC)) = unksp4B;
    *((u8 *) (((char *) temp_s1) + 0xD)) = unksp5B;
    *((u8 *) (((char *) temp_s1) + 0xE)) = unksp6B;
    *((u8 *) (((char *) temp_s1) + 0xF)) = 0xFF;
    temp_v1_12 = D_80108220 + (var_s2 * 8);
    *((u16 *) (((char *) temp_s1) + 0x10)) = (u16) (*((u16 *) (((char *) temp_v1_12) + 0x74C)));
    *((u16 *) (((char *) temp_s1) + 0x12)) = (u16) (*((u16 *) (((char *) temp_v1_12) + 0x74E)));
    *((s16 *) (((char *) temp_s1) + 0x14)) = 0;
    *((s16 *) (((char *) temp_s1) + 0x16)) = 0;
    *((s16 *) (((char *) temp_s1) + 0x18)) = 0;
    *((s16 *) (((char *) temp_s1) + 0x1A)) = 0;
    *((u8 *) (((char *) temp_s1) + 0x1C)) = unksp4F;
    *((u8 *) (((char *) temp_s1) + 0x1D)) = unksp5F;
    *((u8 *) (((char *) temp_s1) + 0x1E)) = unksp6F;
    *((u8 *) (((char *) temp_s1) + 0x1F)) = 0xFF;
    temp_v1_13 = var_s2 + 2;
    var_v0 = temp_v1_13;
    if (temp_v1_13 < 0)
    {
      var_v0 = var_s2 + 0x41;
    }
    *((u16 *) (((char *) temp_s1) + 0x20)) = (u16) (*((u16 *) (((char *) (D_80108220 + ((temp_v1_13 - ((var_v0 >> 6) << 6)) * 8))) + 0x74C)));
    temp_v1_14 = var_s2 + 2;
    var_v0_2 = temp_v1_14;
    if (temp_v1_14 < 0)
    {
      var_v0_2 = var_s2 + 0x41;
    }
    *((u16 *) (((char *) temp_s1) + 0x22)) = (u16) (*((u16 *) (((char *) (D_80108220 + ((temp_v1_14 - ((var_v0_2 >> 6) << 6)) * 8))) + 0x74E)));
    *((s16 *) (((char *) temp_s1) + 0x24)) = 0;
    *((s16 *) (((char *) temp_s1) + 0x26)) = 0;
    *((s16 *) (((char *) temp_s1) + 0x28)) = 0;
    *((s16 *) (((char *) temp_s1) + 0x2A)) = 0;
    *((u8 *) (((char *) temp_s1) + 0x2C)) = unksp53;
    *((u8 *) (((char *) temp_s1) + 0x2D)) = unksp63;
    *((u8 *) (((char *) temp_s1) + 0x2E)) = unksp73;
    *((u8 *) (((char *) temp_s1) + 0x2F)) = 0xFF;
    temp_v1_15 = var_s2 + 1;
    var_v0_3 = temp_v1_15;
    if (temp_v1_15 < 0)
    {
      var_v0_3 = var_s2 + 0x40;
    }
    *((u16 *) (((char *) temp_s1) + 0x30)) = (u16) (*((u16 *) (((char *) (D_80108220 + ((temp_v1_15 - ((var_v0_3 >> 6) << 6)) * 8))) + 0x74C)));
    temp_v1_16 = var_s2 + 1;
    var_v0_4 = temp_v1_16;
    if (temp_v1_16 < 0)
    {
      var_v0_4 = var_s2 + 0x40;
    }
    *((u16 *) (((char *) temp_s1) + 0x32)) = (u16) (*((u16 *) (((char *) (D_80108220 + ((temp_v1_16 - ((var_v0_4 >> 6) << 6)) * 8))) + 0x74E)));
    *((s16 *) (((char *) temp_s1) + 0x34)) = 0;
    *((s16 *) (((char *) temp_s1) + 0x36)) = 0;
    *((s16 *) (((char *) temp_s1) + 0x38)) = 0;
    *((s16 *) (((char *) temp_s1) + 0x3A)) = 0;
    *((u8 *) (((char *) temp_s1) + 0x3C)) = unksp57;
    *((u8 *) (((char *) temp_s1) + 0x3D)) = unksp67;
    *((u8 *) (((char *) temp_s1) + 0x3E)) = unksp77;
    *((u8 *) (((char *) temp_s1) + 0x3F)) = 0xFF;
    temp_v1_17 = *((s32 **) (((char *) D_800AD1E4) + 0));
    *((s32 **) (((char *) D_800AD1E4) + 0)) = (void *) (temp_v1_17 + 8);
    *((s32 *) (((char *) temp_v1_17) + 0)) = 0x0400103F;
    *((s32 *) (((char *) temp_v1_17) + 4)) = temp_s0_5;
    temp_v1_18 = *((s32 **) (((char *) D_800AD1E4) + 0));
    *((s32 **) (((char *) D_800AD1E4) + 0)) = (void *) (temp_v1_18 + 8);
    *((s32 *) (((char *) temp_v1_18) + 0)) = 0xB1000206;
    *((s32 *) (((char *) temp_v1_18) + 4)) = 0x604;
    var_s2 += 2;
  }
  while (var_s2 < 0x40);
  temp_v1_19 = *((s32 **) (((char *) D_800AD1E4) + 0));
  *((s32 **) (((char *) D_800AD1E4) + 0)) = (void *) (temp_v1_19 + 8);
  *((s32 *) (((char *) temp_v1_19) + 0)) = 0xBD000000;
  *((s32 *) (((char *) temp_v1_19) + 4)) = 0;
}
