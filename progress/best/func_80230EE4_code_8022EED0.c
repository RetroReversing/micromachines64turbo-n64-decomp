extern float D_8022E2A0;
extern float D_8022E2A4;
extern float D_8022E2A8;
s32 func_80029B4C();
s32 func_80029BE8();
extern s32 D_8022E2AC;
extern s32 D_8022E2B0;
extern f32 D_8022E2B4;
extern f64 D_8022E2B8;
extern char D_80244056[];
extern char D_80248160[];
extern char D_80248161[];
extern char D_80248162[];
void func_80230EE4_code_8022EED0(s32 arg0, s32 arg1)
{
  f32 sp10[3];
  f32 sp20;
  u8 sp78[0xC];
  struct 
  {
    s32 sp30[3];
    s32 sp3C[3];
    s32 sp48[3];
    s32 sp54[3];
    s32 sp60[3];
    s32 sp6C[3];
  } repair_stack_record;
  u8 sp84[0xC];
  u8 sp90[0xC];
  u8 sp9C[0xC];
  u8 spA8[0xC];
  u8 spB4[0xC];
  s32 temp_a0_2;
  s32 temp_a1;
  s32 var_a0;
  void *temp_a1_2;
  void *temp_a2;
  void *temp_a3;
  void *temp_t0;
  void *temp_v0;
  sp10[0] = D_8022E2A0;
  sp10[1] = D_8022E2A4;
  sp10[2] = D_8022E2A8;
  repair_stack_record.sp30[0] = 0;
  do
  {
    temp_a1 = (arg0 & 0xFFFF) * 2;
  }
  while (0);
  temp_t0 = temp_a1 + (((arg1 & 0xFFFF) * 0x72) + D_80244056);
  temp_a2 = D_80244056 + 0x72;
  temp_a3 = temp_a1 + (((arg1 & 0xFFFF) * 0x72) + temp_a2);
  repair_stack_record.sp30[1] = (f32) ((*((s16 *) (((char *) temp_t0) + 0))) - (*((s16 *) (((char *) (temp_a1 + (((arg1 & 0xFFFF) * 0x72) + temp_a2))) + 0))));
  repair_stack_record.sp30[2] = D_8022E2AC;
  repair_stack_record.sp3C[0] = D_8022E2B0;
  repair_stack_record.sp3C[1] = (f32) ((*((s16 *) (((char *) (temp_a1 + (((arg1 & 0xFFFF) * 0x72) + temp_a2))) + 2))) - (*((s16 *) (((char *) temp_a3) + 0))));
  repair_stack_record.sp3C[2] = 0;
  repair_stack_record.sp48[0] = D_8022E2B0;
  temp_a1_2 = temp_a1 + (((arg1 & 0xFFFF) * 0x72) + (temp_a2 + 0x72));
  repair_stack_record.sp48[1] = (f32) ((*((s16 *) (((char *) temp_a1_2) + 2))) - (*((s16 *) (((char *) temp_a3) + 0))));
  repair_stack_record.sp48[2] = D_8022E2B0;
  repair_stack_record.sp54[0] = 0;
  repair_stack_record.sp54[1] = (f32) ((*((s16 *) (((char *) temp_a1_2) + 0))) - (*((s16 *) (((char *) (temp_a1 + (((arg1 & 0xFFFF) * 0x72) + temp_a2))) + 0))));
  repair_stack_record.sp54[2] = D_8022E2B0;
  repair_stack_record.sp60[0] = D_8022E2AC;
  repair_stack_record.sp60[1] = (f32) ((*((s16 *) (((char *) (temp_a1 + (((arg1 & 0xFFFF) * 0x72) + temp_a2))) + (-2)))) - (*((s16 *) (((char *) (temp_a1 + (((arg1 & 0xFFFF) * 0x72) + temp_a2))) + 0))));
  repair_stack_record.sp60[2] = 0;
  repair_stack_record.sp6C[0] = D_8022E2AC;
  repair_stack_record.sp6C[1] = (f32) ((*((s16 *) (((char *) temp_t0) + (-2)))) - (*((s16 *) (((char *) (temp_a1 + (((arg1 & 0xFFFF) * 0x72) + temp_a2))) + 0))));
  repair_stack_record.sp6C[2] = D_8022E2AC;
  func_80029BE8(repair_stack_record.sp3C, repair_stack_record.sp30, sp78, temp_a1 + (((arg1 & 0xFFFF) * 0x72) + temp_a2));
  func_80029BE8(repair_stack_record.sp48, repair_stack_record.sp3C, sp84);
  do
  {
    func_80029BE8(repair_stack_record.sp54, repair_stack_record.sp48, sp90);
    func_80029BE8(repair_stack_record.sp60, repair_stack_record.sp54, sp9C);
    func_80029BE8(repair_stack_record.sp6C, repair_stack_record.sp60, spA8);
    func_80029BE8(repair_stack_record.sp30, repair_stack_record.sp6C, spB4);
  }
  while (0);
  var_a0 = 0;
  do
  {
    temp_v0 = sp78 + ((var_a0 & 0xFF) * 0xC);
    sp10[0] += *((f32 *) (((char *) temp_v0) + 0));
    sp10[1] += *((f32 *) (((char *) temp_v0) + 4));
    var_a0 += 1;
    sp10[2] += *((f32 *) (((char *) temp_v0) + 8));
  }
  while ((var_a0 & 0xFF) != 6);
  sp10[0] /= D_8022E2B4;
  sp10[1] /= D_8022E2B4;
  sp10[2] /= D_8022E2B4;
  func_80029B4C(sp10, &sp20);
  do
  {
    temp_a0_2 = ((arg0 & 0xFFFF) * 3) + ((arg1 & 0xFFFF) * 0xAB);
    *(D_80248160 + temp_a0_2) = (s8) ((s32) (((f64) sp20) * D_8022E2B8));
    *(D_80248161 + temp_a0_2) = (s8) ((s32) (((f64) arg0) * D_8022E2B8));
    *(D_80248162 + temp_a0_2) = (s8) ((s32) (((f64) arg0) * D_8022E2B8));
  }
  while (0);
}

