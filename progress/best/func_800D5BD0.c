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

s32 func_8002FCDC();
s32 func_80040194();
s32 func_80054824();
s32 func_8005FE90();
s32 func_800D4FB0();
s32 func_800D5600();
s32 func_800D610C();
extern s32 D_80093274;
extern s32 D_800BE1F0;
extern char D_802081A8[];

int abs(int);
void func_800D5BD0(void *arg0) {
  char sp18[0x28];
  s16 temp_v0;
  s16 var_s2;
  s16 var_s4;
  s32 temp_a0_2;
  s32 var_s1;
  s32 var_v0_3;
  s32 var_v0_4;
  s32 var_v0_5;
  void *temp_a0;
  func_800D4FB0(arg0, sp18, 1, 1);
  var_s1 = 0;
  __repair_rows: { var_s2 = 0; }
if (0) goto __repair_rows;
  if (D_80093274 > 0)
  {
    temp_a0_2 = 0 << 0x10;
    do
    {
      temp_a0 = ((temp_a0_2 >> 0x10) * 0x270) + D_802081A8;
      if ((*(u16 *)((s8 *)temp_a0 + 0x12E)) == 0)
      {
        var_s1 = 0;
        if ((*(u16 *)((s8 *)temp_a0 + 0x160)) == 0)
        {
          var_v0_3 = abs((*(s32 *)((s8 *)temp_a0 + 0)) - (*(s32 *)((s8 *)arg0 + 0)));
          if (var_v0_3 < 0x3200)
          {
            var_v0_4 = abs((*(s32 *)((s8 *)temp_a0 + 4)) - (*(s32 *)((s8 *)arg0 + 4)));
            if (var_v0_4 < 0x3200)
            {
              var_v0_5 = abs((*(s32 *)((s8 *)temp_a0 + 8)) - (*(s32 *)((s8 *)arg0 + 8)));
              if (var_v0_5 < 0x1400)
              {
                var_s1 = 1;
                do { var_s4 = var_s2; } while (0);
              }
            }
          }
        }
        if ((*(u16 *)((s8 *)arg0 + 0x4C)) == var_s2)
        {
          if ((var_s1 & 0xFF) == 0)
          {
            (*(u8 *)((s8 *)arg0 + 0x50)) = 1U;
          }
          else
          {
            var_s1 &= -((*(u8 *)((s8 *)arg0 + 0x50)) != 0);
          }
        }
      }
      if ((var_s1 & 0xFF) != 0)
      {
        func_8002FCDC(0x13, 0, 0x80, (arg0 + 0x10));
        func_8005FE90((*(s32 *)((s8 *)arg0 + 0x10)), (*(s32 *)((s8 *)arg0 + 0x10)), (*(s32 *)((s8 *)arg0 + 0x10)), 0xC8, 6);
        func_800D610C((arg0 + 0x10));
        func_80054824((var_s4 * 0x270) + D_802081A8, 1);
        func_80040194((arg0 + 0x10));
        func_800D5600(arg0);
        D_800BE1F0 -= 1;
      }
      do { temp_v0 = var_s2 + 1; } while (0);
      do { var_s2 = temp_v0; } while (0);
      temp_a0_2 = var_s2 << 0x10;
    }
    while ((temp_v0 < D_80093274) & !(var_s1 & 0xFF));
  }
}

