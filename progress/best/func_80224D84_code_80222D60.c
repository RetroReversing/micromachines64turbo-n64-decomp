/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

s32 func_80057B60(u8 *, void *, s32);           /* extern */
s32 func_8005AB68(u8 *, s16, s16, u8);          /* extern */
s32 func_800EAD20(s16 *, s32, s16, s16);        /* extern */
s32 func_802249A0_code_80222D60(s16, s16, s16, s16); /* extern */
extern void *D_800AD1E4;

void func_80224D84_code_80222D60(u8 *arg0, void *arg1, s32 arg2) {
  s32 __repair_temp_a0_q;
  void **__base_D_800AD1E4;
  struct
  {
    s16 f10;
    s16 f12;
    u8 f14;
    u8 f15;
    u8 f16;
    s8 f17;
  }
  __repair_frame;
  s16 temp_s1;
  s16 temp_s2;
  s16 temp_s4;
  s16 temp_s5;
  s16 var_a1;
  s32 temp_a0;
  s32 temp_a1;
  s32 temp_v1;
  s8 var_v1;
  u8 temp_v1_2;
  void *temp_a2;
  void *temp_v1_3;
  void *temp_v1_4;
  void *temp_v1_5;
  void *temp_v1_6;
  s32 temp;
  temp_v1 = (*(u16 *)((s8 *)arg1 + 0x16)) + (*(u16 *)((s8 *)arg1 + 6));
  temp_a1 = temp_v1 + 1;
  temp_a0 = (*(u16 *)((s8 *)arg1 + 0x14)) + (*(u16 *)((s8 *)arg1 + 4));
  __repair_temp_a0_q = temp_a0;
  temp_s5 = temp_a1 + ((*(u16 *)((s8 *)arg1 + 0x1A)) + 0x78);
  temp_s4 = temp_a0 + ((*(u16 *)((s8 *)arg1 + 0x18)) + 0xA0);
  temp_v1_2 = *arg0;
  temp_s2 = temp_v1 + 0x79;
  temp_s1 = temp_a0 + 0xA0;
  if (temp_v1_2 != 0x5E)
  {
    do
    {
      temp = (s32) temp_v1_2;
    }
    while (0);
    if (temp < 0x5F)
    {
      if (temp_v1_2 != 0x3C)
      {
        var_a1 = __repair_temp_a0_q + 0xA0;
        if (temp_v1_2 == 0x3E)
        {
          goto block_7;
        }
        else
        {
          goto block_8;
        }
      }
      var_a1 = __repair_temp_a0_q + 0xA0;
      goto block_7;
    }
    if (temp_v1_2 == 0x76)
    {
      var_a1 = __repair_temp_a0_q + 0xA0;
      goto block_7;
    }
    __base_D_800AD1E4 = &D_800AD1E4;
    block_8:
    temp_v1_3 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_3 + 8;
    (*(s32 *)((s8 *)temp_v1_3 + 0)) = 0xE7000000;
    (*(s32 *)((s8 *)temp_v1_3 + 4)) = 0;
    temp_v1_4 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_4 + 8;
    (*(s32 *)((s8 *)temp_v1_4 + 0)) = 0xB6000000;
    (*(s32 *)((s8 *)temp_v1_4 + 4)) = 1;
    temp_v1_5 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_5 + 8;
    (*(s32 *)((s8 *)temp_v1_5 + 0)) = 0xFCFFFFFF;
    (*(s32 *)((s8 *)temp_v1_5 + 4)) = 0xFFFDF6FB;
    temp_v1_6 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_6 + 8;
    (*(s32 *)((s8 *)temp_v1_6 + 0)) = 0xB900031D;
    (*(s32 *)((s8 *)temp_v1_6 + 4)) = 0x5041C8;
    temp_a2 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_a2 + 8;
    (*(s32 *)((s8 *)temp_a2 + 0)) = 0xFA000000;
    (*(s32 *)((s8 *)temp_a2 + 4)) = (s32) (((*(u8 *)((s8 *)arg1 + 0x1E)) << 0x18) | ((*(u8 *)((s8 *)arg1 + 0x1F)) << 0x10) | ((*(u8 *)((s8 *)arg1 + 0x20)) << 8) | ((-((*(u8 *)((s8 *)arg1 + 0x36)) != 0) & 0xFF) | 0xAA));
    func_802249A0_code_80222D60(temp_s1, temp_s4, temp_s5, temp_s2);
    __repair_frame.f10 = (temp_s4 - temp_s1) + 1;
    __repair_frame.f12 = (temp_s5 - temp_s2) + 1;
    var_v1 = 0;
    if (((*(u8 *)((s8 *)arg1 + 0x13)) != 0) || ((*(u8 *)((s8 *)arg1 + 0x36)) == 0))
    {
      var_v1 = 1;
    }
    __repair_frame.f17 = var_v1;
    __repair_frame.f14 = (*(u8 *)((s8 *)arg1 + 0x10));
    __repair_frame.f15 = (*(u8 *)((s8 *)arg1 + 0x11));
    __repair_frame.f16 = (*(u8 *)((s8 *)arg1 + 0x12));
    if ((u8) (*(u8 *)((s8 *)arg1 + 0xA)) < 0x80U)
    {
      __repair_frame.f14 = 0xC8;
      __repair_frame.f15 = 0;
      __repair_frame.f16 = 0;
    }
    func_800EAD20(&__repair_frame, arg2 & 0xFFFF, temp_s1, temp_s2);
    if ((*(u8 *)((s8 *)arg1 + 0x36)) != 0)
    {
      (*(u8 *)((s8 *)arg1 + 0x1E)) = 0xFFU;
      (*(u8 *)((s8 *)arg1 + 0x1F)) = 0xFFU;
      (*(u8 *)((s8 *)arg1 + 0x20)) = 0xFFU;
    }
    func_80057B60(arg0, arg1 + 0x14, arg2 & 0xFFFF);
    return;
  }
  block_6:
  var_a1 = temp_a0 + 0xA0;
  block_7:
  func_8005AB68(arg0, var_a1, (s16) (temp_a1 + 0xA0), (*(u8 *)((s8 *)arg1 + 0x36)));
}

