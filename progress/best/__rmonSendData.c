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

M2C_UNK __rmonIOflush();                            /* extern */
M2C_UNK __rmonIOputw(s32);                          /* extern */
M2C_UNK __rmonMemcpy(s32 *, s32, M2C_UNK);          /* extern */
M2C_UNK func_800834E0(s32 *, s32 *);                /* extern */

void __rmonSendData(s32 arg0, s32 arg1) {
  s32 sp10;
  s32 sp14;
  s32 var_a0;
  s32 var_s0;
  s32 var_s1;
  var_s0 = arg0;
  var_s1 = (u32) (arg1 + 3) >> 2;
  if (!(var_s0 & 3))
  {
    var_s1 = var_s1 - 1;
    if (var_s1 != -1)
    {
      do
      {
        if ((var_s0 + 0xFC000000) <= 0xFFFFFFU)
        {
          func_800834E0((s32 *) var_s0, &sp10);
          var_a0 = sp10;
        }
        else
        {
          var_a0 = *(s32 *)var_s0;
        }
        /*__repair_loop_weight*/do { do { do { var_s0 += 4; } while (0); } while (0); } while (0);
        __rmonIOputw(var_a0);
        do { var_s1 -= 1; } while (0);
      }
      while (var_s1 != -1);
    }
  }
  else
  {
    var_s1 = var_s1 - 1;
    if (var_s1 != -1)
    {
      do {
          {
            __rmonMemcpy(&sp14, var_s0, 4);
            do { do { do { var_s0 += 4; } while (0); } while (0); } while (0);
            do { var_s1 -= 1; } while (0);
            __rmonIOputw(sp14);
          }
      } while (var_s1 != -1);
    }
  }
  __rmonIOflush();
}

