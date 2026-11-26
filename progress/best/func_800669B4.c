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

M2C_UNK func_8002FCDC(M2C_UNK, s32, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80065D74(M2C_UNK *);                   /* extern */
M2C_UNK func_80065FCC();                            /* extern */
M2C_UNK func_80066480();                            /* extern */
extern s32 D_80093264;
extern u8 D_80093268;
extern M2C_UNK D_800BD2B0;
extern s32 D_800BD2B8;
extern u32 D_800BD2BC;
extern s32 D_800BD2F8;
extern s32 D_800BD2FC;
extern u8 D_800BD318;
extern u8 D_800BD31A;
extern u8 D_800BD31B;
extern u16 D_800BD31C;
extern u8 D_800BD340;
extern u8 D_800BD341;
extern u8 D_800BD38A;
extern u8 D_800BD39A;
extern u8 D_800BD39E;
extern u32 D_800BD3B0;

void func_800669B4(void) {
  M2C_UNK var_a0;
  s16 temp_v1;
  s16 var_a1;
  s32 var_a1_2;
  u16 temp_v0;
  u16 temp_v0_2;
  u32 temp_a2;
  if (D_800BD341 == 1)
  {
    D_800BD340 += 0x28;
    if ((u8) D_800BD340 >= 0xFAU)
    {
      D_800BD341 = 0;
    }
  }
  else
  {
    D_800BD340 -= 0x28;
    if ((u8) D_800BD340 < 0x33U)
    {
      D_800BD341 = 1;
    }
  }
  if (D_800BD31A == 1)
  {
    if (D_800BD31B == D_800BD31A)
    {
      temp_v0 = D_800BD31C + 1;
      D_800BD31C = temp_v0;
      if ((s16) temp_v0 >= 0x65)
      {
        D_800BD31B = 0;
      }
    }
    else
    {
      temp_v0_2 = D_800BD31C - 1;
      D_800BD31C = temp_v0_2;
      if ((s16) temp_v0_2 < 0)
      {
        D_800BD31A = 0;
      }
    }
  }
  func_80066480();
  if (D_80093264 != 1)
  {
    if ((D_800BD2B8 != 0) || ((D_800BD2B8 == 0) && ((u32) D_800BD2BC > 0x0225509BU)))
    {
      D_800BD318 = 1;
    }
    if (D_800BD318 == 0)
    {
      if (D_800BD38A == 1)
      {
        func_80065D74(&D_800BD2B0);
        D_800BD3B0 = D_800BD2BC;
      }
      if ((D_800BD39A != 0) && (D_800BD39E != 0) && (D_80093268 != 0) && ((D_800BD2F8 != 0) || (D_800BD2FC != 0x7FFFFFFF)))
      {
        temp_a2 = D_800BD2FC - D_800BD2BC;
        if (temp_a2 < 0x3E9U)
        {
          if ((temp_a2 & ~3) == (((temp_a2 & ~3) / 100) * 0x64))
          {
            temp_v1 = 9 - ((temp_a2 & ~3) / 100);
            var_a1 = 0;
            if (temp_v1 >= 6)
            {
              var_a1 = temp_v1 - 5;
            }
            if (!(temp_a2 & ~3))
            {
              var_a0 = 1;
              var_a1_2 = 0xF;
              func_8002FCDC(var_a0, var_a1_2, 0x80, 0);
            }
            else
            {
              var_a1_2 = var_a1 + 0xC;
              var_a0 = 0;
              func_8002FCDC(var_a0, var_a1_2, 0x80, 0);
            }
          }
        }
      }
    }
    func_80065FCC();
  }
}

