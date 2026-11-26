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

extern void *D_80096A0C;
extern s8 D_801080D4;
extern char D_801083B0[];

void func_800ECD54(void) {
    u8 __repair_frame[8];
  s8 var_v0;
  if ((u32) (*(D_801083B0 + (*(u8 *)((s8 *)D_80096A0C + 0x72))) - 0x10) < 2U)
  {
    var_v0 = 4;
  }
  else
  {
    var_v0 = *(D_801083B0 + (*(u8 *)((s8 *)D_80096A0C + 0x72))) / 10;
  }
  D_801080D4 = var_v0;
}

