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

extern void *D_80108744;
extern void *D_80108748;
extern s32 D_80108750;

void func_800CEA20(void *arg0) {
    M2C_UNK * __repair_hoisted;

  s32 var_a2;
  s32 var_v0;
  void *var_a1;
  do { do { var_a1 = D_80108748; } while (0); } while (0);
  if (var_a1 == arg0)
  {
    D_80108748 = M2C_FIELD(arg0, M2C_UNK **, 8);
  }
  else
  {
    do { do { var_a2 = (M2C_FIELD(var_a1, s32 *, 8)); } while (0); } while (0);
    var_v0 = (M2C_FIELD(var_a1, s32 *, 8)) ^ (s32) arg0;
    loop_4:
    if ((var_v0 != 0) & (var_a1 != NULL))
    {
      do { do { var_a1 = (void *) var_a2; } while (0); } while (0);
      var_v0 = (M2C_FIELD(var_a1, s32 *, 8)) ^ (s32) arg0;
      goto loop_4;
    }
    __repair_hoisted = M2C_FIELD(arg0, M2C_UNK **, 8);
    if (var_a1 != NULL)
    {
      M2C_FIELD(var_a1, M2C_UNK **, 8) = (void *) (__repair_hoisted);
    }
  }
  M2C_FIELD(arg0, M2C_UNK **, 8) = (void *) D_80108744;
  D_80108744 = arg0;
  D_80108750 += 1;
}

