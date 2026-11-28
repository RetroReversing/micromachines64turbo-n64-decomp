s32 func_8008AEB8(void *);
extern s32 D_800CCF50;
void func_8008B51C(void *arg0, void *arg1, volatile unsigned int arg2, volatile int arg3, int arg4, volatile long long arg5)
{
  s32 temp_a1;
  s32 temp_v1;
  func_8008AEB8(arg0);
  if (1)
  {
    *((u16 *) (((char *) arg0) + 0xA6)) = arg2;
    arg2 &= 0xFFFF;
    *((s32 **) (((char *) arg0) + 0x78)) = arg1;
    *((u16 *) (((char *) arg0) + 0x9E)) = arg3;
    *((u16 *) (((char *) arg0) + 0xB0)) = arg4;
    temp_v1 = D_800CCF50;
    D_800CCF50 = temp_v1 + 1;
    *((s32 *) (((char *) arg0) + 0x44)) = temp_v1;
  }
  *((s32 *) (((char *) arg0) + 0x48)) = arg5;
  if (((short) (*((s32 *) (((char *) arg1) + 0x10)))) != 0)
  {
    *((s32 *) (((char *) arg0) + 0x7C)) = (s32) (*((s32 *) (((char *) arg1) + 0x10)));
  }
  temp_a1 = *((s32 *) (((char *) (arg1 + (2 * (((s32) arg2) * 4)))) + 0x18));
  *((s32 *) (0x80 + ((char *) arg0))) = temp_a1;
  *((s32 *) (((char *) arg0) + 4)) = temp_a1;
  return *((s32 *) (((char *) arg0) + 0x44));
}

