s32 func_8008ED44();
s32 func_80090304();
extern s32 D_8009ABB0;
extern char D_8009ABB4[];
extern void * volatile D_800CCFA0;
s32 func_80090954(volatile int arg0)
{
  int arg0_flag;
  do
  {
    arg0_flag = arg0 >= D_8009ABB0;
  }
  while (0);
  if (!arg0_flag)
  {
    func_80090304(*((s32 *) ((arg0 * 4) + D_8009ABB4)));
    func_8008ED44((*((s32 *) (((char *) D_800CCFA0) + 0x34))) + 0x20, 1, *((s32 *) (((char *) D_800CCFA0) + 0x34)));
    return 0;
  }
  return 1;
}

