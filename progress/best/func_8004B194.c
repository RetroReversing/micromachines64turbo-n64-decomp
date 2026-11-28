s32 func_8004B0A0(void *arg1, s32 *);
extern u8 D_800B37E0[];

void *func_8004B194(void *arg1)
{
  s32 temp_copy;
s32 __repair_phase_temp_copy;
  s32 temp_copy1;
  
  s32 temp;
  s8 *temp2;
  temp2 = ((s8 *) arg1) + 4;
  func_8004B0A0(arg1, D_800B37E0);
  *((s32 *) (((s8 *) arg1) + 0)) = (s32) (*((s32 *) (((s8 *) D_800B37E0) + 0)));
  temp = (s32) (*((s32 *) (((s8 *) D_800B37E0) + 4)));
  *((s32 *) (((s8 *) arg1) + 8)) = (s32) ((s32) (*((s32 *) ((s32 *) (((s8 *) D_800B37E0) + 8)))));
  *((s32 *) temp2) = temp;
  temp = (s32) (*((s32 *) (((s8 *) D_800B37E0) + 0xC)));
  temp_copy = (s32) (*((s32 *) (((s8 *) D_800B37E0) + 0x14)));
  *((s32 *) (((s8 *) arg1) + 0x10)) = (s32) (*((s32 *) (((s8 *) D_800B37E0) + 0x10)));
  *((s32 *) (((s8 *) arg1) + 0xC)) = temp;
  *((s32 *) (((s8 *) arg1) + 0x14)) = temp_copy;
  {
    s32 __rise;
    __rise = (s32) (*((s32 *) (((s8 *) D_800B37E0) + 0x18))); __repair_phase_temp_copy = (s32) (*((s32 *) (((s8 *) D_800B37E0) + 0x1C)));
    *((s32 *) (((s8 *) arg1) + 0x18)) = __rise;
  }
  __repair_rows: {
    {
      *((s32 *) (((s8 *) arg1) + 0x1C)) = __repair_phase_temp_copy;
    }
  }
if (0) goto __repair_rows;
  return arg1;
}

