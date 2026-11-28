extern s32 (*D_800CCF70)(s32, s32);
void func_80086B70(void *arg0, u8 *arg1)
{
  char *__repair_addr;
  volatile int sp10;
  volatile int sp14;
  s32 temp_v1;
  u8 *temp_v0;
  u8 *temp_v0_2;
  u8 *temp_v0_3;
  arg1 = arg1 + 1;
  sp14 = (s32) (*arg1);
  arg1 = arg1 + 1;
  sp10 = (s32) (*arg1);
  if (sp10 & 0x80)
  {
    sp10 &= 0x7F;
    (void)&temp_v1;
    do { temp_v1 = sp10 << 8; } while (0);
    do { do { sp10 = temp_v1; } while (0); } while (0);
    temp_v0_3 = arg1;
    arg1 = temp_v0_3 + 1;
    sp10 = temp_v1 | (*temp_v0_3);
  }
  __repair_addr = (char *) (((s8 *) arg0) + 0);
  if ((((*((s32 *) (((s8 *) arg0) + 0))) & 2) && (!((*((s32 *) __repair_addr)) & 1))) && (D_800CCF70 != NULL))
  {
    D_800CCF70(*((s32 *) (((s8 *) arg0) + 0x44)), sp14);
  }
  return arg1;
}

