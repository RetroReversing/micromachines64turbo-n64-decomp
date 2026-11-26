s32 alHeapDBAlloc(s32, s32, s32, s32, s32);
s32 alLink(void *, void *);
s32 alEnvmixerNew(void *, s32);
s32 alLoadNew(void *, s32, s32);
s32 alResampleNew(void *, s32);
s32 alAuxBusNew(s32, s32, s32);
s32 alMainBusNew(s32, s32, s32);
s32 alSaveNew(s32);
s32 alLoadParam(void *, s32, s32);
s32 func_8008D8AC(s32, s32, void *);
s32 alEnvmixerParam(void *, s32, void *);
s32 func_8008E6F0(s32, s32, s32);
s32 alResampleParam(void *, s32, void *);
s32 alSaveParam(s32, s32, s32);
s32 func_80090014(void *, s32);
inline static s32 inline_fn(void *arg0)
{
  return *((s32 *) (((s8 *) arg0) + 4));
}

void func_8008FB8C(void *arg0, void *arg1)
{
  s32 __repair_sp24_arm;
  s32 sp18;
  void *sp1C;
  s32 sp20;
  s32 sp24;
  s32 sp28;
  s32 sp2C;
  s32 sp30;
  s32 *sp34;
  s32 *temp_v0_2;
  void *temp_v0;
  s32 temp_copy;
  s32 temp_copy1;
  sp24 = *((s32 *) (((s8 *) arg1) + 0x14));
  temp_copy1 = (s32) inline_fn(arg1);
  *((s32 *) (((s8 *) arg0) + 0)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x3C)) = temp_copy1;
  *((s32 *) (((s8 *) arg0) + 0x20)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x1C)) = 0;
  do
  {
    *((s32 *) (((s8 *) arg0) + 0x44)) = (s32) (*((s32 *) (((s8 *) arg1) + 0x18)));
    temp_copy = (s32) (*((s32 *) (((s8 *) arg1) + 0x10)));
  }
  while (0);
  *((s32 *) (((s8 *) arg0) + 0x48)) = 0xA0;
  do
  {
    *((s32 *) (((s8 *) arg0) + 0x24)) = temp_copy;
  }
  while (0);
  sp28 = alHeapDBAlloc(0, 0, sp24, 1, 0x1C);
  alSaveNew(sp28);
  *((s32 *) (((s8 *) arg0) + 0x38)) = sp28;
  *((s32 *) (((s8 *) arg0) + 0x34)) = alHeapDBAlloc(0, 0, sp24, 1, 0x4C);
  *((s32 *) (((s8 *) arg0) + 0x40)) = 1;
  sp2C = alHeapDBAlloc(0, 0, sp24, inline_fn(arg1), 4);
  alAuxBusNew(*((s32 *) (((s8 *) arg0) + 0x34)), sp2C, inline_fn(arg1));
  do
  {
    do
    {
      *((s32 *) (((s8 *) arg0) + 0x30)) = alHeapDBAlloc(0, 0, sp24, 1, 0x20);
    }
    while (0);
  }
  while (0);
  sp2C = alHeapDBAlloc(0, 0, sp24, inline_fn(arg1), 4);
  do
  {
    do
    {
      alMainBusNew(*((s32 *) (((s8 *) arg0) + 0x30)), sp2C, inline_fn(arg1));
    }
    while (0);
  }
  while (0);
  if ((*((u8 *) (((s8 *) arg1) + 0x1C))) != 0)
  {
    do
    {
      do
      {
        func_80090014(arg0, 0);
      }
      while (0);
    }
    while (0);
  }
  else
  {
    do
    {
      do
      {
        func_8008E6F0(*((s32 *) (((s8 *) arg0) + 0x30)), 2, *((s32 *) (((s8 *) arg0) + 0x34)));
      }
      while (0);
    }
    while (0);
  }
  *((s32 *) (((s8 *) arg0) + 4)) = 0;
  *((s32 *) (((s8 *) arg0) + 8)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x14)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x18)) = 0;
  *((s32 *) (((s8 *) arg0) + 0xC)) = 0;
  *((s32 *) (0x10 + ((s8 *) arg0))) = 0;
  sp20 = alHeapDBAlloc(0, 0, sp24, inline_fn(arg1), 0xDC);
  sp18 = 0;
  loop_4:
  if (sp18 < inline_fn(arg1))
  {
    __repair_sp24_arm = sp24;
    temp_v0 = sp20 + (sp18 * 0xDC);
    sp1C = temp_v0;
    do
    {
      do
      {
        alLink(sp1C, arg0 + 4);
      }
      while (0);
    }
    while (0);
    *((s32 *) (((s8 *) temp_v0) + 8)) = 0;
    do
    {
      do
      {
        alLoadNew(sp1C + 0x10, *((s32 *) (((s8 *) arg0) + 0x24)), __repair_sp24_arm);
      }
      while (0);
    }
    while (0);
    alLoadParam(sp1C + 0x10, 1, 0);
    alResampleNew(sp1C + 0x58, __repair_sp24_arm);
    alResampleParam(sp1C + 0x58, 1, sp1C + 0x10);
    alEnvmixerNew(sp1C + 0x8C, __repair_sp24_arm);
    alEnvmixerParam(temp_v0 + 0x8C, 1, temp_v0 + 0x58);
    do
    {
      do
      {
        func_8008D8AC(*((s32 *) (((s8 *) arg0) + 0x34)), 2, sp1C + 0x8C);
      }
      while (0);
    }
    while (0);
    sp18 += 1;
    *((s32 **) (((s8 *) temp_v0) + 0xC)) = (void *) (temp_v0 + 0x8C);
    goto loop_4;
  }

  do
  {
    do
    {
      alSaveParam(sp28, 1, *((s32 *) (((s8 *) arg0) + 0x30)));
    }
    while (0);
  }
  while (0);
  sp30 = alHeapDBAlloc(0, 0, sp24, *((s32 *) (((s8 *) arg1) + 8)), 0x1C);
  *((s32 **) (((s8 *) arg0) + 0x2C)) = NULL;
  sp18 = 0;
  loop_8:
  if (sp18 < (*((s32 *) (((s8 *) arg1) + 8))))
  {
    temp_v0_2 = sp30 + (sp18 * ((unsigned long long) 0x1C));
    sp34 = temp_v0_2;
    *temp_v0_2 = *((s32 **) (((s8 *) arg0) + 0x2C));
    sp18 += 1;
    *((s32 **) (((s8 *) arg0) + 0x2C)) = sp34;
    goto loop_8;
  }

  *((s32 *) (((s8 *) arg0) + 0x28)) = sp24;
}

