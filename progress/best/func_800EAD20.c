s32 osViSetSpecialFeatures();
inline static int inline_fn(s16 arg0)
{
  return arg0 >= 0x140;
}

inline static s32 *inline_fn2(void *arg0)
{
  return (s32 *) (((char *) arg0) + 0);
}

short func_800EAD20(void *arg0, s32 arg1, s32 arg2, s32 arg3)
{
  s16 temp_a1;
  s16 temp_v1;
  s32 temp_fp;
  s32 temp_v0;
  s32 temp_v0_2;
  void *temp_a0;
  void *temp_a1_2;
  void *temp_v0_3;
  void *temp_v0_4;
  void *temp_v1_2;
  void *temp_v1_3;
  void *temp_v1_4;
  void *temp_v1_5;
  int temp;
  __repair_rows:
  {
    temp_fp = ((-((*((u8 *) (((char *) arg0) + 7))) == 0)) & 0xFF) | 0x64;
  }

  if (0)
  {
    goto __repair_rows;
  }
  temp_v1 = (arg2 + (*((u16 *) (((char *) arg0) + 0)))) - 1;
  temp_a1 = (arg3 + (*((u16 *) (((char *) arg0) + 2)))) - 1;
  temp_v0 = arg2 << 0x10;
  temp = (temp_v0 < 1) & (temp_v1 < 1);
  if (!temp)
  {
    temp_v0_2 = arg3 << 0x10;
    temp = (temp_v0_2 < 1) & ((temp_a1 << 0x10) < 1);
    if (!temp)
    {
      do
      {
        if (inline_fn(temp_v1))
        {
          return;
        }
      }
      while (0);
      if (0xF0 <= temp_a1)
      {
        return;
      }
      temp_v1_2 = *((void **) 0x800AD1E4);
      *((void **) 0x800AD1E4) = temp_v1_2 + 8;
      *((s32 *) (((char *) temp_v1_2) + 0)) = 0xE7000000;
      *((s32 *) (((char *) temp_v1_2) + 4)) = 0;
      osViSetSpecialFeatures(0x80);
      temp_v1_3 = *((void **) 0x800AD1E4);
      *((void **) 0x800AD1E4) = temp_v1_3 + 8;
      *((s32 *) (((char *) temp_v1_3) + 0)) = 0xBA000602;
      *((s32 *) (((char *) temp_v1_3) + 4)) = 0x40;
      temp_v1_4 = *((void **) 0x800AD1E4);
      *((void **) 0x800AD1E4) = temp_v1_4 + 8;
      *((s32 *) (((char *) temp_v1_4) + 0)) = 0xFCFFFFFF;
      *((s32 *) (((char *) temp_v1_4) + 4)) = 0xFFFDF6FB;
      temp_v1_5 = *((void **) 0x800AD1E4);
      *((void **) 0x800AD1E4) = temp_v1_5 + 8;
      *((s32 *) (((char *) temp_v1_5) + 0)) = 0xB900031D;
      *((s32 *) (((char *) temp_v1_5) + 4)) = 0x504A50;
      temp_a0 = *((void **) 0x800AD1E4);
      *((void **) 0x800AD1E4) = temp_a0 + 8;
      {
        void *__fence_temp_a0;
        __fence_temp_a0 = temp_a0;
        *((s32 *) (((char *) __fence_temp_a0) + 0)) = 0xFA000000;
      }
      *((s32 *) (((char *) temp_a0) + 4)) = (s32) (temp_fp | ((((*((u8 *) (((char *) arg0) + 4))) << 0x18) | ((*((u8 *) (((char *) arg0) + 5))) << 0x10)) | ((*((u8 *) (((char *) arg0) + 6))) << 8)));
      temp_a1_2 = *((void **) 0x800AD1E4);
      *((void **) 0x800AD1E4) = temp_a1_2 + 8;
      do
      {
        *((s32 *) (((char *) temp_a1_2) + 0)) = (s32) ((0xF6000000 | ((temp_v1 & 0x3FF) << 0xE)) | ((temp_a1 & 0x3FF) * 4));
      }
      while (0);
      *((s32 *) (((char *) temp_a1_2) + 4)) = (s32) (((((-(temp_v0 >= 1)) & arg2) & 0x3FF) << 0xE) | ((((-(temp_v0_2 >= 1)) & arg3) & 0x3FF) * 4));
      temp_v0_3 = *((void **) 0x800AD1E4);
      *((void **) 0x800AD1E4) = temp_v0_3 + 8;
      *((s32 *) (((char *) temp_v0_3) + 0)) = 0xE7000000;
      *((s32 *) (((char *) temp_v0_3) + 4)) = 0;
      osViSetSpecialFeatures(0x40, (s16) temp_a1_2);
      temp_v0_4 = *((void **) 0x800AD1E4);
      *((void **) 0x800AD1E4) = temp_v0_4 + 8;
      *inline_fn2(temp_v0_4) = 0xBA000602;
      *((s32 *) (((char *) temp_v0_4) + 4)) = 0;
    }
  }
}

