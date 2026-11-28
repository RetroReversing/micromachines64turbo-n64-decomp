s32 func_8008C490(u16 *, u16);
extern f32 D_800277C0;
extern f64 D_800277C8;
extern f64 D_800277D0;
extern f32 D_800277D8;
extern void *D_800CCFA0;
extern s32 D_800CCFB0;
extern s32 D_800CCFB4;
extern void *D_800CCFB8;
extern s32 D_800CCFBC;
extern u16 *D_800CCFC0;
extern s32 D_800CCFC4;
short func_80090304(s32 arg0)
{
  s32 temp_copy;
  f64 __repair_pin_0;
  s32 sp10;
  u16 sp12;
  unsigned short sp12_b1;
  void *sp14;
  void *sp18;
  f64 var_fv1;
  s32 temp_v1_10;
  u16 temp_v1;
  volatile unsigned int temp_v1_11;
  u16 temp_v1_12;
  u16 temp_v1_2;
  u16 temp_v1_3;
  u16 temp_v1_4;
  u16 temp_v1_5;
  u16 temp_v1_6;
  u16 temp_v1_7;
  u16 temp_v1_8;
  u16 temp_v1_9;
  void *temp_v0;
  int temp;
  __repair_pin_0 = 2.0;
  temp_v0 = (*((s32 *) (((char *) D_800CCFA0) + 0x34))) + 0x20;
  do
  {
    sp12 = 0;
    (void) (&temp_v1);
    temp_v1 = sp12;
  }
  while (0);
  do
  {
    sp12_b1 = temp_v1 + 1;
  }
  while (0);
  sp14 = temp_v0;
  do
  {
    *((u8 *) (((char *) temp_v0) + 0x24)) = (u8) (*((u8 *) (((char *) (((temp_v1 & 0xFFFF) * 4) + arg0)) + 3)));
  }
  while (0);
  temp_v1_2 = sp12_b1;
  sp12 = temp_v1_2 + 1;
  *((s32 *) (((char *) temp_v0) + 0x1C)) = (s32) (*((s32 *) (((temp_v1_2 & 0xFFFF) * 4) + arg0)));
  *((s32 *) (((char *) temp_v0) + 0x20)) = (s32) D_800CCFB0;
  temp_copy = (s32) (*((s32 *) (((char *) sp14) + 0x14)));
  *((s32 *) (((char *) temp_v0) + 0x14)) = (s32) D_800CCFB4;
  *((s32 *) (((char *) temp_v0) + 0x18)) = temp_copy;
  sp10 = 0;
  loop_1:
  if (sp10 < ((u32) (*((u32 *) (((char *) sp14) + 0x1C)))))
  {
    *((s16 *) ((sp10 * 2) + (*((s32 *) (((char *) sp14) + 0x14))))) = 0;
    do
    {
      sp10 += 1;
    }
    while (0);
    goto loop_1;
  }

  do
  {
    sp10 = 0;
  }
  while (0);
  loop_5:
  if (sp10 <= (((u32) ((*((u8 *) (((char *) sp14) + 0x24))) & 0xFFFF)) - 1))
  {
    sp18 = (*((s32 *) (((char *) sp14) + 0x20))) + (sp10 * 0x28);
    temp_v1_3 = sp12;
    sp12 = temp_v1_3 + 1;
    *((s32 *) (((char *) sp18) + 0)) = (s32) (*((s32 *) (((temp_v1_3 & 0xFFFF) * 4) + arg0)));
    temp_v1_4 = sp12;
    sp12 = temp_v1_4 + 1;
    *((s32 *) (((char *) sp18) + 4)) = (s32) (*((s32 *) (((temp_v1_4 & 0xFFFF) * 4) + arg0)));
    temp_v1_5 = sp12;
    temp = temp_v1_5 + 1;
    do
    {
      sp12 = temp;
    }
    while (0);
    *((u16 *) (((char *) sp18) + 0xA)) = (u16) (*((u16 *) (((char *) (((temp_v1_5 & 0xFFFF) * 4) + arg0)) + 2)));
    temp_v1_6 = sp12;
    sp12 = temp_v1_6 + 1;
    *((u16 *) (((char *) sp18) + 8)) = (u16) (*((u16 *) (((char *) (((temp_v1_6 & 0xFFFF) * 4) + arg0)) + 2)));
    temp_v1_7 = sp12;
    sp12 = temp_v1_7 + 1;
    do
    {
      *((u16 *) (((char *) sp18) + 0xC)) = (u16) (*((u16 *) (((char *) (((temp_v1_7 & 0xFFFF) * 4) + arg0)) + 2)));
    }
    while (0);
    if ((*((s32 *) ((sp12 * 4) + arg0))) != 0)
    {
      temp_v1_8 = sp12;
      sp12 = temp_v1_8 + 1;
      *((f32 *) (((char *) sp18) + 0x10)) = (f32) (((__repair_pin_0 = 2.0) * ((f64) ((*((f32 *) ((s32 *) (((temp_v1_8 & 0xFFFF) * 4) + arg0)))) / D_800277C0))) / ((f64) (*((s32 *) (((char *) D_800CCFA0) + 0x44)))));
      temp_v1_9 = sp12;
      sp12 = temp_v1_9 + 1;
      temp_v1_10 = (*((s32 *) (((char *) sp18) + 4))) - (*((s32 *) (((char *) sp18) + 0)));
      var_fv1 = (f64) temp_v1_10;
      if (temp_v1_10 < 0)
      {
        do
        {
          var_fv1 += D_800277D0;
        }
        while (0);
      }
      *((f32 *) (((char *) sp18) + 0x1C)) = (f32) ((((f64) (*((f32 *) ((s32 *) (((temp_v1_9 & 0xFFFF) * 4) + arg0))))) / D_800277C8) * var_fv1);
      *((f32 *) (((char *) sp18) + 0x14)) = (f32) D_800277D8;
      *((s32 *) (((char *) sp18) + 0x18)) = 0;
      *((s32 *) (((char *) (*((s32 **) (((char *) sp18) + 0x24)))) + 0x14)) = (s32) D_800CCFBC;
      *((s32 **) (((char *) sp18) + 0x24)) = (void *) D_800CCFB8;
      *((s32 *) (((char *) (*((s32 **) (((char *) sp18) + 0x24)))) + 0x20)) = 0;
      *((s32 *) (((char *) (*((s32 **) (((char *) sp18) + 0x24)))) + 0x24)) = 1;
    }
    else
    {
      *((s32 **) (((char *) sp18) + 0x24)) = NULL;
      temp_v1_11 = sp12 + 1;
      sp12 = temp_v1_11;
      sp12 = temp_v1_11 + 1;
    }
    if ((*((s32 *) ((sp12 * 4) + arg0))) != 0)
    {
      *((u16 **) (((char *) sp18) + 0x20)) = (u16 *) D_800CCFC0;
      *((s32 *) (((char *) (*((u16 **) (((char *) sp18) + 0x20)))) + 0x28)) = (s32) D_800CCFC4;
      (void) (&temp_v1_12);
      do
      {
        temp_v1_12 = sp12;
      }
      while (0);
      sp12 = temp_v1_12 + 1;
      *(*((u16 **) (((char *) sp18) + 0x20))) = *((u16 *) (((char *) (((temp_v1_12 & 0xFFFF) * 4) + arg0)) + 2));
      func_8008C490(*((u16 **) (((char *) sp18) + 0x20)), sp10);
    }
    else
    {
      *((u16 **) (((char *) sp18) + 0x20)) = NULL;
      do
      {
        sp12 += 1;
      }
      while (0);
    }
    do
    {
      sp10 += 1;
    }
    while (0);
    goto loop_5;
  }

}

