extern void *D_800CCF68;
inline static s8 *inline_fn(void *arg0, volatile int arg1)
{
  return ((s8 *) (arg0 + (arg1 * 8))) + 0x18;
}

void func_8008850C(void *arg0)
{
  char *__repair_addr;
  volatile int sp0;
  if ((*((s32 *) (((s8 *) arg0) + 0xC))) & 1)
  {
    return;
  }
  if (D_800CCF68 == NULL)
  {
    D_800CCF68 = arg0;
  }
  {
    void *__fence_sp4;
    do
    {
      __fence_sp4 = arg0;
    }
    while (0);
    *((s32 *) (((s8 *) __fence_sp4) + 0xC)) = 1;
  }
  *((s32 *) (((s8 *) arg0) + 0x10)) = 0;
  *((s32 **) (((s8 *) arg0) + 0x14)) = (void *) (((s32) arg0) + ((s32) (*((s32 **) (((s8 *) arg0) + 0x14)))));
  sp0 = 0;
  loop_5:
  if ((sp0 + 1) <= (*((s32 *) (((s8 *) arg0) + (sp0 * 0)))))
  {
    __repair_addr = (char *) inline_fn(arg0, sp0);
    *((s32 **) inline_fn(arg0, sp0)) = (void *) (arg0 + (*((s32 *) __repair_addr)));
    sp0 = sp0 + 1;
    goto loop_5;
  }

}

