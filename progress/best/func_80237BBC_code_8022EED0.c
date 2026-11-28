extern char D_8025A5F0[];
extern char D_8025A620[];
void func_80237BBC_code_8022EED0(long long arg0)
{
  unsigned int __repair_literal;
  char arg0_flag;
  char *var_a2;
  s32 var_t0;
  s32 var_v1;
  void *var_a3;
  s32 temp;
  do
  {
    do
    {
      do
      {
        var_t0 = 1;
      }
      while (0);
    }
    while (0);
  }
  while (0);
  do
  {
    do
    {
      do
      {
        do
        {
          __repair_literal = 1U;
        }
        while (0);
      }
      while (0);
    }
    while (0);
    arg0_flag = ((u32) (arg0 & 0xFFFF)) > __repair_literal;
  }
  while (0);
  if (arg0_flag)
  {
    do
    {
      var_a3 = ((var_t0 & 0xFFFF) * 0x38) + D_8025A5F0;
      var_a2 = D_8025A5F0;
      loop_3:
      *((s32 *) (((char *) var_a3) + 0)) = (s32) (*((s32 *) (((char *) var_a2) + 0)));

      do
      {
        do
        {
          do
          {
            s32 __rise;
            temp = (s32) (*((s32 *) (((char *) var_a2) + 8)));
            do { __rise = (s32) (*((s32 *) (((char *) var_a2) + 4)));
            *((s32 *) (((char *) var_a3) + 0xC)) = (s32) (*((s32 *) (((char *) var_a2) + 0xC)));
            *((s32 *) (((char *) var_a3) + 8)) = temp;
            *((s32 *) (((char *) var_a3) + 4)) = __rise; } while (0);
          }
          while (0);
        }
        while (0);
      }
      while (0);
      var_a2 += 0x10;
      do
      {
        do
        {
          var_a3 += 0x10;
        }
        while (0);
      }
      while (0);
      if (var_a2 != D_8025A620)
      {
        goto loop_3;
      }
      do
      {
        do
        {
          *((s32 *) (((char *) var_a3) + 0)) = (s32) (*((s32 *) (((char *) var_a2) + 0)));
        }
        while (0);
      }
      while (0);
      *((s32 *) (((char *) var_a3) + 4)) = (s32) (*((s32 *) (((char *) var_a2) + 4)));
      var_t0 += 1;
    }
    while (((u32) (var_t0 & 0xFFFF)) < ((u32) (arg0 & 0xFFFF)));
  }
}

