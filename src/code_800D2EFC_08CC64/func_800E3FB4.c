#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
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

s32 func_800E430C(s16, void *, s32);        /* extern */
s32 func_800E4350(s16, void *, s32);        /* extern */
extern s32 D_80093264;
extern u8 D_8010066B;
extern s16 D_80125028;
extern s16 D_8012502A;
extern s16 D_8012502C;

void func_800E3FB4(void *arg0, u16 arg1) {
  s32 var_a0_2;
  s32 temp_s0;
s32 __repair_phase_temp_s0;
  
  u16 var_a0;
  void *var_a1;
  var_a0 = arg1;
  if (((u32) (var_a0 & 0xFFFF) >= 0x32U) && (D_80093264 == 0))
  {
    var_a0 = arg1 - 0x32;
  }
  if (((var_a0 & 0xFFFF) != (*(u16 *)((s8 *)arg0 + 0x74))) && ((*(u8 *)((s8 *)arg0 + 0x69)) == 0))
  {
    (*(u16 *)((s8 *)arg0 + 0x74)) = var_a0;
    if (D_8010066B != 0)
    {
      func_800E4350((*(s16 *)((s8 *)&D_8012502A + 0)), arg0 + 0x80, 0x46);
      func_800E4350((*(s16 *)((s8 *)&D_8012502A + 2)), arg0 + 0x94, 0x46);
      var_a0_2 = (*(s16 *)((s8 *)&D_8012502A + (-2)));
      var_a1 = arg0 + 0xA8;
      goto block_10;
    }
    if ((*(u8 *)((s8 *)arg0 + 0x68)) != 0)
    {
      do { temp_s0 = (var_a0 & 0xFFFF) * 3; } while (0);
      func_800E4350(*(&D_8012502A + temp_s0), arg0 + 0x80, 0x46);
      func_800E4350(*(&D_8012502C + temp_s0), arg0 + 0x94, 0x46);
      func_800E430C(*(&D_80125028 + temp_s0), arg0 + 0xA8, 0x46);
      (*(u8 *)((s8 *)arg0 + 0x68)) = 0U;
    }
    else
    {
      do { __repair_phase_temp_s0 = (var_a0 & 0xFFFF) * 3; } while (0);
      func_800E4350(*(&D_8012502A + __repair_phase_temp_s0), arg0 + 0x80, 0x46);
      func_800E4350(*(&D_8012502C + __repair_phase_temp_s0), arg0 + 0x94, 0x46);
      var_a0_2 = *(&D_80125028 + __repair_phase_temp_s0);
      var_a1 = arg0 + 0xA8;
      block_10:
      func_800E430C(var_a0_2, var_a1, 0x46);
    }
    (*(s16 *)((s8 *)arg0 + 0xBC)) = 0;
  }
}


