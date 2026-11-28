s32 func_800850F0(s32);
void *func_80091804(s32, s32);
inline static s32 inline_fn(volatile unsigned int arg0)
{
  return func_800850F0(arg0);
}

s32 func_8009171C(volatile unsigned int arg0, volatile unsigned int arg1, s32 arg2)
{
  s32 ret;
  u64 scratch;
  union 
  {
    void *pointer;
    s32 value;
  } __repair_phase_storage;
  void *temp_v0;
  do
  {
    temp_v0 = func_80091804(arg0, arg1);
  }
  while (0);
  {
    void *__fence_temp_v0;
    do
    {
      do
      {
        {
          void *__fence_temp_v0;
          do
          {
            __fence_temp_v0 = temp_v0;
          }
          while (0);
          __fence_temp_v0 = __fence_temp_v0;
        }
      }
      while (0);
    }
    while (0);
    __repair_phase_storage.pointer = __fence_temp_v0;
  }
  if (temp_v0 == NULL)
  {
    ret = inline_fn(arg0);
  }
  else
  {
    if ((arg0 & 0xFF000000) == 0xFF000000)
    {
      arg0 &= 0xFFFFFF;
      arg0 += 0x140000;
    }
    __repair_phase_storage.value = (arg0 + (*((s32 *) (((char *) __repair_phase_storage.pointer) + 0x10)))) - (*((s32 *) (((char *) __repair_phase_storage.pointer) + 0xC)));
    ret = inline_fn(__repair_phase_storage.value);
  }
  return ret;
}

