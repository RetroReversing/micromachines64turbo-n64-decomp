s32 osVirtualToPhysical(s32);
u16 _getRate(f64, f64, s32, s32, void *);
extern s16 D_8009A8A0;
void *_pullSubFrame(void *arg0, u16 *arg1, s16 *arg2, s32 arg3, s32 arg4, void *arg5)
{
  s16 temp_v0_2;
  s32 temp_a0_2;
  s32 temp_a0_3;
  s32 temp_v1;
  s32 temp_v1_2;
  s32 var_v0;
  void *temp_a0;
  void *temp_s1;
  void *temp_s1_2;
  void *temp_s1_3;
  void *temp_s1_4;
  void *__fence_temp_v0;
  void *temp_s1_5;
  void *temp_v0;
  void *var_s0;
  void *var_s1;
  do
  {
    temp_a0 = *((s32 **) (((s8 *) arg0) + 0));
    if ((((*((s32 *) (((s8 *) arg0) + 0x48))) != 1) | (arg3 == 0)) != 0)
    {
      return arg5;
    }
  }
  while (0);
  temp_v0 = (*((void *(**)(void *, u16 *, s32, s32, void *)) (((s8 *) temp_a0) + 4)))(temp_a0, arg1, arg3, arg4, arg5);
  *((s32 *) (((s8 *) temp_v0) + 0)) = (s32) ((*arg1) | 0x08000000);
  *((s32 *) (((s8 *) temp_v0) + 4)) = (s32) ((((*arg2) + 0x440) << 0x10) | ((arg3 * 2) & 0xFFFF));
  *((s32 *) (((s8 *) temp_v0) + 8)) = (s32) ((((*arg2) + 0x580) & 0xFFFF) | 0x08080000);
  temp_v0_2 = *arg2;
  *((s32 *) (((s8 *) temp_s1) + 4)) = (s32) (((temp_v0_2 + 0x6C0) << 0x10) | ((unsigned short) (temp_v0_2 + 0x800)));
  do
  {
    var_s1 = temp_s1 + 8;
  }
  while (0);
  if ((*((s32 *) (((s8 *) arg0) + 0x38))) != 0)
  {
    *((s32 *) (((s8 *) arg0) + 0x38)) = 0;
    temp_a0_2 = *((s32 *) (((s8 *) arg0) + 0x34));
    temp_v1 = ((s32) ((*((s16 *) (((s8 *) arg0) + 0x1A))) * (*((&D_8009A8A0) + ((*((s16 *) (((s8 *) arg0) + 0x18))) * 2))))) >> 0xF;
    *((u16 *) (((s8 *) arg0) + 0x28)) = (u16) temp_v1;
    *((u16 *) (((s8 *) arg0) + 0x26)) = _getRate((f64) (*((s16 *) (((s8 *) arg0) + 0x1C))), (f64) ((s16) temp_v1), temp_a0_2, temp_a0_2, arg0 + 0x24);
    temp_a0_3 = *((s32 *) (((s8 *) arg0) + 0x34));
    temp_v1_2 = ((s32) ((*((s16 *) (((s8 *) arg0) + 0x1A))) * (*((&D_8009A8A0) + ((0x7F - (*((s16 *) (((s8 *) arg0) + 0x18)))) * 2))))) >> 0xF;
    *((u16 *) (((s8 *) arg0) + 0x2E)) = (u16) temp_v1_2;
    temp_s1_2 = var_s1 + 8;
    *((u16 *) (((s8 *) arg0) + 0x2C)) = _getRate((f64) (*((s16 *) (((s8 *) arg0) + 0x1E))), (f64) ((s16) temp_v1_2), temp_a0_3, temp_a0_3, arg0 + 0x2A);
    *((s32 *) (((s8 *) temp_s1) + 8)) = (s32) (((u16) (*((s16 *) (((s8 *) arg0) + 0x1C)))) | 0x09060000);
    *((s32 *) (((s8 *) var_s1) + 4)) = 0;
    ;
    *((s32 *) (((s8 *) temp_s1_2) + 4)) = 0;
    do
    {
      *((s32 *) (((s8 *) var_s1) + 8)) = (s32) (((u16) (*((s16 *) (((s8 *) arg0) + 0x1E)))) | 0x09040000);
    }
    while (0);
    *((s32 *) (((s8 *) temp_s1_2) + 8)) = (s32) ((*((u16 *) (((s8 *) arg0) + 0x28))) | 0x09020000);
    temp_s1_4 = temp_s1_3 + 8;
    *((s32 *) (((s8 *) (temp_s1_2 + 8)) + 4)) = (s32) (((*((u16 *) (((s8 *) arg0) + 0x26))) << 0x10) | (*((u16 *) (((s8 *) arg0) + 0x24))));
    *((s32 *) (((s8 *) (temp_s1_2 + 8)) + 8)) = (s32) ((*((u16 *) (((s8 *) arg0) + 0x2E))) | 0x09000000);
    temp_s1_5 = temp_s1_4 + 8;
    *((s32 *) (((s8 *) temp_s1_4) + 4)) = (s32) (((*((u16 *) (((s8 *) arg0) + 0x2C))) << 0x10) | (*((u16 *) (((s8 *) arg0) + 0x2A))));
    *((s32 *) (((s8 *) temp_s1_4) + 8)) = (s32) ((*((u16 *) (((s8 *) arg0) + 0x20))) | 0x09080000);
    loop_goto_1:
    {
      var_s1 = temp_s1_5 + 8;
    }

    if (0)
    {
      goto loop_goto_1;
    }
    var_s0 = var_s1;
    *((s32 *) (((s8 *) temp_s1_5) + 4)) = (s32) (*((u16 *) (((s8 *) arg0) + 0x22)));
    do
    {
    }
    while (0);
    var_v0 = 0x03090000;
  }
  else
  {
    {
      void *__fence_var_s1;
      do
      {
        do
        {
          do
          {
            __fence_var_s1 = var_s1;
          }
          while (0);
        }
        while (0);
      }
      while (0);
      var_s0 = __fence_var_s1;
    }
    var_v0 = 0x03080000;
  }
  *((s32 *) (((s8 *) var_s0) + 0)) = var_v0;
  *((s32 *) (((s8 *) var_s0) + 4)) = osVirtualToPhysical(*((s32 *) (((s8 *) arg0) + 0x14)));
  *arg1 += arg3 * 2;
  *((s32 *) (((s8 *) arg0) + 0x30)) = (s32) ((*((s32 *) (((s8 *) arg0) + 0x30))) + arg3);
  return var_s1 + 8;
}

