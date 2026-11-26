s32 send();
extern s32 D_8009A390;
extern u32 D_8009A620;
extern u8 D_800CCC40;
extern u8 D_800CCC41;
extern u8 D_800CCC42;
extern u8 D_800CCC43;
extern u8 D_800CCC44;
extern u8 D_800CCC45;
extern u8 D_800CCC46;
extern u8 D_800CCC47;
extern u8 D_800CCC48;
int kdebugserver(s32 arg0, s32 arg1, u8 arg2)
{
  s32 var_a0_2;
  s32 var_a1;
  u32 temp_v1;
  char *var_a0;
  u8 var_a2;
  u8 var_a2_a;
  u8 var_a2_b;
  int temp;
  var_a2 = arg2;
  var_a0 = &arg0;
  do
  {
    temp_v1 = D_8009A620;
    D_8009A620 = temp_v1 + 1;
    var_a2_a = *((u8 *) var_a0);
    var_a0 += 1;
    (&D_800CCC40)[temp_v1] = var_a2_a;
  }
  while (((u32) var_a0) < ((u32) (&arg1)));
  var_a1 = 0x190;
  if (D_800CCC40 == 2)
  {
    var_a0_2 = D_8009A390 + 0x20;
    goto block_7;
  }
  if ((((u32) D_8009A620) >= 9U) && (D_800CCC40 == 1))
  {
    temp = (D_800CCC41 << 0x18) | (D_800CCC42 << 0x10);
    var_a2_b = D_800CCC44;
    var_a0_2 = temp | ((D_800CCC43 << 8) | var_a2_b);
    var_a1 = (((D_800CCC46 << 0x10) | (D_800CCC45 << 0x18)) | (D_800CCC47 << 8)) | D_800CCC48;
    block_7:
    send(var_a0_2, var_a1, var_a2_b);

    D_8009A620 = 0;
  }
}

