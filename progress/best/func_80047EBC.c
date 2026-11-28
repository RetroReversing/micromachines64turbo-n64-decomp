extern char D_80094464[];
extern char D_801D6020[];
inline static s8 *inline_fn(s8 *arg0, int arg1)
{
  return arg0 + arg1;
}

inline static int inline_fn2(void *arg0, int arg1, int arg2)
{
  return (*((s16 *) inline_fn((s8 *) arg0, arg1))) * arg2;
}

void func_80047EBC(void *arg0)
{
  s16 __repair_narrow_0;
  s32 key;
  char *__repair_addr;
  u8 *__base_D_801D6020;
  s32 __index_D_801D6020;
  register void *temp_t0;
  void *temp_v0;
  s32 temp2;
  s32 *temp3;
  temp3 = *((s32 **) inline_fn((s8 *) arg0, 0x110));
  temp2 = (s32) inline_fn2(arg0, 0x100, 8);
  key = temp2;
  __base_D_801D6020 = 0;
  temp_v0 = temp3;
  temp_t0 = *((s32 **) (((s8 *) arg0) + 0x108));
  do
  {
    do
    {
      int temp;
      do
      {
        __base_D_801D6020 = D_801D6020; __index_D_801D6020 = (*((u16 *) inline_fn((s8 *) (*((s32 **) (((s8 *) arg0) + 0x110))), 0))) << 6;
        temp = (*((u8 *) (((s8 *) (*((s32 **) (((s8 *) arg0) + 0x110)))) + 8))) * 0x10;
        do
        {
          do
          {
            do
            {
              do
              {
                __repair_addr = (char *) inline_fn(temp + D_80094464, *((__base_D_801D6020 + __index_D_801D6020) + (((key / ((s32) (*((s32 *) inline_fn((s8 *) temp_t0, 0x80))))) * 8) + (((s32) ((*((s16 *) (((s8 *) arg0) + 0x102))) * 8)) / ((s32) (*((s32 *) (((s8 *) temp_t0) + 0x84))))))));
              }
              while (0);
            }
            while (0);
          }
          while (0);
        }
        while (0);
        temp2 = (s16) ((s16) (*((s32 *) __repair_addr)));
        *((s16 *) inline_fn((s8 *) arg0, 0x166)) = temp2;
      }
      while (0);
    }
    while (0);
  }
  while (0);
}

