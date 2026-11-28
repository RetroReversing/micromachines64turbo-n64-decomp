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
s32 func_80085478();
u8 *func_80085CCC(void *arg0, u8 *arg1)
{
  char *__repair_addr;
  volatile unsigned int sp10;
  s32 temp_v1;
  u8 *temp_v0;
  u8 *temp_v0_2;
  u8 *temp;
  temp_v0 = arg1;
  temp = temp_v0 + 1;
  arg1 = temp;
  sp10 = (s32) (*temp_v0);
  if (sp10 & 0x80)
  {
    sp10 &= 0x7F;
    (void) (&temp_v1);
    temp_v1 = sp10 << 8;
    temp_v0_2 = arg1;
    arg1 = temp_v0_2 + 1;
    sp10 = temp_v1;
    {
      u8 *__fence_temp_v0_2;
      do
      {
        { u8 *__fence_temp_v0_2; do { __fence_temp_v0_2 = temp_v0_2; } while (0); __fence_temp_v0_2 = __fence_temp_v0_2; }
      }
      while (0);
      sp10 = temp_v1 | (*__fence_temp_v0_2);
    }
  }
  __repair_addr = (char *) (*((s32 **) (((char *) arg0) + 0x74)));
  func_80085478(arg0, (sp10 * 7) + (*((s32 *) (((char *) __repair_addr) + 0x18))));
  return arg1;
}

