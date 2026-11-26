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

s32 func_8004CA7C();
s32 func_80058C94();
u8 func_800E8A8C();
u8 func_800EB0A8();
s32 func_800EB344();
u8 func_800FFC30_code_800F784C();
extern s32 D_80093278;
extern u8 D_8009328D;
extern void *D_80096A0C;
extern u8 D_801080CA;
extern char D_801080CC[];
extern char D_80108118[];
extern u8 D_80108224;
extern char D_801083B0[];

s32 func_800EB6E0(u8 arg0, void *arg1) {
  s32 var_s1;
  s32 var_v0;
  u8 temp_a0;
  u8 temp_s0;
  u8 var_a0;
  u8 var_v0_2;
  void *var_a1;
  var_a0 = arg0;
  var_a1 = arg1;
  temp_s0 = var_a0;
  var_s1 = 0;
  if ((D_8009328D == 0) && ((((u32) ((*(u8 *)((s8 *)D_80096A0C + 0x70)) - 3) < 2U) && !((*(s32 *)((s8 *)D_80096A0C + 0x296C)) & 0xFFFF0000)) || (var_a1 = D_80096A0C, var_a0 = (*(u8 *)((s8 *)var_a1 + 0x70)), (((var_a0 == 0xB) | (var_a0 == 5)) != 0)) || (((var_a0 == 9) | (var_a0 == 7)) != 0) || (((*(u8 *)((s8 *)var_a1 + 0x70)) == 8) && ((((u8) (*(u8 *)((s8 *)var_a1 + 0x6E)) < 5U) && (((*(s32 *)((s8 *)var_a1 + 0x297C)) & 0xFFFF00) == 0x10000)) || ((var_a0 = (u8) D_80096A0C, ((*(u8 *)((s8 *)var_a0 + 0x70)) == 8)) && ((u8) (*(u8 *)((s8 *)var_a0 + 0x6E)) >= 5U) && !((*(s32 *)((s8 *)var_a0 + 0x297C)) & 0xFFFF00))))))
  {
    var_s1 = 1;
  }
  func_8004CA7C();
  if (temp_s0 & 0xFF)
  {
    func_800EB344();
  }
  if (D_8009328D != 0)
  {
    u8 var_v0_2_1;
    var_v0_2_1 = func_800FFC30_code_800F784C(*(D_80108118 + (func_80058C94() % 7)));
    (*(u8 *)((s8 *)D_80096A0C + 0x72)) = var_v0_2_1;
  }
  else
  {
    temp_a0 = (*(u8 *)((s8 *)D_80096A0C + 0x70));
    if ((((temp_a0 == 0) | (temp_a0 == 2)) != 0) || (((temp_a0 == 1) | (temp_a0 == 6)) != 0) || ((*(u8 *)((s8 *)D_80096A0C + 0x70)) == 4))
    {
      u8 var_v0_2_2;
      var_v0_2_2 = func_800E8A8C();
      (*(u8 *)((s8 *)D_80096A0C + 0x72)) = var_v0_2_2;
    }
    else
    {
      u8 var_v0_2_3;
      var_v0_2_3 = func_800EB0A8(D_801080CA, *(D_801080CC + D_801080CA));
      (*(u8 *)((s8 *)D_80096A0C + 0x72)) = var_v0_2_3;
    }
  }
  if ((*(u8 *)((s8 *)D_80096A0C + 0x70)) != 0xA)
  {
    D_80093278 = (s32) *(D_801083B0 + (*(u8 *)((s8 *)D_80096A0C + 0x72)));
  }
  if (((var_s1 & 0xFF) != 0) || (D_80108224 != D_80093278) || (var_v0 = 0, ((*(u8 *)((s8 *)D_80096A0C + 0x70)) == 0xA)))
  {
    var_v0 = 1;
  }
  return var_v0;
}

