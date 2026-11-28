#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
s16 func_80049CA0();
s16 func_80049D48();
s16 func_80049DF0();
s16 func_80049E98();
void func_8004A158(void *arg0, void *arg1, s16 arg2)
{
  s32 temp_v0;
  s16 temp_v0_2;
  int temp_v0_3;
  s16 temp_v0_4;
  s16 temp_v1;
  s16 temp_a2;
  s32 temp_v1_3;
  void *temp_a3;
  void *temp_v1_2;
  void *temp;
  {
    temp_a3 = arg0 + 0xC;
  }
  temp = arg2 + temp_a3;
  *((s8 *) (temp + (arg2 * 0x17))) = 1;
  temp_a2 = arg2 - 1;
  temp_v1 = temp_a2 & 3;
  {
    {
      {
        temp_v1_2 = ((temp_a2 & 3) * 0x18) + temp_a3;
      }
    }
  }
  {
  }
  if ((*((u16 *) (((s8 *) temp_v1_2) + 0x16))) == 0)
  {
    if ((*((u8 *) (((s8 *) temp_v1_2) + 1))) != 0)
    {
      if (!(temp_a2 & 1))
      {
        *((u16 *) (((s8 *) arg1) + 0)) = (u16) (*((u16 *) (((s8 *) arg0) + 0)));
        *((u16 *) (((s8 *) arg1) + 4)) = (u16) (*((u16 *) (((s8 *) arg0) + 4)));
      }
      else
      {
        *((u16 *) (((s8 *) arg1) + 2)) = (u16) (*((u16 *) (((s8 *) arg0) + 2)));
        *((u16 *) (((s8 *) arg1) + 6)) = (u16) (*((u16 *) (((s8 *) arg0) + 6)));
      }
      if ((*((u8 *) ((temp_v1 * 0x18) + temp_a3))) == 0)
      {
        func_8004A158(arg0, arg1, temp_v1);
      }
    }
    else
    {
      {
      }
      goto block_8;
    }
  }
  else
  {
    block_8:
    temp_v1_3 = (arg2 * 0x10000) >> 0x10;

    temp_v0_4 = 1;
    if (temp_v1_3 != temp_v0_4)
    {
      if (temp_v1_3 >= 2)
      {
        if (temp_v1_3 != 2)
        {
          if (temp_v1_3 != 3)
          {
            return;
          }
          *((u16 *) (((s8 *) arg1) + 0)) = (u16) (*((u16 *) (((s8 *) arg0) + 0)));
          *((u16 *) (((s8 *) arg1) + 6)) = (u16) (*((u16 *) (((s8 *) arg0) + 6)));
          temp_v0 = func_80049CA0(arg0);
          if (((s16) (*((u16 *) (((s8 *) arg1) + 4)))) < temp_v0)
          {
            *((u16 *) (((s8 *) arg1) + 4)) = (u16) temp_v0;
          }
          return;
        }
        *((u16 *) (((s8 *) arg1) + 4)) = (u16) (*((u16 *) (((s8 *) arg0) + 4)));
        *((u16 *) (((s8 *) arg1) + 6)) = (u16) (*((u16 *) (((s8 *) arg0) + 6)));
        temp_v0_2 = func_80049E98();
        if (temp_v0_2 < ((s16) (*((u16 *) (((s8 *) arg1) + 2)))))
        {
          *((u16 *) (((s8 *) arg1) + 2)) = (u16) temp_v0_2;
          return;
        }
        return;
      }
      if (temp_v1_3 != 0)
      {
        return;
      }
      *((u16 *) (((s8 *) arg1) + 0)) = (u16) (*((u16 *) (((s8 *) arg0) + 0)));
      *((u16 *) (((s8 *) arg1) + 2)) = (u16) (*((u16 *) (((s8 *) arg0) + 2)));
      temp_v0_3 = func_80049D48();
      if (((s16) (*((u16 *) (((s8 *) arg1) + 6)))) < temp_v0_3)
      {
        *((u16 *) (((s8 *) arg1) + 6)) = (u16) temp_v0_3;
        return;
      }
      return;
    }
    *((u16 *) (((s8 *) arg1) + 4)) = (u16) (*((u16 *) (((s8 *) arg0) + 4)));
    *((u16 *) (((s8 *) arg1) + 2)) = (u16) (*((u16 *) (((s8 *) arg0) + 2)));
    temp_v0_4 = func_80049DF0();
    if (temp_v0_4 < ((s16) (*((u16 *) (((s8 *) arg1) + 0)))))
    {
      *((u16 *) (((s8 *) arg1) + 0)) = (u16) temp_v0_4;
    }
  }
}

