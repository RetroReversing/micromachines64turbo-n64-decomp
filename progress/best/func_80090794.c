extern s32 D_8009AA28;
void func_80090794(void *arg0)
{
  volatile long pad;
  *((s8 *) (((char *) arg0) + 0x1C)) = 6;
  *((s32 **) (((char *) arg0) + 0x20)) = &D_8009AA28;
}

