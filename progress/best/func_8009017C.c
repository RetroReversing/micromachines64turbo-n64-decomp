s32 alHeapDBAlloc(s32, s32, s32, s32, s32);
s32 func_8008E590(void *, s32, s32 *, s32);
s32 func_80090304(s32);
s32 func_800907D4();
s32 func_80090890();
extern s32 D_800CCFB0;
extern s32 D_800CCFB4;
extern s32 D_800CCFB8;
extern s32 D_800CCFBC;
extern s32 D_800CCFC0;
extern s32 D_800CCFC4;
extern s32 alFxPull;
extern s32 func_8008ED44;
extern s32 alFxParamHdl;
void func_8009017C(void *arg0, void *arg1, volatile int arg2)
{
  void *arg0_copy;
  void *arg1_copy;
  volatile int arg2_copy;
  void *sp18;
  do { arg0_copy = arg0; } while (0);
  arg1_copy = arg1;
  arg2_copy = arg2;
  sp18 = arg0_copy;
  { func_8008E590(sp18, 0, &func_8008ED44, 5); }
  *((s32 **) (((char *) arg0_copy) + 4)) = &alFxPull;
  *((s32 **) (((char *) arg0_copy) + 0x28)) = &alFxParamHdl;
  D_800CCFB0 = alHeapDBAlloc(0, 0, arg2_copy, func_800907D4(), 0x28);
  D_800CCFB4 = alHeapDBAlloc(0, 0, arg2_copy, func_80090890(), 2);
  D_800CCFB8 = alHeapDBAlloc(0, 0, arg2_copy, 1, 0x34);
  D_800CCFBC = alHeapDBAlloc(0, 0, arg2_copy, 1, 0x20);
  D_800CCFC0 = alHeapDBAlloc(0, 0, arg2_copy, 1, 0x30);
  D_800CCFC4 = alHeapDBAlloc(0, 0, arg2_copy, 1, 8);
  { { func_80090304(*((s32 *) (((char *) arg1_copy) + 0x20))); } }
}

