/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_80030AC0();               /* extern */
s32 func_80030B88(s16, void *, s16);            /* extern */

int abs(int);
void func_80040D04(void *arg0) {
  s16 temp_a0_3;
  s16 var_v0;
  s32 temp_a0_2;
  s32 temp_lo;
  s32 temp_lo_2;
  s32 temp_v0;
  s32 temp_v0_2_1;
  s32 temp_v0_2_2;
  s32 temp_v0_3;
  s32 var_a1;
  
  s32 var_s2;
  s32 var_v1;
  int temp;
  temp = ((*(s16 *)((s8 *)arg0 + 0x216)) + 4) * (*(s16 *)((s8 *)arg0 + 0x228));
  temp_v0 = (temp * 3) + (*(s32 *)((s8 *)arg0 + 0x224));
  (*(s32 *)((s8 *)arg0 + 0x224)) = temp_v0;
  if (temp_v0 < -0x28)
  {
    (*(s32 *)((s8 *)arg0 + 0x224)) = -0x28;
    var_v0 = 1;
    goto block_4;
  }
  if ((*(s32 *)((s8 *)arg0 + 0x224)) >= 0x29)
  {
    (*(s32 *)((s8 *)arg0 + 0x224)) = 0x28;
    var_v0 = -1;
    block_4:
    (*(s16 *)((s8 *)arg0 + 0x228)) = var_v0;
  }
  temp_lo_2 = (*(s32 *)((s8 *)arg0 + 0x84));
  var_s2 = abs(temp_lo_2);
  var_s2 = (s32) ((((s32) ((var_s2 + (*(s16 *)((s8 *)arg0 + 0x220))) * 0x780) / (s32) (*(s32 *)((s8 *)arg0 + 0x20C))) + 0x1B00 + (*(s32 *)((s8 *)arg0 + 0x224))) << 0xC) / (s32) ((((*(s32 *)((s8 *)arg0 + 0x1F4))) + 0x2000) / 3);
  temp_lo_2 = (*(s16 *)((s8 *)arg0 + 0x222)) * ((*(s32 *)((s8 *)arg0 + 0x1F4)));
  do
  {
    var_v1 = temp_lo_2;
  }
  while (0);
  if (temp_lo_2 < 0)
  {
    do
    {
      var_v1 = temp_lo_2 + 0xFFF;
    }
    while (0);
  }
  temp_v0_2_1 = (*(s32 *)((s8 *)arg0 + 0x84));
  var_a1 = abs(temp_v0_2_1);
  temp_v0_2_2 = (*(s32 *)((s8 *)arg0 + 0x1DC));
  temp_lo_2 = var_v1 >> 0xC;
  if (var_a1 < (temp_v0_2_2 / 2))
  {
    temp_lo_2 = ((s32) (temp_lo_2 + ((u32) var_v1 >> 0x1F)) >> 1) + ((s32) (temp_lo_2 * var_a1) / temp_v0_2_2);
  }
  if ((*(s16 *)((s8 *)arg0 + 0x21C)) >= 0)
  {
    func_80030AC0((*(s16 *)((s8 *)arg0 + 0x21E)), (s16) var_s2, (((*(s32 *)((s8 *)arg0 + 0x1F4))) + 0x2000) / 3);
    do
    {
      do
      {
        do
        {
          func_80030B88((*(s16 *)((s8 *)arg0 + 0x21E)), arg0 + 0xD4, (s16) temp_lo_2);
        }
        while (0);
      }
      while (0);
    }
    while (0);
  }
  temp_a0_3 = (*(s16 *)((s8 *)arg0 + 0x234));
  if (temp_a0_3 >= 0)
  {
    func_80030AC0(temp_a0_3, (s16) var_s2);
    do
    {
      do
      {
        do
        {
          func_80030B88((*(s16 *)((s8 *)arg0 + 0x234)), arg0 + 0xD4, (s16) temp_lo_2);
        }
        while (0);
      }
      while (0);
    }
    while (0);
  }
}

