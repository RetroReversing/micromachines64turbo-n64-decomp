extern void *D_800AD1E4;
inline static s16 inline_fn(s16 arg0)
{
  return arg0;
}

void func_802249A0_code_80222D60(s16 arg0, s16 arg1, s16 arg2, s16 arg3)
{
  s32 __repair_var_a_arm;
  void **__base_D_800AD1E4;
  s32 temp_a0_3;
  s32 temp_v1_2;
  s32 var_a;
  s32 var_a1_2;
  s32 var_v1;
  union 
  {
    void *pointer;
    s32 value;
  } __repair_phase_storage;
  void *temp_a0_copy;
  void *temp_a0_2;
  void *temp_a0_4;
  void *temp_v1_3;
  int temp;
  __base_D_800AD1E4 = &D_800AD1E4;
  __repair_phase_storage.pointer = *(&D_800AD1E4);
  *__base_D_800AD1E4 = __repair_phase_storage.pointer + 8;
  if (arg1 >= 0)
  {
    if (arg1 < 0x141)
    {
      temp_a0_3 = (inline_fn(arg1) & 0x3FF) << 0xE; var_a = temp_a0_3 | 0xF6000000;
    }
    else
    {
      var_a = 0xF6500000;
    }
  }
  else
  {
    var_a = 0xF6000000;
  }
  temp_a0_copy = __repair_phase_storage.pointer;
  if (arg3 >= 0)
  {
    if (arg3 < 0xF1)
    {
      *((s32 *) (((char *) temp_a0_copy) + 0)) = (s32) (var_a | ((arg3 & 0x3FF) * 4));
    }
    else
    {
      *((s32 *) (((char *) temp_a0_copy) + 0)) = (s32) (var_a | 0x3C0);
    }
  }
  else
  {
    *((s32 *) (((char *) temp_a0_copy) + 0)) = var_a;
  }
  if (arg0 >= 0)
  {
    if (arg0 < 0x141)
    {
      var_a1_2 = (arg0 & 0x3FF) << 0xE;
    }
    else
    {
      var_a1_2 = 0x500000;
    }
  }
  else
  {
    var_a1_2 = 0;
  }
  __repair_phase_storage.value = arg3 - 1;
  if (__repair_phase_storage.value >= 0)
  {
    if (__repair_phase_storage.value < 0xF1)
    {
      *((s32 *) (((char *) temp_a0_copy) + 4)) = (s32) (var_a1_2 | ((__repair_phase_storage.value & 0x3FF) * 4));
    }
    else
    {
      *((s32 *) (((char *) temp_a0_copy) + 4)) = (s32) (var_a1_2 | 0x3C0);
    }
  }
  else
  {
    *((s32 *) (((char *) temp_a0_copy) + 4)) = var_a1_2;
  }
  temp_a0_2 = *(&D_800AD1E4);
  *__base_D_800AD1E4 = temp_a0_2 + 8;
  if (arg1 >= 0)
  {
    if (arg1 < 0x141)
    {
      var_a1_2 = ((arg1 & 0x3FF) << 0xE) | 0xF6000000;
    }
    else
    {
      var_a1_2 = 0xF6500000;
    }
  }
  else
  {
    var_a1_2 = 0xF6000000;
  }
  temp = arg2 + 1;
  temp_v1_2 = temp;
  if (temp_v1_2 >= 0)
  {
    if (temp_v1_2 < 0xF1)
    {
      *((s32 *) (((char *) temp_a0_2) + 0)) = (s32) (var_a1_2 | ((temp_v1_2 & 0x3FF) * 4));
    }
    else
    {
      *((s32 *) (((char *) temp_a0_2) + 0)) = (s32) (var_a1_2 | 0x3C0);
    }
  }
  else
  {
    *((s32 *) (((char *) temp_a0_2) + 0)) = var_a1_2;
  }
  if (arg0 >= 0)
  {
    if (arg0 < 0x141)
    {
      var_a1_2 = (arg0 & 0x3FF) << 0xE;
    }
    else
    {
      var_a1_2 = 0x500000;
    }
  }
  else
  {
    var_a1_2 = 0;
  }
  if (arg2 >= 0)
  {
    if (arg2 < 0xF1)
    {
      *((s32 *) (((char *) temp_a0_2) + 4)) = (s32) (var_a1_2 | ((arg2 & 0x3FF) * 4));
    }
    else
    {
      *((s32 *) (((char *) temp_a0_2) + 4)) = (s32) (var_a1_2 | 0x3C0);
    }
  }
  else
  {
    *((s32 *) (((char *) temp_a0_2) + 4)) = var_a1_2;
  }
  temp_v1_3 = *(&D_800AD1E4);
  *((s32 *) (((char *) temp_v1_3) + 4)) = 0;
  *((s32 *) (((char *) temp_v1_3) + 0)) = 0xC0000000;
  *__base_D_800AD1E4 = temp_v1_3 + 8;
  temp_v1_3 = *(volatile __typeof__ (*__base_D_800AD1E4) *) &(*__base_D_800AD1E4);
  *__base_D_800AD1E4 = temp_v1_3 + 8;
  if (arg0 >= 0)
  {
    if (arg0 < 0x141)
    {
      var_a = ((arg0 & 0x3FF) << 0xE) | 0xF6000000;
    }
    else
    {
      var_a = 0xF6500000;
    }
  }
  else
  {
    var_a = 0xF6000000;
  }
  if (arg2 >= 0)
  {
__repair_var_a_arm = var_a;
    if (arg2 < 0xF1)
    {
      *((s32 *) (((char *) temp_v1_3) + 0)) = (s32) (__repair_var_a_arm | ((arg2 & 0x3FF) * 4));
    }
    else
    {
      *((s32 *) (((char *) temp_v1_3) + 0)) = (s32) (__repair_var_a_arm | 0x3C0);
    }
  }
  else
  {
    *((s32 *) (((char *) temp_v1_3) + 0)) = var_a;
  }
  do { temp_a0_3 = arg0 - 1; } while (0);
  if (temp_a0_3 >= 0)
  {
    if (temp_a0_3 < 0x141)
    {
      var_a1_2 = (temp_a0_3 & 0x3FF) << 0xE;
    }
    else
    {
      var_a1_2 = 0x500000;
    }
  }
  else
  {
    var_a1_2 = 0;
  }
  if (arg3 >= 0)
  {
    if (arg3 < 0xF1)
    {
      *((s32 *) (((char *) temp_v1_3) + 4)) = (s32) (var_a1_2 | ((arg3 & 0x3FF) * 4));
    }
    else
    {
      *((s32 *) (((char *) temp_v1_3) + 4)) = (s32) (var_a1_2 | 0x3C0);
    }
  }
  else
  {
    *((s32 *) (((char *) temp_v1_3) + 4)) = var_a1_2;
  }
  temp_a0_4 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_a0_4 + 8;
  do
  {
    do
    {
      do
      {
        temp_v1_2 = arg1 + 1;
      }
      while (0);
    }
    while (0);
  }
  while (0);
  if (temp_v1_2 >= 0)
  {
    if (temp_v1_2 < 0x141)
    {
      var_v1 = ((temp_v1_2 & 0x3FF) << 0xE) | 0xF6000000;
    }
    else
    {
      var_v1 = 0xF6500000;
    }
  }
  else
  {
    var_v1 = 0xF6000000;
  }
  if (arg2 >= 0)
  {
    if (arg2 < 0xF1)
    {
      *((s32 *) (((char *) temp_a0_4) + 0)) = (s32) (var_v1 | ((arg2 & 0x3FF) * 4));
    }
    else
    {
      *((s32 *) (((char *) temp_a0_4) + 0)) = (s32) (var_v1 | 0x3C0);
    }
  }
  else
  {
    *((s32 *) (((char *) temp_a0_4) + 0)) = var_v1;
  }
  if (arg1 >= 0)
  {
    if (arg1 < 0x141)
    {
      var_a1_2 = (arg1 & 0x3FF) << 0xE;
    }
    else
    {
      var_a1_2 = 0x500000;
    }
  }
  else
  {
    var_a1_2 = 0;
  }
  if (arg3 >= 0)
  {
    if (arg3 < 0xF1)
    {
      *((s32 *) (((char *) temp_a0_4) + 4)) = (s32) (var_a1_2 | ((arg3 & 0x3FF) * 4));
    }
    else
    {
      *((s32 *) (((char *) temp_a0_4) + 4)) = (s32) (var_a1_2 | 0x3C0);
    }
  }
  else
  {
    *((s32 *) (((char *) temp_a0_4) + 4)) = var_a1_2;
  }
  temp_v1_3 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1_3 + 8;
  *((s32 *) (((char *) temp_v1_3) + 0)) = 0xC0000000;
  *((s32 *) (((char *) temp_v1_3) + 4)) = 0;
}
