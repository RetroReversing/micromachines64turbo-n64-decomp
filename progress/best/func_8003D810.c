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
s32 func_800D07F8();
s32 func_800D1954();
extern s32 D_80093264;
extern u8 D_80093268;
extern s32 D_80093274;
extern s32 D_80093278;
extern char D_802081A8[];
extern s32 func_8003D7D4;

void func_8003D810(void) {
  int __repair_literal;
  s32 temp_a1;
  s32 temp_v1;
  s32 temp_v1_3;
  
  s32 var_s2;
  s32 var_v0;
  s32 var_v0_2;
  void *temp_s0;
  void *temp_s1;
  var_s2 = 0;
  if (var_s2 < D_80093274)
  {
    do
    {
      temp_s1 = (((((var_s2 * 4) + var_s2) * 8) - var_s2) * 0x10) + D_802081A8;
      if ((*(s16 *)((s8 *)temp_s1 + 0x120)) == 0)
      {
        temp_v1 = (*(s32 *)((s8 *)temp_s1 + 0x1EC));
        temp_a1 = temp_v1 * 0x30;
        if (((*(s32 *)((s8 *)temp_s1 + 0x84))) >= (temp_v1 * 0x2A))
        {
          if (temp_a1 >= ((*(s32 *)((s8 *)temp_s1 + 0x84))))
          {
            __repair_literal = 0x10;
            if ((D_80093278 == 7) || ((D_80093278 >= 7) && (D_80093278 < __repair_literal) && (D_80093278 >= 0xE)))
            {
              var_v0_2 = (*(s32 *)((s8 *)temp_s1 + 0x1DC)) * 2;
            }
            else
            {
              var_v0_2 = ((*(s32 *)((s8 *)temp_s1 + 0x1DC)) * 4) / 3;
            }
            (*(s32 *)((s8 *)temp_s1 + 0x84)) = var_v0_2;
            temp_s0 = temp_s1 + 0xD4;
            func_8002FCDC(4, -3, 0x80, temp_s0);
            func_8002FCDC(4, 0, 0x80, temp_s0);
            func_8002FCDC(4, 3, 0x80, temp_s0);
            if ((D_80093264 == 0) && ((D_80093268 == 0) || ((*(s16 *)((s8 *)temp_s1 + 0x216)) == 0)))
            {
              func_800D1954(temp_s1);
              var_s2 += 1;
            }
            else
            {
              goto block_20;
            }
          }
          else
          {
            goto block_16;
          }
        }
        else if (temp_a1 < (*(s32 *)((s8 *)temp_s1 + 0x84)))
        {
          block_16:
          (*(s32 *)((s8 *)temp_s1 + 0x1D0)) = 0;
          (*(s32 *)((s8 *)temp_s1 + 0x1D4)) = 0xF;
          func_800D07F8(0x32, &func_8003D7D4, (*(s16 *)((s8 *)temp_s1 + 0x216)));
          var_s2 += 1;
        }
        else
        {
          goto block_20;
        }
      }
      else
      {
        temp_a1 = (*(s32 *)((s8 *)temp_s1 + 0x1EC)) * 0x2A;
        temp_v1_3 = (*(s32 *)((s8 *)temp_s1 + 0x20C));
        if (temp_v1_3 < temp_a1)
        {
          temp_a1 = temp_v1_3;
        }
        (*(s32 *)((s8 *)temp_s1 + 0x84)) = temp_a1;
        block_20:
        var_s2 += 1;
      }
    }
    while (var_s2 < D_80093274);
  }
}

