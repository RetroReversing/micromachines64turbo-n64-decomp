u8 *func_80085854(void *arg0, u8 *arg1)
{
  volatile short sp0;
  union 
  {
    u8 *pointer;
    s32 value;
  } __repair_phase_storage;
  u8 *temp_v0_2;
  u8 *temp;
  volatile int pad;
  __repair_phase_storage.pointer = arg1;
  temp = __repair_phase_storage.pointer + 1;
  arg1 = temp;
  __repair_phase_storage.value = (*__repair_phase_storage.pointer) << 8;
  sp0 = *((volatile typeof(__repair_phase_storage.value) *) (&__repair_phase_storage.value));
  do
  {
    temp_v0_2 = arg1;
  }
  while (0);
  do
  {
    arg1 = temp_v0_2 + 1;
  }
  while (0);
  sp0 = __repair_phase_storage.value | (*temp_v0_2);
  *((u16 *) (((char *) arg0) + 0xB2)) = sp0;
  *((s16 *) (((char *) arg0) + 0xB4)) = 0;
  return arg1;
}

