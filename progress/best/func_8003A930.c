s32 func_8004AAC0(s16 *, s32 *);
s32 func_8004AD48(s32 *);
s32 func_8004AD9C(s32 *);
s32 func_8004ADC0(u16 *, s32 *);
s32 func_8004B194(s32 *, s32 *);
extern s32 D_800958D0;
extern s32 D_800B2690;
extern s32 D_800B26B0;
extern s32 D_800B26D0;
inline static int inline_fn(s32 arg0)
{
  return -arg0;
}

s32 func_8003A930(u16 *arg0, void *arg1, s8 *arg2, void *arg3)
{
  
  struct { char sp10[0x8]; s32 sp18[1]; unsigned char gap_1C[4]; s16 sp20[3]; } repair_stack_record;
  s32 *var_a0;
  s32 var_s5;
  s32 var_v0;
  
  s32 var_v0_3;
  s32 var_v0_4;
  s32 var_v0_5;
  void *temp_v1;
  var_s5 = 0;
  if ((*((u16 *) (((char *) (*((s32 **) (((char *) arg3) + 0x14)))) + 0xA8))) != 0)
  {
    repair_stack_record.sp20[0] = -((s16) (*((u16 *) (((char *) arg3) + 0x22))));
    repair_stack_record.sp20[1] = 0;
    repair_stack_record.sp20[2] = 0;
    func_8004AAC0(repair_stack_record.sp20, &D_800B26B0);
    repair_stack_record.sp20[0] = 0;
    repair_stack_record.sp20[1] = -((s16) (*((u16 *) (((char *) arg3) + 0x24))));
    repair_stack_record.sp20[2] = 0;
    func_8004AAC0(repair_stack_record.sp20, &D_800B2690);
    func_8004B194(&D_800B2690, &D_800B26B0);
    repair_stack_record.sp20[0] = *((u16 *) (((char *) arg3) + 0x22));
    repair_stack_record.sp20[1] = *((u16 *) (((char *) arg3) + 0x24));
    repair_stack_record.sp20[2] = 0;
    func_8004AAC0(repair_stack_record.sp20, &D_800B26D0);
    *((u16 *) (((char *) arg1) + 2)) = (u16) (*((u16 *) (((char *) arg3) + 0x24)));
    *((u16 *) (((char *) arg1) + 0)) = (u16) (*((u16 *) (((char *) arg3) + 0x22)));
    func_8004AD9C(&D_800958D0);
    func_8004AD48(&D_800B26B0);
    func_8004ADC0(arg0, repair_stack_record.sp10);
    if (repair_stack_record.sp18[0] < 0)
    {
      var_v0 = -var_v0;
    }
    if (var_v0 < 0x1770)
    {
      *arg2 = 1;
      var_v0 = 0x64;
    }
    else
    {
      *arg2 = 1;
      var_v0_3 = -repair_stack_record.sp18[0];
      var_s5 = 1;
      if (var_v0_3 < 0)
      {
        var_v0_3 += 3;
      }
      var_v0 = var_v0_3 >> 2;
    }
    var_a0 = &D_800B26D0;
    var_v0_5 = var_v0;/*__repair_call_balance*/if(var_s5){
    func_8004AD48(var_a0);}else{
    func_8004AD48(var_a0);}
  }
  else
  {
    func_8004AD9C(&D_800958D0);/*__repair_call_balance*/if(var_s5){
    func_8004AD48((*((s32 **) (((char *) arg3) + 0x14))) + 0x38);}else{
    func_8004AD48((*((s32 **) (((char *) arg3) + 0x14))) + 0x38);}
    func_8004ADC0(arg0, repair_stack_record.sp10);
    if (var_v0 < 0)
    {
      var_v0_4 = -var_v0_4;
    }
    if (var_v0_4 < 0x258)
    {
      *arg2 = 1;
      var_v0_5 = 3;
    }
    else
    {
      *arg2 = 1;
      var_s5 = 1;
      var_v0_5 = inline_fn(repair_stack_record.sp18[0]) / 3;
    }
    (void) (&repair_stack_record.sp18[0]);
    repair_stack_record.sp18[0] = var_v0_5;
    temp_v1 = *((s32 **) (((char *) arg3) + 0x14));
    *((u16 *) (((char *) arg1) + 2)) = (u16) inline_fn((s32) (*((u16 *) (((char *) temp_v1) + 0xA))));
    *((u16 *) (((char *) arg1) + 0)) = (u16) inline_fn((s32) (*((u16 *) (((char *) temp_v1) + 8))));
    var_a0 = (void *)((char *)((void *)((*((s32 **) (((char *) arg3) + 0x14))))) + (s32)(0x58));
    func_8004AD48(var_a0);
  }
  repair_stack_record.sp20[0] = var_v0_5;
  repair_stack_record.sp20[1] = var_v0;
  repair_stack_record.sp20[2] = ((u16 *) repair_stack_record.sp18)[1];
  func_8004ADC0(repair_stack_record.sp20, repair_stack_record.sp10);
  *((u16 *) (((char *) arg0) + 0)) = var_v0_5;
  *((u16 *) (((char *) arg0) + 4)) = ((u16 *) repair_stack_record.sp18)[1];
  *((u16 *) (((char *) arg0) + 2)) = var_v0;
  return var_s5 & 0xFF;
}

