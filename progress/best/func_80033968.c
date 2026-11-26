s32 func_800338E8();
s32 osRecvMesg(s32, s32 **, s32);
void func_80033968(void)
{
  struct 
  {
    void *f20;
    s32 f24;
    u32 f28;
  } __repair_frame;
  volatile short pad;
  osRecvMesg(0x800AD460, &__repair_frame, 1);
  func_800338E8();
  {
    void *__fence_sp20;
    do
    {
      __fence_sp20 = __repair_frame.f20;
    }
    while (0);
    __repair_frame.f24 = *((volatile s32 *) (((s8 *) __fence_sp20) + 4));
  }
  __repair_frame.f28 = *((volatile u32 *) (((s8 *) __repair_frame.f20) + 0));
  if (__repair_frame.f28 <= (0xAU - 1))
  {
  }
}

